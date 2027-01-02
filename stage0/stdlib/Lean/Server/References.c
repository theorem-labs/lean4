// Lean compiler output
// Module: Lean.Server.References
// Imports: public import Lean.Data.Lsp.Internal public import Lean.Server.Utils public import Lean.Elab.Import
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
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
lean_object* l_Lean_Json_getObj_x3f(lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lean_Lsp_RefIdent_fromJson_x3f(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Json_getNat_x3f(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
uint8_t l_Lean_Lsp_instOrdRefIdent_ord(lean_object*, lean_object*);
lean_object* l_Lean_Environment_getModuleHandleFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Lean_Lsp_RefInfo_Location_range(lean_object*);
uint8_t l_Lean_Lsp_instOrdPosition_ord(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
uint64_t l_Lean_Lsp_instHashableRange_hash(lean_object*);
uint8_t l_Lean_Lsp_instBEqRange_beq(lean_object*, lean_object*);
uint8_t l_Lean_Lsp_instBEqRefIdent_beq(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_link2___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_link___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint64_t l_Lean_Lsp_instHashableRefIdent_hash(lean_object*);
lean_object* l_Lean_Elab_PartialContextInfo_mergeIntoOuter_x3f(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Elab_Info_updateContext_x3f(lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_toList___redArg(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Lsp_instOrdRange_ord(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* l_Lean_Elab_Info_range_x3f(lean_object*);
lean_object* l_Lean_Elab_Info_stx(lean_object*);
lean_object* l_Lean_Syntax_getHeadInfo(lean_object*);
lean_object* l_Lean_Syntax_Range_toLspRange(lean_object*, lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* l_Lean_Lsp_RefInfo_Location_parentDecl_x3f(lean_object*);
uint8_t lean_string_compare(lean_object*, lean_object*);
lean_object* l_Lean_Lsp_DeclInfo_range(lean_object*);
lean_object* l_Lean_Lsp_DeclInfo_selectionRange(lean_object*);
lean_object* l_Lean_Name_fromJson_x3f(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_balance___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxView___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minView___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Server_documentUriFromModule_x3f(lean_object*);
lean_object* l_String_toName(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_getBool_x3f(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* l_Lean_IO_throwServerError___redArg(lean_object*);
lean_object* l_Lean_Lsp_RefIdent_toJson(lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
extern lean_object* l_Lean_instInhabitedDeclarationRanges_default;
lean_object* l_Lean_Lsp_RefInfo_Location_mk(lean_object*, lean_object*);
extern lean_object* l_Lean_declRangeExt;
lean_object* l_Lean_MapDeclarationExtension_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Lsp_DeclInfo_ofDeclarationRanges(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Elab_HeaderSyntax_imports(lean_object*, uint8_t);
uint8_t l_IO_CancelToken_isSet(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_ImportInfo_ofImport(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_collectImports_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_collectImports_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_collectImports(lean_object*);
static const lean_array_object l_Lean_Server_RefInfo_empty___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Server_RefInfo_empty___closed__0 = (const lean_object*)&l_Lean_Server_RefInfo_empty___closed__0_value;
static const lean_ctor_object l_Lean_Server_RefInfo_empty___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Server_RefInfo_empty___closed__0_value)}};
static const lean_object* l_Lean_Server_RefInfo_empty___closed__1 = (const lean_object*)&l_Lean_Server_RefInfo_empty___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Server_RefInfo_empty = (const lean_object*)&l_Lean_Server_RefInfo_empty___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Server_RefInfo_addRef(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_RefInfo_toLspRefInfo_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_RefInfo_toLspRefInfo_spec__1(size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_RefInfo_toLspRefInfo_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RefInfo_toLspRefInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RefInfo_toLspRefInfo___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_RefInfo_toLspRefInfo_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Server_ModuleRefs_addRef_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Server_ModuleRefs_addRef_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_ModuleRefs_addRef(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Server_ModuleRefs_addRef_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_ModuleRefs_toLspModuleRefs_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_ModuleRefs_toLspModuleRefs_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_ModuleRefs_toLspModuleRefs_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_ModuleRefs_toLspModuleRefs(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_ModuleRefs_toLspModuleRefs___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_ModuleRefs_toLspModuleRefs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Lsp_RefInfo_empty___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Lsp_RefInfo_empty___closed__0 = (const lean_object*)&l_Lean_Lsp_RefInfo_empty___closed__0_value;
static const lean_ctor_object l_Lean_Lsp_RefInfo_empty___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Lsp_RefInfo_empty___closed__0_value)}};
static const lean_object* l_Lean_Lsp_RefInfo_empty___closed__1 = (const lean_object*)&l_Lean_Lsp_RefInfo_empty___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Lsp_RefInfo_empty = (const lean_object*)&l_Lean_Lsp_RefInfo_empty___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_RefInfo_merge(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Server_References_0__Lean_Lsp_RefInfo_findReferenceLocation_x3f_contains(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_References_0__Lean_Lsp_RefInfo_findReferenceLocation_x3f_contains___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_RefInfo_findReferenceLocation_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_RefInfo_findReferenceLocation_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_RefInfo_findReferenceLocation_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_RefInfo_findReferenceLocation_x3f_spec__0(uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_RefInfo_findReferenceLocation_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_RefInfo_findReferenceLocation_x3f(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Lsp_RefInfo_findReferenceLocation_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Lsp_RefInfo_contains(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Lsp_RefInfo_contains___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_ModuleRefs_findAt_spec__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_ModuleRefs_findAt_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Lsp_ModuleRefs_findAt___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Lsp_ModuleRefs_findAt___closed__0 = (const lean_object*)&l_Lean_Lsp_ModuleRefs_findAt___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Lsp_ModuleRefs_findAt(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Lsp_ModuleRefs_findAt___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_ModuleRefs_findRange_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_ModuleRefs_findRange_x3f_spec__0___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_ModuleRefs_findRange_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_ModuleRefs_findRange_x3f_spec__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_ModuleRefs_findRange_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Lsp_ModuleRefs_findRange_x3f(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Lsp_ModuleRefs_findRange_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__4_spec__9___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "Expected list of length 8, not length "};
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__4_spec__9___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__4_spec__9___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__4_spec__9___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Expected list"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__4_spec__9___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__4_spec__9___closed__1_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__4_spec__9___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__4_spec__9___closed__1_value)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__4_spec__9___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__4_spec__9___closed__2_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__4_spec__9(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__8_spec__13(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__8_spec__13___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected JSON array, got '"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__8___closed__0 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__8___closed__0_value;
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__8___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__8___closed__1 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__8___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__8(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__9(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__5___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__5___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Expected list of length 4 or 5, not "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__5___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__5___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__5(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__6_spec__9___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__6_spec__9___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__6_spec__9___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__6_spec__9(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__6___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "usages"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__7___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__7___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "definition"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__7___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__7___closed__1_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__2_spec__2_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Expected array, got other JSON type"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__2_spec__2_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__2_spec__2_spec__3___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__2_spec__2_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__2_spec__2_spec__3___closed__0_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__2_spec__2_spec__3___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__2_spec__2_spec__3___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__2_spec__2_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__2_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__2_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__2___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Server_instFromJsonIlean_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "version"};
static const lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__0 = (const lean_object*)&l_Lean_Server_instFromJsonIlean_fromJson___closed__0_value;
static const lean_string_object l_Lean_Server_instFromJsonIlean_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__1 = (const lean_object*)&l_Lean_Server_instFromJsonIlean_fromJson___closed__1_value;
static const lean_string_object l_Lean_Server_instFromJsonIlean_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Server"};
static const lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__2 = (const lean_object*)&l_Lean_Server_instFromJsonIlean_fromJson___closed__2_value;
static const lean_string_object l_Lean_Server_instFromJsonIlean_fromJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Ilean"};
static const lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__3 = (const lean_object*)&l_Lean_Server_instFromJsonIlean_fromJson___closed__3_value;
static const lean_ctor_object l_Lean_Server_instFromJsonIlean_fromJson___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Server_instFromJsonIlean_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Server_instFromJsonIlean_fromJson___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Server_instFromJsonIlean_fromJson___closed__4_value_aux_0),((lean_object*)&l_Lean_Server_instFromJsonIlean_fromJson___closed__2_value),LEAN_SCALAR_PTR_LITERAL(251, 1, 140, 35, 91, 244, 83, 213)}};
static const lean_ctor_object l_Lean_Server_instFromJsonIlean_fromJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Server_instFromJsonIlean_fromJson___closed__4_value_aux_1),((lean_object*)&l_Lean_Server_instFromJsonIlean_fromJson___closed__3_value),LEAN_SCALAR_PTR_LITERAL(244, 170, 53, 225, 48, 57, 13, 173)}};
static const lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__4 = (const lean_object*)&l_Lean_Server_instFromJsonIlean_fromJson___closed__4_value;
static lean_once_cell_t l_Lean_Server_instFromJsonIlean_fromJson___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__5;
static const lean_string_object l_Lean_Server_instFromJsonIlean_fromJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__6 = (const lean_object*)&l_Lean_Server_instFromJsonIlean_fromJson___closed__6_value;
static lean_once_cell_t l_Lean_Server_instFromJsonIlean_fromJson___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__7;
static const lean_ctor_object l_Lean_Server_instFromJsonIlean_fromJson___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Server_instFromJsonIlean_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(167, 68, 50, 73, 160, 48, 142, 108)}};
static const lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__8 = (const lean_object*)&l_Lean_Server_instFromJsonIlean_fromJson___closed__8_value;
static lean_once_cell_t l_Lean_Server_instFromJsonIlean_fromJson___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__9;
static lean_once_cell_t l_Lean_Server_instFromJsonIlean_fromJson___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__10;
static const lean_string_object l_Lean_Server_instFromJsonIlean_fromJson___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__11 = (const lean_object*)&l_Lean_Server_instFromJsonIlean_fromJson___closed__11_value;
static lean_once_cell_t l_Lean_Server_instFromJsonIlean_fromJson___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__12;
static const lean_string_object l_Lean_Server_instFromJsonIlean_fromJson___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "module"};
static const lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__13 = (const lean_object*)&l_Lean_Server_instFromJsonIlean_fromJson___closed__13_value;
static const lean_ctor_object l_Lean_Server_instFromJsonIlean_fromJson___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Server_instFromJsonIlean_fromJson___closed__13_value),LEAN_SCALAR_PTR_LITERAL(119, 13, 181, 135, 119, 7, 66, 71)}};
static const lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__14 = (const lean_object*)&l_Lean_Server_instFromJsonIlean_fromJson___closed__14_value;
static lean_once_cell_t l_Lean_Server_instFromJsonIlean_fromJson___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__15;
static lean_once_cell_t l_Lean_Server_instFromJsonIlean_fromJson___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__16;
static lean_once_cell_t l_Lean_Server_instFromJsonIlean_fromJson___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__17;
static const lean_string_object l_Lean_Server_instFromJsonIlean_fromJson___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "directImports"};
static const lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__18 = (const lean_object*)&l_Lean_Server_instFromJsonIlean_fromJson___closed__18_value;
static const lean_ctor_object l_Lean_Server_instFromJsonIlean_fromJson___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Server_instFromJsonIlean_fromJson___closed__18_value),LEAN_SCALAR_PTR_LITERAL(113, 107, 65, 139, 239, 150, 173, 242)}};
static const lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__19 = (const lean_object*)&l_Lean_Server_instFromJsonIlean_fromJson___closed__19_value;
static lean_once_cell_t l_Lean_Server_instFromJsonIlean_fromJson___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__20;
static lean_once_cell_t l_Lean_Server_instFromJsonIlean_fromJson___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__21;
static lean_once_cell_t l_Lean_Server_instFromJsonIlean_fromJson___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__22;
static const lean_string_object l_Lean_Server_instFromJsonIlean_fromJson___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "references"};
static const lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__23 = (const lean_object*)&l_Lean_Server_instFromJsonIlean_fromJson___closed__23_value;
static const lean_ctor_object l_Lean_Server_instFromJsonIlean_fromJson___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Server_instFromJsonIlean_fromJson___closed__23_value),LEAN_SCALAR_PTR_LITERAL(52, 234, 189, 66, 81, 216, 208, 197)}};
static const lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__24 = (const lean_object*)&l_Lean_Server_instFromJsonIlean_fromJson___closed__24_value;
static lean_once_cell_t l_Lean_Server_instFromJsonIlean_fromJson___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__25;
static lean_once_cell_t l_Lean_Server_instFromJsonIlean_fromJson___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__26;
static lean_once_cell_t l_Lean_Server_instFromJsonIlean_fromJson___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__27;
static const lean_string_object l_Lean_Server_instFromJsonIlean_fromJson___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "decls"};
static const lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__28 = (const lean_object*)&l_Lean_Server_instFromJsonIlean_fromJson___closed__28_value;
static const lean_ctor_object l_Lean_Server_instFromJsonIlean_fromJson___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Server_instFromJsonIlean_fromJson___closed__28_value),LEAN_SCALAR_PTR_LITERAL(44, 160, 58, 0, 137, 124, 237, 95)}};
static const lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__29 = (const lean_object*)&l_Lean_Server_instFromJsonIlean_fromJson___closed__29_value;
static lean_once_cell_t l_Lean_Server_instFromJsonIlean_fromJson___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__30;
static lean_once_cell_t l_Lean_Server_instFromJsonIlean_fromJson___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__31;
static lean_once_cell_t l_Lean_Server_instFromJsonIlean_fromJson___closed__32_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_instFromJsonIlean_fromJson___closed__32;
LEAN_EXPORT lean_object* l_Lean_Server_instFromJsonIlean_fromJson(lean_object*);
static const lean_closure_object l_Lean_Server_instFromJsonIlean___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Server_instFromJsonIlean_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Server_instFromJsonIlean___closed__0 = (const lean_object*)&l_Lean_Server_instFromJsonIlean___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Server_instFromJsonIlean = (const lean_object*)&l_Lean_Server_instFromJsonIlean___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__4_spec__6(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__4_spec__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__4(lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Server_instToJsonIlean_toJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Option_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__1_spec__1_spec__2_spec__11(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Option_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__1_spec__1_spec__2_spec__11___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Option_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__1_spec__1_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_List_toJson___at___00Lean_Option_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__1_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_instToJsonIlean_toJson_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_instToJsonIlean_toJson_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__3_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Server_instToJsonIlean_toJson_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Server_instToJsonIlean_toJson_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Server_instToJsonIlean_toJson_spec__5___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Server_instToJsonIlean_toJson_spec__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Server_instToJsonIlean_toJson_spec__9(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Server_instToJsonIlean_toJson_spec__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Server_instToJsonIlean_toJson_spec__7___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_Server_instToJsonIlean_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Server_instToJsonIlean_toJson___closed__0 = (const lean_object*)&l_Lean_Server_instToJsonIlean_toJson___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Server_instToJsonIlean_toJson(lean_object*);
static const lean_closure_object l_Lean_Server_instToJsonIlean___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Server_instToJsonIlean_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Server_instToJsonIlean___closed__0 = (const lean_object*)&l_Lean_Server_instToJsonIlean___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Server_instToJsonIlean = (const lean_object*)&l_Lean_Server_instToJsonIlean___closed__0_value;
static const lean_string_object l_Lean_Server_Ilean_load___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Failed to load ilean at "};
static const lean_object* l_Lean_Server_Ilean_load___closed__0 = (const lean_object*)&l_Lean_Server_Ilean_load___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Server_Ilean_load(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Ilean_load___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_getModuleContainingDecl_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_getModuleContainingDecl_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_identOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_identOf___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_findReferences_spec__1___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_findReferences_spec__1___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_findReferences_spec__1___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_findReferences_spec__1___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__0 = (const lean_object*)&l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__0_value;
static const lean_closure_object l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__1 = (const lean_object*)&l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__1_value;
static const lean_closure_object l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__2 = (const lean_object*)&l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__2_value;
static const lean_closure_object l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__3 = (const lean_object*)&l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__3_value;
static const lean_closure_object l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__4 = (const lean_object*)&l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__4_value;
static const lean_closure_object l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__5 = (const lean_object*)&l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__5_value;
static const lean_closure_object l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__6 = (const lean_object*)&l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__6_value;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "unexpected context-free info tree node"};
static const lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0___redArg___closed__2 = (const lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0___redArg___closed__2_value;
static const lean_string_object l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 64, .m_capacity = 64, .m_length = 63, .m_data = "_private.Lean.Elab.InfoTree.Util.0.Lean.Elab.InfoTree.visitM.go"};
static const lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0___redArg___closed__1 = (const lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0___redArg___closed__1_value;
static const lean_string_object l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Lean.Elab.InfoTree.Util"};
static const lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0___redArg___closed__0_value;
static lean_once_cell_t l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0___redArg___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_findReferences_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_findReferences_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_findReferences(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_findReferences___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get___at___00Std_DHashMap_Internal_Raw_u2080_Const_get___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get___at___00Std_DHashMap_Internal_Raw_u2080_Const_get___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get___at___00Std_DHashMap_Internal_Raw_u2080_Const_get___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get___at___00Std_DHashMap_Internal_Raw_u2080_Const_get___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__3_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__2_spec__4_spec__5_spec__15___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__2_spec__4_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__2_spec__4___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__7(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__11(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9___lam__0___closed__0;
static lean_once_cell_t l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9___lam__0___closed__1;
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__10(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__2_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__3_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__2_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__2_spec__4_spec__5_spec__15(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_References_0__Lean_Server_combineIdents_insertIdMap(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__3___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__3___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__3___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__3___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__3___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__3___closed__0_value;
static const lean_closure_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__3___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__3___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__3___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__3(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__1_spec__2_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_combineIdents_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_combineIdents_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_combineIdents_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_combineIdents_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Server_combineIdents___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_combineIdents___closed__0;
static lean_once_cell_t l_Lean_Server_combineIdents___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_combineIdents___closed__1;
LEAN_EXPORT lean_object* l_Lean_Server_combineIdents(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_combineIdents___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__1_spec__2_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0___redArg___lam__0(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__3_spec__5_spec__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__3_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__2_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__2_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__4___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_dedupReferences_spec__2(uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_dedupReferences_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Server_dedupReferences_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_dedupReferences_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_dedupReferences_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Server_dedupReferences___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_dedupReferences___closed__0;
static lean_once_cell_t l_Lean_Server_dedupReferences___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_dedupReferences___closed__1;
LEAN_EXPORT lean_object* l_Lean_Server_dedupReferences(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Server_dedupReferences___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__3_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__3_spec__5_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_findModuleRefs_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_findModuleRefs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_findModuleRefs_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_findModuleRefs_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_findModuleRefs(lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Server_findModuleRefs___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Server_instInhabitedModuleImport_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__5___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Server_instInhabitedModuleImport_default___closed__0 = (const lean_object*)&l_Lean_Server_instInhabitedModuleImport_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Server_instInhabitedModuleImport_default = (const lean_object*)&l_Lean_Server_instInhabitedModuleImport_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Server_instInhabitedModuleImport = (const lean_object*)&l_Lean_Server_instInhabitedModuleImport_default___closed__0_value;
LEAN_EXPORT uint8_t l___private_Lean_Server_References_0__Lean_Server_ModuleImport_collapseIdenticalImports_x3f_collapseMetaKinds(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Server_References_0__Lean_Server_ModuleImport_collapseIdenticalImports_x3f_collapseMetaKinds___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Server_ModuleImport_collapseIdenticalImports_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Server_ModuleImport_collapseIdenticalImports_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_ModuleImport_collapseIdenticalImports_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_ModuleImport_collapseIdenticalImports_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Server_ModuleImport_collapseIdenticalImports_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Server_ModuleImport_collapseIdenticalImports_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Server_instEmptyCollectionDirectImports___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Server_instEmptyCollectionDirectImports___closed__0 = (const lean_object*)&l_Lean_Server_instEmptyCollectionDirectImports___closed__0_value;
static const lean_ctor_object l_Lean_Server_instEmptyCollectionDirectImports___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Server_instEmptyCollectionDirectImports___closed__0_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Server_instEmptyCollectionDirectImports___closed__1 = (const lean_object*)&l_Lean_Server_instEmptyCollectionDirectImports___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Server_instEmptyCollectionDirectImports = (const lean_object*)&l_Lean_Server_instEmptyCollectionDirectImports___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Server_DirectImports_convertImportInfos___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_DirectImports_convertImportInfos___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Server_DirectImports_convertImportInfos_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Server_DirectImports_convertImportInfos_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_DirectImports_convertImportInfos_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_DirectImports_convertImportInfos_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Server_DirectImports_convertImportInfos_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Server_DirectImports_convertImportInfos_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Server_DirectImports_convertImportInfos_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Server_DirectImports_convertImportInfos_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_DirectImports_convertImportInfos_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_DirectImports_convertImportInfos_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_DirectImports_convertImportInfos_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__7___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__7___redArg___lam__0___closed__0 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__7___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__7___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__7___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__6_spec__9_spec__11___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__6_spec__9___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__6___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__5___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__5___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3___redArg___closed__0;
static lean_once_cell_t l_Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3___redArg___closed__1;
LEAN_EXPORT lean_object* l_Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3___redArg___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Server_DirectImports_convertImportInfos___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Server_DirectImports_convertImportInfos___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Server_DirectImports_convertImportInfos___closed__0 = (const lean_object*)&l_Lean_Server_DirectImports_convertImportInfos___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Server_DirectImports_convertImportInfos(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_DirectImports_convertImportInfos___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_DirectImports_convertImportInfos_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__5(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__6_spec__9(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__6_spec__9_spec__11(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Server_TransientWorkerILean_hasRefs(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_TransientWorkerILean_hasRefs___boxed(lean_object*);
static const lean_ctor_object l_Lean_Server_instInhabitedReferences_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Server_instInhabitedReferences_default___closed__0 = (const lean_object*)&l_Lean_Server_instInhabitedReferences_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Server_instInhabitedReferences_default = (const lean_object*)&l_Lean_Server_instInhabitedReferences_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Server_instInhabitedReferences = (const lean_object*)&l_Lean_Server_instInhabitedReferences_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Server_References_empty = (const lean_object*)&l_Lean_Server_instInhabitedReferences_default___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Server_References_addIlean(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_addIlean___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_Server_References_removeIlean_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_Server_References_removeIlean_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Server_References_removeIlean_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Server_References_removeIlean_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_removeIlean_spec__2_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_removeIlean_spec__2_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_removeIlean(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_removeIlean___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Server_References_removeIlean_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Server_References_removeIlean_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_Server_References_removeIlean_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_Server_References_removeIlean_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_removeIlean_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_removeIlean_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_updateWorkerSetupInfo_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_updateWorkerSetupInfo_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_updateWorkerSetupInfo(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Server_References_updateWorkerSetupInfo___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_updateWorkerSetupInfo_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_updateWorkerSetupInfo_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_updateWorkerRefs___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lean_Server_References_updateWorkerRefs_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lean_Server_References_updateWorkerRefs_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_updateWorkerRefs_spec__1_spec__1(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Server_References_updateWorkerRefs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Server_References_updateWorkerRefs___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Server_References_updateWorkerRefs___closed__0 = (const lean_object*)&l_Lean_Server_References_updateWorkerRefs___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Server_References_updateWorkerRefs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_updateWorkerRefs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lean_Server_References_updateWorkerRefs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lean_Server_References_updateWorkerRefs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_updateWorkerRefs_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_finalizeWorkerRefs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_finalizeWorkerRefs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_removeWorkerRefs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_removeWorkerRefs___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_allRefs_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_allRefs_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_allRefs(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_allRefs_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_allRefs_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_allDirectImports_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_allDirectImports_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_allDirectImports(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_getModuleRefs_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_getModuleRefs_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_getDirectImports_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_getDirectImports_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_getDecls_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_getDecls_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_allRefsFor_spec__2_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_allRefsFor_spec__2_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_allRefsFor_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_allRefsFor_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_allRefsFor_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_allRefsFor_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Server_References_allRefsFor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Server_References_allRefsFor___closed__0 = (const lean_object*)&l_Lean_Server_References_allRefsFor___closed__0_value;
static const lean_array_object l_Lean_Server_References_allRefsFor___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Server_References_allRefsFor___closed__1 = (const lean_object*)&l_Lean_Server_References_allRefsFor___closed__1_value;
static const lean_array_object l_Lean_Server_References_allRefsFor___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Server_References_allRefsFor___closed__2 = (const lean_object*)&l_Lean_Server_References_allRefsFor___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Server_References_allRefsFor(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_allRefsFor_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_allRefsFor_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_allRefsFor_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_allRefsFor_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_findAt(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Server_References_findAt___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_findRange_x3f(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Server_References_findRange_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_ParentDecl_ofDecls_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_ParentDecl_ofDecls_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_ParentDecl_ofDecls_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_ParentDecl_ofDecls_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_ParentDecl_ofDecls_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_ParentDecl_ofDecls_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_referringTo_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_referringTo_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_referringTo_spec__1(uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_referringTo_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Server_References_referringTo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Server_References_referringTo___closed__0 = (const lean_object*)&l_Lean_Server_References_referringTo___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Server_References_referringTo(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Server_References_referringTo___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_definitionOf_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_definitionOf_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_definitionOf_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_definitionOf_x3f_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_definitionOf_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_definitionOf_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_definitionsMatching_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_definitionsMatching_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_definitionsMatching_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_definitionsMatching_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Server_References_definitionsMatching___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Server_References_definitionsMatching___redArg___closed__0 = (const lean_object*)&l_Lean_Server_References_definitionsMatching___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Server_References_definitionsMatching___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Server_References_definitionsMatching___redArg___closed__0_value)}};
static const lean_object* l_Lean_Server_References_definitionsMatching___redArg___closed__1 = (const lean_object*)&l_Lean_Server_References_definitionsMatching___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Server_References_definitionsMatching___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_definitionsMatching___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_definitionsMatching(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_definitionsMatching___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_definitionsMatching_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_definitionsMatching_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_definitionsMatching_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_definitionsMatching_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Server_References_importedBy_spec__0(lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_importedBy_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_importedBy_spec__1___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_importedBy_spec__1___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_importedBy_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_importedBy_spec__1___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_importedBy_spec__1___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_importedBy_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_importedBy_spec__1___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_importedBy_spec__1___closed__2_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_importedBy_spec__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_importedBy_spec__1___closed__3;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_importedBy_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_importedBy_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_importedBy(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_References_importedBy___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_ImportInfo_ofImport(lean_object* v_i_1_){
_start:
{
lean_object* v_module_2_; uint8_t v_importAll_3_; uint8_t v_isExported_4_; uint8_t v_isMeta_5_; lean_object* v___x_7_; uint8_t v_isShared_8_; uint8_t v_isSharedCheck_18_; 
v_module_2_ = lean_ctor_get(v_i_1_, 0);
v_importAll_3_ = lean_ctor_get_uint8(v_i_1_, sizeof(void*)*1);
v_isExported_4_ = lean_ctor_get_uint8(v_i_1_, sizeof(void*)*1 + 1);
v_isMeta_5_ = lean_ctor_get_uint8(v_i_1_, sizeof(void*)*1 + 2);
v_isSharedCheck_18_ = !lean_is_exclusive(v_i_1_);
if (v_isSharedCheck_18_ == 0)
{
v___x_7_ = v_i_1_;
v_isShared_8_ = v_isSharedCheck_18_;
goto v_resetjp_6_;
}
else
{
lean_inc(v_module_2_);
lean_dec(v_i_1_);
v___x_7_ = lean_box(0);
v_isShared_8_ = v_isSharedCheck_18_;
goto v_resetjp_6_;
}
v_resetjp_6_:
{
uint8_t v___x_9_; lean_object* v___x_10_; 
v___x_9_ = 1;
v___x_10_ = l_Lean_Name_toString(v_module_2_, v___x_9_);
if (v_isExported_4_ == 0)
{
lean_object* v___x_12_; 
if (v_isShared_8_ == 0)
{
lean_ctor_set(v___x_7_, 0, v___x_10_);
v___x_12_ = v___x_7_;
goto v_reusejp_11_;
}
else
{
lean_object* v_reuseFailAlloc_13_; 
v_reuseFailAlloc_13_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v_reuseFailAlloc_13_, 0, v___x_10_);
lean_ctor_set_uint8(v_reuseFailAlloc_13_, sizeof(void*)*1 + 2, v_isMeta_5_);
v___x_12_ = v_reuseFailAlloc_13_;
goto v_reusejp_11_;
}
v_reusejp_11_:
{
lean_ctor_set_uint8(v___x_12_, sizeof(void*)*1, v___x_9_);
lean_ctor_set_uint8(v___x_12_, sizeof(void*)*1 + 1, v_importAll_3_);
return v___x_12_;
}
}
else
{
uint8_t v___x_14_; lean_object* v___x_16_; 
v___x_14_ = 0;
if (v_isShared_8_ == 0)
{
lean_ctor_set(v___x_7_, 0, v___x_10_);
v___x_16_ = v___x_7_;
goto v_reusejp_15_;
}
else
{
lean_object* v_reuseFailAlloc_17_; 
v_reuseFailAlloc_17_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v_reuseFailAlloc_17_, 0, v___x_10_);
lean_ctor_set_uint8(v_reuseFailAlloc_17_, sizeof(void*)*1 + 2, v_isMeta_5_);
v___x_16_ = v_reuseFailAlloc_17_;
goto v_reusejp_15_;
}
v_reusejp_15_:
{
lean_ctor_set_uint8(v___x_16_, sizeof(void*)*1, v___x_14_);
lean_ctor_set_uint8(v___x_16_, sizeof(void*)*1 + 1, v_importAll_3_);
return v___x_16_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_collectImports_spec__0(size_t v_sz_19_, size_t v_i_20_, lean_object* v_bs_21_){
_start:
{
uint8_t v___x_22_; 
v___x_22_ = lean_usize_dec_lt(v_i_20_, v_sz_19_);
if (v___x_22_ == 0)
{
return v_bs_21_;
}
else
{
lean_object* v_v_23_; lean_object* v___x_24_; lean_object* v_bs_x27_25_; lean_object* v___x_26_; size_t v___x_27_; size_t v___x_28_; lean_object* v___x_29_; 
v_v_23_ = lean_array_uget(v_bs_21_, v_i_20_);
v___x_24_ = lean_unsigned_to_nat(0u);
v_bs_x27_25_ = lean_array_uset(v_bs_21_, v_i_20_, v___x_24_);
v___x_26_ = l_Lean_Server_ImportInfo_ofImport(v_v_23_);
v___x_27_ = ((size_t)1ULL);
v___x_28_ = lean_usize_add(v_i_20_, v___x_27_);
v___x_29_ = lean_array_uset(v_bs_x27_25_, v_i_20_, v___x_26_);
v_i_20_ = v___x_28_;
v_bs_21_ = v___x_29_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_collectImports_spec__0___boxed(lean_object* v_sz_31_, lean_object* v_i_32_, lean_object* v_bs_33_){
_start:
{
size_t v_sz_boxed_34_; size_t v_i_boxed_35_; lean_object* v_res_36_; 
v_sz_boxed_34_ = lean_unbox_usize(v_sz_31_);
lean_dec(v_sz_31_);
v_i_boxed_35_ = lean_unbox_usize(v_i_32_);
lean_dec(v_i_32_);
v_res_36_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_collectImports_spec__0(v_sz_boxed_34_, v_i_boxed_35_, v_bs_33_);
return v_res_36_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_collectImports(lean_object* v_headerStx_37_){
_start:
{
uint8_t v___x_38_; lean_object* v___x_39_; size_t v_sz_40_; size_t v___x_41_; lean_object* v___x_42_; 
v___x_38_ = 0;
v___x_39_ = l_Lean_Elab_HeaderSyntax_imports(v_headerStx_37_, v___x_38_);
v_sz_40_ = lean_array_size(v___x_39_);
v___x_41_ = ((size_t)0ULL);
v___x_42_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_collectImports_spec__0(v_sz_40_, v___x_41_, v___x_39_);
return v___x_42_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RefInfo_addRef(lean_object* v_i_49_, lean_object* v_ref_50_){
_start:
{
lean_object* v_definition_51_; lean_object* v_usages_52_; 
v_definition_51_ = lean_ctor_get(v_i_49_, 0);
v_usages_52_ = lean_ctor_get(v_i_49_, 1);
if (lean_obj_tag(v_definition_51_) == 0)
{
lean_object* v___x_57_; uint8_t v_isShared_58_; uint8_t v_isSharedCheck_64_; 
lean_inc(v_definition_51_);
lean_inc_ref(v_usages_52_);
v_isSharedCheck_64_ = !lean_is_exclusive(v_i_49_);
if (v_isSharedCheck_64_ == 0)
{
lean_object* v_unused_65_; lean_object* v_unused_66_; 
v_unused_65_ = lean_ctor_get(v_i_49_, 1);
lean_dec(v_unused_65_);
v_unused_66_ = lean_ctor_get(v_i_49_, 0);
lean_dec(v_unused_66_);
v___x_57_ = v_i_49_;
v_isShared_58_ = v_isSharedCheck_64_;
goto v_resetjp_56_;
}
else
{
lean_dec(v_i_49_);
v___x_57_ = lean_box(0);
v_isShared_58_ = v_isSharedCheck_64_;
goto v_resetjp_56_;
}
v_resetjp_56_:
{
uint8_t v_isBinder_59_; 
v_isBinder_59_ = lean_ctor_get_uint8(v_ref_50_, sizeof(void*)*6);
if (v_isBinder_59_ == 0)
{
lean_del_object(v___x_57_);
goto v___jp_53_;
}
else
{
lean_object* v___x_60_; lean_object* v___x_62_; 
v___x_60_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_60_, 0, v_ref_50_);
if (v_isShared_58_ == 0)
{
lean_ctor_set(v___x_57_, 0, v___x_60_);
v___x_62_ = v___x_57_;
goto v_reusejp_61_;
}
else
{
lean_object* v_reuseFailAlloc_63_; 
v_reuseFailAlloc_63_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_63_, 0, v___x_60_);
lean_ctor_set(v_reuseFailAlloc_63_, 1, v_usages_52_);
v___x_62_ = v_reuseFailAlloc_63_;
goto v_reusejp_61_;
}
v_reusejp_61_:
{
return v___x_62_;
}
}
}
}
else
{
uint8_t v_isBinder_67_; 
v_isBinder_67_ = lean_ctor_get_uint8(v_ref_50_, sizeof(void*)*6);
if (v_isBinder_67_ == 0)
{
lean_inc_ref(v_definition_51_);
lean_inc_ref(v_usages_52_);
lean_dec_ref(v_i_49_);
goto v___jp_53_;
}
else
{
lean_dec_ref(v_ref_50_);
return v_i_49_;
}
}
v___jp_53_:
{
lean_object* v___x_54_; lean_object* v___x_55_; 
v___x_54_ = lean_array_push(v_usages_52_, v_ref_50_);
v___x_55_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_55_, 0, v_definition_51_);
lean_ctor_set(v___x_55_, 1, v___x_54_);
return v___x_55_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_RefInfo_toLspRefInfo_spec__0___redArg(lean_object* v_k_68_, lean_object* v_v_69_, lean_object* v_t_70_){
_start:
{
if (lean_obj_tag(v_t_70_) == 0)
{
lean_object* v_size_71_; lean_object* v_k_72_; lean_object* v_v_73_; lean_object* v_l_74_; lean_object* v_r_75_; lean_object* v___x_77_; uint8_t v_isShared_78_; uint8_t v_isSharedCheck_355_; 
v_size_71_ = lean_ctor_get(v_t_70_, 0);
v_k_72_ = lean_ctor_get(v_t_70_, 1);
v_v_73_ = lean_ctor_get(v_t_70_, 2);
v_l_74_ = lean_ctor_get(v_t_70_, 3);
v_r_75_ = lean_ctor_get(v_t_70_, 4);
v_isSharedCheck_355_ = !lean_is_exclusive(v_t_70_);
if (v_isSharedCheck_355_ == 0)
{
v___x_77_ = v_t_70_;
v_isShared_78_ = v_isSharedCheck_355_;
goto v_resetjp_76_;
}
else
{
lean_inc(v_r_75_);
lean_inc(v_l_74_);
lean_inc(v_v_73_);
lean_inc(v_k_72_);
lean_inc(v_size_71_);
lean_dec(v_t_70_);
v___x_77_ = lean_box(0);
v_isShared_78_ = v_isSharedCheck_355_;
goto v_resetjp_76_;
}
v_resetjp_76_:
{
uint8_t v___x_79_; 
v___x_79_ = lean_string_compare(v_k_68_, v_k_72_);
switch(v___x_79_)
{
case 0:
{
lean_object* v_impl_80_; lean_object* v___x_81_; 
lean_dec(v_size_71_);
v_impl_80_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_RefInfo_toLspRefInfo_spec__0___redArg(v_k_68_, v_v_69_, v_l_74_);
v___x_81_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_75_) == 0)
{
lean_object* v_size_82_; lean_object* v_size_83_; lean_object* v_k_84_; lean_object* v_v_85_; lean_object* v_l_86_; lean_object* v_r_87_; lean_object* v___x_88_; lean_object* v___x_89_; uint8_t v___x_90_; 
v_size_82_ = lean_ctor_get(v_r_75_, 0);
v_size_83_ = lean_ctor_get(v_impl_80_, 0);
v_k_84_ = lean_ctor_get(v_impl_80_, 1);
v_v_85_ = lean_ctor_get(v_impl_80_, 2);
v_l_86_ = lean_ctor_get(v_impl_80_, 3);
v_r_87_ = lean_ctor_get(v_impl_80_, 4);
lean_inc(v_r_87_);
v___x_88_ = lean_unsigned_to_nat(3u);
v___x_89_ = lean_nat_mul(v___x_88_, v_size_82_);
v___x_90_ = lean_nat_dec_lt(v___x_89_, v_size_83_);
lean_dec(v___x_89_);
if (v___x_90_ == 0)
{
lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_94_; 
lean_dec(v_r_87_);
v___x_91_ = lean_nat_add(v___x_81_, v_size_83_);
v___x_92_ = lean_nat_add(v___x_91_, v_size_82_);
lean_dec(v___x_91_);
if (v_isShared_78_ == 0)
{
lean_ctor_set(v___x_77_, 3, v_impl_80_);
lean_ctor_set(v___x_77_, 0, v___x_92_);
v___x_94_ = v___x_77_;
goto v_reusejp_93_;
}
else
{
lean_object* v_reuseFailAlloc_95_; 
v_reuseFailAlloc_95_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_95_, 0, v___x_92_);
lean_ctor_set(v_reuseFailAlloc_95_, 1, v_k_72_);
lean_ctor_set(v_reuseFailAlloc_95_, 2, v_v_73_);
lean_ctor_set(v_reuseFailAlloc_95_, 3, v_impl_80_);
lean_ctor_set(v_reuseFailAlloc_95_, 4, v_r_75_);
v___x_94_ = v_reuseFailAlloc_95_;
goto v_reusejp_93_;
}
v_reusejp_93_:
{
return v___x_94_;
}
}
else
{
lean_object* v___x_97_; uint8_t v_isShared_98_; uint8_t v_isSharedCheck_161_; 
lean_inc(v_l_86_);
lean_inc(v_v_85_);
lean_inc(v_k_84_);
lean_inc(v_size_83_);
v_isSharedCheck_161_ = !lean_is_exclusive(v_impl_80_);
if (v_isSharedCheck_161_ == 0)
{
lean_object* v_unused_162_; lean_object* v_unused_163_; lean_object* v_unused_164_; lean_object* v_unused_165_; lean_object* v_unused_166_; 
v_unused_162_ = lean_ctor_get(v_impl_80_, 4);
lean_dec(v_unused_162_);
v_unused_163_ = lean_ctor_get(v_impl_80_, 3);
lean_dec(v_unused_163_);
v_unused_164_ = lean_ctor_get(v_impl_80_, 2);
lean_dec(v_unused_164_);
v_unused_165_ = lean_ctor_get(v_impl_80_, 1);
lean_dec(v_unused_165_);
v_unused_166_ = lean_ctor_get(v_impl_80_, 0);
lean_dec(v_unused_166_);
v___x_97_ = v_impl_80_;
v_isShared_98_ = v_isSharedCheck_161_;
goto v_resetjp_96_;
}
else
{
lean_dec(v_impl_80_);
v___x_97_ = lean_box(0);
v_isShared_98_ = v_isSharedCheck_161_;
goto v_resetjp_96_;
}
v_resetjp_96_:
{
lean_object* v_size_99_; lean_object* v_size_100_; lean_object* v_k_101_; lean_object* v_v_102_; lean_object* v_l_103_; lean_object* v_r_104_; lean_object* v___x_105_; lean_object* v___x_106_; uint8_t v___x_107_; 
v_size_99_ = lean_ctor_get(v_l_86_, 0);
v_size_100_ = lean_ctor_get(v_r_87_, 0);
v_k_101_ = lean_ctor_get(v_r_87_, 1);
v_v_102_ = lean_ctor_get(v_r_87_, 2);
v_l_103_ = lean_ctor_get(v_r_87_, 3);
v_r_104_ = lean_ctor_get(v_r_87_, 4);
v___x_105_ = lean_unsigned_to_nat(2u);
v___x_106_ = lean_nat_mul(v___x_105_, v_size_99_);
v___x_107_ = lean_nat_dec_lt(v_size_100_, v___x_106_);
lean_dec(v___x_106_);
if (v___x_107_ == 0)
{
lean_object* v___x_109_; uint8_t v_isShared_110_; uint8_t v_isSharedCheck_136_; 
lean_inc(v_r_104_);
lean_inc(v_l_103_);
lean_inc(v_v_102_);
lean_inc(v_k_101_);
v_isSharedCheck_136_ = !lean_is_exclusive(v_r_87_);
if (v_isSharedCheck_136_ == 0)
{
lean_object* v_unused_137_; lean_object* v_unused_138_; lean_object* v_unused_139_; lean_object* v_unused_140_; lean_object* v_unused_141_; 
v_unused_137_ = lean_ctor_get(v_r_87_, 4);
lean_dec(v_unused_137_);
v_unused_138_ = lean_ctor_get(v_r_87_, 3);
lean_dec(v_unused_138_);
v_unused_139_ = lean_ctor_get(v_r_87_, 2);
lean_dec(v_unused_139_);
v_unused_140_ = lean_ctor_get(v_r_87_, 1);
lean_dec(v_unused_140_);
v_unused_141_ = lean_ctor_get(v_r_87_, 0);
lean_dec(v_unused_141_);
v___x_109_ = v_r_87_;
v_isShared_110_ = v_isSharedCheck_136_;
goto v_resetjp_108_;
}
else
{
lean_dec(v_r_87_);
v___x_109_ = lean_box(0);
v_isShared_110_ = v_isSharedCheck_136_;
goto v_resetjp_108_;
}
v_resetjp_108_:
{
lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___y_114_; lean_object* v___y_115_; lean_object* v___y_116_; lean_object* v___x_124_; lean_object* v___y_126_; 
v___x_111_ = lean_nat_add(v___x_81_, v_size_83_);
lean_dec(v_size_83_);
v___x_112_ = lean_nat_add(v___x_111_, v_size_82_);
lean_dec(v___x_111_);
v___x_124_ = lean_nat_add(v___x_81_, v_size_99_);
if (lean_obj_tag(v_l_103_) == 0)
{
lean_object* v_size_134_; 
v_size_134_ = lean_ctor_get(v_l_103_, 0);
lean_inc(v_size_134_);
v___y_126_ = v_size_134_;
goto v___jp_125_;
}
else
{
lean_object* v___x_135_; 
v___x_135_ = lean_unsigned_to_nat(0u);
v___y_126_ = v___x_135_;
goto v___jp_125_;
}
v___jp_113_:
{
lean_object* v___x_117_; lean_object* v___x_119_; 
v___x_117_ = lean_nat_add(v___y_115_, v___y_116_);
lean_dec(v___y_116_);
lean_dec(v___y_115_);
if (v_isShared_110_ == 0)
{
lean_ctor_set(v___x_109_, 4, v_r_75_);
lean_ctor_set(v___x_109_, 3, v_r_104_);
lean_ctor_set(v___x_109_, 2, v_v_73_);
lean_ctor_set(v___x_109_, 1, v_k_72_);
lean_ctor_set(v___x_109_, 0, v___x_117_);
v___x_119_ = v___x_109_;
goto v_reusejp_118_;
}
else
{
lean_object* v_reuseFailAlloc_123_; 
v_reuseFailAlloc_123_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_123_, 0, v___x_117_);
lean_ctor_set(v_reuseFailAlloc_123_, 1, v_k_72_);
lean_ctor_set(v_reuseFailAlloc_123_, 2, v_v_73_);
lean_ctor_set(v_reuseFailAlloc_123_, 3, v_r_104_);
lean_ctor_set(v_reuseFailAlloc_123_, 4, v_r_75_);
v___x_119_ = v_reuseFailAlloc_123_;
goto v_reusejp_118_;
}
v_reusejp_118_:
{
lean_object* v___x_121_; 
if (v_isShared_98_ == 0)
{
lean_ctor_set(v___x_97_, 4, v___x_119_);
lean_ctor_set(v___x_97_, 3, v___y_114_);
lean_ctor_set(v___x_97_, 2, v_v_102_);
lean_ctor_set(v___x_97_, 1, v_k_101_);
lean_ctor_set(v___x_97_, 0, v___x_112_);
v___x_121_ = v___x_97_;
goto v_reusejp_120_;
}
else
{
lean_object* v_reuseFailAlloc_122_; 
v_reuseFailAlloc_122_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_122_, 0, v___x_112_);
lean_ctor_set(v_reuseFailAlloc_122_, 1, v_k_101_);
lean_ctor_set(v_reuseFailAlloc_122_, 2, v_v_102_);
lean_ctor_set(v_reuseFailAlloc_122_, 3, v___y_114_);
lean_ctor_set(v_reuseFailAlloc_122_, 4, v___x_119_);
v___x_121_ = v_reuseFailAlloc_122_;
goto v_reusejp_120_;
}
v_reusejp_120_:
{
return v___x_121_;
}
}
}
v___jp_125_:
{
lean_object* v___x_127_; lean_object* v___x_129_; 
v___x_127_ = lean_nat_add(v___x_124_, v___y_126_);
lean_dec(v___y_126_);
lean_dec(v___x_124_);
if (v_isShared_78_ == 0)
{
lean_ctor_set(v___x_77_, 4, v_l_103_);
lean_ctor_set(v___x_77_, 3, v_l_86_);
lean_ctor_set(v___x_77_, 2, v_v_85_);
lean_ctor_set(v___x_77_, 1, v_k_84_);
lean_ctor_set(v___x_77_, 0, v___x_127_);
v___x_129_ = v___x_77_;
goto v_reusejp_128_;
}
else
{
lean_object* v_reuseFailAlloc_133_; 
v_reuseFailAlloc_133_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_133_, 0, v___x_127_);
lean_ctor_set(v_reuseFailAlloc_133_, 1, v_k_84_);
lean_ctor_set(v_reuseFailAlloc_133_, 2, v_v_85_);
lean_ctor_set(v_reuseFailAlloc_133_, 3, v_l_86_);
lean_ctor_set(v_reuseFailAlloc_133_, 4, v_l_103_);
v___x_129_ = v_reuseFailAlloc_133_;
goto v_reusejp_128_;
}
v_reusejp_128_:
{
lean_object* v___x_130_; 
v___x_130_ = lean_nat_add(v___x_81_, v_size_82_);
if (lean_obj_tag(v_r_104_) == 0)
{
lean_object* v_size_131_; 
v_size_131_ = lean_ctor_get(v_r_104_, 0);
lean_inc(v_size_131_);
v___y_114_ = v___x_129_;
v___y_115_ = v___x_130_;
v___y_116_ = v_size_131_;
goto v___jp_113_;
}
else
{
lean_object* v___x_132_; 
v___x_132_ = lean_unsigned_to_nat(0u);
v___y_114_ = v___x_129_;
v___y_115_ = v___x_130_;
v___y_116_ = v___x_132_;
goto v___jp_113_;
}
}
}
}
}
else
{
lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v___x_147_; 
lean_del_object(v___x_77_);
v___x_142_ = lean_nat_add(v___x_81_, v_size_83_);
lean_dec(v_size_83_);
v___x_143_ = lean_nat_add(v___x_142_, v_size_82_);
lean_dec(v___x_142_);
v___x_144_ = lean_nat_add(v___x_81_, v_size_82_);
v___x_145_ = lean_nat_add(v___x_144_, v_size_100_);
lean_dec(v___x_144_);
lean_inc_ref(v_r_75_);
if (v_isShared_98_ == 0)
{
lean_ctor_set(v___x_97_, 4, v_r_75_);
lean_ctor_set(v___x_97_, 3, v_r_87_);
lean_ctor_set(v___x_97_, 2, v_v_73_);
lean_ctor_set(v___x_97_, 1, v_k_72_);
lean_ctor_set(v___x_97_, 0, v___x_145_);
v___x_147_ = v___x_97_;
goto v_reusejp_146_;
}
else
{
lean_object* v_reuseFailAlloc_160_; 
v_reuseFailAlloc_160_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_160_, 0, v___x_145_);
lean_ctor_set(v_reuseFailAlloc_160_, 1, v_k_72_);
lean_ctor_set(v_reuseFailAlloc_160_, 2, v_v_73_);
lean_ctor_set(v_reuseFailAlloc_160_, 3, v_r_87_);
lean_ctor_set(v_reuseFailAlloc_160_, 4, v_r_75_);
v___x_147_ = v_reuseFailAlloc_160_;
goto v_reusejp_146_;
}
v_reusejp_146_:
{
lean_object* v___x_149_; uint8_t v_isShared_150_; uint8_t v_isSharedCheck_154_; 
v_isSharedCheck_154_ = !lean_is_exclusive(v_r_75_);
if (v_isSharedCheck_154_ == 0)
{
lean_object* v_unused_155_; lean_object* v_unused_156_; lean_object* v_unused_157_; lean_object* v_unused_158_; lean_object* v_unused_159_; 
v_unused_155_ = lean_ctor_get(v_r_75_, 4);
lean_dec(v_unused_155_);
v_unused_156_ = lean_ctor_get(v_r_75_, 3);
lean_dec(v_unused_156_);
v_unused_157_ = lean_ctor_get(v_r_75_, 2);
lean_dec(v_unused_157_);
v_unused_158_ = lean_ctor_get(v_r_75_, 1);
lean_dec(v_unused_158_);
v_unused_159_ = lean_ctor_get(v_r_75_, 0);
lean_dec(v_unused_159_);
v___x_149_ = v_r_75_;
v_isShared_150_ = v_isSharedCheck_154_;
goto v_resetjp_148_;
}
else
{
lean_dec(v_r_75_);
v___x_149_ = lean_box(0);
v_isShared_150_ = v_isSharedCheck_154_;
goto v_resetjp_148_;
}
v_resetjp_148_:
{
lean_object* v___x_152_; 
if (v_isShared_150_ == 0)
{
lean_ctor_set(v___x_149_, 4, v___x_147_);
lean_ctor_set(v___x_149_, 3, v_l_86_);
lean_ctor_set(v___x_149_, 2, v_v_85_);
lean_ctor_set(v___x_149_, 1, v_k_84_);
lean_ctor_set(v___x_149_, 0, v___x_143_);
v___x_152_ = v___x_149_;
goto v_reusejp_151_;
}
else
{
lean_object* v_reuseFailAlloc_153_; 
v_reuseFailAlloc_153_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_153_, 0, v___x_143_);
lean_ctor_set(v_reuseFailAlloc_153_, 1, v_k_84_);
lean_ctor_set(v_reuseFailAlloc_153_, 2, v_v_85_);
lean_ctor_set(v_reuseFailAlloc_153_, 3, v_l_86_);
lean_ctor_set(v_reuseFailAlloc_153_, 4, v___x_147_);
v___x_152_ = v_reuseFailAlloc_153_;
goto v_reusejp_151_;
}
v_reusejp_151_:
{
return v___x_152_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_167_; 
v_l_167_ = lean_ctor_get(v_impl_80_, 3);
if (lean_obj_tag(v_l_167_) == 0)
{
lean_object* v_r_168_; lean_object* v_k_169_; lean_object* v_v_170_; lean_object* v___x_172_; uint8_t v_isShared_173_; uint8_t v_isSharedCheck_181_; 
lean_inc_ref(v_l_167_);
v_r_168_ = lean_ctor_get(v_impl_80_, 4);
v_k_169_ = lean_ctor_get(v_impl_80_, 1);
v_v_170_ = lean_ctor_get(v_impl_80_, 2);
v_isSharedCheck_181_ = !lean_is_exclusive(v_impl_80_);
if (v_isSharedCheck_181_ == 0)
{
lean_object* v_unused_182_; lean_object* v_unused_183_; 
v_unused_182_ = lean_ctor_get(v_impl_80_, 3);
lean_dec(v_unused_182_);
v_unused_183_ = lean_ctor_get(v_impl_80_, 0);
lean_dec(v_unused_183_);
v___x_172_ = v_impl_80_;
v_isShared_173_ = v_isSharedCheck_181_;
goto v_resetjp_171_;
}
else
{
lean_inc(v_r_168_);
lean_inc(v_v_170_);
lean_inc(v_k_169_);
lean_dec(v_impl_80_);
v___x_172_ = lean_box(0);
v_isShared_173_ = v_isSharedCheck_181_;
goto v_resetjp_171_;
}
v_resetjp_171_:
{
lean_object* v___x_174_; lean_object* v___x_176_; 
v___x_174_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_168_);
if (v_isShared_173_ == 0)
{
lean_ctor_set(v___x_172_, 3, v_r_168_);
lean_ctor_set(v___x_172_, 2, v_v_73_);
lean_ctor_set(v___x_172_, 1, v_k_72_);
lean_ctor_set(v___x_172_, 0, v___x_81_);
v___x_176_ = v___x_172_;
goto v_reusejp_175_;
}
else
{
lean_object* v_reuseFailAlloc_180_; 
v_reuseFailAlloc_180_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_180_, 0, v___x_81_);
lean_ctor_set(v_reuseFailAlloc_180_, 1, v_k_72_);
lean_ctor_set(v_reuseFailAlloc_180_, 2, v_v_73_);
lean_ctor_set(v_reuseFailAlloc_180_, 3, v_r_168_);
lean_ctor_set(v_reuseFailAlloc_180_, 4, v_r_168_);
v___x_176_ = v_reuseFailAlloc_180_;
goto v_reusejp_175_;
}
v_reusejp_175_:
{
lean_object* v___x_178_; 
if (v_isShared_78_ == 0)
{
lean_ctor_set(v___x_77_, 4, v___x_176_);
lean_ctor_set(v___x_77_, 3, v_l_167_);
lean_ctor_set(v___x_77_, 2, v_v_170_);
lean_ctor_set(v___x_77_, 1, v_k_169_);
lean_ctor_set(v___x_77_, 0, v___x_174_);
v___x_178_ = v___x_77_;
goto v_reusejp_177_;
}
else
{
lean_object* v_reuseFailAlloc_179_; 
v_reuseFailAlloc_179_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_179_, 0, v___x_174_);
lean_ctor_set(v_reuseFailAlloc_179_, 1, v_k_169_);
lean_ctor_set(v_reuseFailAlloc_179_, 2, v_v_170_);
lean_ctor_set(v_reuseFailAlloc_179_, 3, v_l_167_);
lean_ctor_set(v_reuseFailAlloc_179_, 4, v___x_176_);
v___x_178_ = v_reuseFailAlloc_179_;
goto v_reusejp_177_;
}
v_reusejp_177_:
{
return v___x_178_;
}
}
}
}
else
{
lean_object* v_r_184_; 
v_r_184_ = lean_ctor_get(v_impl_80_, 4);
lean_inc(v_r_184_);
if (lean_obj_tag(v_r_184_) == 0)
{
lean_object* v_k_185_; lean_object* v_v_186_; lean_object* v___x_188_; uint8_t v_isShared_189_; uint8_t v_isSharedCheck_209_; 
lean_inc(v_l_167_);
v_k_185_ = lean_ctor_get(v_impl_80_, 1);
v_v_186_ = lean_ctor_get(v_impl_80_, 2);
v_isSharedCheck_209_ = !lean_is_exclusive(v_impl_80_);
if (v_isSharedCheck_209_ == 0)
{
lean_object* v_unused_210_; lean_object* v_unused_211_; lean_object* v_unused_212_; 
v_unused_210_ = lean_ctor_get(v_impl_80_, 4);
lean_dec(v_unused_210_);
v_unused_211_ = lean_ctor_get(v_impl_80_, 3);
lean_dec(v_unused_211_);
v_unused_212_ = lean_ctor_get(v_impl_80_, 0);
lean_dec(v_unused_212_);
v___x_188_ = v_impl_80_;
v_isShared_189_ = v_isSharedCheck_209_;
goto v_resetjp_187_;
}
else
{
lean_inc(v_v_186_);
lean_inc(v_k_185_);
lean_dec(v_impl_80_);
v___x_188_ = lean_box(0);
v_isShared_189_ = v_isSharedCheck_209_;
goto v_resetjp_187_;
}
v_resetjp_187_:
{
lean_object* v_k_190_; lean_object* v_v_191_; lean_object* v___x_193_; uint8_t v_isShared_194_; uint8_t v_isSharedCheck_205_; 
v_k_190_ = lean_ctor_get(v_r_184_, 1);
v_v_191_ = lean_ctor_get(v_r_184_, 2);
v_isSharedCheck_205_ = !lean_is_exclusive(v_r_184_);
if (v_isSharedCheck_205_ == 0)
{
lean_object* v_unused_206_; lean_object* v_unused_207_; lean_object* v_unused_208_; 
v_unused_206_ = lean_ctor_get(v_r_184_, 4);
lean_dec(v_unused_206_);
v_unused_207_ = lean_ctor_get(v_r_184_, 3);
lean_dec(v_unused_207_);
v_unused_208_ = lean_ctor_get(v_r_184_, 0);
lean_dec(v_unused_208_);
v___x_193_ = v_r_184_;
v_isShared_194_ = v_isSharedCheck_205_;
goto v_resetjp_192_;
}
else
{
lean_inc(v_v_191_);
lean_inc(v_k_190_);
lean_dec(v_r_184_);
v___x_193_ = lean_box(0);
v_isShared_194_ = v_isSharedCheck_205_;
goto v_resetjp_192_;
}
v_resetjp_192_:
{
lean_object* v___x_195_; lean_object* v___x_197_; 
v___x_195_ = lean_unsigned_to_nat(3u);
if (v_isShared_194_ == 0)
{
lean_ctor_set(v___x_193_, 4, v_l_167_);
lean_ctor_set(v___x_193_, 3, v_l_167_);
lean_ctor_set(v___x_193_, 2, v_v_186_);
lean_ctor_set(v___x_193_, 1, v_k_185_);
lean_ctor_set(v___x_193_, 0, v___x_81_);
v___x_197_ = v___x_193_;
goto v_reusejp_196_;
}
else
{
lean_object* v_reuseFailAlloc_204_; 
v_reuseFailAlloc_204_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_204_, 0, v___x_81_);
lean_ctor_set(v_reuseFailAlloc_204_, 1, v_k_185_);
lean_ctor_set(v_reuseFailAlloc_204_, 2, v_v_186_);
lean_ctor_set(v_reuseFailAlloc_204_, 3, v_l_167_);
lean_ctor_set(v_reuseFailAlloc_204_, 4, v_l_167_);
v___x_197_ = v_reuseFailAlloc_204_;
goto v_reusejp_196_;
}
v_reusejp_196_:
{
lean_object* v___x_199_; 
if (v_isShared_189_ == 0)
{
lean_ctor_set(v___x_188_, 4, v_l_167_);
lean_ctor_set(v___x_188_, 2, v_v_73_);
lean_ctor_set(v___x_188_, 1, v_k_72_);
lean_ctor_set(v___x_188_, 0, v___x_81_);
v___x_199_ = v___x_188_;
goto v_reusejp_198_;
}
else
{
lean_object* v_reuseFailAlloc_203_; 
v_reuseFailAlloc_203_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_203_, 0, v___x_81_);
lean_ctor_set(v_reuseFailAlloc_203_, 1, v_k_72_);
lean_ctor_set(v_reuseFailAlloc_203_, 2, v_v_73_);
lean_ctor_set(v_reuseFailAlloc_203_, 3, v_l_167_);
lean_ctor_set(v_reuseFailAlloc_203_, 4, v_l_167_);
v___x_199_ = v_reuseFailAlloc_203_;
goto v_reusejp_198_;
}
v_reusejp_198_:
{
lean_object* v___x_201_; 
if (v_isShared_78_ == 0)
{
lean_ctor_set(v___x_77_, 4, v___x_199_);
lean_ctor_set(v___x_77_, 3, v___x_197_);
lean_ctor_set(v___x_77_, 2, v_v_191_);
lean_ctor_set(v___x_77_, 1, v_k_190_);
lean_ctor_set(v___x_77_, 0, v___x_195_);
v___x_201_ = v___x_77_;
goto v_reusejp_200_;
}
else
{
lean_object* v_reuseFailAlloc_202_; 
v_reuseFailAlloc_202_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_202_, 0, v___x_195_);
lean_ctor_set(v_reuseFailAlloc_202_, 1, v_k_190_);
lean_ctor_set(v_reuseFailAlloc_202_, 2, v_v_191_);
lean_ctor_set(v_reuseFailAlloc_202_, 3, v___x_197_);
lean_ctor_set(v_reuseFailAlloc_202_, 4, v___x_199_);
v___x_201_ = v_reuseFailAlloc_202_;
goto v_reusejp_200_;
}
v_reusejp_200_:
{
return v___x_201_;
}
}
}
}
}
}
else
{
lean_object* v___x_213_; lean_object* v___x_215_; 
v___x_213_ = lean_unsigned_to_nat(2u);
if (v_isShared_78_ == 0)
{
lean_ctor_set(v___x_77_, 4, v_r_184_);
lean_ctor_set(v___x_77_, 3, v_impl_80_);
lean_ctor_set(v___x_77_, 0, v___x_213_);
v___x_215_ = v___x_77_;
goto v_reusejp_214_;
}
else
{
lean_object* v_reuseFailAlloc_216_; 
v_reuseFailAlloc_216_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_216_, 0, v___x_213_);
lean_ctor_set(v_reuseFailAlloc_216_, 1, v_k_72_);
lean_ctor_set(v_reuseFailAlloc_216_, 2, v_v_73_);
lean_ctor_set(v_reuseFailAlloc_216_, 3, v_impl_80_);
lean_ctor_set(v_reuseFailAlloc_216_, 4, v_r_184_);
v___x_215_ = v_reuseFailAlloc_216_;
goto v_reusejp_214_;
}
v_reusejp_214_:
{
return v___x_215_;
}
}
}
}
}
case 1:
{
lean_object* v___x_218_; 
lean_dec(v_v_73_);
lean_dec(v_k_72_);
if (v_isShared_78_ == 0)
{
lean_ctor_set(v___x_77_, 2, v_v_69_);
lean_ctor_set(v___x_77_, 1, v_k_68_);
v___x_218_ = v___x_77_;
goto v_reusejp_217_;
}
else
{
lean_object* v_reuseFailAlloc_219_; 
v_reuseFailAlloc_219_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_219_, 0, v_size_71_);
lean_ctor_set(v_reuseFailAlloc_219_, 1, v_k_68_);
lean_ctor_set(v_reuseFailAlloc_219_, 2, v_v_69_);
lean_ctor_set(v_reuseFailAlloc_219_, 3, v_l_74_);
lean_ctor_set(v_reuseFailAlloc_219_, 4, v_r_75_);
v___x_218_ = v_reuseFailAlloc_219_;
goto v_reusejp_217_;
}
v_reusejp_217_:
{
return v___x_218_;
}
}
default: 
{
lean_object* v_impl_220_; lean_object* v___x_221_; 
lean_dec(v_size_71_);
v_impl_220_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_RefInfo_toLspRefInfo_spec__0___redArg(v_k_68_, v_v_69_, v_r_75_);
v___x_221_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_74_) == 0)
{
lean_object* v_size_222_; lean_object* v_size_223_; lean_object* v_k_224_; lean_object* v_v_225_; lean_object* v_l_226_; lean_object* v_r_227_; lean_object* v___x_228_; lean_object* v___x_229_; uint8_t v___x_230_; 
v_size_222_ = lean_ctor_get(v_l_74_, 0);
v_size_223_ = lean_ctor_get(v_impl_220_, 0);
v_k_224_ = lean_ctor_get(v_impl_220_, 1);
v_v_225_ = lean_ctor_get(v_impl_220_, 2);
v_l_226_ = lean_ctor_get(v_impl_220_, 3);
lean_inc(v_l_226_);
v_r_227_ = lean_ctor_get(v_impl_220_, 4);
v___x_228_ = lean_unsigned_to_nat(3u);
v___x_229_ = lean_nat_mul(v___x_228_, v_size_222_);
v___x_230_ = lean_nat_dec_lt(v___x_229_, v_size_223_);
lean_dec(v___x_229_);
if (v___x_230_ == 0)
{
lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_234_; 
lean_dec(v_l_226_);
v___x_231_ = lean_nat_add(v___x_221_, v_size_222_);
v___x_232_ = lean_nat_add(v___x_231_, v_size_223_);
lean_dec(v___x_231_);
if (v_isShared_78_ == 0)
{
lean_ctor_set(v___x_77_, 4, v_impl_220_);
lean_ctor_set(v___x_77_, 0, v___x_232_);
v___x_234_ = v___x_77_;
goto v_reusejp_233_;
}
else
{
lean_object* v_reuseFailAlloc_235_; 
v_reuseFailAlloc_235_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_235_, 0, v___x_232_);
lean_ctor_set(v_reuseFailAlloc_235_, 1, v_k_72_);
lean_ctor_set(v_reuseFailAlloc_235_, 2, v_v_73_);
lean_ctor_set(v_reuseFailAlloc_235_, 3, v_l_74_);
lean_ctor_set(v_reuseFailAlloc_235_, 4, v_impl_220_);
v___x_234_ = v_reuseFailAlloc_235_;
goto v_reusejp_233_;
}
v_reusejp_233_:
{
return v___x_234_;
}
}
else
{
lean_object* v___x_237_; uint8_t v_isShared_238_; uint8_t v_isSharedCheck_299_; 
lean_inc(v_r_227_);
lean_inc(v_v_225_);
lean_inc(v_k_224_);
lean_inc(v_size_223_);
v_isSharedCheck_299_ = !lean_is_exclusive(v_impl_220_);
if (v_isSharedCheck_299_ == 0)
{
lean_object* v_unused_300_; lean_object* v_unused_301_; lean_object* v_unused_302_; lean_object* v_unused_303_; lean_object* v_unused_304_; 
v_unused_300_ = lean_ctor_get(v_impl_220_, 4);
lean_dec(v_unused_300_);
v_unused_301_ = lean_ctor_get(v_impl_220_, 3);
lean_dec(v_unused_301_);
v_unused_302_ = lean_ctor_get(v_impl_220_, 2);
lean_dec(v_unused_302_);
v_unused_303_ = lean_ctor_get(v_impl_220_, 1);
lean_dec(v_unused_303_);
v_unused_304_ = lean_ctor_get(v_impl_220_, 0);
lean_dec(v_unused_304_);
v___x_237_ = v_impl_220_;
v_isShared_238_ = v_isSharedCheck_299_;
goto v_resetjp_236_;
}
else
{
lean_dec(v_impl_220_);
v___x_237_ = lean_box(0);
v_isShared_238_ = v_isSharedCheck_299_;
goto v_resetjp_236_;
}
v_resetjp_236_:
{
lean_object* v_size_239_; lean_object* v_k_240_; lean_object* v_v_241_; lean_object* v_l_242_; lean_object* v_r_243_; lean_object* v_size_244_; lean_object* v___x_245_; lean_object* v___x_246_; uint8_t v___x_247_; 
v_size_239_ = lean_ctor_get(v_l_226_, 0);
v_k_240_ = lean_ctor_get(v_l_226_, 1);
v_v_241_ = lean_ctor_get(v_l_226_, 2);
v_l_242_ = lean_ctor_get(v_l_226_, 3);
v_r_243_ = lean_ctor_get(v_l_226_, 4);
v_size_244_ = lean_ctor_get(v_r_227_, 0);
v___x_245_ = lean_unsigned_to_nat(2u);
v___x_246_ = lean_nat_mul(v___x_245_, v_size_244_);
v___x_247_ = lean_nat_dec_lt(v_size_239_, v___x_246_);
lean_dec(v___x_246_);
if (v___x_247_ == 0)
{
lean_object* v___x_249_; uint8_t v_isShared_250_; uint8_t v_isSharedCheck_275_; 
lean_inc(v_r_243_);
lean_inc(v_l_242_);
lean_inc(v_v_241_);
lean_inc(v_k_240_);
v_isSharedCheck_275_ = !lean_is_exclusive(v_l_226_);
if (v_isSharedCheck_275_ == 0)
{
lean_object* v_unused_276_; lean_object* v_unused_277_; lean_object* v_unused_278_; lean_object* v_unused_279_; lean_object* v_unused_280_; 
v_unused_276_ = lean_ctor_get(v_l_226_, 4);
lean_dec(v_unused_276_);
v_unused_277_ = lean_ctor_get(v_l_226_, 3);
lean_dec(v_unused_277_);
v_unused_278_ = lean_ctor_get(v_l_226_, 2);
lean_dec(v_unused_278_);
v_unused_279_ = lean_ctor_get(v_l_226_, 1);
lean_dec(v_unused_279_);
v_unused_280_ = lean_ctor_get(v_l_226_, 0);
lean_dec(v_unused_280_);
v___x_249_ = v_l_226_;
v_isShared_250_ = v_isSharedCheck_275_;
goto v_resetjp_248_;
}
else
{
lean_dec(v_l_226_);
v___x_249_ = lean_box(0);
v_isShared_250_ = v_isSharedCheck_275_;
goto v_resetjp_248_;
}
v_resetjp_248_:
{
lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___y_254_; lean_object* v___y_255_; lean_object* v___y_256_; lean_object* v___y_265_; 
v___x_251_ = lean_nat_add(v___x_221_, v_size_222_);
v___x_252_ = lean_nat_add(v___x_251_, v_size_223_);
lean_dec(v_size_223_);
if (lean_obj_tag(v_l_242_) == 0)
{
lean_object* v_size_273_; 
v_size_273_ = lean_ctor_get(v_l_242_, 0);
lean_inc(v_size_273_);
v___y_265_ = v_size_273_;
goto v___jp_264_;
}
else
{
lean_object* v___x_274_; 
v___x_274_ = lean_unsigned_to_nat(0u);
v___y_265_ = v___x_274_;
goto v___jp_264_;
}
v___jp_253_:
{
lean_object* v___x_257_; lean_object* v___x_259_; 
v___x_257_ = lean_nat_add(v___y_254_, v___y_256_);
lean_dec(v___y_256_);
lean_dec(v___y_254_);
if (v_isShared_250_ == 0)
{
lean_ctor_set(v___x_249_, 4, v_r_227_);
lean_ctor_set(v___x_249_, 3, v_r_243_);
lean_ctor_set(v___x_249_, 2, v_v_225_);
lean_ctor_set(v___x_249_, 1, v_k_224_);
lean_ctor_set(v___x_249_, 0, v___x_257_);
v___x_259_ = v___x_249_;
goto v_reusejp_258_;
}
else
{
lean_object* v_reuseFailAlloc_263_; 
v_reuseFailAlloc_263_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_263_, 0, v___x_257_);
lean_ctor_set(v_reuseFailAlloc_263_, 1, v_k_224_);
lean_ctor_set(v_reuseFailAlloc_263_, 2, v_v_225_);
lean_ctor_set(v_reuseFailAlloc_263_, 3, v_r_243_);
lean_ctor_set(v_reuseFailAlloc_263_, 4, v_r_227_);
v___x_259_ = v_reuseFailAlloc_263_;
goto v_reusejp_258_;
}
v_reusejp_258_:
{
lean_object* v___x_261_; 
if (v_isShared_238_ == 0)
{
lean_ctor_set(v___x_237_, 4, v___x_259_);
lean_ctor_set(v___x_237_, 3, v___y_255_);
lean_ctor_set(v___x_237_, 2, v_v_241_);
lean_ctor_set(v___x_237_, 1, v_k_240_);
lean_ctor_set(v___x_237_, 0, v___x_252_);
v___x_261_ = v___x_237_;
goto v_reusejp_260_;
}
else
{
lean_object* v_reuseFailAlloc_262_; 
v_reuseFailAlloc_262_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_262_, 0, v___x_252_);
lean_ctor_set(v_reuseFailAlloc_262_, 1, v_k_240_);
lean_ctor_set(v_reuseFailAlloc_262_, 2, v_v_241_);
lean_ctor_set(v_reuseFailAlloc_262_, 3, v___y_255_);
lean_ctor_set(v_reuseFailAlloc_262_, 4, v___x_259_);
v___x_261_ = v_reuseFailAlloc_262_;
goto v_reusejp_260_;
}
v_reusejp_260_:
{
return v___x_261_;
}
}
}
v___jp_264_:
{
lean_object* v___x_266_; lean_object* v___x_268_; 
v___x_266_ = lean_nat_add(v___x_251_, v___y_265_);
lean_dec(v___y_265_);
lean_dec(v___x_251_);
if (v_isShared_78_ == 0)
{
lean_ctor_set(v___x_77_, 4, v_l_242_);
lean_ctor_set(v___x_77_, 0, v___x_266_);
v___x_268_ = v___x_77_;
goto v_reusejp_267_;
}
else
{
lean_object* v_reuseFailAlloc_272_; 
v_reuseFailAlloc_272_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_272_, 0, v___x_266_);
lean_ctor_set(v_reuseFailAlloc_272_, 1, v_k_72_);
lean_ctor_set(v_reuseFailAlloc_272_, 2, v_v_73_);
lean_ctor_set(v_reuseFailAlloc_272_, 3, v_l_74_);
lean_ctor_set(v_reuseFailAlloc_272_, 4, v_l_242_);
v___x_268_ = v_reuseFailAlloc_272_;
goto v_reusejp_267_;
}
v_reusejp_267_:
{
lean_object* v___x_269_; 
v___x_269_ = lean_nat_add(v___x_221_, v_size_244_);
if (lean_obj_tag(v_r_243_) == 0)
{
lean_object* v_size_270_; 
v_size_270_ = lean_ctor_get(v_r_243_, 0);
lean_inc(v_size_270_);
v___y_254_ = v___x_269_;
v___y_255_ = v___x_268_;
v___y_256_ = v_size_270_;
goto v___jp_253_;
}
else
{
lean_object* v___x_271_; 
v___x_271_ = lean_unsigned_to_nat(0u);
v___y_254_ = v___x_269_;
v___y_255_ = v___x_268_;
v___y_256_ = v___x_271_;
goto v___jp_253_;
}
}
}
}
}
else
{
lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_285_; 
lean_del_object(v___x_77_);
v___x_281_ = lean_nat_add(v___x_221_, v_size_222_);
v___x_282_ = lean_nat_add(v___x_281_, v_size_223_);
lean_dec(v_size_223_);
v___x_283_ = lean_nat_add(v___x_281_, v_size_239_);
lean_dec(v___x_281_);
lean_inc_ref(v_l_74_);
if (v_isShared_238_ == 0)
{
lean_ctor_set(v___x_237_, 4, v_l_226_);
lean_ctor_set(v___x_237_, 3, v_l_74_);
lean_ctor_set(v___x_237_, 2, v_v_73_);
lean_ctor_set(v___x_237_, 1, v_k_72_);
lean_ctor_set(v___x_237_, 0, v___x_283_);
v___x_285_ = v___x_237_;
goto v_reusejp_284_;
}
else
{
lean_object* v_reuseFailAlloc_298_; 
v_reuseFailAlloc_298_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_298_, 0, v___x_283_);
lean_ctor_set(v_reuseFailAlloc_298_, 1, v_k_72_);
lean_ctor_set(v_reuseFailAlloc_298_, 2, v_v_73_);
lean_ctor_set(v_reuseFailAlloc_298_, 3, v_l_74_);
lean_ctor_set(v_reuseFailAlloc_298_, 4, v_l_226_);
v___x_285_ = v_reuseFailAlloc_298_;
goto v_reusejp_284_;
}
v_reusejp_284_:
{
lean_object* v___x_287_; uint8_t v_isShared_288_; uint8_t v_isSharedCheck_292_; 
v_isSharedCheck_292_ = !lean_is_exclusive(v_l_74_);
if (v_isSharedCheck_292_ == 0)
{
lean_object* v_unused_293_; lean_object* v_unused_294_; lean_object* v_unused_295_; lean_object* v_unused_296_; lean_object* v_unused_297_; 
v_unused_293_ = lean_ctor_get(v_l_74_, 4);
lean_dec(v_unused_293_);
v_unused_294_ = lean_ctor_get(v_l_74_, 3);
lean_dec(v_unused_294_);
v_unused_295_ = lean_ctor_get(v_l_74_, 2);
lean_dec(v_unused_295_);
v_unused_296_ = lean_ctor_get(v_l_74_, 1);
lean_dec(v_unused_296_);
v_unused_297_ = lean_ctor_get(v_l_74_, 0);
lean_dec(v_unused_297_);
v___x_287_ = v_l_74_;
v_isShared_288_ = v_isSharedCheck_292_;
goto v_resetjp_286_;
}
else
{
lean_dec(v_l_74_);
v___x_287_ = lean_box(0);
v_isShared_288_ = v_isSharedCheck_292_;
goto v_resetjp_286_;
}
v_resetjp_286_:
{
lean_object* v___x_290_; 
if (v_isShared_288_ == 0)
{
lean_ctor_set(v___x_287_, 4, v_r_227_);
lean_ctor_set(v___x_287_, 3, v___x_285_);
lean_ctor_set(v___x_287_, 2, v_v_225_);
lean_ctor_set(v___x_287_, 1, v_k_224_);
lean_ctor_set(v___x_287_, 0, v___x_282_);
v___x_290_ = v___x_287_;
goto v_reusejp_289_;
}
else
{
lean_object* v_reuseFailAlloc_291_; 
v_reuseFailAlloc_291_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_291_, 0, v___x_282_);
lean_ctor_set(v_reuseFailAlloc_291_, 1, v_k_224_);
lean_ctor_set(v_reuseFailAlloc_291_, 2, v_v_225_);
lean_ctor_set(v_reuseFailAlloc_291_, 3, v___x_285_);
lean_ctor_set(v_reuseFailAlloc_291_, 4, v_r_227_);
v___x_290_ = v_reuseFailAlloc_291_;
goto v_reusejp_289_;
}
v_reusejp_289_:
{
return v___x_290_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_305_; 
v_l_305_ = lean_ctor_get(v_impl_220_, 3);
lean_inc(v_l_305_);
if (lean_obj_tag(v_l_305_) == 0)
{
lean_object* v_r_306_; lean_object* v_k_307_; lean_object* v_v_308_; lean_object* v___x_310_; uint8_t v_isShared_311_; uint8_t v_isSharedCheck_331_; 
v_r_306_ = lean_ctor_get(v_impl_220_, 4);
v_k_307_ = lean_ctor_get(v_impl_220_, 1);
v_v_308_ = lean_ctor_get(v_impl_220_, 2);
v_isSharedCheck_331_ = !lean_is_exclusive(v_impl_220_);
if (v_isSharedCheck_331_ == 0)
{
lean_object* v_unused_332_; lean_object* v_unused_333_; 
v_unused_332_ = lean_ctor_get(v_impl_220_, 3);
lean_dec(v_unused_332_);
v_unused_333_ = lean_ctor_get(v_impl_220_, 0);
lean_dec(v_unused_333_);
v___x_310_ = v_impl_220_;
v_isShared_311_ = v_isSharedCheck_331_;
goto v_resetjp_309_;
}
else
{
lean_inc(v_r_306_);
lean_inc(v_v_308_);
lean_inc(v_k_307_);
lean_dec(v_impl_220_);
v___x_310_ = lean_box(0);
v_isShared_311_ = v_isSharedCheck_331_;
goto v_resetjp_309_;
}
v_resetjp_309_:
{
lean_object* v_k_312_; lean_object* v_v_313_; lean_object* v___x_315_; uint8_t v_isShared_316_; uint8_t v_isSharedCheck_327_; 
v_k_312_ = lean_ctor_get(v_l_305_, 1);
v_v_313_ = lean_ctor_get(v_l_305_, 2);
v_isSharedCheck_327_ = !lean_is_exclusive(v_l_305_);
if (v_isSharedCheck_327_ == 0)
{
lean_object* v_unused_328_; lean_object* v_unused_329_; lean_object* v_unused_330_; 
v_unused_328_ = lean_ctor_get(v_l_305_, 4);
lean_dec(v_unused_328_);
v_unused_329_ = lean_ctor_get(v_l_305_, 3);
lean_dec(v_unused_329_);
v_unused_330_ = lean_ctor_get(v_l_305_, 0);
lean_dec(v_unused_330_);
v___x_315_ = v_l_305_;
v_isShared_316_ = v_isSharedCheck_327_;
goto v_resetjp_314_;
}
else
{
lean_inc(v_v_313_);
lean_inc(v_k_312_);
lean_dec(v_l_305_);
v___x_315_ = lean_box(0);
v_isShared_316_ = v_isSharedCheck_327_;
goto v_resetjp_314_;
}
v_resetjp_314_:
{
lean_object* v___x_317_; lean_object* v___x_319_; 
v___x_317_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_306_, 2);
if (v_isShared_316_ == 0)
{
lean_ctor_set(v___x_315_, 4, v_r_306_);
lean_ctor_set(v___x_315_, 3, v_r_306_);
lean_ctor_set(v___x_315_, 2, v_v_73_);
lean_ctor_set(v___x_315_, 1, v_k_72_);
lean_ctor_set(v___x_315_, 0, v___x_221_);
v___x_319_ = v___x_315_;
goto v_reusejp_318_;
}
else
{
lean_object* v_reuseFailAlloc_326_; 
v_reuseFailAlloc_326_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_326_, 0, v___x_221_);
lean_ctor_set(v_reuseFailAlloc_326_, 1, v_k_72_);
lean_ctor_set(v_reuseFailAlloc_326_, 2, v_v_73_);
lean_ctor_set(v_reuseFailAlloc_326_, 3, v_r_306_);
lean_ctor_set(v_reuseFailAlloc_326_, 4, v_r_306_);
v___x_319_ = v_reuseFailAlloc_326_;
goto v_reusejp_318_;
}
v_reusejp_318_:
{
lean_object* v___x_321_; 
lean_inc(v_r_306_);
if (v_isShared_311_ == 0)
{
lean_ctor_set(v___x_310_, 3, v_r_306_);
lean_ctor_set(v___x_310_, 0, v___x_221_);
v___x_321_ = v___x_310_;
goto v_reusejp_320_;
}
else
{
lean_object* v_reuseFailAlloc_325_; 
v_reuseFailAlloc_325_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_325_, 0, v___x_221_);
lean_ctor_set(v_reuseFailAlloc_325_, 1, v_k_307_);
lean_ctor_set(v_reuseFailAlloc_325_, 2, v_v_308_);
lean_ctor_set(v_reuseFailAlloc_325_, 3, v_r_306_);
lean_ctor_set(v_reuseFailAlloc_325_, 4, v_r_306_);
v___x_321_ = v_reuseFailAlloc_325_;
goto v_reusejp_320_;
}
v_reusejp_320_:
{
lean_object* v___x_323_; 
if (v_isShared_78_ == 0)
{
lean_ctor_set(v___x_77_, 4, v___x_321_);
lean_ctor_set(v___x_77_, 3, v___x_319_);
lean_ctor_set(v___x_77_, 2, v_v_313_);
lean_ctor_set(v___x_77_, 1, v_k_312_);
lean_ctor_set(v___x_77_, 0, v___x_317_);
v___x_323_ = v___x_77_;
goto v_reusejp_322_;
}
else
{
lean_object* v_reuseFailAlloc_324_; 
v_reuseFailAlloc_324_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_324_, 0, v___x_317_);
lean_ctor_set(v_reuseFailAlloc_324_, 1, v_k_312_);
lean_ctor_set(v_reuseFailAlloc_324_, 2, v_v_313_);
lean_ctor_set(v_reuseFailAlloc_324_, 3, v___x_319_);
lean_ctor_set(v_reuseFailAlloc_324_, 4, v___x_321_);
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
else
{
lean_object* v_r_334_; 
v_r_334_ = lean_ctor_get(v_impl_220_, 4);
lean_inc(v_r_334_);
if (lean_obj_tag(v_r_334_) == 0)
{
lean_object* v_k_335_; lean_object* v_v_336_; lean_object* v___x_338_; uint8_t v_isShared_339_; uint8_t v_isSharedCheck_347_; 
v_k_335_ = lean_ctor_get(v_impl_220_, 1);
v_v_336_ = lean_ctor_get(v_impl_220_, 2);
v_isSharedCheck_347_ = !lean_is_exclusive(v_impl_220_);
if (v_isSharedCheck_347_ == 0)
{
lean_object* v_unused_348_; lean_object* v_unused_349_; lean_object* v_unused_350_; 
v_unused_348_ = lean_ctor_get(v_impl_220_, 4);
lean_dec(v_unused_348_);
v_unused_349_ = lean_ctor_get(v_impl_220_, 3);
lean_dec(v_unused_349_);
v_unused_350_ = lean_ctor_get(v_impl_220_, 0);
lean_dec(v_unused_350_);
v___x_338_ = v_impl_220_;
v_isShared_339_ = v_isSharedCheck_347_;
goto v_resetjp_337_;
}
else
{
lean_inc(v_v_336_);
lean_inc(v_k_335_);
lean_dec(v_impl_220_);
v___x_338_ = lean_box(0);
v_isShared_339_ = v_isSharedCheck_347_;
goto v_resetjp_337_;
}
v_resetjp_337_:
{
lean_object* v___x_340_; lean_object* v___x_342_; 
v___x_340_ = lean_unsigned_to_nat(3u);
if (v_isShared_339_ == 0)
{
lean_ctor_set(v___x_338_, 4, v_l_305_);
lean_ctor_set(v___x_338_, 2, v_v_73_);
lean_ctor_set(v___x_338_, 1, v_k_72_);
lean_ctor_set(v___x_338_, 0, v___x_221_);
v___x_342_ = v___x_338_;
goto v_reusejp_341_;
}
else
{
lean_object* v_reuseFailAlloc_346_; 
v_reuseFailAlloc_346_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_346_, 0, v___x_221_);
lean_ctor_set(v_reuseFailAlloc_346_, 1, v_k_72_);
lean_ctor_set(v_reuseFailAlloc_346_, 2, v_v_73_);
lean_ctor_set(v_reuseFailAlloc_346_, 3, v_l_305_);
lean_ctor_set(v_reuseFailAlloc_346_, 4, v_l_305_);
v___x_342_ = v_reuseFailAlloc_346_;
goto v_reusejp_341_;
}
v_reusejp_341_:
{
lean_object* v___x_344_; 
if (v_isShared_78_ == 0)
{
lean_ctor_set(v___x_77_, 4, v_r_334_);
lean_ctor_set(v___x_77_, 3, v___x_342_);
lean_ctor_set(v___x_77_, 2, v_v_336_);
lean_ctor_set(v___x_77_, 1, v_k_335_);
lean_ctor_set(v___x_77_, 0, v___x_340_);
v___x_344_ = v___x_77_;
goto v_reusejp_343_;
}
else
{
lean_object* v_reuseFailAlloc_345_; 
v_reuseFailAlloc_345_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_345_, 0, v___x_340_);
lean_ctor_set(v_reuseFailAlloc_345_, 1, v_k_335_);
lean_ctor_set(v_reuseFailAlloc_345_, 2, v_v_336_);
lean_ctor_set(v_reuseFailAlloc_345_, 3, v___x_342_);
lean_ctor_set(v_reuseFailAlloc_345_, 4, v_r_334_);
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
else
{
lean_object* v___x_351_; lean_object* v___x_353_; 
v___x_351_ = lean_unsigned_to_nat(2u);
if (v_isShared_78_ == 0)
{
lean_ctor_set(v___x_77_, 4, v_impl_220_);
lean_ctor_set(v___x_77_, 3, v_r_334_);
lean_ctor_set(v___x_77_, 0, v___x_351_);
v___x_353_ = v___x_77_;
goto v_reusejp_352_;
}
else
{
lean_object* v_reuseFailAlloc_354_; 
v_reuseFailAlloc_354_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_354_, 0, v___x_351_);
lean_ctor_set(v_reuseFailAlloc_354_, 1, v_k_72_);
lean_ctor_set(v_reuseFailAlloc_354_, 2, v_v_73_);
lean_ctor_set(v_reuseFailAlloc_354_, 3, v_r_334_);
lean_ctor_set(v_reuseFailAlloc_354_, 4, v_impl_220_);
v___x_353_ = v_reuseFailAlloc_354_;
goto v_reusejp_352_;
}
v_reusejp_352_:
{
return v___x_353_;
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
lean_object* v___x_356_; lean_object* v___x_357_; 
v___x_356_ = lean_unsigned_to_nat(1u);
v___x_357_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_357_, 0, v___x_356_);
lean_ctor_set(v___x_357_, 1, v_k_68_);
lean_ctor_set(v___x_357_, 2, v_v_69_);
lean_ctor_set(v___x_357_, 3, v_t_70_);
lean_ctor_set(v___x_357_, 4, v_t_70_);
return v___x_357_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_RefInfo_toLspRefInfo_spec__1(size_t v_sz_358_, size_t v_i_359_, lean_object* v_bs_360_, lean_object* v___y_361_){
_start:
{
uint8_t v___x_363_; 
v___x_363_ = lean_usize_dec_lt(v_i_359_, v_sz_358_);
if (v___x_363_ == 0)
{
lean_object* v___x_364_; 
v___x_364_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_364_, 0, v_bs_360_);
lean_ctor_set(v___x_364_, 1, v___y_361_);
return v___x_364_;
}
else
{
lean_object* v_v_365_; lean_object* v_ci_366_; lean_object* v_range_367_; lean_object* v_toCommandContextInfo_368_; lean_object* v_parentDecl_x3f_369_; lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v_bs_x27_372_; lean_object* v___y_374_; lean_object* v___y_375_; lean_object* v___y_382_; lean_object* v___y_383_; lean_object* v___y_388_; 
v_v_365_ = lean_array_uget_borrowed(v_bs_360_, v_i_359_);
v_ci_366_ = lean_ctor_get(v_v_365_, 4);
v_range_367_ = lean_ctor_get(v_v_365_, 2);
lean_inc_ref(v_range_367_);
v_toCommandContextInfo_368_ = lean_ctor_get(v_ci_366_, 0);
lean_inc_ref(v_toCommandContextInfo_368_);
v_parentDecl_x3f_369_ = lean_ctor_get(v_ci_366_, 1);
lean_inc(v_parentDecl_x3f_369_);
v___x_370_ = l_Lean_instInhabitedDeclarationRanges_default;
v___x_371_ = lean_unsigned_to_nat(0u);
v_bs_x27_372_ = lean_array_uset(v_bs_360_, v_i_359_, v___x_371_);
if (lean_obj_tag(v_parentDecl_x3f_369_) == 0)
{
lean_object* v___x_408_; 
v___x_408_ = lean_box(0);
v___y_388_ = v___x_408_;
goto v___jp_387_;
}
else
{
lean_object* v_val_409_; lean_object* v___x_410_; lean_object* v___x_411_; 
v_val_409_ = lean_ctor_get(v_parentDecl_x3f_369_, 0);
lean_inc(v_val_409_);
v___x_410_ = l_Lean_Name_toString(v_val_409_, v___x_363_);
v___x_411_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_411_, 0, v___x_410_);
v___y_388_ = v___x_411_;
goto v___jp_387_;
}
v___jp_373_:
{
lean_object* v___x_376_; size_t v___x_377_; size_t v___x_378_; lean_object* v___x_379_; 
v___x_376_ = l_Lean_Lsp_RefInfo_Location_mk(v_range_367_, v___y_374_);
lean_dec(v___y_374_);
lean_dec_ref(v_range_367_);
v___x_377_ = ((size_t)1ULL);
v___x_378_ = lean_usize_add(v_i_359_, v___x_377_);
v___x_379_ = lean_array_uset(v_bs_x27_372_, v_i_359_, v___x_376_);
v_i_359_ = v___x_378_;
v_bs_360_ = v___x_379_;
v___y_361_ = v___y_375_;
goto _start;
}
v___jp_381_:
{
if (lean_obj_tag(v___y_382_) == 1)
{
if (lean_obj_tag(v___y_383_) == 1)
{
lean_object* v_val_384_; lean_object* v_val_385_; lean_object* v___x_386_; 
v_val_384_ = lean_ctor_get(v___y_382_, 0);
v_val_385_ = lean_ctor_get(v___y_383_, 0);
lean_inc(v_val_385_);
lean_dec_ref_known(v___y_383_, 1);
lean_inc(v_val_384_);
v___x_386_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_RefInfo_toLspRefInfo_spec__0___redArg(v_val_384_, v_val_385_, v___y_361_);
v___y_374_ = v___y_382_;
v___y_375_ = v___x_386_;
goto v___jp_373_;
}
else
{
lean_dec(v___y_383_);
v___y_374_ = v___y_382_;
v___y_375_ = v___y_361_;
goto v___jp_373_;
}
}
else
{
lean_dec(v___y_383_);
v___y_374_ = v___y_382_;
v___y_375_ = v___y_361_;
goto v___jp_373_;
}
}
v___jp_387_:
{
lean_object* v_cmdEnv_x3f_389_; 
v_cmdEnv_x3f_389_ = lean_ctor_get(v_toCommandContextInfo_368_, 1);
lean_inc(v_cmdEnv_x3f_389_);
lean_dec_ref(v_toCommandContextInfo_368_);
if (lean_obj_tag(v_cmdEnv_x3f_389_) == 0)
{
lean_object* v___x_390_; 
lean_dec(v_parentDecl_x3f_369_);
v___x_390_ = lean_box(0);
v___y_382_ = v___y_388_;
v___y_383_ = v___x_390_;
goto v___jp_381_;
}
else
{
if (lean_obj_tag(v_parentDecl_x3f_369_) == 0)
{
lean_object* v___x_391_; 
lean_dec_ref_known(v_cmdEnv_x3f_389_, 1);
v___x_391_ = lean_box(0);
v___y_382_ = v___y_388_;
v___y_383_ = v___x_391_;
goto v___jp_381_;
}
else
{
lean_object* v_val_392_; lean_object* v_val_393_; lean_object* v___x_394_; lean_object* v___x_395_; uint8_t v___x_396_; lean_object* v___x_397_; 
v_val_392_ = lean_ctor_get(v_cmdEnv_x3f_389_, 0);
lean_inc(v_val_392_);
lean_dec_ref_known(v_cmdEnv_x3f_389_, 1);
v_val_393_ = lean_ctor_get(v_parentDecl_x3f_369_, 0);
lean_inc(v_val_393_);
lean_dec_ref_known(v_parentDecl_x3f_369_, 1);
v___x_394_ = l_Lean_declRangeExt;
v___x_395_ = lean_box(1);
v___x_396_ = 0;
v___x_397_ = l_Lean_MapDeclarationExtension_find_x3f___redArg(v___x_370_, v___x_394_, v_val_392_, v_val_393_, v___x_395_, v___x_396_);
if (lean_obj_tag(v___x_397_) == 0)
{
lean_object* v___x_398_; 
v___x_398_ = lean_box(0);
v___y_382_ = v___y_388_;
v___y_383_ = v___x_398_;
goto v___jp_381_;
}
else
{
lean_object* v_val_399_; lean_object* v___x_401_; uint8_t v_isShared_402_; uint8_t v_isSharedCheck_407_; 
v_val_399_ = lean_ctor_get(v___x_397_, 0);
v_isSharedCheck_407_ = !lean_is_exclusive(v___x_397_);
if (v_isSharedCheck_407_ == 0)
{
v___x_401_ = v___x_397_;
v_isShared_402_ = v_isSharedCheck_407_;
goto v_resetjp_400_;
}
else
{
lean_inc(v_val_399_);
lean_dec(v___x_397_);
v___x_401_ = lean_box(0);
v_isShared_402_ = v_isSharedCheck_407_;
goto v_resetjp_400_;
}
v_resetjp_400_:
{
lean_object* v___x_403_; lean_object* v___x_405_; 
v___x_403_ = l_Lean_Lsp_DeclInfo_ofDeclarationRanges(v_val_399_);
lean_dec(v_val_399_);
if (v_isShared_402_ == 0)
{
lean_ctor_set(v___x_401_, 0, v___x_403_);
v___x_405_ = v___x_401_;
goto v_reusejp_404_;
}
else
{
lean_object* v_reuseFailAlloc_406_; 
v_reuseFailAlloc_406_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_406_, 0, v___x_403_);
v___x_405_ = v_reuseFailAlloc_406_;
goto v_reusejp_404_;
}
v_reusejp_404_:
{
v___y_382_ = v___y_388_;
v___y_383_ = v___x_405_;
goto v___jp_381_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_RefInfo_toLspRefInfo_spec__1___boxed(lean_object* v_sz_412_, lean_object* v_i_413_, lean_object* v_bs_414_, lean_object* v___y_415_, lean_object* v___y_416_){
_start:
{
size_t v_sz_boxed_417_; size_t v_i_boxed_418_; lean_object* v_res_419_; 
v_sz_boxed_417_ = lean_unbox_usize(v_sz_412_);
lean_dec(v_sz_412_);
v_i_boxed_418_ = lean_unbox_usize(v_i_413_);
lean_dec(v_i_413_);
v_res_419_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_RefInfo_toLspRefInfo_spec__1(v_sz_boxed_417_, v_i_boxed_418_, v_bs_414_, v___y_415_);
return v_res_419_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RefInfo_toLspRefInfo(lean_object* v_i_420_, lean_object* v_a_421_){
_start:
{
lean_object* v_definition_423_; lean_object* v_usages_424_; lean_object* v___x_426_; uint8_t v_isShared_427_; uint8_t v_isSharedCheck_496_; 
v_definition_423_ = lean_ctor_get(v_i_420_, 0);
v_usages_424_ = lean_ctor_get(v_i_420_, 1);
v_isSharedCheck_496_ = !lean_is_exclusive(v_i_420_);
if (v_isSharedCheck_496_ == 0)
{
v___x_426_ = v_i_420_;
v_isShared_427_ = v_isSharedCheck_496_;
goto v_resetjp_425_;
}
else
{
lean_inc(v_usages_424_);
lean_inc(v_definition_423_);
lean_dec(v_i_420_);
v___x_426_ = lean_box(0);
v_isShared_427_ = v_isSharedCheck_496_;
goto v_resetjp_425_;
}
v_resetjp_425_:
{
lean_object* v_fst_429_; lean_object* v_snd_430_; 
if (lean_obj_tag(v_definition_423_) == 0)
{
lean_object* v___x_446_; 
v___x_446_ = lean_box(0);
v_fst_429_ = v___x_446_;
v_snd_430_ = v_a_421_;
goto v___jp_428_;
}
else
{
lean_object* v_val_447_; lean_object* v___x_449_; uint8_t v_isShared_450_; uint8_t v_isSharedCheck_495_; 
v_val_447_ = lean_ctor_get(v_definition_423_, 0);
v_isSharedCheck_495_ = !lean_is_exclusive(v_definition_423_);
if (v_isSharedCheck_495_ == 0)
{
v___x_449_ = v_definition_423_;
v_isShared_450_ = v_isSharedCheck_495_;
goto v_resetjp_448_;
}
else
{
lean_inc(v_val_447_);
lean_dec(v_definition_423_);
v___x_449_ = lean_box(0);
v_isShared_450_ = v_isSharedCheck_495_;
goto v_resetjp_448_;
}
v_resetjp_448_:
{
lean_object* v_range_451_; lean_object* v_ci_452_; lean_object* v___y_454_; lean_object* v___y_455_; lean_object* v___y_461_; lean_object* v___y_462_; lean_object* v_toCommandContextInfo_466_; lean_object* v_parentDecl_x3f_467_; lean_object* v___x_468_; lean_object* v___y_470_; 
v_range_451_ = lean_ctor_get(v_val_447_, 2);
lean_inc_ref(v_range_451_);
v_ci_452_ = lean_ctor_get(v_val_447_, 4);
lean_inc_ref(v_ci_452_);
lean_dec(v_val_447_);
v_toCommandContextInfo_466_ = lean_ctor_get(v_ci_452_, 0);
lean_inc_ref(v_toCommandContextInfo_466_);
v_parentDecl_x3f_467_ = lean_ctor_get(v_ci_452_, 1);
lean_inc(v_parentDecl_x3f_467_);
lean_dec_ref(v_ci_452_);
v___x_468_ = l_Lean_instInhabitedDeclarationRanges_default;
if (lean_obj_tag(v_parentDecl_x3f_467_) == 0)
{
lean_object* v___x_490_; 
v___x_490_ = lean_box(0);
v___y_470_ = v___x_490_;
goto v___jp_469_;
}
else
{
lean_object* v_val_491_; uint8_t v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; 
v_val_491_ = lean_ctor_get(v_parentDecl_x3f_467_, 0);
v___x_492_ = 1;
lean_inc(v_val_491_);
v___x_493_ = l_Lean_Name_toString(v_val_491_, v___x_492_);
v___x_494_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_494_, 0, v___x_493_);
v___y_470_ = v___x_494_;
goto v___jp_469_;
}
v___jp_453_:
{
lean_object* v___x_456_; lean_object* v___x_458_; 
v___x_456_ = l_Lean_Lsp_RefInfo_Location_mk(v_range_451_, v___y_454_);
lean_dec(v___y_454_);
lean_dec_ref(v_range_451_);
if (v_isShared_450_ == 0)
{
lean_ctor_set(v___x_449_, 0, v___x_456_);
v___x_458_ = v___x_449_;
goto v_reusejp_457_;
}
else
{
lean_object* v_reuseFailAlloc_459_; 
v_reuseFailAlloc_459_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_459_, 0, v___x_456_);
v___x_458_ = v_reuseFailAlloc_459_;
goto v_reusejp_457_;
}
v_reusejp_457_:
{
v_fst_429_ = v___x_458_;
v_snd_430_ = v___y_455_;
goto v___jp_428_;
}
}
v___jp_460_:
{
if (lean_obj_tag(v___y_461_) == 1)
{
if (lean_obj_tag(v___y_462_) == 1)
{
lean_object* v_val_463_; lean_object* v_val_464_; lean_object* v___x_465_; 
v_val_463_ = lean_ctor_get(v___y_461_, 0);
v_val_464_ = lean_ctor_get(v___y_462_, 0);
lean_inc(v_val_464_);
lean_dec_ref_known(v___y_462_, 1);
lean_inc(v_val_463_);
v___x_465_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_RefInfo_toLspRefInfo_spec__0___redArg(v_val_463_, v_val_464_, v_a_421_);
v___y_454_ = v___y_461_;
v___y_455_ = v___x_465_;
goto v___jp_453_;
}
else
{
lean_dec(v___y_462_);
v___y_454_ = v___y_461_;
v___y_455_ = v_a_421_;
goto v___jp_453_;
}
}
else
{
lean_dec(v___y_462_);
v___y_454_ = v___y_461_;
v___y_455_ = v_a_421_;
goto v___jp_453_;
}
}
v___jp_469_:
{
lean_object* v_cmdEnv_x3f_471_; 
v_cmdEnv_x3f_471_ = lean_ctor_get(v_toCommandContextInfo_466_, 1);
lean_inc(v_cmdEnv_x3f_471_);
lean_dec_ref(v_toCommandContextInfo_466_);
if (lean_obj_tag(v_cmdEnv_x3f_471_) == 0)
{
lean_object* v___x_472_; 
lean_dec(v_parentDecl_x3f_467_);
v___x_472_ = lean_box(0);
v___y_461_ = v___y_470_;
v___y_462_ = v___x_472_;
goto v___jp_460_;
}
else
{
if (lean_obj_tag(v_parentDecl_x3f_467_) == 0)
{
lean_object* v___x_473_; 
lean_dec_ref_known(v_cmdEnv_x3f_471_, 1);
v___x_473_ = lean_box(0);
v___y_461_ = v___y_470_;
v___y_462_ = v___x_473_;
goto v___jp_460_;
}
else
{
lean_object* v_val_474_; lean_object* v_val_475_; lean_object* v___x_476_; lean_object* v___x_477_; uint8_t v___x_478_; lean_object* v___x_479_; 
v_val_474_ = lean_ctor_get(v_cmdEnv_x3f_471_, 0);
lean_inc(v_val_474_);
lean_dec_ref_known(v_cmdEnv_x3f_471_, 1);
v_val_475_ = lean_ctor_get(v_parentDecl_x3f_467_, 0);
lean_inc(v_val_475_);
lean_dec_ref_known(v_parentDecl_x3f_467_, 1);
v___x_476_ = l_Lean_declRangeExt;
v___x_477_ = lean_box(1);
v___x_478_ = 0;
v___x_479_ = l_Lean_MapDeclarationExtension_find_x3f___redArg(v___x_468_, v___x_476_, v_val_474_, v_val_475_, v___x_477_, v___x_478_);
if (lean_obj_tag(v___x_479_) == 0)
{
lean_object* v___x_480_; 
v___x_480_ = lean_box(0);
v___y_461_ = v___y_470_;
v___y_462_ = v___x_480_;
goto v___jp_460_;
}
else
{
lean_object* v_val_481_; lean_object* v___x_483_; uint8_t v_isShared_484_; uint8_t v_isSharedCheck_489_; 
v_val_481_ = lean_ctor_get(v___x_479_, 0);
v_isSharedCheck_489_ = !lean_is_exclusive(v___x_479_);
if (v_isSharedCheck_489_ == 0)
{
v___x_483_ = v___x_479_;
v_isShared_484_ = v_isSharedCheck_489_;
goto v_resetjp_482_;
}
else
{
lean_inc(v_val_481_);
lean_dec(v___x_479_);
v___x_483_ = lean_box(0);
v_isShared_484_ = v_isSharedCheck_489_;
goto v_resetjp_482_;
}
v_resetjp_482_:
{
lean_object* v___x_485_; lean_object* v___x_487_; 
v___x_485_ = l_Lean_Lsp_DeclInfo_ofDeclarationRanges(v_val_481_);
lean_dec(v_val_481_);
if (v_isShared_484_ == 0)
{
lean_ctor_set(v___x_483_, 0, v___x_485_);
v___x_487_ = v___x_483_;
goto v_reusejp_486_;
}
else
{
lean_object* v_reuseFailAlloc_488_; 
v_reuseFailAlloc_488_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_488_, 0, v___x_485_);
v___x_487_ = v_reuseFailAlloc_488_;
goto v_reusejp_486_;
}
v_reusejp_486_:
{
v___y_461_ = v___y_470_;
v___y_462_ = v___x_487_;
goto v___jp_460_;
}
}
}
}
}
}
}
}
v___jp_428_:
{
size_t v_sz_431_; size_t v___x_432_; lean_object* v___x_433_; lean_object* v_fst_434_; lean_object* v_snd_435_; lean_object* v___x_437_; uint8_t v_isShared_438_; uint8_t v_isSharedCheck_445_; 
v_sz_431_ = lean_array_size(v_usages_424_);
v___x_432_ = ((size_t)0ULL);
v___x_433_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_RefInfo_toLspRefInfo_spec__1(v_sz_431_, v___x_432_, v_usages_424_, v_snd_430_);
v_fst_434_ = lean_ctor_get(v___x_433_, 0);
v_snd_435_ = lean_ctor_get(v___x_433_, 1);
v_isSharedCheck_445_ = !lean_is_exclusive(v___x_433_);
if (v_isSharedCheck_445_ == 0)
{
v___x_437_ = v___x_433_;
v_isShared_438_ = v_isSharedCheck_445_;
goto v_resetjp_436_;
}
else
{
lean_inc(v_snd_435_);
lean_inc(v_fst_434_);
lean_dec(v___x_433_);
v___x_437_ = lean_box(0);
v_isShared_438_ = v_isSharedCheck_445_;
goto v_resetjp_436_;
}
v_resetjp_436_:
{
lean_object* v___x_440_; 
if (v_isShared_427_ == 0)
{
lean_ctor_set(v___x_426_, 1, v_fst_434_);
lean_ctor_set(v___x_426_, 0, v_fst_429_);
v___x_440_ = v___x_426_;
goto v_reusejp_439_;
}
else
{
lean_object* v_reuseFailAlloc_444_; 
v_reuseFailAlloc_444_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_444_, 0, v_fst_429_);
lean_ctor_set(v_reuseFailAlloc_444_, 1, v_fst_434_);
v___x_440_ = v_reuseFailAlloc_444_;
goto v_reusejp_439_;
}
v_reusejp_439_:
{
lean_object* v___x_442_; 
if (v_isShared_438_ == 0)
{
lean_ctor_set(v___x_437_, 0, v___x_440_);
v___x_442_ = v___x_437_;
goto v_reusejp_441_;
}
else
{
lean_object* v_reuseFailAlloc_443_; 
v_reuseFailAlloc_443_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_443_, 0, v___x_440_);
lean_ctor_set(v_reuseFailAlloc_443_, 1, v_snd_435_);
v___x_442_ = v_reuseFailAlloc_443_;
goto v_reusejp_441_;
}
v_reusejp_441_:
{
return v___x_442_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RefInfo_toLspRefInfo___boxed(lean_object* v_i_497_, lean_object* v_a_498_, lean_object* v_a_499_){
_start:
{
lean_object* v_res_500_; 
v_res_500_ = l_Lean_Server_RefInfo_toLspRefInfo(v_i_497_, v_a_498_);
return v_res_500_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_RefInfo_toLspRefInfo_spec__0(lean_object* v_00_u03b2_501_, lean_object* v_k_502_, lean_object* v_v_503_, lean_object* v_t_504_, lean_object* v_hl_505_){
_start:
{
lean_object* v___x_506_; 
v___x_506_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_RefInfo_toLspRefInfo_spec__0___redArg(v_k_502_, v_v_503_, v_t_504_);
return v___x_506_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Server_ModuleRefs_addRef_spec__0___redArg___lam__0(lean_object* v_ref_507_, lean_object* v_x_508_){
_start:
{
if (lean_obj_tag(v_x_508_) == 0)
{
lean_object* v___x_509_; lean_object* v___x_510_; lean_object* v___x_511_; 
v___x_509_ = ((lean_object*)(l_Lean_Server_RefInfo_empty));
v___x_510_ = l_Lean_Server_RefInfo_addRef(v___x_509_, v_ref_507_);
v___x_511_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_511_, 0, v___x_510_);
return v___x_511_;
}
else
{
lean_object* v_val_512_; lean_object* v___x_514_; uint8_t v_isShared_515_; uint8_t v_isSharedCheck_520_; 
v_val_512_ = lean_ctor_get(v_x_508_, 0);
v_isSharedCheck_520_ = !lean_is_exclusive(v_x_508_);
if (v_isSharedCheck_520_ == 0)
{
v___x_514_ = v_x_508_;
v_isShared_515_ = v_isSharedCheck_520_;
goto v_resetjp_513_;
}
else
{
lean_inc(v_val_512_);
lean_dec(v_x_508_);
v___x_514_ = lean_box(0);
v_isShared_515_ = v_isSharedCheck_520_;
goto v_resetjp_513_;
}
v_resetjp_513_:
{
lean_object* v___x_516_; lean_object* v___x_518_; 
v___x_516_ = l_Lean_Server_RefInfo_addRef(v_val_512_, v_ref_507_);
if (v_isShared_515_ == 0)
{
lean_ctor_set(v___x_514_, 0, v___x_516_);
v___x_518_ = v___x_514_;
goto v_reusejp_517_;
}
else
{
lean_object* v_reuseFailAlloc_519_; 
v_reuseFailAlloc_519_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_519_, 0, v___x_516_);
v___x_518_ = v_reuseFailAlloc_519_;
goto v_reusejp_517_;
}
v_reusejp_517_:
{
return v___x_518_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Server_ModuleRefs_addRef_spec__0___redArg(lean_object* v_ref_521_, lean_object* v_k_522_, lean_object* v_t_523_){
_start:
{
if (lean_obj_tag(v_t_523_) == 0)
{
lean_object* v_size_524_; lean_object* v_k_525_; lean_object* v_v_526_; lean_object* v_l_527_; lean_object* v_r_528_; lean_object* v___x_530_; uint8_t v_isShared_531_; uint8_t v_isSharedCheck_543_; 
v_size_524_ = lean_ctor_get(v_t_523_, 0);
v_k_525_ = lean_ctor_get(v_t_523_, 1);
v_v_526_ = lean_ctor_get(v_t_523_, 2);
v_l_527_ = lean_ctor_get(v_t_523_, 3);
v_r_528_ = lean_ctor_get(v_t_523_, 4);
v_isSharedCheck_543_ = !lean_is_exclusive(v_t_523_);
if (v_isSharedCheck_543_ == 0)
{
v___x_530_ = v_t_523_;
v_isShared_531_ = v_isSharedCheck_543_;
goto v_resetjp_529_;
}
else
{
lean_inc(v_r_528_);
lean_inc(v_l_527_);
lean_inc(v_v_526_);
lean_inc(v_k_525_);
lean_inc(v_size_524_);
lean_dec(v_t_523_);
v___x_530_ = lean_box(0);
v_isShared_531_ = v_isSharedCheck_543_;
goto v_resetjp_529_;
}
v_resetjp_529_:
{
uint8_t v___x_532_; 
v___x_532_ = l_Lean_Lsp_instOrdRefIdent_ord(v_k_522_, v_k_525_);
switch(v___x_532_)
{
case 0:
{
lean_object* v_impl_533_; lean_object* v___x_534_; 
lean_del_object(v___x_530_);
lean_dec(v_size_524_);
v_impl_533_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Server_ModuleRefs_addRef_spec__0___redArg(v_ref_521_, v_k_522_, v_l_527_);
v___x_534_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_525_, v_v_526_, v_impl_533_, v_r_528_);
return v___x_534_;
}
case 1:
{
lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v_val_537_; lean_object* v___x_539_; 
lean_dec(v_k_525_);
v___x_535_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_535_, 0, v_v_526_);
v___x_536_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Server_ModuleRefs_addRef_spec__0___redArg___lam__0(v_ref_521_, v___x_535_);
v_val_537_ = lean_ctor_get(v___x_536_, 0);
lean_inc(v_val_537_);
lean_dec(v___x_536_);
if (v_isShared_531_ == 0)
{
lean_ctor_set(v___x_530_, 2, v_val_537_);
lean_ctor_set(v___x_530_, 1, v_k_522_);
v___x_539_ = v___x_530_;
goto v_reusejp_538_;
}
else
{
lean_object* v_reuseFailAlloc_540_; 
v_reuseFailAlloc_540_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_540_, 0, v_size_524_);
lean_ctor_set(v_reuseFailAlloc_540_, 1, v_k_522_);
lean_ctor_set(v_reuseFailAlloc_540_, 2, v_val_537_);
lean_ctor_set(v_reuseFailAlloc_540_, 3, v_l_527_);
lean_ctor_set(v_reuseFailAlloc_540_, 4, v_r_528_);
v___x_539_ = v_reuseFailAlloc_540_;
goto v_reusejp_538_;
}
v_reusejp_538_:
{
return v___x_539_;
}
}
default: 
{
lean_object* v_impl_541_; lean_object* v___x_542_; 
lean_del_object(v___x_530_);
lean_dec(v_size_524_);
v_impl_541_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Server_ModuleRefs_addRef_spec__0___redArg(v_ref_521_, v_k_522_, v_r_528_);
v___x_542_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_525_, v_v_526_, v_l_527_, v_impl_541_);
return v___x_542_;
}
}
}
}
else
{
lean_object* v___x_544_; lean_object* v___x_545_; lean_object* v_val_546_; lean_object* v___x_547_; lean_object* v___x_548_; 
v___x_544_ = lean_box(0);
v___x_545_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Server_ModuleRefs_addRef_spec__0___redArg___lam__0(v_ref_521_, v___x_544_);
v_val_546_ = lean_ctor_get(v___x_545_, 0);
lean_inc(v_val_546_);
lean_dec(v___x_545_);
v___x_547_ = lean_unsigned_to_nat(1u);
v___x_548_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_548_, 0, v___x_547_);
lean_ctor_set(v___x_548_, 1, v_k_522_);
lean_ctor_set(v___x_548_, 2, v_val_546_);
lean_ctor_set(v___x_548_, 3, v_t_523_);
lean_ctor_set(v___x_548_, 4, v_t_523_);
return v___x_548_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_ModuleRefs_addRef(lean_object* v_self_549_, lean_object* v_ref_550_){
_start:
{
lean_object* v_ident_551_; lean_object* v___x_552_; 
v_ident_551_ = lean_ctor_get(v_ref_550_, 0);
lean_inc_ref(v_ident_551_);
v___x_552_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Server_ModuleRefs_addRef_spec__0___redArg(v_ref_550_, v_ident_551_, v_self_549_);
return v___x_552_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Server_ModuleRefs_addRef_spec__0(lean_object* v_ref_553_, lean_object* v_k_554_, lean_object* v_t_555_, lean_object* v_hl_556_){
_start:
{
lean_object* v___x_557_; 
v___x_557_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Server_ModuleRefs_addRef_spec__0___redArg(v_ref_553_, v_k_554_, v_t_555_);
return v___x_557_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_ModuleRefs_toLspModuleRefs_spec__0___redArg(lean_object* v_k_558_, lean_object* v_v_559_, lean_object* v_t_560_){
_start:
{
if (lean_obj_tag(v_t_560_) == 0)
{
lean_object* v_size_561_; lean_object* v_k_562_; lean_object* v_v_563_; lean_object* v_l_564_; lean_object* v_r_565_; lean_object* v___x_567_; uint8_t v_isShared_568_; uint8_t v_isSharedCheck_845_; 
v_size_561_ = lean_ctor_get(v_t_560_, 0);
v_k_562_ = lean_ctor_get(v_t_560_, 1);
v_v_563_ = lean_ctor_get(v_t_560_, 2);
v_l_564_ = lean_ctor_get(v_t_560_, 3);
v_r_565_ = lean_ctor_get(v_t_560_, 4);
v_isSharedCheck_845_ = !lean_is_exclusive(v_t_560_);
if (v_isSharedCheck_845_ == 0)
{
v___x_567_ = v_t_560_;
v_isShared_568_ = v_isSharedCheck_845_;
goto v_resetjp_566_;
}
else
{
lean_inc(v_r_565_);
lean_inc(v_l_564_);
lean_inc(v_v_563_);
lean_inc(v_k_562_);
lean_inc(v_size_561_);
lean_dec(v_t_560_);
v___x_567_ = lean_box(0);
v_isShared_568_ = v_isSharedCheck_845_;
goto v_resetjp_566_;
}
v_resetjp_566_:
{
uint8_t v___x_569_; 
v___x_569_ = l_Lean_Lsp_instOrdRefIdent_ord(v_k_558_, v_k_562_);
switch(v___x_569_)
{
case 0:
{
lean_object* v_impl_570_; lean_object* v___x_571_; 
lean_dec(v_size_561_);
v_impl_570_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_ModuleRefs_toLspModuleRefs_spec__0___redArg(v_k_558_, v_v_559_, v_l_564_);
v___x_571_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_565_) == 0)
{
lean_object* v_size_572_; lean_object* v_size_573_; lean_object* v_k_574_; lean_object* v_v_575_; lean_object* v_l_576_; lean_object* v_r_577_; lean_object* v___x_578_; lean_object* v___x_579_; uint8_t v___x_580_; 
v_size_572_ = lean_ctor_get(v_r_565_, 0);
v_size_573_ = lean_ctor_get(v_impl_570_, 0);
v_k_574_ = lean_ctor_get(v_impl_570_, 1);
v_v_575_ = lean_ctor_get(v_impl_570_, 2);
v_l_576_ = lean_ctor_get(v_impl_570_, 3);
v_r_577_ = lean_ctor_get(v_impl_570_, 4);
lean_inc(v_r_577_);
v___x_578_ = lean_unsigned_to_nat(3u);
v___x_579_ = lean_nat_mul(v___x_578_, v_size_572_);
v___x_580_ = lean_nat_dec_lt(v___x_579_, v_size_573_);
lean_dec(v___x_579_);
if (v___x_580_ == 0)
{
lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v___x_584_; 
lean_dec(v_r_577_);
v___x_581_ = lean_nat_add(v___x_571_, v_size_573_);
v___x_582_ = lean_nat_add(v___x_581_, v_size_572_);
lean_dec(v___x_581_);
if (v_isShared_568_ == 0)
{
lean_ctor_set(v___x_567_, 3, v_impl_570_);
lean_ctor_set(v___x_567_, 0, v___x_582_);
v___x_584_ = v___x_567_;
goto v_reusejp_583_;
}
else
{
lean_object* v_reuseFailAlloc_585_; 
v_reuseFailAlloc_585_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_585_, 0, v___x_582_);
lean_ctor_set(v_reuseFailAlloc_585_, 1, v_k_562_);
lean_ctor_set(v_reuseFailAlloc_585_, 2, v_v_563_);
lean_ctor_set(v_reuseFailAlloc_585_, 3, v_impl_570_);
lean_ctor_set(v_reuseFailAlloc_585_, 4, v_r_565_);
v___x_584_ = v_reuseFailAlloc_585_;
goto v_reusejp_583_;
}
v_reusejp_583_:
{
return v___x_584_;
}
}
else
{
lean_object* v___x_587_; uint8_t v_isShared_588_; uint8_t v_isSharedCheck_651_; 
lean_inc(v_l_576_);
lean_inc(v_v_575_);
lean_inc(v_k_574_);
lean_inc(v_size_573_);
v_isSharedCheck_651_ = !lean_is_exclusive(v_impl_570_);
if (v_isSharedCheck_651_ == 0)
{
lean_object* v_unused_652_; lean_object* v_unused_653_; lean_object* v_unused_654_; lean_object* v_unused_655_; lean_object* v_unused_656_; 
v_unused_652_ = lean_ctor_get(v_impl_570_, 4);
lean_dec(v_unused_652_);
v_unused_653_ = lean_ctor_get(v_impl_570_, 3);
lean_dec(v_unused_653_);
v_unused_654_ = lean_ctor_get(v_impl_570_, 2);
lean_dec(v_unused_654_);
v_unused_655_ = lean_ctor_get(v_impl_570_, 1);
lean_dec(v_unused_655_);
v_unused_656_ = lean_ctor_get(v_impl_570_, 0);
lean_dec(v_unused_656_);
v___x_587_ = v_impl_570_;
v_isShared_588_ = v_isSharedCheck_651_;
goto v_resetjp_586_;
}
else
{
lean_dec(v_impl_570_);
v___x_587_ = lean_box(0);
v_isShared_588_ = v_isSharedCheck_651_;
goto v_resetjp_586_;
}
v_resetjp_586_:
{
lean_object* v_size_589_; lean_object* v_size_590_; lean_object* v_k_591_; lean_object* v_v_592_; lean_object* v_l_593_; lean_object* v_r_594_; lean_object* v___x_595_; lean_object* v___x_596_; uint8_t v___x_597_; 
v_size_589_ = lean_ctor_get(v_l_576_, 0);
v_size_590_ = lean_ctor_get(v_r_577_, 0);
v_k_591_ = lean_ctor_get(v_r_577_, 1);
v_v_592_ = lean_ctor_get(v_r_577_, 2);
v_l_593_ = lean_ctor_get(v_r_577_, 3);
v_r_594_ = lean_ctor_get(v_r_577_, 4);
v___x_595_ = lean_unsigned_to_nat(2u);
v___x_596_ = lean_nat_mul(v___x_595_, v_size_589_);
v___x_597_ = lean_nat_dec_lt(v_size_590_, v___x_596_);
lean_dec(v___x_596_);
if (v___x_597_ == 0)
{
lean_object* v___x_599_; uint8_t v_isShared_600_; uint8_t v_isSharedCheck_626_; 
lean_inc(v_r_594_);
lean_inc(v_l_593_);
lean_inc(v_v_592_);
lean_inc(v_k_591_);
v_isSharedCheck_626_ = !lean_is_exclusive(v_r_577_);
if (v_isSharedCheck_626_ == 0)
{
lean_object* v_unused_627_; lean_object* v_unused_628_; lean_object* v_unused_629_; lean_object* v_unused_630_; lean_object* v_unused_631_; 
v_unused_627_ = lean_ctor_get(v_r_577_, 4);
lean_dec(v_unused_627_);
v_unused_628_ = lean_ctor_get(v_r_577_, 3);
lean_dec(v_unused_628_);
v_unused_629_ = lean_ctor_get(v_r_577_, 2);
lean_dec(v_unused_629_);
v_unused_630_ = lean_ctor_get(v_r_577_, 1);
lean_dec(v_unused_630_);
v_unused_631_ = lean_ctor_get(v_r_577_, 0);
lean_dec(v_unused_631_);
v___x_599_ = v_r_577_;
v_isShared_600_ = v_isSharedCheck_626_;
goto v_resetjp_598_;
}
else
{
lean_dec(v_r_577_);
v___x_599_ = lean_box(0);
v_isShared_600_ = v_isSharedCheck_626_;
goto v_resetjp_598_;
}
v_resetjp_598_:
{
lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___y_604_; lean_object* v___y_605_; lean_object* v___y_606_; lean_object* v___x_614_; lean_object* v___y_616_; 
v___x_601_ = lean_nat_add(v___x_571_, v_size_573_);
lean_dec(v_size_573_);
v___x_602_ = lean_nat_add(v___x_601_, v_size_572_);
lean_dec(v___x_601_);
v___x_614_ = lean_nat_add(v___x_571_, v_size_589_);
if (lean_obj_tag(v_l_593_) == 0)
{
lean_object* v_size_624_; 
v_size_624_ = lean_ctor_get(v_l_593_, 0);
lean_inc(v_size_624_);
v___y_616_ = v_size_624_;
goto v___jp_615_;
}
else
{
lean_object* v___x_625_; 
v___x_625_ = lean_unsigned_to_nat(0u);
v___y_616_ = v___x_625_;
goto v___jp_615_;
}
v___jp_603_:
{
lean_object* v___x_607_; lean_object* v___x_609_; 
v___x_607_ = lean_nat_add(v___y_604_, v___y_606_);
lean_dec(v___y_606_);
lean_dec(v___y_604_);
if (v_isShared_600_ == 0)
{
lean_ctor_set(v___x_599_, 4, v_r_565_);
lean_ctor_set(v___x_599_, 3, v_r_594_);
lean_ctor_set(v___x_599_, 2, v_v_563_);
lean_ctor_set(v___x_599_, 1, v_k_562_);
lean_ctor_set(v___x_599_, 0, v___x_607_);
v___x_609_ = v___x_599_;
goto v_reusejp_608_;
}
else
{
lean_object* v_reuseFailAlloc_613_; 
v_reuseFailAlloc_613_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_613_, 0, v___x_607_);
lean_ctor_set(v_reuseFailAlloc_613_, 1, v_k_562_);
lean_ctor_set(v_reuseFailAlloc_613_, 2, v_v_563_);
lean_ctor_set(v_reuseFailAlloc_613_, 3, v_r_594_);
lean_ctor_set(v_reuseFailAlloc_613_, 4, v_r_565_);
v___x_609_ = v_reuseFailAlloc_613_;
goto v_reusejp_608_;
}
v_reusejp_608_:
{
lean_object* v___x_611_; 
if (v_isShared_588_ == 0)
{
lean_ctor_set(v___x_587_, 4, v___x_609_);
lean_ctor_set(v___x_587_, 3, v___y_605_);
lean_ctor_set(v___x_587_, 2, v_v_592_);
lean_ctor_set(v___x_587_, 1, v_k_591_);
lean_ctor_set(v___x_587_, 0, v___x_602_);
v___x_611_ = v___x_587_;
goto v_reusejp_610_;
}
else
{
lean_object* v_reuseFailAlloc_612_; 
v_reuseFailAlloc_612_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_612_, 0, v___x_602_);
lean_ctor_set(v_reuseFailAlloc_612_, 1, v_k_591_);
lean_ctor_set(v_reuseFailAlloc_612_, 2, v_v_592_);
lean_ctor_set(v_reuseFailAlloc_612_, 3, v___y_605_);
lean_ctor_set(v_reuseFailAlloc_612_, 4, v___x_609_);
v___x_611_ = v_reuseFailAlloc_612_;
goto v_reusejp_610_;
}
v_reusejp_610_:
{
return v___x_611_;
}
}
}
v___jp_615_:
{
lean_object* v___x_617_; lean_object* v___x_619_; 
v___x_617_ = lean_nat_add(v___x_614_, v___y_616_);
lean_dec(v___y_616_);
lean_dec(v___x_614_);
if (v_isShared_568_ == 0)
{
lean_ctor_set(v___x_567_, 4, v_l_593_);
lean_ctor_set(v___x_567_, 3, v_l_576_);
lean_ctor_set(v___x_567_, 2, v_v_575_);
lean_ctor_set(v___x_567_, 1, v_k_574_);
lean_ctor_set(v___x_567_, 0, v___x_617_);
v___x_619_ = v___x_567_;
goto v_reusejp_618_;
}
else
{
lean_object* v_reuseFailAlloc_623_; 
v_reuseFailAlloc_623_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_623_, 0, v___x_617_);
lean_ctor_set(v_reuseFailAlloc_623_, 1, v_k_574_);
lean_ctor_set(v_reuseFailAlloc_623_, 2, v_v_575_);
lean_ctor_set(v_reuseFailAlloc_623_, 3, v_l_576_);
lean_ctor_set(v_reuseFailAlloc_623_, 4, v_l_593_);
v___x_619_ = v_reuseFailAlloc_623_;
goto v_reusejp_618_;
}
v_reusejp_618_:
{
lean_object* v___x_620_; 
v___x_620_ = lean_nat_add(v___x_571_, v_size_572_);
if (lean_obj_tag(v_r_594_) == 0)
{
lean_object* v_size_621_; 
v_size_621_ = lean_ctor_get(v_r_594_, 0);
lean_inc(v_size_621_);
v___y_604_ = v___x_620_;
v___y_605_ = v___x_619_;
v___y_606_ = v_size_621_;
goto v___jp_603_;
}
else
{
lean_object* v___x_622_; 
v___x_622_ = lean_unsigned_to_nat(0u);
v___y_604_ = v___x_620_;
v___y_605_ = v___x_619_;
v___y_606_ = v___x_622_;
goto v___jp_603_;
}
}
}
}
}
else
{
lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; lean_object* v___x_637_; 
lean_del_object(v___x_567_);
v___x_632_ = lean_nat_add(v___x_571_, v_size_573_);
lean_dec(v_size_573_);
v___x_633_ = lean_nat_add(v___x_632_, v_size_572_);
lean_dec(v___x_632_);
v___x_634_ = lean_nat_add(v___x_571_, v_size_572_);
v___x_635_ = lean_nat_add(v___x_634_, v_size_590_);
lean_dec(v___x_634_);
lean_inc_ref(v_r_565_);
if (v_isShared_588_ == 0)
{
lean_ctor_set(v___x_587_, 4, v_r_565_);
lean_ctor_set(v___x_587_, 3, v_r_577_);
lean_ctor_set(v___x_587_, 2, v_v_563_);
lean_ctor_set(v___x_587_, 1, v_k_562_);
lean_ctor_set(v___x_587_, 0, v___x_635_);
v___x_637_ = v___x_587_;
goto v_reusejp_636_;
}
else
{
lean_object* v_reuseFailAlloc_650_; 
v_reuseFailAlloc_650_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_650_, 0, v___x_635_);
lean_ctor_set(v_reuseFailAlloc_650_, 1, v_k_562_);
lean_ctor_set(v_reuseFailAlloc_650_, 2, v_v_563_);
lean_ctor_set(v_reuseFailAlloc_650_, 3, v_r_577_);
lean_ctor_set(v_reuseFailAlloc_650_, 4, v_r_565_);
v___x_637_ = v_reuseFailAlloc_650_;
goto v_reusejp_636_;
}
v_reusejp_636_:
{
lean_object* v___x_639_; uint8_t v_isShared_640_; uint8_t v_isSharedCheck_644_; 
v_isSharedCheck_644_ = !lean_is_exclusive(v_r_565_);
if (v_isSharedCheck_644_ == 0)
{
lean_object* v_unused_645_; lean_object* v_unused_646_; lean_object* v_unused_647_; lean_object* v_unused_648_; lean_object* v_unused_649_; 
v_unused_645_ = lean_ctor_get(v_r_565_, 4);
lean_dec(v_unused_645_);
v_unused_646_ = lean_ctor_get(v_r_565_, 3);
lean_dec(v_unused_646_);
v_unused_647_ = lean_ctor_get(v_r_565_, 2);
lean_dec(v_unused_647_);
v_unused_648_ = lean_ctor_get(v_r_565_, 1);
lean_dec(v_unused_648_);
v_unused_649_ = lean_ctor_get(v_r_565_, 0);
lean_dec(v_unused_649_);
v___x_639_ = v_r_565_;
v_isShared_640_ = v_isSharedCheck_644_;
goto v_resetjp_638_;
}
else
{
lean_dec(v_r_565_);
v___x_639_ = lean_box(0);
v_isShared_640_ = v_isSharedCheck_644_;
goto v_resetjp_638_;
}
v_resetjp_638_:
{
lean_object* v___x_642_; 
if (v_isShared_640_ == 0)
{
lean_ctor_set(v___x_639_, 4, v___x_637_);
lean_ctor_set(v___x_639_, 3, v_l_576_);
lean_ctor_set(v___x_639_, 2, v_v_575_);
lean_ctor_set(v___x_639_, 1, v_k_574_);
lean_ctor_set(v___x_639_, 0, v___x_633_);
v___x_642_ = v___x_639_;
goto v_reusejp_641_;
}
else
{
lean_object* v_reuseFailAlloc_643_; 
v_reuseFailAlloc_643_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_643_, 0, v___x_633_);
lean_ctor_set(v_reuseFailAlloc_643_, 1, v_k_574_);
lean_ctor_set(v_reuseFailAlloc_643_, 2, v_v_575_);
lean_ctor_set(v_reuseFailAlloc_643_, 3, v_l_576_);
lean_ctor_set(v_reuseFailAlloc_643_, 4, v___x_637_);
v___x_642_ = v_reuseFailAlloc_643_;
goto v_reusejp_641_;
}
v_reusejp_641_:
{
return v___x_642_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_657_; 
v_l_657_ = lean_ctor_get(v_impl_570_, 3);
if (lean_obj_tag(v_l_657_) == 0)
{
lean_object* v_r_658_; lean_object* v_k_659_; lean_object* v_v_660_; lean_object* v___x_662_; uint8_t v_isShared_663_; uint8_t v_isSharedCheck_671_; 
lean_inc_ref(v_l_657_);
v_r_658_ = lean_ctor_get(v_impl_570_, 4);
v_k_659_ = lean_ctor_get(v_impl_570_, 1);
v_v_660_ = lean_ctor_get(v_impl_570_, 2);
v_isSharedCheck_671_ = !lean_is_exclusive(v_impl_570_);
if (v_isSharedCheck_671_ == 0)
{
lean_object* v_unused_672_; lean_object* v_unused_673_; 
v_unused_672_ = lean_ctor_get(v_impl_570_, 3);
lean_dec(v_unused_672_);
v_unused_673_ = lean_ctor_get(v_impl_570_, 0);
lean_dec(v_unused_673_);
v___x_662_ = v_impl_570_;
v_isShared_663_ = v_isSharedCheck_671_;
goto v_resetjp_661_;
}
else
{
lean_inc(v_r_658_);
lean_inc(v_v_660_);
lean_inc(v_k_659_);
lean_dec(v_impl_570_);
v___x_662_ = lean_box(0);
v_isShared_663_ = v_isSharedCheck_671_;
goto v_resetjp_661_;
}
v_resetjp_661_:
{
lean_object* v___x_664_; lean_object* v___x_666_; 
v___x_664_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_658_);
if (v_isShared_663_ == 0)
{
lean_ctor_set(v___x_662_, 3, v_r_658_);
lean_ctor_set(v___x_662_, 2, v_v_563_);
lean_ctor_set(v___x_662_, 1, v_k_562_);
lean_ctor_set(v___x_662_, 0, v___x_571_);
v___x_666_ = v___x_662_;
goto v_reusejp_665_;
}
else
{
lean_object* v_reuseFailAlloc_670_; 
v_reuseFailAlloc_670_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_670_, 0, v___x_571_);
lean_ctor_set(v_reuseFailAlloc_670_, 1, v_k_562_);
lean_ctor_set(v_reuseFailAlloc_670_, 2, v_v_563_);
lean_ctor_set(v_reuseFailAlloc_670_, 3, v_r_658_);
lean_ctor_set(v_reuseFailAlloc_670_, 4, v_r_658_);
v___x_666_ = v_reuseFailAlloc_670_;
goto v_reusejp_665_;
}
v_reusejp_665_:
{
lean_object* v___x_668_; 
if (v_isShared_568_ == 0)
{
lean_ctor_set(v___x_567_, 4, v___x_666_);
lean_ctor_set(v___x_567_, 3, v_l_657_);
lean_ctor_set(v___x_567_, 2, v_v_660_);
lean_ctor_set(v___x_567_, 1, v_k_659_);
lean_ctor_set(v___x_567_, 0, v___x_664_);
v___x_668_ = v___x_567_;
goto v_reusejp_667_;
}
else
{
lean_object* v_reuseFailAlloc_669_; 
v_reuseFailAlloc_669_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_669_, 0, v___x_664_);
lean_ctor_set(v_reuseFailAlloc_669_, 1, v_k_659_);
lean_ctor_set(v_reuseFailAlloc_669_, 2, v_v_660_);
lean_ctor_set(v_reuseFailAlloc_669_, 3, v_l_657_);
lean_ctor_set(v_reuseFailAlloc_669_, 4, v___x_666_);
v___x_668_ = v_reuseFailAlloc_669_;
goto v_reusejp_667_;
}
v_reusejp_667_:
{
return v___x_668_;
}
}
}
}
else
{
lean_object* v_r_674_; 
v_r_674_ = lean_ctor_get(v_impl_570_, 4);
lean_inc(v_r_674_);
if (lean_obj_tag(v_r_674_) == 0)
{
lean_object* v_k_675_; lean_object* v_v_676_; lean_object* v___x_678_; uint8_t v_isShared_679_; uint8_t v_isSharedCheck_699_; 
lean_inc(v_l_657_);
v_k_675_ = lean_ctor_get(v_impl_570_, 1);
v_v_676_ = lean_ctor_get(v_impl_570_, 2);
v_isSharedCheck_699_ = !lean_is_exclusive(v_impl_570_);
if (v_isSharedCheck_699_ == 0)
{
lean_object* v_unused_700_; lean_object* v_unused_701_; lean_object* v_unused_702_; 
v_unused_700_ = lean_ctor_get(v_impl_570_, 4);
lean_dec(v_unused_700_);
v_unused_701_ = lean_ctor_get(v_impl_570_, 3);
lean_dec(v_unused_701_);
v_unused_702_ = lean_ctor_get(v_impl_570_, 0);
lean_dec(v_unused_702_);
v___x_678_ = v_impl_570_;
v_isShared_679_ = v_isSharedCheck_699_;
goto v_resetjp_677_;
}
else
{
lean_inc(v_v_676_);
lean_inc(v_k_675_);
lean_dec(v_impl_570_);
v___x_678_ = lean_box(0);
v_isShared_679_ = v_isSharedCheck_699_;
goto v_resetjp_677_;
}
v_resetjp_677_:
{
lean_object* v_k_680_; lean_object* v_v_681_; lean_object* v___x_683_; uint8_t v_isShared_684_; uint8_t v_isSharedCheck_695_; 
v_k_680_ = lean_ctor_get(v_r_674_, 1);
v_v_681_ = lean_ctor_get(v_r_674_, 2);
v_isSharedCheck_695_ = !lean_is_exclusive(v_r_674_);
if (v_isSharedCheck_695_ == 0)
{
lean_object* v_unused_696_; lean_object* v_unused_697_; lean_object* v_unused_698_; 
v_unused_696_ = lean_ctor_get(v_r_674_, 4);
lean_dec(v_unused_696_);
v_unused_697_ = lean_ctor_get(v_r_674_, 3);
lean_dec(v_unused_697_);
v_unused_698_ = lean_ctor_get(v_r_674_, 0);
lean_dec(v_unused_698_);
v___x_683_ = v_r_674_;
v_isShared_684_ = v_isSharedCheck_695_;
goto v_resetjp_682_;
}
else
{
lean_inc(v_v_681_);
lean_inc(v_k_680_);
lean_dec(v_r_674_);
v___x_683_ = lean_box(0);
v_isShared_684_ = v_isSharedCheck_695_;
goto v_resetjp_682_;
}
v_resetjp_682_:
{
lean_object* v___x_685_; lean_object* v___x_687_; 
v___x_685_ = lean_unsigned_to_nat(3u);
if (v_isShared_684_ == 0)
{
lean_ctor_set(v___x_683_, 4, v_l_657_);
lean_ctor_set(v___x_683_, 3, v_l_657_);
lean_ctor_set(v___x_683_, 2, v_v_676_);
lean_ctor_set(v___x_683_, 1, v_k_675_);
lean_ctor_set(v___x_683_, 0, v___x_571_);
v___x_687_ = v___x_683_;
goto v_reusejp_686_;
}
else
{
lean_object* v_reuseFailAlloc_694_; 
v_reuseFailAlloc_694_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_694_, 0, v___x_571_);
lean_ctor_set(v_reuseFailAlloc_694_, 1, v_k_675_);
lean_ctor_set(v_reuseFailAlloc_694_, 2, v_v_676_);
lean_ctor_set(v_reuseFailAlloc_694_, 3, v_l_657_);
lean_ctor_set(v_reuseFailAlloc_694_, 4, v_l_657_);
v___x_687_ = v_reuseFailAlloc_694_;
goto v_reusejp_686_;
}
v_reusejp_686_:
{
lean_object* v___x_689_; 
if (v_isShared_679_ == 0)
{
lean_ctor_set(v___x_678_, 4, v_l_657_);
lean_ctor_set(v___x_678_, 2, v_v_563_);
lean_ctor_set(v___x_678_, 1, v_k_562_);
lean_ctor_set(v___x_678_, 0, v___x_571_);
v___x_689_ = v___x_678_;
goto v_reusejp_688_;
}
else
{
lean_object* v_reuseFailAlloc_693_; 
v_reuseFailAlloc_693_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_693_, 0, v___x_571_);
lean_ctor_set(v_reuseFailAlloc_693_, 1, v_k_562_);
lean_ctor_set(v_reuseFailAlloc_693_, 2, v_v_563_);
lean_ctor_set(v_reuseFailAlloc_693_, 3, v_l_657_);
lean_ctor_set(v_reuseFailAlloc_693_, 4, v_l_657_);
v___x_689_ = v_reuseFailAlloc_693_;
goto v_reusejp_688_;
}
v_reusejp_688_:
{
lean_object* v___x_691_; 
if (v_isShared_568_ == 0)
{
lean_ctor_set(v___x_567_, 4, v___x_689_);
lean_ctor_set(v___x_567_, 3, v___x_687_);
lean_ctor_set(v___x_567_, 2, v_v_681_);
lean_ctor_set(v___x_567_, 1, v_k_680_);
lean_ctor_set(v___x_567_, 0, v___x_685_);
v___x_691_ = v___x_567_;
goto v_reusejp_690_;
}
else
{
lean_object* v_reuseFailAlloc_692_; 
v_reuseFailAlloc_692_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_692_, 0, v___x_685_);
lean_ctor_set(v_reuseFailAlloc_692_, 1, v_k_680_);
lean_ctor_set(v_reuseFailAlloc_692_, 2, v_v_681_);
lean_ctor_set(v_reuseFailAlloc_692_, 3, v___x_687_);
lean_ctor_set(v_reuseFailAlloc_692_, 4, v___x_689_);
v___x_691_ = v_reuseFailAlloc_692_;
goto v_reusejp_690_;
}
v_reusejp_690_:
{
return v___x_691_;
}
}
}
}
}
}
else
{
lean_object* v___x_703_; lean_object* v___x_705_; 
v___x_703_ = lean_unsigned_to_nat(2u);
if (v_isShared_568_ == 0)
{
lean_ctor_set(v___x_567_, 4, v_r_674_);
lean_ctor_set(v___x_567_, 3, v_impl_570_);
lean_ctor_set(v___x_567_, 0, v___x_703_);
v___x_705_ = v___x_567_;
goto v_reusejp_704_;
}
else
{
lean_object* v_reuseFailAlloc_706_; 
v_reuseFailAlloc_706_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_706_, 0, v___x_703_);
lean_ctor_set(v_reuseFailAlloc_706_, 1, v_k_562_);
lean_ctor_set(v_reuseFailAlloc_706_, 2, v_v_563_);
lean_ctor_set(v_reuseFailAlloc_706_, 3, v_impl_570_);
lean_ctor_set(v_reuseFailAlloc_706_, 4, v_r_674_);
v___x_705_ = v_reuseFailAlloc_706_;
goto v_reusejp_704_;
}
v_reusejp_704_:
{
return v___x_705_;
}
}
}
}
}
case 1:
{
lean_object* v___x_708_; 
lean_dec(v_v_563_);
lean_dec(v_k_562_);
if (v_isShared_568_ == 0)
{
lean_ctor_set(v___x_567_, 2, v_v_559_);
lean_ctor_set(v___x_567_, 1, v_k_558_);
v___x_708_ = v___x_567_;
goto v_reusejp_707_;
}
else
{
lean_object* v_reuseFailAlloc_709_; 
v_reuseFailAlloc_709_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_709_, 0, v_size_561_);
lean_ctor_set(v_reuseFailAlloc_709_, 1, v_k_558_);
lean_ctor_set(v_reuseFailAlloc_709_, 2, v_v_559_);
lean_ctor_set(v_reuseFailAlloc_709_, 3, v_l_564_);
lean_ctor_set(v_reuseFailAlloc_709_, 4, v_r_565_);
v___x_708_ = v_reuseFailAlloc_709_;
goto v_reusejp_707_;
}
v_reusejp_707_:
{
return v___x_708_;
}
}
default: 
{
lean_object* v_impl_710_; lean_object* v___x_711_; 
lean_dec(v_size_561_);
v_impl_710_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_ModuleRefs_toLspModuleRefs_spec__0___redArg(v_k_558_, v_v_559_, v_r_565_);
v___x_711_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_564_) == 0)
{
lean_object* v_size_712_; lean_object* v_size_713_; lean_object* v_k_714_; lean_object* v_v_715_; lean_object* v_l_716_; lean_object* v_r_717_; lean_object* v___x_718_; lean_object* v___x_719_; uint8_t v___x_720_; 
v_size_712_ = lean_ctor_get(v_l_564_, 0);
v_size_713_ = lean_ctor_get(v_impl_710_, 0);
v_k_714_ = lean_ctor_get(v_impl_710_, 1);
v_v_715_ = lean_ctor_get(v_impl_710_, 2);
v_l_716_ = lean_ctor_get(v_impl_710_, 3);
lean_inc(v_l_716_);
v_r_717_ = lean_ctor_get(v_impl_710_, 4);
v___x_718_ = lean_unsigned_to_nat(3u);
v___x_719_ = lean_nat_mul(v___x_718_, v_size_712_);
v___x_720_ = lean_nat_dec_lt(v___x_719_, v_size_713_);
lean_dec(v___x_719_);
if (v___x_720_ == 0)
{
lean_object* v___x_721_; lean_object* v___x_722_; lean_object* v___x_724_; 
lean_dec(v_l_716_);
v___x_721_ = lean_nat_add(v___x_711_, v_size_712_);
v___x_722_ = lean_nat_add(v___x_721_, v_size_713_);
lean_dec(v___x_721_);
if (v_isShared_568_ == 0)
{
lean_ctor_set(v___x_567_, 4, v_impl_710_);
lean_ctor_set(v___x_567_, 0, v___x_722_);
v___x_724_ = v___x_567_;
goto v_reusejp_723_;
}
else
{
lean_object* v_reuseFailAlloc_725_; 
v_reuseFailAlloc_725_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_725_, 0, v___x_722_);
lean_ctor_set(v_reuseFailAlloc_725_, 1, v_k_562_);
lean_ctor_set(v_reuseFailAlloc_725_, 2, v_v_563_);
lean_ctor_set(v_reuseFailAlloc_725_, 3, v_l_564_);
lean_ctor_set(v_reuseFailAlloc_725_, 4, v_impl_710_);
v___x_724_ = v_reuseFailAlloc_725_;
goto v_reusejp_723_;
}
v_reusejp_723_:
{
return v___x_724_;
}
}
else
{
lean_object* v___x_727_; uint8_t v_isShared_728_; uint8_t v_isSharedCheck_789_; 
lean_inc(v_r_717_);
lean_inc(v_v_715_);
lean_inc(v_k_714_);
lean_inc(v_size_713_);
v_isSharedCheck_789_ = !lean_is_exclusive(v_impl_710_);
if (v_isSharedCheck_789_ == 0)
{
lean_object* v_unused_790_; lean_object* v_unused_791_; lean_object* v_unused_792_; lean_object* v_unused_793_; lean_object* v_unused_794_; 
v_unused_790_ = lean_ctor_get(v_impl_710_, 4);
lean_dec(v_unused_790_);
v_unused_791_ = lean_ctor_get(v_impl_710_, 3);
lean_dec(v_unused_791_);
v_unused_792_ = lean_ctor_get(v_impl_710_, 2);
lean_dec(v_unused_792_);
v_unused_793_ = lean_ctor_get(v_impl_710_, 1);
lean_dec(v_unused_793_);
v_unused_794_ = lean_ctor_get(v_impl_710_, 0);
lean_dec(v_unused_794_);
v___x_727_ = v_impl_710_;
v_isShared_728_ = v_isSharedCheck_789_;
goto v_resetjp_726_;
}
else
{
lean_dec(v_impl_710_);
v___x_727_ = lean_box(0);
v_isShared_728_ = v_isSharedCheck_789_;
goto v_resetjp_726_;
}
v_resetjp_726_:
{
lean_object* v_size_729_; lean_object* v_k_730_; lean_object* v_v_731_; lean_object* v_l_732_; lean_object* v_r_733_; lean_object* v_size_734_; lean_object* v___x_735_; lean_object* v___x_736_; uint8_t v___x_737_; 
v_size_729_ = lean_ctor_get(v_l_716_, 0);
v_k_730_ = lean_ctor_get(v_l_716_, 1);
v_v_731_ = lean_ctor_get(v_l_716_, 2);
v_l_732_ = lean_ctor_get(v_l_716_, 3);
v_r_733_ = lean_ctor_get(v_l_716_, 4);
v_size_734_ = lean_ctor_get(v_r_717_, 0);
v___x_735_ = lean_unsigned_to_nat(2u);
v___x_736_ = lean_nat_mul(v___x_735_, v_size_734_);
v___x_737_ = lean_nat_dec_lt(v_size_729_, v___x_736_);
lean_dec(v___x_736_);
if (v___x_737_ == 0)
{
lean_object* v___x_739_; uint8_t v_isShared_740_; uint8_t v_isSharedCheck_765_; 
lean_inc(v_r_733_);
lean_inc(v_l_732_);
lean_inc(v_v_731_);
lean_inc(v_k_730_);
v_isSharedCheck_765_ = !lean_is_exclusive(v_l_716_);
if (v_isSharedCheck_765_ == 0)
{
lean_object* v_unused_766_; lean_object* v_unused_767_; lean_object* v_unused_768_; lean_object* v_unused_769_; lean_object* v_unused_770_; 
v_unused_766_ = lean_ctor_get(v_l_716_, 4);
lean_dec(v_unused_766_);
v_unused_767_ = lean_ctor_get(v_l_716_, 3);
lean_dec(v_unused_767_);
v_unused_768_ = lean_ctor_get(v_l_716_, 2);
lean_dec(v_unused_768_);
v_unused_769_ = lean_ctor_get(v_l_716_, 1);
lean_dec(v_unused_769_);
v_unused_770_ = lean_ctor_get(v_l_716_, 0);
lean_dec(v_unused_770_);
v___x_739_ = v_l_716_;
v_isShared_740_ = v_isSharedCheck_765_;
goto v_resetjp_738_;
}
else
{
lean_dec(v_l_716_);
v___x_739_ = lean_box(0);
v_isShared_740_ = v_isSharedCheck_765_;
goto v_resetjp_738_;
}
v_resetjp_738_:
{
lean_object* v___x_741_; lean_object* v___x_742_; lean_object* v___y_744_; lean_object* v___y_745_; lean_object* v___y_746_; lean_object* v___y_755_; 
v___x_741_ = lean_nat_add(v___x_711_, v_size_712_);
v___x_742_ = lean_nat_add(v___x_741_, v_size_713_);
lean_dec(v_size_713_);
if (lean_obj_tag(v_l_732_) == 0)
{
lean_object* v_size_763_; 
v_size_763_ = lean_ctor_get(v_l_732_, 0);
lean_inc(v_size_763_);
v___y_755_ = v_size_763_;
goto v___jp_754_;
}
else
{
lean_object* v___x_764_; 
v___x_764_ = lean_unsigned_to_nat(0u);
v___y_755_ = v___x_764_;
goto v___jp_754_;
}
v___jp_743_:
{
lean_object* v___x_747_; lean_object* v___x_749_; 
v___x_747_ = lean_nat_add(v___y_745_, v___y_746_);
lean_dec(v___y_746_);
lean_dec(v___y_745_);
if (v_isShared_740_ == 0)
{
lean_ctor_set(v___x_739_, 4, v_r_717_);
lean_ctor_set(v___x_739_, 3, v_r_733_);
lean_ctor_set(v___x_739_, 2, v_v_715_);
lean_ctor_set(v___x_739_, 1, v_k_714_);
lean_ctor_set(v___x_739_, 0, v___x_747_);
v___x_749_ = v___x_739_;
goto v_reusejp_748_;
}
else
{
lean_object* v_reuseFailAlloc_753_; 
v_reuseFailAlloc_753_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_753_, 0, v___x_747_);
lean_ctor_set(v_reuseFailAlloc_753_, 1, v_k_714_);
lean_ctor_set(v_reuseFailAlloc_753_, 2, v_v_715_);
lean_ctor_set(v_reuseFailAlloc_753_, 3, v_r_733_);
lean_ctor_set(v_reuseFailAlloc_753_, 4, v_r_717_);
v___x_749_ = v_reuseFailAlloc_753_;
goto v_reusejp_748_;
}
v_reusejp_748_:
{
lean_object* v___x_751_; 
if (v_isShared_728_ == 0)
{
lean_ctor_set(v___x_727_, 4, v___x_749_);
lean_ctor_set(v___x_727_, 3, v___y_744_);
lean_ctor_set(v___x_727_, 2, v_v_731_);
lean_ctor_set(v___x_727_, 1, v_k_730_);
lean_ctor_set(v___x_727_, 0, v___x_742_);
v___x_751_ = v___x_727_;
goto v_reusejp_750_;
}
else
{
lean_object* v_reuseFailAlloc_752_; 
v_reuseFailAlloc_752_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_752_, 0, v___x_742_);
lean_ctor_set(v_reuseFailAlloc_752_, 1, v_k_730_);
lean_ctor_set(v_reuseFailAlloc_752_, 2, v_v_731_);
lean_ctor_set(v_reuseFailAlloc_752_, 3, v___y_744_);
lean_ctor_set(v_reuseFailAlloc_752_, 4, v___x_749_);
v___x_751_ = v_reuseFailAlloc_752_;
goto v_reusejp_750_;
}
v_reusejp_750_:
{
return v___x_751_;
}
}
}
v___jp_754_:
{
lean_object* v___x_756_; lean_object* v___x_758_; 
v___x_756_ = lean_nat_add(v___x_741_, v___y_755_);
lean_dec(v___y_755_);
lean_dec(v___x_741_);
if (v_isShared_568_ == 0)
{
lean_ctor_set(v___x_567_, 4, v_l_732_);
lean_ctor_set(v___x_567_, 0, v___x_756_);
v___x_758_ = v___x_567_;
goto v_reusejp_757_;
}
else
{
lean_object* v_reuseFailAlloc_762_; 
v_reuseFailAlloc_762_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_762_, 0, v___x_756_);
lean_ctor_set(v_reuseFailAlloc_762_, 1, v_k_562_);
lean_ctor_set(v_reuseFailAlloc_762_, 2, v_v_563_);
lean_ctor_set(v_reuseFailAlloc_762_, 3, v_l_564_);
lean_ctor_set(v_reuseFailAlloc_762_, 4, v_l_732_);
v___x_758_ = v_reuseFailAlloc_762_;
goto v_reusejp_757_;
}
v_reusejp_757_:
{
lean_object* v___x_759_; 
v___x_759_ = lean_nat_add(v___x_711_, v_size_734_);
if (lean_obj_tag(v_r_733_) == 0)
{
lean_object* v_size_760_; 
v_size_760_ = lean_ctor_get(v_r_733_, 0);
lean_inc(v_size_760_);
v___y_744_ = v___x_758_;
v___y_745_ = v___x_759_;
v___y_746_ = v_size_760_;
goto v___jp_743_;
}
else
{
lean_object* v___x_761_; 
v___x_761_ = lean_unsigned_to_nat(0u);
v___y_744_ = v___x_758_;
v___y_745_ = v___x_759_;
v___y_746_ = v___x_761_;
goto v___jp_743_;
}
}
}
}
}
else
{
lean_object* v___x_771_; lean_object* v___x_772_; lean_object* v___x_773_; lean_object* v___x_775_; 
lean_del_object(v___x_567_);
v___x_771_ = lean_nat_add(v___x_711_, v_size_712_);
v___x_772_ = lean_nat_add(v___x_771_, v_size_713_);
lean_dec(v_size_713_);
v___x_773_ = lean_nat_add(v___x_771_, v_size_729_);
lean_dec(v___x_771_);
lean_inc_ref(v_l_564_);
if (v_isShared_728_ == 0)
{
lean_ctor_set(v___x_727_, 4, v_l_716_);
lean_ctor_set(v___x_727_, 3, v_l_564_);
lean_ctor_set(v___x_727_, 2, v_v_563_);
lean_ctor_set(v___x_727_, 1, v_k_562_);
lean_ctor_set(v___x_727_, 0, v___x_773_);
v___x_775_ = v___x_727_;
goto v_reusejp_774_;
}
else
{
lean_object* v_reuseFailAlloc_788_; 
v_reuseFailAlloc_788_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_788_, 0, v___x_773_);
lean_ctor_set(v_reuseFailAlloc_788_, 1, v_k_562_);
lean_ctor_set(v_reuseFailAlloc_788_, 2, v_v_563_);
lean_ctor_set(v_reuseFailAlloc_788_, 3, v_l_564_);
lean_ctor_set(v_reuseFailAlloc_788_, 4, v_l_716_);
v___x_775_ = v_reuseFailAlloc_788_;
goto v_reusejp_774_;
}
v_reusejp_774_:
{
lean_object* v___x_777_; uint8_t v_isShared_778_; uint8_t v_isSharedCheck_782_; 
v_isSharedCheck_782_ = !lean_is_exclusive(v_l_564_);
if (v_isSharedCheck_782_ == 0)
{
lean_object* v_unused_783_; lean_object* v_unused_784_; lean_object* v_unused_785_; lean_object* v_unused_786_; lean_object* v_unused_787_; 
v_unused_783_ = lean_ctor_get(v_l_564_, 4);
lean_dec(v_unused_783_);
v_unused_784_ = lean_ctor_get(v_l_564_, 3);
lean_dec(v_unused_784_);
v_unused_785_ = lean_ctor_get(v_l_564_, 2);
lean_dec(v_unused_785_);
v_unused_786_ = lean_ctor_get(v_l_564_, 1);
lean_dec(v_unused_786_);
v_unused_787_ = lean_ctor_get(v_l_564_, 0);
lean_dec(v_unused_787_);
v___x_777_ = v_l_564_;
v_isShared_778_ = v_isSharedCheck_782_;
goto v_resetjp_776_;
}
else
{
lean_dec(v_l_564_);
v___x_777_ = lean_box(0);
v_isShared_778_ = v_isSharedCheck_782_;
goto v_resetjp_776_;
}
v_resetjp_776_:
{
lean_object* v___x_780_; 
if (v_isShared_778_ == 0)
{
lean_ctor_set(v___x_777_, 4, v_r_717_);
lean_ctor_set(v___x_777_, 3, v___x_775_);
lean_ctor_set(v___x_777_, 2, v_v_715_);
lean_ctor_set(v___x_777_, 1, v_k_714_);
lean_ctor_set(v___x_777_, 0, v___x_772_);
v___x_780_ = v___x_777_;
goto v_reusejp_779_;
}
else
{
lean_object* v_reuseFailAlloc_781_; 
v_reuseFailAlloc_781_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_781_, 0, v___x_772_);
lean_ctor_set(v_reuseFailAlloc_781_, 1, v_k_714_);
lean_ctor_set(v_reuseFailAlloc_781_, 2, v_v_715_);
lean_ctor_set(v_reuseFailAlloc_781_, 3, v___x_775_);
lean_ctor_set(v_reuseFailAlloc_781_, 4, v_r_717_);
v___x_780_ = v_reuseFailAlloc_781_;
goto v_reusejp_779_;
}
v_reusejp_779_:
{
return v___x_780_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_795_; 
v_l_795_ = lean_ctor_get(v_impl_710_, 3);
lean_inc(v_l_795_);
if (lean_obj_tag(v_l_795_) == 0)
{
lean_object* v_r_796_; lean_object* v_k_797_; lean_object* v_v_798_; lean_object* v___x_800_; uint8_t v_isShared_801_; uint8_t v_isSharedCheck_821_; 
v_r_796_ = lean_ctor_get(v_impl_710_, 4);
v_k_797_ = lean_ctor_get(v_impl_710_, 1);
v_v_798_ = lean_ctor_get(v_impl_710_, 2);
v_isSharedCheck_821_ = !lean_is_exclusive(v_impl_710_);
if (v_isSharedCheck_821_ == 0)
{
lean_object* v_unused_822_; lean_object* v_unused_823_; 
v_unused_822_ = lean_ctor_get(v_impl_710_, 3);
lean_dec(v_unused_822_);
v_unused_823_ = lean_ctor_get(v_impl_710_, 0);
lean_dec(v_unused_823_);
v___x_800_ = v_impl_710_;
v_isShared_801_ = v_isSharedCheck_821_;
goto v_resetjp_799_;
}
else
{
lean_inc(v_r_796_);
lean_inc(v_v_798_);
lean_inc(v_k_797_);
lean_dec(v_impl_710_);
v___x_800_ = lean_box(0);
v_isShared_801_ = v_isSharedCheck_821_;
goto v_resetjp_799_;
}
v_resetjp_799_:
{
lean_object* v_k_802_; lean_object* v_v_803_; lean_object* v___x_805_; uint8_t v_isShared_806_; uint8_t v_isSharedCheck_817_; 
v_k_802_ = lean_ctor_get(v_l_795_, 1);
v_v_803_ = lean_ctor_get(v_l_795_, 2);
v_isSharedCheck_817_ = !lean_is_exclusive(v_l_795_);
if (v_isSharedCheck_817_ == 0)
{
lean_object* v_unused_818_; lean_object* v_unused_819_; lean_object* v_unused_820_; 
v_unused_818_ = lean_ctor_get(v_l_795_, 4);
lean_dec(v_unused_818_);
v_unused_819_ = lean_ctor_get(v_l_795_, 3);
lean_dec(v_unused_819_);
v_unused_820_ = lean_ctor_get(v_l_795_, 0);
lean_dec(v_unused_820_);
v___x_805_ = v_l_795_;
v_isShared_806_ = v_isSharedCheck_817_;
goto v_resetjp_804_;
}
else
{
lean_inc(v_v_803_);
lean_inc(v_k_802_);
lean_dec(v_l_795_);
v___x_805_ = lean_box(0);
v_isShared_806_ = v_isSharedCheck_817_;
goto v_resetjp_804_;
}
v_resetjp_804_:
{
lean_object* v___x_807_; lean_object* v___x_809_; 
v___x_807_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_796_, 2);
if (v_isShared_806_ == 0)
{
lean_ctor_set(v___x_805_, 4, v_r_796_);
lean_ctor_set(v___x_805_, 3, v_r_796_);
lean_ctor_set(v___x_805_, 2, v_v_563_);
lean_ctor_set(v___x_805_, 1, v_k_562_);
lean_ctor_set(v___x_805_, 0, v___x_711_);
v___x_809_ = v___x_805_;
goto v_reusejp_808_;
}
else
{
lean_object* v_reuseFailAlloc_816_; 
v_reuseFailAlloc_816_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_816_, 0, v___x_711_);
lean_ctor_set(v_reuseFailAlloc_816_, 1, v_k_562_);
lean_ctor_set(v_reuseFailAlloc_816_, 2, v_v_563_);
lean_ctor_set(v_reuseFailAlloc_816_, 3, v_r_796_);
lean_ctor_set(v_reuseFailAlloc_816_, 4, v_r_796_);
v___x_809_ = v_reuseFailAlloc_816_;
goto v_reusejp_808_;
}
v_reusejp_808_:
{
lean_object* v___x_811_; 
lean_inc(v_r_796_);
if (v_isShared_801_ == 0)
{
lean_ctor_set(v___x_800_, 3, v_r_796_);
lean_ctor_set(v___x_800_, 0, v___x_711_);
v___x_811_ = v___x_800_;
goto v_reusejp_810_;
}
else
{
lean_object* v_reuseFailAlloc_815_; 
v_reuseFailAlloc_815_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_815_, 0, v___x_711_);
lean_ctor_set(v_reuseFailAlloc_815_, 1, v_k_797_);
lean_ctor_set(v_reuseFailAlloc_815_, 2, v_v_798_);
lean_ctor_set(v_reuseFailAlloc_815_, 3, v_r_796_);
lean_ctor_set(v_reuseFailAlloc_815_, 4, v_r_796_);
v___x_811_ = v_reuseFailAlloc_815_;
goto v_reusejp_810_;
}
v_reusejp_810_:
{
lean_object* v___x_813_; 
if (v_isShared_568_ == 0)
{
lean_ctor_set(v___x_567_, 4, v___x_811_);
lean_ctor_set(v___x_567_, 3, v___x_809_);
lean_ctor_set(v___x_567_, 2, v_v_803_);
lean_ctor_set(v___x_567_, 1, v_k_802_);
lean_ctor_set(v___x_567_, 0, v___x_807_);
v___x_813_ = v___x_567_;
goto v_reusejp_812_;
}
else
{
lean_object* v_reuseFailAlloc_814_; 
v_reuseFailAlloc_814_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_814_, 0, v___x_807_);
lean_ctor_set(v_reuseFailAlloc_814_, 1, v_k_802_);
lean_ctor_set(v_reuseFailAlloc_814_, 2, v_v_803_);
lean_ctor_set(v_reuseFailAlloc_814_, 3, v___x_809_);
lean_ctor_set(v_reuseFailAlloc_814_, 4, v___x_811_);
v___x_813_ = v_reuseFailAlloc_814_;
goto v_reusejp_812_;
}
v_reusejp_812_:
{
return v___x_813_;
}
}
}
}
}
}
else
{
lean_object* v_r_824_; 
v_r_824_ = lean_ctor_get(v_impl_710_, 4);
lean_inc(v_r_824_);
if (lean_obj_tag(v_r_824_) == 0)
{
lean_object* v_k_825_; lean_object* v_v_826_; lean_object* v___x_828_; uint8_t v_isShared_829_; uint8_t v_isSharedCheck_837_; 
v_k_825_ = lean_ctor_get(v_impl_710_, 1);
v_v_826_ = lean_ctor_get(v_impl_710_, 2);
v_isSharedCheck_837_ = !lean_is_exclusive(v_impl_710_);
if (v_isSharedCheck_837_ == 0)
{
lean_object* v_unused_838_; lean_object* v_unused_839_; lean_object* v_unused_840_; 
v_unused_838_ = lean_ctor_get(v_impl_710_, 4);
lean_dec(v_unused_838_);
v_unused_839_ = lean_ctor_get(v_impl_710_, 3);
lean_dec(v_unused_839_);
v_unused_840_ = lean_ctor_get(v_impl_710_, 0);
lean_dec(v_unused_840_);
v___x_828_ = v_impl_710_;
v_isShared_829_ = v_isSharedCheck_837_;
goto v_resetjp_827_;
}
else
{
lean_inc(v_v_826_);
lean_inc(v_k_825_);
lean_dec(v_impl_710_);
v___x_828_ = lean_box(0);
v_isShared_829_ = v_isSharedCheck_837_;
goto v_resetjp_827_;
}
v_resetjp_827_:
{
lean_object* v___x_830_; lean_object* v___x_832_; 
v___x_830_ = lean_unsigned_to_nat(3u);
if (v_isShared_829_ == 0)
{
lean_ctor_set(v___x_828_, 4, v_l_795_);
lean_ctor_set(v___x_828_, 2, v_v_563_);
lean_ctor_set(v___x_828_, 1, v_k_562_);
lean_ctor_set(v___x_828_, 0, v___x_711_);
v___x_832_ = v___x_828_;
goto v_reusejp_831_;
}
else
{
lean_object* v_reuseFailAlloc_836_; 
v_reuseFailAlloc_836_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_836_, 0, v___x_711_);
lean_ctor_set(v_reuseFailAlloc_836_, 1, v_k_562_);
lean_ctor_set(v_reuseFailAlloc_836_, 2, v_v_563_);
lean_ctor_set(v_reuseFailAlloc_836_, 3, v_l_795_);
lean_ctor_set(v_reuseFailAlloc_836_, 4, v_l_795_);
v___x_832_ = v_reuseFailAlloc_836_;
goto v_reusejp_831_;
}
v_reusejp_831_:
{
lean_object* v___x_834_; 
if (v_isShared_568_ == 0)
{
lean_ctor_set(v___x_567_, 4, v_r_824_);
lean_ctor_set(v___x_567_, 3, v___x_832_);
lean_ctor_set(v___x_567_, 2, v_v_826_);
lean_ctor_set(v___x_567_, 1, v_k_825_);
lean_ctor_set(v___x_567_, 0, v___x_830_);
v___x_834_ = v___x_567_;
goto v_reusejp_833_;
}
else
{
lean_object* v_reuseFailAlloc_835_; 
v_reuseFailAlloc_835_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_835_, 0, v___x_830_);
lean_ctor_set(v_reuseFailAlloc_835_, 1, v_k_825_);
lean_ctor_set(v_reuseFailAlloc_835_, 2, v_v_826_);
lean_ctor_set(v_reuseFailAlloc_835_, 3, v___x_832_);
lean_ctor_set(v_reuseFailAlloc_835_, 4, v_r_824_);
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
else
{
lean_object* v___x_841_; lean_object* v___x_843_; 
v___x_841_ = lean_unsigned_to_nat(2u);
if (v_isShared_568_ == 0)
{
lean_ctor_set(v___x_567_, 4, v_impl_710_);
lean_ctor_set(v___x_567_, 3, v_r_824_);
lean_ctor_set(v___x_567_, 0, v___x_841_);
v___x_843_ = v___x_567_;
goto v_reusejp_842_;
}
else
{
lean_object* v_reuseFailAlloc_844_; 
v_reuseFailAlloc_844_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_844_, 0, v___x_841_);
lean_ctor_set(v_reuseFailAlloc_844_, 1, v_k_562_);
lean_ctor_set(v_reuseFailAlloc_844_, 2, v_v_563_);
lean_ctor_set(v_reuseFailAlloc_844_, 3, v_r_824_);
lean_ctor_set(v_reuseFailAlloc_844_, 4, v_impl_710_);
v___x_843_ = v_reuseFailAlloc_844_;
goto v_reusejp_842_;
}
v_reusejp_842_:
{
return v___x_843_;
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
lean_object* v___x_846_; lean_object* v___x_847_; 
v___x_846_ = lean_unsigned_to_nat(1u);
v___x_847_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_847_, 0, v___x_846_);
lean_ctor_set(v___x_847_, 1, v_k_558_);
lean_ctor_set(v___x_847_, 2, v_v_559_);
lean_ctor_set(v___x_847_, 3, v_t_560_);
lean_ctor_set(v___x_847_, 4, v_t_560_);
return v___x_847_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_ModuleRefs_toLspModuleRefs_spec__1(lean_object* v_init_848_, lean_object* v_x_849_, lean_object* v___y_850_){
_start:
{
if (lean_obj_tag(v_x_849_) == 0)
{
lean_object* v_k_852_; lean_object* v_v_853_; lean_object* v_l_854_; lean_object* v_r_855_; lean_object* v___x_856_; lean_object* v_fst_857_; lean_object* v_snd_858_; lean_object* v_a_859_; lean_object* v___x_860_; lean_object* v_fst_861_; lean_object* v_snd_862_; lean_object* v___x_863_; 
v_k_852_ = lean_ctor_get(v_x_849_, 1);
lean_inc(v_k_852_);
v_v_853_ = lean_ctor_get(v_x_849_, 2);
lean_inc(v_v_853_);
v_l_854_ = lean_ctor_get(v_x_849_, 3);
lean_inc(v_l_854_);
v_r_855_ = lean_ctor_get(v_x_849_, 4);
lean_inc(v_r_855_);
lean_dec_ref_known(v_x_849_, 5);
v___x_856_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_ModuleRefs_toLspModuleRefs_spec__1(v_init_848_, v_l_854_, v___y_850_);
v_fst_857_ = lean_ctor_get(v___x_856_, 0);
lean_inc(v_fst_857_);
v_snd_858_ = lean_ctor_get(v___x_856_, 1);
lean_inc(v_snd_858_);
lean_dec_ref(v___x_856_);
v_a_859_ = lean_ctor_get(v_fst_857_, 0);
lean_inc(v_a_859_);
lean_dec(v_fst_857_);
v___x_860_ = l_Lean_Server_RefInfo_toLspRefInfo(v_v_853_, v_snd_858_);
v_fst_861_ = lean_ctor_get(v___x_860_, 0);
lean_inc(v_fst_861_);
v_snd_862_ = lean_ctor_get(v___x_860_, 1);
lean_inc(v_snd_862_);
lean_dec_ref(v___x_860_);
v___x_863_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_ModuleRefs_toLspModuleRefs_spec__0___redArg(v_k_852_, v_fst_861_, v_a_859_);
v_init_848_ = v___x_863_;
v_x_849_ = v_r_855_;
v___y_850_ = v_snd_862_;
goto _start;
}
else
{
lean_object* v___x_865_; lean_object* v___x_866_; 
v___x_865_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_865_, 0, v_init_848_);
v___x_866_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_866_, 0, v___x_865_);
lean_ctor_set(v___x_866_, 1, v___y_850_);
return v___x_866_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_ModuleRefs_toLspModuleRefs_spec__1___boxed(lean_object* v_init_867_, lean_object* v_x_868_, lean_object* v___y_869_, lean_object* v___y_870_){
_start:
{
lean_object* v_res_871_; 
v_res_871_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_ModuleRefs_toLspModuleRefs_spec__1(v_init_867_, v_x_868_, v___y_869_);
return v_res_871_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_ModuleRefs_toLspModuleRefs(lean_object* v_refs_872_){
_start:
{
lean_object* v_refs_x27_874_; lean_object* v___x_875_; lean_object* v_fst_876_; lean_object* v_snd_877_; lean_object* v___x_879_; uint8_t v_isShared_880_; uint8_t v_isSharedCheck_887_; 
v_refs_x27_874_ = lean_box(1);
v___x_875_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_ModuleRefs_toLspModuleRefs_spec__1(v_refs_x27_874_, v_refs_872_, v_refs_x27_874_);
v_fst_876_ = lean_ctor_get(v___x_875_, 0);
v_snd_877_ = lean_ctor_get(v___x_875_, 1);
v_isSharedCheck_887_ = !lean_is_exclusive(v___x_875_);
if (v_isSharedCheck_887_ == 0)
{
v___x_879_ = v___x_875_;
v_isShared_880_ = v_isSharedCheck_887_;
goto v_resetjp_878_;
}
else
{
lean_inc(v_snd_877_);
lean_inc(v_fst_876_);
lean_dec(v___x_875_);
v___x_879_ = lean_box(0);
v_isShared_880_ = v_isSharedCheck_887_;
goto v_resetjp_878_;
}
v_resetjp_878_:
{
lean_object* v_d_882_; lean_object* v_a_886_; 
v_a_886_ = lean_ctor_get(v_fst_876_, 0);
lean_inc(v_a_886_);
lean_dec(v_fst_876_);
v_d_882_ = v_a_886_;
goto v___jp_881_;
v___jp_881_:
{
lean_object* v___x_884_; 
if (v_isShared_880_ == 0)
{
lean_ctor_set(v___x_879_, 0, v_d_882_);
v___x_884_ = v___x_879_;
goto v_reusejp_883_;
}
else
{
lean_object* v_reuseFailAlloc_885_; 
v_reuseFailAlloc_885_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_885_, 0, v_d_882_);
lean_ctor_set(v_reuseFailAlloc_885_, 1, v_snd_877_);
v___x_884_ = v_reuseFailAlloc_885_;
goto v_reusejp_883_;
}
v_reusejp_883_:
{
return v___x_884_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_ModuleRefs_toLspModuleRefs___boxed(lean_object* v_refs_888_, lean_object* v_a_889_){
_start:
{
lean_object* v_res_890_; 
v_res_890_ = l_Lean_Server_ModuleRefs_toLspModuleRefs(v_refs_888_);
return v_res_890_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_ModuleRefs_toLspModuleRefs_spec__0(lean_object* v_00_u03b2_891_, lean_object* v_k_892_, lean_object* v_v_893_, lean_object* v_t_894_, lean_object* v_hl_895_){
_start:
{
lean_object* v___x_896_; 
v___x_896_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_ModuleRefs_toLspModuleRefs_spec__0___redArg(v_k_892_, v_v_893_, v_t_894_);
return v___x_896_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RefInfo_merge(lean_object* v_a_903_, lean_object* v_b_904_){
_start:
{
lean_object* v_definition_x3f_905_; lean_object* v_usages_906_; lean_object* v___y_908_; 
v_definition_x3f_905_ = lean_ctor_get(v_b_904_, 0);
lean_inc(v_definition_x3f_905_);
v_usages_906_ = lean_ctor_get(v_b_904_, 1);
lean_inc_ref(v_usages_906_);
lean_dec_ref(v_b_904_);
if (lean_obj_tag(v_definition_x3f_905_) == 0)
{
lean_object* v_definition_x3f_919_; 
v_definition_x3f_919_ = lean_ctor_get(v_a_903_, 0);
lean_inc(v_definition_x3f_919_);
v___y_908_ = v_definition_x3f_919_;
goto v___jp_907_;
}
else
{
v___y_908_ = v_definition_x3f_905_;
goto v___jp_907_;
}
v___jp_907_:
{
lean_object* v_usages_909_; lean_object* v___x_911_; uint8_t v_isShared_912_; uint8_t v_isSharedCheck_917_; 
v_usages_909_ = lean_ctor_get(v_a_903_, 1);
v_isSharedCheck_917_ = !lean_is_exclusive(v_a_903_);
if (v_isSharedCheck_917_ == 0)
{
lean_object* v_unused_918_; 
v_unused_918_ = lean_ctor_get(v_a_903_, 0);
lean_dec(v_unused_918_);
v___x_911_ = v_a_903_;
v_isShared_912_ = v_isSharedCheck_917_;
goto v_resetjp_910_;
}
else
{
lean_inc(v_usages_909_);
lean_dec(v_a_903_);
v___x_911_ = lean_box(0);
v_isShared_912_ = v_isSharedCheck_917_;
goto v_resetjp_910_;
}
v_resetjp_910_:
{
lean_object* v___x_913_; lean_object* v___x_915_; 
v___x_913_ = l_Array_append___redArg(v_usages_909_, v_usages_906_);
lean_dec_ref(v_usages_906_);
if (v_isShared_912_ == 0)
{
lean_ctor_set(v___x_911_, 1, v___x_913_);
lean_ctor_set(v___x_911_, 0, v___y_908_);
v___x_915_ = v___x_911_;
goto v_reusejp_914_;
}
else
{
lean_object* v_reuseFailAlloc_916_; 
v_reuseFailAlloc_916_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_916_, 0, v___y_908_);
lean_ctor_set(v_reuseFailAlloc_916_, 1, v___x_913_);
v___x_915_ = v_reuseFailAlloc_916_;
goto v_reusejp_914_;
}
v_reusejp_914_:
{
return v___x_915_;
}
}
}
}
}
LEAN_EXPORT uint8_t l___private_Lean_Server_References_0__Lean_Lsp_RefInfo_findReferenceLocation_x3f_contains(uint8_t v_includeStop_920_, lean_object* v_range_921_, lean_object* v_pos_922_){
_start:
{
lean_object* v_start_923_; lean_object* v_end_924_; uint8_t v___x_925_; 
v_start_923_ = lean_ctor_get(v_range_921_, 0);
v_end_924_ = lean_ctor_get(v_range_921_, 1);
v___x_925_ = l_Lean_Lsp_instOrdPosition_ord(v_start_923_, v_pos_922_);
if (v___x_925_ == 2)
{
uint8_t v___x_926_; 
v___x_926_ = 0;
return v___x_926_;
}
else
{
if (v_includeStop_920_ == 0)
{
uint8_t v___x_927_; 
v___x_927_ = l_Lean_Lsp_instOrdPosition_ord(v_pos_922_, v_end_924_);
if (v___x_927_ == 0)
{
uint8_t v___x_928_; 
v___x_928_ = 1;
return v___x_928_;
}
else
{
return v_includeStop_920_;
}
}
else
{
uint8_t v___x_929_; 
v___x_929_ = l_Lean_Lsp_instOrdPosition_ord(v_pos_922_, v_end_924_);
if (v___x_929_ == 2)
{
uint8_t v___x_930_; 
v___x_930_ = 0;
return v___x_930_;
}
else
{
return v_includeStop_920_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_References_0__Lean_Lsp_RefInfo_findReferenceLocation_x3f_contains___boxed(lean_object* v_includeStop_931_, lean_object* v_range_932_, lean_object* v_pos_933_){
_start:
{
uint8_t v_includeStop_boxed_934_; uint8_t v_res_935_; lean_object* v_r_936_; 
v_includeStop_boxed_934_ = lean_unbox(v_includeStop_931_);
v_res_935_ = l___private_Lean_Server_References_0__Lean_Lsp_RefInfo_findReferenceLocation_x3f_contains(v_includeStop_boxed_934_, v_range_932_, v_pos_933_);
lean_dec_ref(v_pos_933_);
lean_dec_ref(v_range_932_);
v_r_936_ = lean_box(v_res_935_);
return v_r_936_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_RefInfo_findReferenceLocation_x3f_spec__0(uint8_t v_includeStop_940_, lean_object* v_pos_941_, lean_object* v_as_942_, size_t v_sz_943_, size_t v_i_944_, lean_object* v_b_945_){
_start:
{
uint8_t v___x_946_; 
v___x_946_ = lean_usize_dec_lt(v_i_944_, v_sz_943_);
if (v___x_946_ == 0)
{
lean_object* v___x_947_; 
v___x_947_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_947_, 0, v_b_945_);
return v___x_947_;
}
else
{
lean_object* v___x_948_; lean_object* v_a_949_; lean_object* v___x_950_; uint8_t v___x_951_; 
lean_dec_ref(v_b_945_);
v___x_948_ = lean_box(0);
v_a_949_ = lean_array_uget_borrowed(v_as_942_, v_i_944_);
v___x_950_ = l_Lean_Lsp_RefInfo_Location_range(v_a_949_);
v___x_951_ = l___private_Lean_Server_References_0__Lean_Lsp_RefInfo_findReferenceLocation_x3f_contains(v_includeStop_940_, v___x_950_, v_pos_941_);
lean_dec_ref(v___x_950_);
if (v___x_951_ == 0)
{
lean_object* v___x_952_; size_t v___x_953_; size_t v___x_954_; 
v___x_952_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_RefInfo_findReferenceLocation_x3f_spec__0___closed__0));
v___x_953_ = ((size_t)1ULL);
v___x_954_ = lean_usize_add(v_i_944_, v___x_953_);
v_i_944_ = v___x_954_;
v_b_945_ = v___x_952_;
goto _start;
}
else
{
lean_object* v___x_956_; lean_object* v___x_957_; lean_object* v___x_958_; 
lean_inc(v_a_949_);
v___x_956_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_956_, 0, v_a_949_);
v___x_957_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_957_, 0, v___x_956_);
lean_ctor_set(v___x_957_, 1, v___x_948_);
v___x_958_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_958_, 0, v___x_957_);
return v___x_958_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_RefInfo_findReferenceLocation_x3f_spec__0___boxed(lean_object* v_includeStop_959_, lean_object* v_pos_960_, lean_object* v_as_961_, lean_object* v_sz_962_, lean_object* v_i_963_, lean_object* v_b_964_){
_start:
{
uint8_t v_includeStop_boxed_965_; size_t v_sz_boxed_966_; size_t v_i_boxed_967_; lean_object* v_res_968_; 
v_includeStop_boxed_965_ = lean_unbox(v_includeStop_959_);
v_sz_boxed_966_ = lean_unbox_usize(v_sz_962_);
lean_dec(v_sz_962_);
v_i_boxed_967_ = lean_unbox_usize(v_i_963_);
lean_dec(v_i_963_);
v_res_968_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_RefInfo_findReferenceLocation_x3f_spec__0(v_includeStop_boxed_965_, v_pos_960_, v_as_961_, v_sz_boxed_966_, v_i_boxed_967_, v_b_964_);
lean_dec_ref(v_as_961_);
lean_dec_ref(v_pos_960_);
return v_res_968_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RefInfo_findReferenceLocation_x3f(lean_object* v_self_969_, lean_object* v_pos_970_, uint8_t v_includeStop_971_){
_start:
{
lean_object* v_definition_x3f_972_; lean_object* v_usages_973_; 
v_definition_x3f_972_ = lean_ctor_get(v_self_969_, 0);
v_usages_973_ = lean_ctor_get(v_self_969_, 1);
if (lean_obj_tag(v_definition_x3f_972_) == 1)
{
lean_object* v_val_982_; lean_object* v___x_983_; uint8_t v___x_984_; 
v_val_982_ = lean_ctor_get(v_definition_x3f_972_, 0);
v___x_983_ = l_Lean_Lsp_RefInfo_Location_range(v_val_982_);
v___x_984_ = l___private_Lean_Server_References_0__Lean_Lsp_RefInfo_findReferenceLocation_x3f_contains(v_includeStop_971_, v___x_983_, v_pos_970_);
lean_dec_ref(v___x_983_);
if (v___x_984_ == 0)
{
goto v___jp_974_;
}
else
{
lean_inc_ref(v_definition_x3f_972_);
return v_definition_x3f_972_;
}
}
else
{
goto v___jp_974_;
}
v___jp_974_:
{
lean_object* v___x_975_; lean_object* v___x_976_; size_t v_sz_977_; size_t v___x_978_; lean_object* v___x_979_; 
v___x_975_ = lean_box(0);
v___x_976_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_RefInfo_findReferenceLocation_x3f_spec__0___closed__0));
v_sz_977_ = lean_array_size(v_usages_973_);
v___x_978_ = ((size_t)0ULL);
v___x_979_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Lsp_RefInfo_findReferenceLocation_x3f_spec__0(v_includeStop_971_, v_pos_970_, v_usages_973_, v_sz_977_, v___x_978_, v___x_976_);
if (lean_obj_tag(v___x_979_) == 0)
{
return v___x_975_;
}
else
{
lean_object* v_val_980_; lean_object* v_fst_981_; 
v_val_980_ = lean_ctor_get(v___x_979_, 0);
lean_inc(v_val_980_);
lean_dec_ref_known(v___x_979_, 1);
v_fst_981_ = lean_ctor_get(v_val_980_, 0);
lean_inc(v_fst_981_);
lean_dec(v_val_980_);
if (lean_obj_tag(v_fst_981_) == 0)
{
return v___x_975_;
}
else
{
return v_fst_981_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RefInfo_findReferenceLocation_x3f___boxed(lean_object* v_self_985_, lean_object* v_pos_986_, lean_object* v_includeStop_987_){
_start:
{
uint8_t v_includeStop_boxed_988_; lean_object* v_res_989_; 
v_includeStop_boxed_988_ = lean_unbox(v_includeStop_987_);
v_res_989_ = l_Lean_Lsp_RefInfo_findReferenceLocation_x3f(v_self_985_, v_pos_986_, v_includeStop_boxed_988_);
lean_dec_ref(v_pos_986_);
lean_dec_ref(v_self_985_);
return v_res_989_;
}
}
LEAN_EXPORT uint8_t l_Lean_Lsp_RefInfo_contains(lean_object* v_self_990_, lean_object* v_pos_991_, uint8_t v_includeStop_992_){
_start:
{
lean_object* v___x_993_; 
v___x_993_ = l_Lean_Lsp_RefInfo_findReferenceLocation_x3f(v_self_990_, v_pos_991_, v_includeStop_992_);
if (lean_obj_tag(v___x_993_) == 0)
{
uint8_t v___x_994_; 
v___x_994_ = 0;
return v___x_994_;
}
else
{
uint8_t v___x_995_; 
lean_dec_ref_known(v___x_993_, 1);
v___x_995_ = 1;
return v___x_995_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_RefInfo_contains___boxed(lean_object* v_self_996_, lean_object* v_pos_997_, lean_object* v_includeStop_998_){
_start:
{
uint8_t v_includeStop_boxed_999_; uint8_t v_res_1000_; lean_object* v_r_1001_; 
v_includeStop_boxed_999_ = lean_unbox(v_includeStop_998_);
v_res_1000_ = l_Lean_Lsp_RefInfo_contains(v_self_996_, v_pos_997_, v_includeStop_boxed_999_);
lean_dec_ref(v_pos_997_);
lean_dec_ref(v_self_996_);
v_r_1001_ = lean_box(v_res_1000_);
return v_r_1001_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_ModuleRefs_findAt_spec__0(lean_object* v_pos_1002_, uint8_t v_includeStop_1003_, lean_object* v_init_1004_, lean_object* v_x_1005_){
_start:
{
if (lean_obj_tag(v_x_1005_) == 0)
{
lean_object* v_k_1006_; lean_object* v_v_1007_; lean_object* v_l_1008_; lean_object* v_r_1009_; lean_object* v___x_1010_; lean_object* v_a_1011_; uint8_t v___x_1012_; 
v_k_1006_ = lean_ctor_get(v_x_1005_, 1);
lean_inc(v_k_1006_);
v_v_1007_ = lean_ctor_get(v_x_1005_, 2);
lean_inc(v_v_1007_);
v_l_1008_ = lean_ctor_get(v_x_1005_, 3);
lean_inc(v_l_1008_);
v_r_1009_ = lean_ctor_get(v_x_1005_, 4);
lean_inc(v_r_1009_);
lean_dec_ref_known(v_x_1005_, 5);
v___x_1010_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_ModuleRefs_findAt_spec__0(v_pos_1002_, v_includeStop_1003_, v_init_1004_, v_l_1008_);
v_a_1011_ = lean_ctor_get(v___x_1010_, 0);
lean_inc(v_a_1011_);
lean_dec_ref(v___x_1010_);
v___x_1012_ = l_Lean_Lsp_RefInfo_contains(v_v_1007_, v_pos_1002_, v_includeStop_1003_);
lean_dec(v_v_1007_);
if (v___x_1012_ == 0)
{
lean_dec(v_k_1006_);
v_init_1004_ = v_a_1011_;
v_x_1005_ = v_r_1009_;
goto _start;
}
else
{
lean_object* v___x_1014_; 
v___x_1014_ = lean_array_push(v_a_1011_, v_k_1006_);
v_init_1004_ = v___x_1014_;
v_x_1005_ = v_r_1009_;
goto _start;
}
}
else
{
lean_object* v___x_1016_; 
v___x_1016_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1016_, 0, v_init_1004_);
return v___x_1016_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_ModuleRefs_findAt_spec__0___boxed(lean_object* v_pos_1017_, lean_object* v_includeStop_1018_, lean_object* v_init_1019_, lean_object* v_x_1020_){
_start:
{
uint8_t v_includeStop_boxed_1021_; lean_object* v_res_1022_; 
v_includeStop_boxed_1021_ = lean_unbox(v_includeStop_1018_);
v_res_1022_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_ModuleRefs_findAt_spec__0(v_pos_1017_, v_includeStop_boxed_1021_, v_init_1019_, v_x_1020_);
lean_dec_ref(v_pos_1017_);
return v_res_1022_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_ModuleRefs_findAt(lean_object* v_self_1025_, lean_object* v_pos_1026_, uint8_t v_includeStop_1027_){
_start:
{
lean_object* v_result_1028_; lean_object* v___x_1029_; lean_object* v_a_1030_; 
v_result_1028_ = ((lean_object*)(l_Lean_Lsp_ModuleRefs_findAt___closed__0));
v___x_1029_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_ModuleRefs_findAt_spec__0(v_pos_1026_, v_includeStop_1027_, v_result_1028_, v_self_1025_);
v_a_1030_ = lean_ctor_get(v___x_1029_, 0);
lean_inc(v_a_1030_);
lean_dec_ref(v___x_1029_);
return v_a_1030_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_ModuleRefs_findAt___boxed(lean_object* v_self_1031_, lean_object* v_pos_1032_, lean_object* v_includeStop_1033_){
_start:
{
uint8_t v_includeStop_boxed_1034_; lean_object* v_res_1035_; 
v_includeStop_boxed_1034_ = lean_unbox(v_includeStop_1033_);
v_res_1035_ = l_Lean_Lsp_ModuleRefs_findAt(v_self_1031_, v_pos_1032_, v_includeStop_boxed_1034_);
lean_dec_ref(v_pos_1032_);
return v_res_1035_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_ModuleRefs_findRange_x3f_spec__0(lean_object* v_pos_1039_, uint8_t v_includeStop_1040_, lean_object* v_init_1041_, lean_object* v_x_1042_){
_start:
{
lean_object* v_d_1044_; 
if (lean_obj_tag(v_x_1042_) == 0)
{
lean_object* v_v_1047_; lean_object* v_l_1048_; lean_object* v_r_1049_; lean_object* v___x_1050_; lean_object* v_val_1051_; 
v_v_1047_ = lean_ctor_get(v_x_1042_, 2);
v_l_1048_ = lean_ctor_get(v_x_1042_, 3);
v_r_1049_ = lean_ctor_get(v_x_1042_, 4);
v___x_1050_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_ModuleRefs_findRange_x3f_spec__0(v_pos_1039_, v_includeStop_1040_, v_init_1041_, v_l_1048_);
v_val_1051_ = lean_ctor_get(v___x_1050_, 0);
lean_inc(v_val_1051_);
lean_dec(v___x_1050_);
if (lean_obj_tag(v_val_1051_) == 0)
{
lean_object* v_a_1052_; 
v_a_1052_ = lean_ctor_get(v_val_1051_, 0);
lean_inc(v_a_1052_);
lean_dec_ref_known(v_val_1051_, 1);
v_d_1044_ = v_a_1052_;
goto v___jp_1043_;
}
else
{
lean_object* v___x_1053_; lean_object* v___x_1054_; 
lean_dec_ref_known(v_val_1051_, 1);
v___x_1053_ = lean_box(0);
v___x_1054_ = l_Lean_Lsp_RefInfo_findReferenceLocation_x3f(v_v_1047_, v_pos_1039_, v_includeStop_1040_);
if (lean_obj_tag(v___x_1054_) == 1)
{
lean_object* v_val_1055_; lean_object* v___x_1057_; uint8_t v_isShared_1058_; uint8_t v_isSharedCheck_1064_; 
v_val_1055_ = lean_ctor_get(v___x_1054_, 0);
v_isSharedCheck_1064_ = !lean_is_exclusive(v___x_1054_);
if (v_isSharedCheck_1064_ == 0)
{
v___x_1057_ = v___x_1054_;
v_isShared_1058_ = v_isSharedCheck_1064_;
goto v_resetjp_1056_;
}
else
{
lean_inc(v_val_1055_);
lean_dec(v___x_1054_);
v___x_1057_ = lean_box(0);
v_isShared_1058_ = v_isSharedCheck_1064_;
goto v_resetjp_1056_;
}
v_resetjp_1056_:
{
lean_object* v___x_1059_; lean_object* v___x_1061_; 
v___x_1059_ = l_Lean_Lsp_RefInfo_Location_range(v_val_1055_);
lean_dec(v_val_1055_);
if (v_isShared_1058_ == 0)
{
lean_ctor_set(v___x_1057_, 0, v___x_1059_);
v___x_1061_ = v___x_1057_;
goto v_reusejp_1060_;
}
else
{
lean_object* v_reuseFailAlloc_1063_; 
v_reuseFailAlloc_1063_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1063_, 0, v___x_1059_);
v___x_1061_ = v_reuseFailAlloc_1063_;
goto v_reusejp_1060_;
}
v_reusejp_1060_:
{
lean_object* v___x_1062_; 
v___x_1062_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1062_, 0, v___x_1061_);
lean_ctor_set(v___x_1062_, 1, v___x_1053_);
v_d_1044_ = v___x_1062_;
goto v___jp_1043_;
}
}
}
else
{
lean_object* v___x_1065_; 
lean_dec(v___x_1054_);
v___x_1065_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_ModuleRefs_findRange_x3f_spec__0___closed__0));
v_init_1041_ = v___x_1065_;
v_x_1042_ = v_r_1049_;
goto _start;
}
}
}
else
{
lean_object* v___x_1067_; lean_object* v___x_1068_; 
v___x_1067_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1067_, 0, v_init_1041_);
v___x_1068_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1068_, 0, v___x_1067_);
return v___x_1068_;
}
v___jp_1043_:
{
lean_object* v___x_1045_; lean_object* v___x_1046_; 
v___x_1045_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1045_, 0, v_d_1044_);
v___x_1046_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1046_, 0, v___x_1045_);
return v___x_1046_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_ModuleRefs_findRange_x3f_spec__0___boxed(lean_object* v_pos_1069_, lean_object* v_includeStop_1070_, lean_object* v_init_1071_, lean_object* v_x_1072_){
_start:
{
uint8_t v_includeStop_boxed_1073_; lean_object* v_res_1074_; 
v_includeStop_boxed_1073_ = lean_unbox(v_includeStop_1070_);
v_res_1074_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_ModuleRefs_findRange_x3f_spec__0(v_pos_1069_, v_includeStop_boxed_1073_, v_init_1071_, v_x_1072_);
lean_dec(v_x_1072_);
lean_dec_ref(v_pos_1069_);
return v_res_1074_;
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_ModuleRefs_findRange_x3f(lean_object* v_self_1075_, lean_object* v_pos_1076_, uint8_t v_includeStop_1077_){
_start:
{
lean_object* v___x_1078_; lean_object* v_val_1080_; lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v_val_1084_; lean_object* v_a_1085_; 
v___x_1078_ = lean_box(0);
v___x_1082_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_ModuleRefs_findRange_x3f_spec__0___closed__0));
v___x_1083_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Lsp_ModuleRefs_findRange_x3f_spec__0(v_pos_1076_, v_includeStop_1077_, v___x_1082_, v_self_1075_);
v_val_1084_ = lean_ctor_get(v___x_1083_, 0);
lean_inc(v_val_1084_);
lean_dec(v___x_1083_);
v_a_1085_ = lean_ctor_get(v_val_1084_, 0);
lean_inc(v_a_1085_);
lean_dec(v_val_1084_);
v_val_1080_ = v_a_1085_;
goto v___jp_1079_;
v___jp_1079_:
{
lean_object* v_fst_1081_; 
v_fst_1081_ = lean_ctor_get(v_val_1080_, 0);
lean_inc(v_fst_1081_);
lean_dec_ref(v_val_1080_);
if (lean_obj_tag(v_fst_1081_) == 0)
{
return v___x_1078_;
}
else
{
return v_fst_1081_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Lsp_ModuleRefs_findRange_x3f___boxed(lean_object* v_self_1086_, lean_object* v_pos_1087_, lean_object* v_includeStop_1088_){
_start:
{
uint8_t v_includeStop_boxed_1089_; lean_object* v_res_1090_; 
v_includeStop_boxed_1089_ = lean_unbox(v_includeStop_1088_);
v_res_1090_ = l_Lean_Lsp_ModuleRefs_findRange_x3f(v_self_1086_, v_pos_1087_, v_includeStop_boxed_1089_);
lean_dec_ref(v_pos_1087_);
lean_dec(v_self_1086_);
return v_res_1090_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__0(lean_object* v_j_1091_, lean_object* v_k_1092_){
_start:
{
lean_object* v___x_1093_; lean_object* v___x_1094_; 
v___x_1093_ = l_Lean_Json_getObjValD(v_j_1091_, v_k_1092_);
v___x_1094_ = l_Lean_Json_getNat_x3f(v___x_1093_);
return v___x_1094_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__0___boxed(lean_object* v_j_1095_, lean_object* v_k_1096_){
_start:
{
lean_object* v_res_1097_; 
v_res_1097_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__0(v_j_1095_, v_k_1096_);
lean_dec_ref(v_k_1096_);
return v_res_1097_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__1(lean_object* v_j_1098_, lean_object* v_k_1099_){
_start:
{
lean_object* v___x_1100_; lean_object* v___x_1101_; 
v___x_1100_ = l_Lean_Json_getObjValD(v_j_1098_, v_k_1099_);
v___x_1101_ = l_Lean_Name_fromJson_x3f(v___x_1100_);
return v___x_1101_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__1___boxed(lean_object* v_j_1102_, lean_object* v_k_1103_){
_start:
{
lean_object* v_res_1104_; 
v_res_1104_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__1(v_j_1102_, v_k_1103_);
lean_dec_ref(v_k_1103_);
return v_res_1104_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__4_spec__9(lean_object* v_init_1109_, lean_object* v_x_1110_){
_start:
{
if (lean_obj_tag(v_x_1110_) == 0)
{
lean_object* v_k_1111_; lean_object* v_v_1112_; lean_object* v_l_1113_; lean_object* v_r_1114_; lean_object* v___x_1115_; 
v_k_1111_ = lean_ctor_get(v_x_1110_, 1);
lean_inc(v_k_1111_);
v_v_1112_ = lean_ctor_get(v_x_1110_, 2);
lean_inc(v_v_1112_);
v_l_1113_ = lean_ctor_get(v_x_1110_, 3);
lean_inc(v_l_1113_);
v_r_1114_ = lean_ctor_get(v_x_1110_, 4);
lean_inc(v_r_1114_);
lean_dec_ref_known(v_x_1110_, 5);
v___x_1115_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__4_spec__9(v_init_1109_, v_l_1113_);
if (lean_obj_tag(v___x_1115_) == 0)
{
lean_dec(v_r_1114_);
lean_dec(v_v_1112_);
lean_dec(v_k_1111_);
return v___x_1115_;
}
else
{
if (lean_obj_tag(v_v_1112_) == 4)
{
lean_object* v_a_1116_; lean_object* v___x_1118_; uint8_t v_isShared_1119_; uint8_t v_isSharedCheck_1230_; 
v_a_1116_ = lean_ctor_get(v___x_1115_, 0);
v_isSharedCheck_1230_ = !lean_is_exclusive(v___x_1115_);
if (v_isSharedCheck_1230_ == 0)
{
v___x_1118_ = v___x_1115_;
v_isShared_1119_ = v_isSharedCheck_1230_;
goto v_resetjp_1117_;
}
else
{
lean_inc(v_a_1116_);
lean_dec(v___x_1115_);
v___x_1118_ = lean_box(0);
v_isShared_1119_ = v_isSharedCheck_1230_;
goto v_resetjp_1117_;
}
v_resetjp_1117_:
{
lean_object* v_elems_1120_; lean_object* v___x_1121_; lean_object* v___x_1122_; uint8_t v___x_1123_; 
v_elems_1120_ = lean_ctor_get(v_v_1112_, 0);
lean_inc_ref(v_elems_1120_);
lean_dec_ref_known(v_v_1112_, 1);
v___x_1121_ = lean_array_get_size(v_elems_1120_);
v___x_1122_ = lean_unsigned_to_nat(8u);
v___x_1123_ = lean_nat_dec_eq(v___x_1121_, v___x_1122_);
if (v___x_1123_ == 0)
{
lean_object* v___x_1124_; lean_object* v___x_1125_; lean_object* v___x_1126_; lean_object* v___x_1128_; 
lean_dec_ref(v_elems_1120_);
lean_dec(v_a_1116_);
lean_dec(v_r_1114_);
lean_dec(v_k_1111_);
v___x_1124_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__4_spec__9___closed__0));
v___x_1125_ = l_Nat_reprFast(v___x_1121_);
v___x_1126_ = lean_string_append(v___x_1124_, v___x_1125_);
lean_dec_ref(v___x_1125_);
if (v_isShared_1119_ == 0)
{
lean_ctor_set_tag(v___x_1118_, 0);
lean_ctor_set(v___x_1118_, 0, v___x_1126_);
v___x_1128_ = v___x_1118_;
goto v_reusejp_1127_;
}
else
{
lean_object* v_reuseFailAlloc_1129_; 
v_reuseFailAlloc_1129_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1129_, 0, v___x_1126_);
v___x_1128_ = v_reuseFailAlloc_1129_;
goto v_reusejp_1127_;
}
v_reusejp_1127_:
{
return v___x_1128_;
}
}
else
{
lean_object* v___x_1130_; lean_object* v___x_1131_; lean_object* v___x_1132_; lean_object* v___x_1133_; 
lean_del_object(v___x_1118_);
v___x_1130_ = lean_box(0);
v___x_1131_ = lean_unsigned_to_nat(0u);
v___x_1132_ = lean_array_get_borrowed(v___x_1130_, v_elems_1120_, v___x_1131_);
lean_inc(v___x_1132_);
v___x_1133_ = l_Lean_Json_getNat_x3f(v___x_1132_);
if (lean_obj_tag(v___x_1133_) == 0)
{
lean_object* v_a_1134_; lean_object* v___x_1136_; uint8_t v_isShared_1137_; uint8_t v_isSharedCheck_1141_; 
lean_dec_ref(v_elems_1120_);
lean_dec(v_a_1116_);
lean_dec(v_r_1114_);
lean_dec(v_k_1111_);
v_a_1134_ = lean_ctor_get(v___x_1133_, 0);
v_isSharedCheck_1141_ = !lean_is_exclusive(v___x_1133_);
if (v_isSharedCheck_1141_ == 0)
{
v___x_1136_ = v___x_1133_;
v_isShared_1137_ = v_isSharedCheck_1141_;
goto v_resetjp_1135_;
}
else
{
lean_inc(v_a_1134_);
lean_dec(v___x_1133_);
v___x_1136_ = lean_box(0);
v_isShared_1137_ = v_isSharedCheck_1141_;
goto v_resetjp_1135_;
}
v_resetjp_1135_:
{
lean_object* v___x_1139_; 
if (v_isShared_1137_ == 0)
{
v___x_1139_ = v___x_1136_;
goto v_reusejp_1138_;
}
else
{
lean_object* v_reuseFailAlloc_1140_; 
v_reuseFailAlloc_1140_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1140_, 0, v_a_1134_);
v___x_1139_ = v_reuseFailAlloc_1140_;
goto v_reusejp_1138_;
}
v_reusejp_1138_:
{
return v___x_1139_;
}
}
}
else
{
lean_object* v_a_1142_; lean_object* v___x_1143_; lean_object* v___x_1144_; lean_object* v___x_1145_; 
v_a_1142_ = lean_ctor_get(v___x_1133_, 0);
lean_inc(v_a_1142_);
lean_dec_ref_known(v___x_1133_, 1);
v___x_1143_ = lean_unsigned_to_nat(1u);
v___x_1144_ = lean_array_get_borrowed(v___x_1130_, v_elems_1120_, v___x_1143_);
lean_inc(v___x_1144_);
v___x_1145_ = l_Lean_Json_getNat_x3f(v___x_1144_);
if (lean_obj_tag(v___x_1145_) == 0)
{
lean_object* v_a_1146_; lean_object* v___x_1148_; uint8_t v_isShared_1149_; uint8_t v_isSharedCheck_1153_; 
lean_dec(v_a_1142_);
lean_dec_ref(v_elems_1120_);
lean_dec(v_a_1116_);
lean_dec(v_r_1114_);
lean_dec(v_k_1111_);
v_a_1146_ = lean_ctor_get(v___x_1145_, 0);
v_isSharedCheck_1153_ = !lean_is_exclusive(v___x_1145_);
if (v_isSharedCheck_1153_ == 0)
{
v___x_1148_ = v___x_1145_;
v_isShared_1149_ = v_isSharedCheck_1153_;
goto v_resetjp_1147_;
}
else
{
lean_inc(v_a_1146_);
lean_dec(v___x_1145_);
v___x_1148_ = lean_box(0);
v_isShared_1149_ = v_isSharedCheck_1153_;
goto v_resetjp_1147_;
}
v_resetjp_1147_:
{
lean_object* v___x_1151_; 
if (v_isShared_1149_ == 0)
{
v___x_1151_ = v___x_1148_;
goto v_reusejp_1150_;
}
else
{
lean_object* v_reuseFailAlloc_1152_; 
v_reuseFailAlloc_1152_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1152_, 0, v_a_1146_);
v___x_1151_ = v_reuseFailAlloc_1152_;
goto v_reusejp_1150_;
}
v_reusejp_1150_:
{
return v___x_1151_;
}
}
}
else
{
lean_object* v_a_1154_; lean_object* v___x_1155_; lean_object* v___x_1156_; lean_object* v___x_1157_; 
v_a_1154_ = lean_ctor_get(v___x_1145_, 0);
lean_inc(v_a_1154_);
lean_dec_ref_known(v___x_1145_, 1);
v___x_1155_ = lean_unsigned_to_nat(2u);
v___x_1156_ = lean_array_get_borrowed(v___x_1130_, v_elems_1120_, v___x_1155_);
lean_inc(v___x_1156_);
v___x_1157_ = l_Lean_Json_getNat_x3f(v___x_1156_);
if (lean_obj_tag(v___x_1157_) == 0)
{
lean_object* v_a_1158_; lean_object* v___x_1160_; uint8_t v_isShared_1161_; uint8_t v_isSharedCheck_1165_; 
lean_dec(v_a_1154_);
lean_dec(v_a_1142_);
lean_dec_ref(v_elems_1120_);
lean_dec(v_a_1116_);
lean_dec(v_r_1114_);
lean_dec(v_k_1111_);
v_a_1158_ = lean_ctor_get(v___x_1157_, 0);
v_isSharedCheck_1165_ = !lean_is_exclusive(v___x_1157_);
if (v_isSharedCheck_1165_ == 0)
{
v___x_1160_ = v___x_1157_;
v_isShared_1161_ = v_isSharedCheck_1165_;
goto v_resetjp_1159_;
}
else
{
lean_inc(v_a_1158_);
lean_dec(v___x_1157_);
v___x_1160_ = lean_box(0);
v_isShared_1161_ = v_isSharedCheck_1165_;
goto v_resetjp_1159_;
}
v_resetjp_1159_:
{
lean_object* v___x_1163_; 
if (v_isShared_1161_ == 0)
{
v___x_1163_ = v___x_1160_;
goto v_reusejp_1162_;
}
else
{
lean_object* v_reuseFailAlloc_1164_; 
v_reuseFailAlloc_1164_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1164_, 0, v_a_1158_);
v___x_1163_ = v_reuseFailAlloc_1164_;
goto v_reusejp_1162_;
}
v_reusejp_1162_:
{
return v___x_1163_;
}
}
}
else
{
lean_object* v_a_1166_; lean_object* v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_1169_; 
v_a_1166_ = lean_ctor_get(v___x_1157_, 0);
lean_inc(v_a_1166_);
lean_dec_ref_known(v___x_1157_, 1);
v___x_1167_ = lean_unsigned_to_nat(3u);
v___x_1168_ = lean_array_get_borrowed(v___x_1130_, v_elems_1120_, v___x_1167_);
lean_inc(v___x_1168_);
v___x_1169_ = l_Lean_Json_getNat_x3f(v___x_1168_);
if (lean_obj_tag(v___x_1169_) == 0)
{
lean_object* v_a_1170_; lean_object* v___x_1172_; uint8_t v_isShared_1173_; uint8_t v_isSharedCheck_1177_; 
lean_dec(v_a_1166_);
lean_dec(v_a_1154_);
lean_dec(v_a_1142_);
lean_dec_ref(v_elems_1120_);
lean_dec(v_a_1116_);
lean_dec(v_r_1114_);
lean_dec(v_k_1111_);
v_a_1170_ = lean_ctor_get(v___x_1169_, 0);
v_isSharedCheck_1177_ = !lean_is_exclusive(v___x_1169_);
if (v_isSharedCheck_1177_ == 0)
{
v___x_1172_ = v___x_1169_;
v_isShared_1173_ = v_isSharedCheck_1177_;
goto v_resetjp_1171_;
}
else
{
lean_inc(v_a_1170_);
lean_dec(v___x_1169_);
v___x_1172_ = lean_box(0);
v_isShared_1173_ = v_isSharedCheck_1177_;
goto v_resetjp_1171_;
}
v_resetjp_1171_:
{
lean_object* v___x_1175_; 
if (v_isShared_1173_ == 0)
{
v___x_1175_ = v___x_1172_;
goto v_reusejp_1174_;
}
else
{
lean_object* v_reuseFailAlloc_1176_; 
v_reuseFailAlloc_1176_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1176_, 0, v_a_1170_);
v___x_1175_ = v_reuseFailAlloc_1176_;
goto v_reusejp_1174_;
}
v_reusejp_1174_:
{
return v___x_1175_;
}
}
}
else
{
lean_object* v_a_1178_; lean_object* v___x_1179_; lean_object* v___x_1180_; lean_object* v___x_1181_; 
v_a_1178_ = lean_ctor_get(v___x_1169_, 0);
lean_inc(v_a_1178_);
lean_dec_ref_known(v___x_1169_, 1);
v___x_1179_ = lean_unsigned_to_nat(4u);
v___x_1180_ = lean_array_get_borrowed(v___x_1130_, v_elems_1120_, v___x_1179_);
lean_inc(v___x_1180_);
v___x_1181_ = l_Lean_Json_getNat_x3f(v___x_1180_);
if (lean_obj_tag(v___x_1181_) == 0)
{
lean_object* v_a_1182_; lean_object* v___x_1184_; uint8_t v_isShared_1185_; uint8_t v_isSharedCheck_1189_; 
lean_dec(v_a_1178_);
lean_dec(v_a_1166_);
lean_dec(v_a_1154_);
lean_dec(v_a_1142_);
lean_dec_ref(v_elems_1120_);
lean_dec(v_a_1116_);
lean_dec(v_r_1114_);
lean_dec(v_k_1111_);
v_a_1182_ = lean_ctor_get(v___x_1181_, 0);
v_isSharedCheck_1189_ = !lean_is_exclusive(v___x_1181_);
if (v_isSharedCheck_1189_ == 0)
{
v___x_1184_ = v___x_1181_;
v_isShared_1185_ = v_isSharedCheck_1189_;
goto v_resetjp_1183_;
}
else
{
lean_inc(v_a_1182_);
lean_dec(v___x_1181_);
v___x_1184_ = lean_box(0);
v_isShared_1185_ = v_isSharedCheck_1189_;
goto v_resetjp_1183_;
}
v_resetjp_1183_:
{
lean_object* v___x_1187_; 
if (v_isShared_1185_ == 0)
{
v___x_1187_ = v___x_1184_;
goto v_reusejp_1186_;
}
else
{
lean_object* v_reuseFailAlloc_1188_; 
v_reuseFailAlloc_1188_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1188_, 0, v_a_1182_);
v___x_1187_ = v_reuseFailAlloc_1188_;
goto v_reusejp_1186_;
}
v_reusejp_1186_:
{
return v___x_1187_;
}
}
}
else
{
lean_object* v_a_1190_; lean_object* v___x_1191_; lean_object* v___x_1192_; lean_object* v___x_1193_; 
v_a_1190_ = lean_ctor_get(v___x_1181_, 0);
lean_inc(v_a_1190_);
lean_dec_ref_known(v___x_1181_, 1);
v___x_1191_ = lean_unsigned_to_nat(5u);
v___x_1192_ = lean_array_get_borrowed(v___x_1130_, v_elems_1120_, v___x_1191_);
lean_inc(v___x_1192_);
v___x_1193_ = l_Lean_Json_getNat_x3f(v___x_1192_);
if (lean_obj_tag(v___x_1193_) == 0)
{
lean_object* v_a_1194_; lean_object* v___x_1196_; uint8_t v_isShared_1197_; uint8_t v_isSharedCheck_1201_; 
lean_dec(v_a_1190_);
lean_dec(v_a_1178_);
lean_dec(v_a_1166_);
lean_dec(v_a_1154_);
lean_dec(v_a_1142_);
lean_dec_ref(v_elems_1120_);
lean_dec(v_a_1116_);
lean_dec(v_r_1114_);
lean_dec(v_k_1111_);
v_a_1194_ = lean_ctor_get(v___x_1193_, 0);
v_isSharedCheck_1201_ = !lean_is_exclusive(v___x_1193_);
if (v_isSharedCheck_1201_ == 0)
{
v___x_1196_ = v___x_1193_;
v_isShared_1197_ = v_isSharedCheck_1201_;
goto v_resetjp_1195_;
}
else
{
lean_inc(v_a_1194_);
lean_dec(v___x_1193_);
v___x_1196_ = lean_box(0);
v_isShared_1197_ = v_isSharedCheck_1201_;
goto v_resetjp_1195_;
}
v_resetjp_1195_:
{
lean_object* v___x_1199_; 
if (v_isShared_1197_ == 0)
{
v___x_1199_ = v___x_1196_;
goto v_reusejp_1198_;
}
else
{
lean_object* v_reuseFailAlloc_1200_; 
v_reuseFailAlloc_1200_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1200_, 0, v_a_1194_);
v___x_1199_ = v_reuseFailAlloc_1200_;
goto v_reusejp_1198_;
}
v_reusejp_1198_:
{
return v___x_1199_;
}
}
}
else
{
lean_object* v_a_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; 
v_a_1202_ = lean_ctor_get(v___x_1193_, 0);
lean_inc(v_a_1202_);
lean_dec_ref_known(v___x_1193_, 1);
v___x_1203_ = lean_unsigned_to_nat(6u);
v___x_1204_ = lean_array_get_borrowed(v___x_1130_, v_elems_1120_, v___x_1203_);
lean_inc(v___x_1204_);
v___x_1205_ = l_Lean_Json_getNat_x3f(v___x_1204_);
if (lean_obj_tag(v___x_1205_) == 0)
{
lean_object* v_a_1206_; lean_object* v___x_1208_; uint8_t v_isShared_1209_; uint8_t v_isSharedCheck_1213_; 
lean_dec(v_a_1202_);
lean_dec(v_a_1190_);
lean_dec(v_a_1178_);
lean_dec(v_a_1166_);
lean_dec(v_a_1154_);
lean_dec(v_a_1142_);
lean_dec_ref(v_elems_1120_);
lean_dec(v_a_1116_);
lean_dec(v_r_1114_);
lean_dec(v_k_1111_);
v_a_1206_ = lean_ctor_get(v___x_1205_, 0);
v_isSharedCheck_1213_ = !lean_is_exclusive(v___x_1205_);
if (v_isSharedCheck_1213_ == 0)
{
v___x_1208_ = v___x_1205_;
v_isShared_1209_ = v_isSharedCheck_1213_;
goto v_resetjp_1207_;
}
else
{
lean_inc(v_a_1206_);
lean_dec(v___x_1205_);
v___x_1208_ = lean_box(0);
v_isShared_1209_ = v_isSharedCheck_1213_;
goto v_resetjp_1207_;
}
v_resetjp_1207_:
{
lean_object* v___x_1211_; 
if (v_isShared_1209_ == 0)
{
v___x_1211_ = v___x_1208_;
goto v_reusejp_1210_;
}
else
{
lean_object* v_reuseFailAlloc_1212_; 
v_reuseFailAlloc_1212_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1212_, 0, v_a_1206_);
v___x_1211_ = v_reuseFailAlloc_1212_;
goto v_reusejp_1210_;
}
v_reusejp_1210_:
{
return v___x_1211_;
}
}
}
else
{
lean_object* v_a_1214_; lean_object* v___x_1215_; lean_object* v___x_1216_; lean_object* v___x_1217_; 
v_a_1214_ = lean_ctor_get(v___x_1205_, 0);
lean_inc(v_a_1214_);
lean_dec_ref_known(v___x_1205_, 1);
v___x_1215_ = lean_unsigned_to_nat(7u);
v___x_1216_ = lean_array_get(v___x_1130_, v_elems_1120_, v___x_1215_);
lean_dec_ref(v_elems_1120_);
v___x_1217_ = l_Lean_Json_getNat_x3f(v___x_1216_);
if (lean_obj_tag(v___x_1217_) == 0)
{
lean_object* v_a_1218_; lean_object* v___x_1220_; uint8_t v_isShared_1221_; uint8_t v_isSharedCheck_1225_; 
lean_dec(v_a_1214_);
lean_dec(v_a_1202_);
lean_dec(v_a_1190_);
lean_dec(v_a_1178_);
lean_dec(v_a_1166_);
lean_dec(v_a_1154_);
lean_dec(v_a_1142_);
lean_dec(v_a_1116_);
lean_dec(v_r_1114_);
lean_dec(v_k_1111_);
v_a_1218_ = lean_ctor_get(v___x_1217_, 0);
v_isSharedCheck_1225_ = !lean_is_exclusive(v___x_1217_);
if (v_isSharedCheck_1225_ == 0)
{
v___x_1220_ = v___x_1217_;
v_isShared_1221_ = v_isSharedCheck_1225_;
goto v_resetjp_1219_;
}
else
{
lean_inc(v_a_1218_);
lean_dec(v___x_1217_);
v___x_1220_ = lean_box(0);
v_isShared_1221_ = v_isSharedCheck_1225_;
goto v_resetjp_1219_;
}
v_resetjp_1219_:
{
lean_object* v___x_1223_; 
if (v_isShared_1221_ == 0)
{
v___x_1223_ = v___x_1220_;
goto v_reusejp_1222_;
}
else
{
lean_object* v_reuseFailAlloc_1224_; 
v_reuseFailAlloc_1224_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1224_, 0, v_a_1218_);
v___x_1223_ = v_reuseFailAlloc_1224_;
goto v_reusejp_1222_;
}
v_reusejp_1222_:
{
return v___x_1223_;
}
}
}
else
{
lean_object* v_a_1226_; lean_object* v___x_1227_; lean_object* v___x_1228_; 
v_a_1226_ = lean_ctor_get(v___x_1217_, 0);
lean_inc(v_a_1226_);
lean_dec_ref_known(v___x_1217_, 1);
v___x_1227_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_1227_, 0, v_a_1142_);
lean_ctor_set(v___x_1227_, 1, v_a_1154_);
lean_ctor_set(v___x_1227_, 2, v_a_1166_);
lean_ctor_set(v___x_1227_, 3, v_a_1178_);
lean_ctor_set(v___x_1227_, 4, v_a_1190_);
lean_ctor_set(v___x_1227_, 5, v_a_1202_);
lean_ctor_set(v___x_1227_, 6, v_a_1214_);
lean_ctor_set(v___x_1227_, 7, v_a_1226_);
v___x_1228_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_RefInfo_toLspRefInfo_spec__0___redArg(v_k_1111_, v___x_1227_, v_a_1116_);
v_init_1109_ = v___x_1228_;
v_x_1110_ = v_r_1114_;
goto _start;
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
else
{
lean_object* v___x_1231_; 
lean_dec_ref_known(v___x_1115_, 1);
lean_dec(v_r_1114_);
lean_dec(v_v_1112_);
lean_dec(v_k_1111_);
v___x_1231_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__4_spec__9___closed__2));
return v___x_1231_;
}
}
}
else
{
lean_object* v___x_1232_; 
v___x_1232_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1232_, 0, v_init_1109_);
return v___x_1232_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__4(lean_object* v_j_1233_, lean_object* v_k_1234_){
_start:
{
lean_object* v___x_1235_; lean_object* v___x_1236_; 
v___x_1235_ = l_Lean_Json_getObjValD(v_j_1233_, v_k_1234_);
v___x_1236_ = l_Lean_Json_getObj_x3f(v___x_1235_);
if (lean_obj_tag(v___x_1236_) == 0)
{
lean_object* v_a_1237_; lean_object* v___x_1239_; uint8_t v_isShared_1240_; uint8_t v_isSharedCheck_1244_; 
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
v_reuseFailAlloc_1243_ = lean_alloc_ctor(0, 1, 0);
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
else
{
lean_object* v_a_1245_; lean_object* v___x_1246_; lean_object* v___x_1247_; 
v_a_1245_ = lean_ctor_get(v___x_1236_, 0);
lean_inc(v_a_1245_);
lean_dec_ref_known(v___x_1236_, 1);
v___x_1246_ = lean_box(1);
v___x_1247_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__4_spec__9(v___x_1246_, v_a_1245_);
return v___x_1247_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__4___boxed(lean_object* v_j_1248_, lean_object* v_k_1249_){
_start:
{
lean_object* v_res_1250_; 
v_res_1250_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__4(v_j_1248_, v_k_1249_);
lean_dec_ref(v_k_1249_);
return v_res_1250_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__8_spec__13(size_t v_sz_1251_, size_t v_i_1252_, lean_object* v_bs_1253_){
_start:
{
uint8_t v___x_1254_; 
v___x_1254_ = lean_usize_dec_lt(v_i_1252_, v_sz_1251_);
if (v___x_1254_ == 0)
{
lean_object* v___x_1255_; 
v___x_1255_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1255_, 0, v_bs_1253_);
return v___x_1255_;
}
else
{
lean_object* v_v_1256_; lean_object* v___x_1257_; lean_object* v_bs_x27_1258_; size_t v___x_1259_; size_t v___x_1260_; lean_object* v___x_1261_; 
v_v_1256_ = lean_array_uget(v_bs_1253_, v_i_1252_);
v___x_1257_ = lean_unsigned_to_nat(0u);
v_bs_x27_1258_ = lean_array_uset(v_bs_1253_, v_i_1252_, v___x_1257_);
v___x_1259_ = ((size_t)1ULL);
v___x_1260_ = lean_usize_add(v_i_1252_, v___x_1259_);
v___x_1261_ = lean_array_uset(v_bs_x27_1258_, v_i_1252_, v_v_1256_);
v_i_1252_ = v___x_1260_;
v_bs_1253_ = v___x_1261_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__8_spec__13___boxed(lean_object* v_sz_1263_, lean_object* v_i_1264_, lean_object* v_bs_1265_){
_start:
{
size_t v_sz_boxed_1266_; size_t v_i_boxed_1267_; lean_object* v_res_1268_; 
v_sz_boxed_1266_ = lean_unbox_usize(v_sz_1263_);
lean_dec(v_sz_1263_);
v_i_boxed_1267_ = lean_unbox_usize(v_i_1264_);
lean_dec(v_i_1264_);
v_res_1268_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__8_spec__13(v_sz_boxed_1266_, v_i_boxed_1267_, v_bs_1265_);
return v_res_1268_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__8(lean_object* v_x_1271_){
_start:
{
if (lean_obj_tag(v_x_1271_) == 4)
{
lean_object* v_elems_1272_; size_t v_sz_1273_; size_t v___x_1274_; lean_object* v___x_1275_; 
v_elems_1272_ = lean_ctor_get(v_x_1271_, 0);
lean_inc_ref(v_elems_1272_);
lean_dec_ref_known(v_x_1271_, 1);
v_sz_1273_ = lean_array_size(v_elems_1272_);
v___x_1274_ = ((size_t)0ULL);
v___x_1275_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__8_spec__13(v_sz_1273_, v___x_1274_, v_elems_1272_);
return v___x_1275_;
}
else
{
lean_object* v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; lean_object* v___x_1282_; 
v___x_1276_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__8___closed__0));
v___x_1277_ = lean_unsigned_to_nat(80u);
v___x_1278_ = l_Lean_Json_pretty(v_x_1271_, v___x_1277_);
v___x_1279_ = lean_string_append(v___x_1276_, v___x_1278_);
lean_dec_ref(v___x_1278_);
v___x_1280_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__8___closed__1));
v___x_1281_ = lean_string_append(v___x_1279_, v___x_1280_);
v___x_1282_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1282_, 0, v___x_1281_);
return v___x_1282_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__9(size_t v_sz_1283_, size_t v_i_1284_, lean_object* v_bs_1285_){
_start:
{
uint8_t v___x_1286_; 
v___x_1286_ = lean_usize_dec_lt(v_i_1284_, v_sz_1283_);
if (v___x_1286_ == 0)
{
lean_object* v___x_1287_; 
v___x_1287_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1287_, 0, v_bs_1285_);
return v___x_1287_;
}
else
{
lean_object* v_v_1288_; lean_object* v___x_1289_; 
v_v_1288_ = lean_array_uget_borrowed(v_bs_1285_, v_i_1284_);
lean_inc(v_v_1288_);
v___x_1289_ = l_Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__8(v_v_1288_);
if (lean_obj_tag(v___x_1289_) == 0)
{
lean_object* v_a_1290_; lean_object* v___x_1292_; uint8_t v_isShared_1293_; uint8_t v_isSharedCheck_1297_; 
lean_dec_ref(v_bs_1285_);
v_a_1290_ = lean_ctor_get(v___x_1289_, 0);
v_isSharedCheck_1297_ = !lean_is_exclusive(v___x_1289_);
if (v_isSharedCheck_1297_ == 0)
{
v___x_1292_ = v___x_1289_;
v_isShared_1293_ = v_isSharedCheck_1297_;
goto v_resetjp_1291_;
}
else
{
lean_inc(v_a_1290_);
lean_dec(v___x_1289_);
v___x_1292_ = lean_box(0);
v_isShared_1293_ = v_isSharedCheck_1297_;
goto v_resetjp_1291_;
}
v_resetjp_1291_:
{
lean_object* v___x_1295_; 
if (v_isShared_1293_ == 0)
{
v___x_1295_ = v___x_1292_;
goto v_reusejp_1294_;
}
else
{
lean_object* v_reuseFailAlloc_1296_; 
v_reuseFailAlloc_1296_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1296_, 0, v_a_1290_);
v___x_1295_ = v_reuseFailAlloc_1296_;
goto v_reusejp_1294_;
}
v_reusejp_1294_:
{
return v___x_1295_;
}
}
}
else
{
lean_object* v_a_1298_; lean_object* v___x_1299_; lean_object* v_bs_x27_1300_; size_t v___x_1301_; size_t v___x_1302_; lean_object* v___x_1303_; 
v_a_1298_ = lean_ctor_get(v___x_1289_, 0);
lean_inc(v_a_1298_);
lean_dec_ref_known(v___x_1289_, 1);
v___x_1299_ = lean_unsigned_to_nat(0u);
v_bs_x27_1300_ = lean_array_uset(v_bs_1285_, v_i_1284_, v___x_1299_);
v___x_1301_ = ((size_t)1ULL);
v___x_1302_ = lean_usize_add(v_i_1284_, v___x_1301_);
v___x_1303_ = lean_array_uset(v_bs_x27_1300_, v_i_1284_, v_a_1298_);
v_i_1284_ = v___x_1302_;
v_bs_1285_ = v___x_1303_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__9___boxed(lean_object* v_sz_1305_, lean_object* v_i_1306_, lean_object* v_bs_1307_){
_start:
{
size_t v_sz_boxed_1308_; size_t v_i_boxed_1309_; lean_object* v_res_1310_; 
v_sz_boxed_1308_ = lean_unbox_usize(v_sz_1305_);
lean_dec(v_sz_1305_);
v_i_boxed_1309_ = lean_unbox_usize(v_i_1306_);
lean_dec(v_i_1306_);
v_res_1310_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__9(v_sz_boxed_1308_, v_i_boxed_1309_, v_bs_1307_);
return v_res_1310_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6(lean_object* v_x_1311_){
_start:
{
if (lean_obj_tag(v_x_1311_) == 4)
{
lean_object* v_elems_1312_; size_t v_sz_1313_; size_t v___x_1314_; lean_object* v___x_1315_; 
v_elems_1312_ = lean_ctor_get(v_x_1311_, 0);
lean_inc_ref(v_elems_1312_);
lean_dec_ref_known(v_x_1311_, 1);
v_sz_1313_ = lean_array_size(v_elems_1312_);
v___x_1314_ = ((size_t)0ULL);
v___x_1315_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__9(v_sz_1313_, v___x_1314_, v_elems_1312_);
return v___x_1315_;
}
else
{
lean_object* v___x_1316_; lean_object* v___x_1317_; lean_object* v___x_1318_; lean_object* v___x_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; lean_object* v___x_1322_; 
v___x_1316_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__8___closed__0));
v___x_1317_ = lean_unsigned_to_nat(80u);
v___x_1318_ = l_Lean_Json_pretty(v_x_1311_, v___x_1317_);
v___x_1319_ = lean_string_append(v___x_1316_, v___x_1318_);
lean_dec_ref(v___x_1318_);
v___x_1320_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__8___closed__1));
v___x_1321_ = lean_string_append(v___x_1319_, v___x_1320_);
v___x_1322_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1322_, 0, v___x_1321_);
return v___x_1322_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4(lean_object* v_j_1323_, lean_object* v_k_1324_){
_start:
{
lean_object* v___x_1325_; lean_object* v___x_1326_; 
v___x_1325_ = l_Lean_Json_getObjValD(v_j_1323_, v_k_1324_);
v___x_1326_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6(v___x_1325_);
return v___x_1326_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4___boxed(lean_object* v_j_1327_, lean_object* v_k_1328_){
_start:
{
lean_object* v_res_1329_; 
v_res_1329_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4(v_j_1327_, v_k_1328_);
lean_dec_ref(v_k_1328_);
return v_res_1329_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__5(size_t v_sz_1332_, size_t v_i_1333_, lean_object* v_bs_1334_){
_start:
{
uint8_t v___x_1335_; 
v___x_1335_ = lean_usize_dec_lt(v_i_1333_, v_sz_1332_);
if (v___x_1335_ == 0)
{
lean_object* v___x_1336_; 
v___x_1336_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1336_, 0, v_bs_1334_);
return v___x_1336_;
}
else
{
lean_object* v_v_1337_; lean_object* v___x_1338_; lean_object* v_bs_x27_1339_; lean_object* v_a_1341_; lean_object* v___x_1346_; lean_object* v___x_1347_; uint8_t v___x_1412_; 
v_v_1337_ = lean_array_uget(v_bs_1334_, v_i_1333_);
v___x_1338_ = lean_unsigned_to_nat(0u);
v_bs_x27_1339_ = lean_array_uset(v_bs_1334_, v_i_1333_, v___x_1338_);
v___x_1346_ = lean_array_get_size(v_v_1337_);
v___x_1347_ = lean_unsigned_to_nat(4u);
v___x_1412_ = lean_nat_dec_eq(v___x_1346_, v___x_1347_);
if (v___x_1412_ == 0)
{
lean_object* v___x_1413_; uint8_t v___x_1414_; 
v___x_1413_ = lean_unsigned_to_nat(5u);
v___x_1414_ = lean_nat_dec_eq(v___x_1346_, v___x_1413_);
if (v___x_1414_ == 0)
{
lean_object* v___x_1415_; lean_object* v___x_1416_; lean_object* v___x_1417_; lean_object* v___x_1418_; 
lean_dec_ref(v_bs_x27_1339_);
lean_dec(v_v_1337_);
v___x_1415_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__5___closed__1));
v___x_1416_ = l_Nat_reprFast(v___x_1346_);
v___x_1417_ = lean_string_append(v___x_1415_, v___x_1416_);
lean_dec_ref(v___x_1416_);
v___x_1418_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1418_, 0, v___x_1417_);
return v___x_1418_;
}
else
{
goto v___jp_1348_;
}
}
else
{
goto v___jp_1348_;
}
v___jp_1340_:
{
size_t v___x_1342_; size_t v___x_1343_; lean_object* v___x_1344_; 
v___x_1342_ = ((size_t)1ULL);
v___x_1343_ = lean_usize_add(v_i_1333_, v___x_1342_);
v___x_1344_ = lean_array_uset(v_bs_x27_1339_, v_i_1333_, v_a_1341_);
v_i_1333_ = v___x_1343_;
v_bs_1334_ = v___x_1344_;
goto _start;
}
v___jp_1348_:
{
lean_object* v___x_1349_; lean_object* v___x_1350_; 
v___x_1349_ = lean_array_fget_borrowed(v_v_1337_, v___x_1338_);
lean_inc(v___x_1349_);
v___x_1350_ = l_Lean_Json_getNat_x3f(v___x_1349_);
if (lean_obj_tag(v___x_1350_) == 0)
{
lean_object* v_a_1351_; lean_object* v___x_1353_; uint8_t v_isShared_1354_; uint8_t v_isSharedCheck_1358_; 
lean_dec_ref(v_bs_x27_1339_);
lean_dec(v_v_1337_);
v_a_1351_ = lean_ctor_get(v___x_1350_, 0);
v_isSharedCheck_1358_ = !lean_is_exclusive(v___x_1350_);
if (v_isSharedCheck_1358_ == 0)
{
v___x_1353_ = v___x_1350_;
v_isShared_1354_ = v_isSharedCheck_1358_;
goto v_resetjp_1352_;
}
else
{
lean_inc(v_a_1351_);
lean_dec(v___x_1350_);
v___x_1353_ = lean_box(0);
v_isShared_1354_ = v_isSharedCheck_1358_;
goto v_resetjp_1352_;
}
v_resetjp_1352_:
{
lean_object* v___x_1356_; 
if (v_isShared_1354_ == 0)
{
v___x_1356_ = v___x_1353_;
goto v_reusejp_1355_;
}
else
{
lean_object* v_reuseFailAlloc_1357_; 
v_reuseFailAlloc_1357_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1357_, 0, v_a_1351_);
v___x_1356_ = v_reuseFailAlloc_1357_;
goto v_reusejp_1355_;
}
v_reusejp_1355_:
{
return v___x_1356_;
}
}
}
else
{
lean_object* v_a_1359_; lean_object* v___x_1360_; lean_object* v___x_1361_; lean_object* v___x_1362_; 
v_a_1359_ = lean_ctor_get(v___x_1350_, 0);
lean_inc(v_a_1359_);
lean_dec_ref_known(v___x_1350_, 1);
v___x_1360_ = lean_unsigned_to_nat(1u);
v___x_1361_ = lean_array_fget_borrowed(v_v_1337_, v___x_1360_);
lean_inc(v___x_1361_);
v___x_1362_ = l_Lean_Json_getNat_x3f(v___x_1361_);
if (lean_obj_tag(v___x_1362_) == 0)
{
lean_object* v_a_1363_; lean_object* v___x_1365_; uint8_t v_isShared_1366_; uint8_t v_isSharedCheck_1370_; 
lean_dec(v_a_1359_);
lean_dec_ref(v_bs_x27_1339_);
lean_dec(v_v_1337_);
v_a_1363_ = lean_ctor_get(v___x_1362_, 0);
v_isSharedCheck_1370_ = !lean_is_exclusive(v___x_1362_);
if (v_isSharedCheck_1370_ == 0)
{
v___x_1365_ = v___x_1362_;
v_isShared_1366_ = v_isSharedCheck_1370_;
goto v_resetjp_1364_;
}
else
{
lean_inc(v_a_1363_);
lean_dec(v___x_1362_);
v___x_1365_ = lean_box(0);
v_isShared_1366_ = v_isSharedCheck_1370_;
goto v_resetjp_1364_;
}
v_resetjp_1364_:
{
lean_object* v___x_1368_; 
if (v_isShared_1366_ == 0)
{
v___x_1368_ = v___x_1365_;
goto v_reusejp_1367_;
}
else
{
lean_object* v_reuseFailAlloc_1369_; 
v_reuseFailAlloc_1369_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1369_, 0, v_a_1363_);
v___x_1368_ = v_reuseFailAlloc_1369_;
goto v_reusejp_1367_;
}
v_reusejp_1367_:
{
return v___x_1368_;
}
}
}
else
{
lean_object* v_a_1371_; lean_object* v___x_1372_; lean_object* v___x_1373_; lean_object* v___x_1374_; 
v_a_1371_ = lean_ctor_get(v___x_1362_, 0);
lean_inc(v_a_1371_);
lean_dec_ref_known(v___x_1362_, 1);
v___x_1372_ = lean_unsigned_to_nat(2u);
v___x_1373_ = lean_array_fget_borrowed(v_v_1337_, v___x_1372_);
lean_inc(v___x_1373_);
v___x_1374_ = l_Lean_Json_getNat_x3f(v___x_1373_);
if (lean_obj_tag(v___x_1374_) == 0)
{
lean_object* v_a_1375_; lean_object* v___x_1377_; uint8_t v_isShared_1378_; uint8_t v_isSharedCheck_1382_; 
lean_dec(v_a_1371_);
lean_dec(v_a_1359_);
lean_dec_ref(v_bs_x27_1339_);
lean_dec(v_v_1337_);
v_a_1375_ = lean_ctor_get(v___x_1374_, 0);
v_isSharedCheck_1382_ = !lean_is_exclusive(v___x_1374_);
if (v_isSharedCheck_1382_ == 0)
{
v___x_1377_ = v___x_1374_;
v_isShared_1378_ = v_isSharedCheck_1382_;
goto v_resetjp_1376_;
}
else
{
lean_inc(v_a_1375_);
lean_dec(v___x_1374_);
v___x_1377_ = lean_box(0);
v_isShared_1378_ = v_isSharedCheck_1382_;
goto v_resetjp_1376_;
}
v_resetjp_1376_:
{
lean_object* v___x_1380_; 
if (v_isShared_1378_ == 0)
{
v___x_1380_ = v___x_1377_;
goto v_reusejp_1379_;
}
else
{
lean_object* v_reuseFailAlloc_1381_; 
v_reuseFailAlloc_1381_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1381_, 0, v_a_1375_);
v___x_1380_ = v_reuseFailAlloc_1381_;
goto v_reusejp_1379_;
}
v_reusejp_1379_:
{
return v___x_1380_;
}
}
}
else
{
lean_object* v_a_1383_; lean_object* v___x_1384_; lean_object* v___x_1385_; lean_object* v___x_1386_; 
v_a_1383_ = lean_ctor_get(v___x_1374_, 0);
lean_inc(v_a_1383_);
lean_dec_ref_known(v___x_1374_, 1);
v___x_1384_ = lean_unsigned_to_nat(3u);
v___x_1385_ = lean_array_fget_borrowed(v_v_1337_, v___x_1384_);
lean_inc(v___x_1385_);
v___x_1386_ = l_Lean_Json_getNat_x3f(v___x_1385_);
if (lean_obj_tag(v___x_1386_) == 0)
{
lean_object* v_a_1387_; lean_object* v___x_1389_; uint8_t v_isShared_1390_; uint8_t v_isSharedCheck_1394_; 
lean_dec(v_a_1383_);
lean_dec(v_a_1371_);
lean_dec(v_a_1359_);
lean_dec_ref(v_bs_x27_1339_);
lean_dec(v_v_1337_);
v_a_1387_ = lean_ctor_get(v___x_1386_, 0);
v_isSharedCheck_1394_ = !lean_is_exclusive(v___x_1386_);
if (v_isSharedCheck_1394_ == 0)
{
v___x_1389_ = v___x_1386_;
v_isShared_1390_ = v_isSharedCheck_1394_;
goto v_resetjp_1388_;
}
else
{
lean_inc(v_a_1387_);
lean_dec(v___x_1386_);
v___x_1389_ = lean_box(0);
v_isShared_1390_ = v_isSharedCheck_1394_;
goto v_resetjp_1388_;
}
v_resetjp_1388_:
{
lean_object* v___x_1392_; 
if (v_isShared_1390_ == 0)
{
v___x_1392_ = v___x_1389_;
goto v_reusejp_1391_;
}
else
{
lean_object* v_reuseFailAlloc_1393_; 
v_reuseFailAlloc_1393_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1393_, 0, v_a_1387_);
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
lean_object* v_a_1395_; lean_object* v___x_1396_; uint8_t v___x_1397_; 
v_a_1395_ = lean_ctor_get(v___x_1386_, 0);
lean_inc(v_a_1395_);
lean_dec_ref_known(v___x_1386_, 1);
v___x_1396_ = lean_unsigned_to_nat(5u);
v___x_1397_ = lean_nat_dec_eq(v___x_1346_, v___x_1396_);
if (v___x_1397_ == 0)
{
lean_object* v___x_1398_; lean_object* v___x_1399_; 
lean_dec(v_v_1337_);
v___x_1398_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__5___closed__0));
v___x_1399_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1399_, 0, v_a_1359_);
lean_ctor_set(v___x_1399_, 1, v_a_1371_);
lean_ctor_set(v___x_1399_, 2, v_a_1383_);
lean_ctor_set(v___x_1399_, 3, v_a_1395_);
lean_ctor_set(v___x_1399_, 4, v___x_1398_);
v_a_1341_ = v___x_1399_;
goto v___jp_1340_;
}
else
{
lean_object* v___x_1400_; lean_object* v___x_1401_; 
v___x_1400_ = lean_array_fget(v_v_1337_, v___x_1347_);
lean_dec(v_v_1337_);
v___x_1401_ = l_Lean_Json_getStr_x3f(v___x_1400_);
if (lean_obj_tag(v___x_1401_) == 0)
{
lean_object* v_a_1402_; lean_object* v___x_1404_; uint8_t v_isShared_1405_; uint8_t v_isSharedCheck_1409_; 
lean_dec(v_a_1395_);
lean_dec(v_a_1383_);
lean_dec(v_a_1371_);
lean_dec(v_a_1359_);
lean_dec_ref(v_bs_x27_1339_);
v_a_1402_ = lean_ctor_get(v___x_1401_, 0);
v_isSharedCheck_1409_ = !lean_is_exclusive(v___x_1401_);
if (v_isSharedCheck_1409_ == 0)
{
v___x_1404_ = v___x_1401_;
v_isShared_1405_ = v_isSharedCheck_1409_;
goto v_resetjp_1403_;
}
else
{
lean_inc(v_a_1402_);
lean_dec(v___x_1401_);
v___x_1404_ = lean_box(0);
v_isShared_1405_ = v_isSharedCheck_1409_;
goto v_resetjp_1403_;
}
v_resetjp_1403_:
{
lean_object* v___x_1407_; 
if (v_isShared_1405_ == 0)
{
v___x_1407_ = v___x_1404_;
goto v_reusejp_1406_;
}
else
{
lean_object* v_reuseFailAlloc_1408_; 
v_reuseFailAlloc_1408_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1408_, 0, v_a_1402_);
v___x_1407_ = v_reuseFailAlloc_1408_;
goto v_reusejp_1406_;
}
v_reusejp_1406_:
{
return v___x_1407_;
}
}
}
else
{
lean_object* v_a_1410_; lean_object* v___x_1411_; 
v_a_1410_ = lean_ctor_get(v___x_1401_, 0);
lean_inc(v_a_1410_);
lean_dec_ref_known(v___x_1401_, 1);
v___x_1411_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1411_, 0, v_a_1359_);
lean_ctor_set(v___x_1411_, 1, v_a_1371_);
lean_ctor_set(v___x_1411_, 2, v_a_1383_);
lean_ctor_set(v___x_1411_, 3, v_a_1395_);
lean_ctor_set(v___x_1411_, 4, v_a_1410_);
v_a_1341_ = v___x_1411_;
goto v___jp_1340_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__5___boxed(lean_object* v_sz_1419_, lean_object* v_i_1420_, lean_object* v_bs_1421_){
_start:
{
size_t v_sz_boxed_1422_; size_t v_i_boxed_1423_; lean_object* v_res_1424_; 
v_sz_boxed_1422_ = lean_unbox_usize(v_sz_1419_);
lean_dec(v_sz_1419_);
v_i_boxed_1423_ = lean_unbox_usize(v_i_1420_);
lean_dec(v_i_1420_);
v_res_1424_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__5(v_sz_boxed_1422_, v_i_boxed_1423_, v_bs_1421_);
return v_res_1424_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__6_spec__9(lean_object* v_x_1427_){
_start:
{
if (lean_obj_tag(v_x_1427_) == 0)
{
lean_object* v___x_1428_; 
v___x_1428_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__6_spec__9___closed__0));
return v___x_1428_;
}
else
{
lean_object* v___x_1429_; 
v___x_1429_ = l_Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__8(v_x_1427_);
if (lean_obj_tag(v___x_1429_) == 0)
{
lean_object* v_a_1430_; lean_object* v___x_1432_; uint8_t v_isShared_1433_; uint8_t v_isSharedCheck_1437_; 
v_a_1430_ = lean_ctor_get(v___x_1429_, 0);
v_isSharedCheck_1437_ = !lean_is_exclusive(v___x_1429_);
if (v_isSharedCheck_1437_ == 0)
{
v___x_1432_ = v___x_1429_;
v_isShared_1433_ = v_isSharedCheck_1437_;
goto v_resetjp_1431_;
}
else
{
lean_inc(v_a_1430_);
lean_dec(v___x_1429_);
v___x_1432_ = lean_box(0);
v_isShared_1433_ = v_isSharedCheck_1437_;
goto v_resetjp_1431_;
}
v_resetjp_1431_:
{
lean_object* v___x_1435_; 
if (v_isShared_1433_ == 0)
{
v___x_1435_ = v___x_1432_;
goto v_reusejp_1434_;
}
else
{
lean_object* v_reuseFailAlloc_1436_; 
v_reuseFailAlloc_1436_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1436_, 0, v_a_1430_);
v___x_1435_ = v_reuseFailAlloc_1436_;
goto v_reusejp_1434_;
}
v_reusejp_1434_:
{
return v___x_1435_;
}
}
}
else
{
lean_object* v_a_1438_; lean_object* v___x_1440_; uint8_t v_isShared_1441_; uint8_t v_isSharedCheck_1446_; 
v_a_1438_ = lean_ctor_get(v___x_1429_, 0);
v_isSharedCheck_1446_ = !lean_is_exclusive(v___x_1429_);
if (v_isSharedCheck_1446_ == 0)
{
v___x_1440_ = v___x_1429_;
v_isShared_1441_ = v_isSharedCheck_1446_;
goto v_resetjp_1439_;
}
else
{
lean_inc(v_a_1438_);
lean_dec(v___x_1429_);
v___x_1440_ = lean_box(0);
v_isShared_1441_ = v_isSharedCheck_1446_;
goto v_resetjp_1439_;
}
v_resetjp_1439_:
{
lean_object* v___x_1442_; lean_object* v___x_1444_; 
v___x_1442_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1442_, 0, v_a_1438_);
if (v_isShared_1441_ == 0)
{
lean_ctor_set(v___x_1440_, 0, v___x_1442_);
v___x_1444_ = v___x_1440_;
goto v_reusejp_1443_;
}
else
{
lean_object* v_reuseFailAlloc_1445_; 
v_reuseFailAlloc_1445_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1445_, 0, v___x_1442_);
v___x_1444_ = v_reuseFailAlloc_1445_;
goto v_reusejp_1443_;
}
v_reusejp_1443_:
{
return v___x_1444_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__6(lean_object* v_j_1447_, lean_object* v_k_1448_){
_start:
{
lean_object* v___x_1449_; lean_object* v___x_1450_; 
v___x_1449_ = l_Lean_Json_getObjValD(v_j_1447_, v_k_1448_);
v___x_1450_ = l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__6_spec__9(v___x_1449_);
return v___x_1450_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__6___boxed(lean_object* v_j_1451_, lean_object* v_k_1452_){
_start:
{
lean_object* v_res_1453_; 
v_res_1453_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__6(v_j_1451_, v_k_1452_);
lean_dec_ref(v_k_1452_);
return v_res_1453_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__7(lean_object* v_init_1456_, lean_object* v_x_1457_){
_start:
{
if (lean_obj_tag(v_x_1457_) == 0)
{
lean_object* v_k_1458_; lean_object* v_v_1459_; lean_object* v_l_1460_; lean_object* v_r_1461_; lean_object* v___x_1463_; uint8_t v_isShared_1464_; uint8_t v_isSharedCheck_1621_; 
v_k_1458_ = lean_ctor_get(v_x_1457_, 1);
v_v_1459_ = lean_ctor_get(v_x_1457_, 2);
v_l_1460_ = lean_ctor_get(v_x_1457_, 3);
v_r_1461_ = lean_ctor_get(v_x_1457_, 4);
v_isSharedCheck_1621_ = !lean_is_exclusive(v_x_1457_);
if (v_isSharedCheck_1621_ == 0)
{
lean_object* v_unused_1622_; 
v_unused_1622_ = lean_ctor_get(v_x_1457_, 0);
lean_dec(v_unused_1622_);
v___x_1463_ = v_x_1457_;
v_isShared_1464_ = v_isSharedCheck_1621_;
goto v_resetjp_1462_;
}
else
{
lean_inc(v_r_1461_);
lean_inc(v_l_1460_);
lean_inc(v_v_1459_);
lean_inc(v_k_1458_);
lean_dec(v_x_1457_);
v___x_1463_ = lean_box(0);
v_isShared_1464_ = v_isSharedCheck_1621_;
goto v_resetjp_1462_;
}
v_resetjp_1462_:
{
lean_object* v___x_1465_; 
v___x_1465_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__7(v_init_1456_, v_l_1460_);
if (lean_obj_tag(v___x_1465_) == 0)
{
lean_del_object(v___x_1463_);
lean_dec(v_r_1461_);
lean_dec(v_v_1459_);
lean_dec(v_k_1458_);
return v___x_1465_;
}
else
{
lean_object* v_a_1466_; lean_object* v___x_1468_; uint8_t v_isShared_1469_; uint8_t v_isSharedCheck_1620_; 
v_a_1466_ = lean_ctor_get(v___x_1465_, 0);
v_isSharedCheck_1620_ = !lean_is_exclusive(v___x_1465_);
if (v_isSharedCheck_1620_ == 0)
{
v___x_1468_ = v___x_1465_;
v_isShared_1469_ = v_isSharedCheck_1620_;
goto v_resetjp_1467_;
}
else
{
lean_inc(v_a_1466_);
lean_dec(v___x_1465_);
v___x_1468_ = lean_box(0);
v_isShared_1469_ = v_isSharedCheck_1620_;
goto v_resetjp_1467_;
}
v_resetjp_1467_:
{
lean_object* v___x_1470_; 
v___x_1470_ = l_Lean_Json_parse(v_k_1458_);
if (lean_obj_tag(v___x_1470_) == 0)
{
lean_object* v_a_1471_; lean_object* v___x_1473_; uint8_t v_isShared_1474_; uint8_t v_isSharedCheck_1478_; 
lean_del_object(v___x_1468_);
lean_dec(v_a_1466_);
lean_del_object(v___x_1463_);
lean_dec(v_r_1461_);
lean_dec(v_v_1459_);
v_a_1471_ = lean_ctor_get(v___x_1470_, 0);
v_isSharedCheck_1478_ = !lean_is_exclusive(v___x_1470_);
if (v_isSharedCheck_1478_ == 0)
{
v___x_1473_ = v___x_1470_;
v_isShared_1474_ = v_isSharedCheck_1478_;
goto v_resetjp_1472_;
}
else
{
lean_inc(v_a_1471_);
lean_dec(v___x_1470_);
v___x_1473_ = lean_box(0);
v_isShared_1474_ = v_isSharedCheck_1478_;
goto v_resetjp_1472_;
}
v_resetjp_1472_:
{
lean_object* v___x_1476_; 
if (v_isShared_1474_ == 0)
{
v___x_1476_ = v___x_1473_;
goto v_reusejp_1475_;
}
else
{
lean_object* v_reuseFailAlloc_1477_; 
v_reuseFailAlloc_1477_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1477_, 0, v_a_1471_);
v___x_1476_ = v_reuseFailAlloc_1477_;
goto v_reusejp_1475_;
}
v_reusejp_1475_:
{
return v___x_1476_;
}
}
}
else
{
lean_object* v_a_1479_; lean_object* v___x_1480_; 
v_a_1479_ = lean_ctor_get(v___x_1470_, 0);
lean_inc(v_a_1479_);
lean_dec_ref_known(v___x_1470_, 1);
v___x_1480_ = l_Lean_Lsp_RefIdent_fromJson_x3f(v_a_1479_);
if (lean_obj_tag(v___x_1480_) == 0)
{
lean_object* v_a_1481_; lean_object* v___x_1483_; uint8_t v_isShared_1484_; uint8_t v_isSharedCheck_1488_; 
lean_del_object(v___x_1468_);
lean_dec(v_a_1466_);
lean_del_object(v___x_1463_);
lean_dec(v_r_1461_);
lean_dec(v_v_1459_);
v_a_1481_ = lean_ctor_get(v___x_1480_, 0);
v_isSharedCheck_1488_ = !lean_is_exclusive(v___x_1480_);
if (v_isSharedCheck_1488_ == 0)
{
v___x_1483_ = v___x_1480_;
v_isShared_1484_ = v_isSharedCheck_1488_;
goto v_resetjp_1482_;
}
else
{
lean_inc(v_a_1481_);
lean_dec(v___x_1480_);
v___x_1483_ = lean_box(0);
v_isShared_1484_ = v_isSharedCheck_1488_;
goto v_resetjp_1482_;
}
v_resetjp_1482_:
{
lean_object* v___x_1486_; 
if (v_isShared_1484_ == 0)
{
v___x_1486_ = v___x_1483_;
goto v_reusejp_1485_;
}
else
{
lean_object* v_reuseFailAlloc_1487_; 
v_reuseFailAlloc_1487_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1487_, 0, v_a_1481_);
v___x_1486_ = v_reuseFailAlloc_1487_;
goto v_reusejp_1485_;
}
v_reusejp_1485_:
{
return v___x_1486_;
}
}
}
else
{
lean_object* v_a_1489_; lean_object* v_definition_x3f_1491_; lean_object* v_a_1519_; lean_object* v___x_1523_; lean_object* v___x_1524_; 
v_a_1489_ = lean_ctor_get(v___x_1480_, 0);
lean_inc(v_a_1489_);
lean_dec_ref_known(v___x_1480_, 1);
v___x_1523_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__7___closed__1));
lean_inc(v_v_1459_);
v___x_1524_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__6(v_v_1459_, v___x_1523_);
if (lean_obj_tag(v___x_1524_) == 0)
{
lean_object* v_a_1525_; lean_object* v___x_1527_; uint8_t v_isShared_1528_; uint8_t v_isSharedCheck_1532_; 
lean_dec(v_a_1489_);
lean_del_object(v___x_1468_);
lean_dec(v_a_1466_);
lean_del_object(v___x_1463_);
lean_dec(v_r_1461_);
lean_dec(v_v_1459_);
v_a_1525_ = lean_ctor_get(v___x_1524_, 0);
v_isSharedCheck_1532_ = !lean_is_exclusive(v___x_1524_);
if (v_isSharedCheck_1532_ == 0)
{
v___x_1527_ = v___x_1524_;
v_isShared_1528_ = v_isSharedCheck_1532_;
goto v_resetjp_1526_;
}
else
{
lean_inc(v_a_1525_);
lean_dec(v___x_1524_);
v___x_1527_ = lean_box(0);
v_isShared_1528_ = v_isSharedCheck_1532_;
goto v_resetjp_1526_;
}
v_resetjp_1526_:
{
lean_object* v___x_1530_; 
if (v_isShared_1528_ == 0)
{
v___x_1530_ = v___x_1527_;
goto v_reusejp_1529_;
}
else
{
lean_object* v_reuseFailAlloc_1531_; 
v_reuseFailAlloc_1531_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1531_, 0, v_a_1525_);
v___x_1530_ = v_reuseFailAlloc_1531_;
goto v_reusejp_1529_;
}
v_reusejp_1529_:
{
return v___x_1530_;
}
}
}
else
{
lean_object* v_a_1533_; lean_object* v___x_1535_; uint8_t v_isShared_1536_; uint8_t v_isSharedCheck_1619_; 
v_a_1533_ = lean_ctor_get(v___x_1524_, 0);
v_isSharedCheck_1619_ = !lean_is_exclusive(v___x_1524_);
if (v_isSharedCheck_1619_ == 0)
{
v___x_1535_ = v___x_1524_;
v_isShared_1536_ = v_isSharedCheck_1619_;
goto v_resetjp_1534_;
}
else
{
lean_inc(v_a_1533_);
lean_dec(v___x_1524_);
v___x_1535_ = lean_box(0);
v_isShared_1536_ = v_isSharedCheck_1619_;
goto v_resetjp_1534_;
}
v_resetjp_1534_:
{
if (lean_obj_tag(v_a_1533_) == 0)
{
lean_object* v___x_1537_; 
lean_del_object(v___x_1535_);
lean_del_object(v___x_1468_);
lean_del_object(v___x_1463_);
v___x_1537_ = lean_box(0);
v_definition_x3f_1491_ = v___x_1537_;
goto v___jp_1490_;
}
else
{
lean_object* v_val_1538_; lean_object* v___x_1539_; lean_object* v___x_1540_; uint8_t v___x_1610_; 
v_val_1538_ = lean_ctor_get(v_a_1533_, 0);
lean_inc(v_val_1538_);
lean_dec_ref_known(v_a_1533_, 1);
v___x_1539_ = lean_array_get_size(v_val_1538_);
v___x_1540_ = lean_unsigned_to_nat(4u);
v___x_1610_ = lean_nat_dec_eq(v___x_1539_, v___x_1540_);
if (v___x_1610_ == 0)
{
lean_object* v___x_1611_; uint8_t v___x_1612_; 
v___x_1611_ = lean_unsigned_to_nat(5u);
v___x_1612_ = lean_nat_dec_eq(v___x_1539_, v___x_1611_);
if (v___x_1612_ == 0)
{
lean_object* v___x_1613_; lean_object* v___x_1614_; lean_object* v___x_1615_; lean_object* v___x_1617_; 
lean_dec(v_val_1538_);
lean_dec(v_a_1489_);
lean_del_object(v___x_1468_);
lean_dec(v_a_1466_);
lean_del_object(v___x_1463_);
lean_dec(v_r_1461_);
lean_dec(v_v_1459_);
v___x_1613_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__5___closed__1));
v___x_1614_ = l_Nat_reprFast(v___x_1539_);
v___x_1615_ = lean_string_append(v___x_1613_, v___x_1614_);
lean_dec_ref(v___x_1614_);
if (v_isShared_1536_ == 0)
{
lean_ctor_set_tag(v___x_1535_, 0);
lean_ctor_set(v___x_1535_, 0, v___x_1615_);
v___x_1617_ = v___x_1535_;
goto v_reusejp_1616_;
}
else
{
lean_object* v_reuseFailAlloc_1618_; 
v_reuseFailAlloc_1618_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1618_, 0, v___x_1615_);
v___x_1617_ = v_reuseFailAlloc_1618_;
goto v_reusejp_1616_;
}
v_reusejp_1616_:
{
return v___x_1617_;
}
}
else
{
lean_del_object(v___x_1535_);
goto v___jp_1541_;
}
}
else
{
lean_del_object(v___x_1535_);
goto v___jp_1541_;
}
v___jp_1541_:
{
lean_object* v___x_1542_; lean_object* v___x_1543_; lean_object* v___x_1544_; 
v___x_1542_ = lean_unsigned_to_nat(0u);
v___x_1543_ = lean_array_fget_borrowed(v_val_1538_, v___x_1542_);
lean_inc(v___x_1543_);
v___x_1544_ = l_Lean_Json_getNat_x3f(v___x_1543_);
if (lean_obj_tag(v___x_1544_) == 0)
{
lean_object* v_a_1545_; lean_object* v___x_1547_; uint8_t v_isShared_1548_; uint8_t v_isSharedCheck_1552_; 
lean_dec(v_val_1538_);
lean_dec(v_a_1489_);
lean_del_object(v___x_1468_);
lean_dec(v_a_1466_);
lean_del_object(v___x_1463_);
lean_dec(v_r_1461_);
lean_dec(v_v_1459_);
v_a_1545_ = lean_ctor_get(v___x_1544_, 0);
v_isSharedCheck_1552_ = !lean_is_exclusive(v___x_1544_);
if (v_isSharedCheck_1552_ == 0)
{
v___x_1547_ = v___x_1544_;
v_isShared_1548_ = v_isSharedCheck_1552_;
goto v_resetjp_1546_;
}
else
{
lean_inc(v_a_1545_);
lean_dec(v___x_1544_);
v___x_1547_ = lean_box(0);
v_isShared_1548_ = v_isSharedCheck_1552_;
goto v_resetjp_1546_;
}
v_resetjp_1546_:
{
lean_object* v___x_1550_; 
if (v_isShared_1548_ == 0)
{
v___x_1550_ = v___x_1547_;
goto v_reusejp_1549_;
}
else
{
lean_object* v_reuseFailAlloc_1551_; 
v_reuseFailAlloc_1551_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1551_, 0, v_a_1545_);
v___x_1550_ = v_reuseFailAlloc_1551_;
goto v_reusejp_1549_;
}
v_reusejp_1549_:
{
return v___x_1550_;
}
}
}
else
{
lean_object* v_a_1553_; lean_object* v___x_1554_; lean_object* v___x_1555_; lean_object* v___x_1556_; 
v_a_1553_ = lean_ctor_get(v___x_1544_, 0);
lean_inc(v_a_1553_);
lean_dec_ref_known(v___x_1544_, 1);
v___x_1554_ = lean_unsigned_to_nat(1u);
v___x_1555_ = lean_array_fget_borrowed(v_val_1538_, v___x_1554_);
lean_inc(v___x_1555_);
v___x_1556_ = l_Lean_Json_getNat_x3f(v___x_1555_);
if (lean_obj_tag(v___x_1556_) == 0)
{
lean_object* v_a_1557_; lean_object* v___x_1559_; uint8_t v_isShared_1560_; uint8_t v_isSharedCheck_1564_; 
lean_dec(v_a_1553_);
lean_dec(v_val_1538_);
lean_dec(v_a_1489_);
lean_del_object(v___x_1468_);
lean_dec(v_a_1466_);
lean_del_object(v___x_1463_);
lean_dec(v_r_1461_);
lean_dec(v_v_1459_);
v_a_1557_ = lean_ctor_get(v___x_1556_, 0);
v_isSharedCheck_1564_ = !lean_is_exclusive(v___x_1556_);
if (v_isSharedCheck_1564_ == 0)
{
v___x_1559_ = v___x_1556_;
v_isShared_1560_ = v_isSharedCheck_1564_;
goto v_resetjp_1558_;
}
else
{
lean_inc(v_a_1557_);
lean_dec(v___x_1556_);
v___x_1559_ = lean_box(0);
v_isShared_1560_ = v_isSharedCheck_1564_;
goto v_resetjp_1558_;
}
v_resetjp_1558_:
{
lean_object* v___x_1562_; 
if (v_isShared_1560_ == 0)
{
v___x_1562_ = v___x_1559_;
goto v_reusejp_1561_;
}
else
{
lean_object* v_reuseFailAlloc_1563_; 
v_reuseFailAlloc_1563_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1563_, 0, v_a_1557_);
v___x_1562_ = v_reuseFailAlloc_1563_;
goto v_reusejp_1561_;
}
v_reusejp_1561_:
{
return v___x_1562_;
}
}
}
else
{
lean_object* v_a_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; lean_object* v___x_1568_; 
v_a_1565_ = lean_ctor_get(v___x_1556_, 0);
lean_inc(v_a_1565_);
lean_dec_ref_known(v___x_1556_, 1);
v___x_1566_ = lean_unsigned_to_nat(2u);
v___x_1567_ = lean_array_fget_borrowed(v_val_1538_, v___x_1566_);
lean_inc(v___x_1567_);
v___x_1568_ = l_Lean_Json_getNat_x3f(v___x_1567_);
if (lean_obj_tag(v___x_1568_) == 0)
{
lean_object* v_a_1569_; lean_object* v___x_1571_; uint8_t v_isShared_1572_; uint8_t v_isSharedCheck_1576_; 
lean_dec(v_a_1565_);
lean_dec(v_a_1553_);
lean_dec(v_val_1538_);
lean_dec(v_a_1489_);
lean_del_object(v___x_1468_);
lean_dec(v_a_1466_);
lean_del_object(v___x_1463_);
lean_dec(v_r_1461_);
lean_dec(v_v_1459_);
v_a_1569_ = lean_ctor_get(v___x_1568_, 0);
v_isSharedCheck_1576_ = !lean_is_exclusive(v___x_1568_);
if (v_isSharedCheck_1576_ == 0)
{
v___x_1571_ = v___x_1568_;
v_isShared_1572_ = v_isSharedCheck_1576_;
goto v_resetjp_1570_;
}
else
{
lean_inc(v_a_1569_);
lean_dec(v___x_1568_);
v___x_1571_ = lean_box(0);
v_isShared_1572_ = v_isSharedCheck_1576_;
goto v_resetjp_1570_;
}
v_resetjp_1570_:
{
lean_object* v___x_1574_; 
if (v_isShared_1572_ == 0)
{
v___x_1574_ = v___x_1571_;
goto v_reusejp_1573_;
}
else
{
lean_object* v_reuseFailAlloc_1575_; 
v_reuseFailAlloc_1575_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1575_, 0, v_a_1569_);
v___x_1574_ = v_reuseFailAlloc_1575_;
goto v_reusejp_1573_;
}
v_reusejp_1573_:
{
return v___x_1574_;
}
}
}
else
{
lean_object* v_a_1577_; lean_object* v___x_1578_; lean_object* v___x_1579_; lean_object* v___x_1580_; 
v_a_1577_ = lean_ctor_get(v___x_1568_, 0);
lean_inc(v_a_1577_);
lean_dec_ref_known(v___x_1568_, 1);
v___x_1578_ = lean_unsigned_to_nat(3u);
v___x_1579_ = lean_array_fget_borrowed(v_val_1538_, v___x_1578_);
lean_inc(v___x_1579_);
v___x_1580_ = l_Lean_Json_getNat_x3f(v___x_1579_);
if (lean_obj_tag(v___x_1580_) == 0)
{
lean_object* v_a_1581_; lean_object* v___x_1583_; uint8_t v_isShared_1584_; uint8_t v_isSharedCheck_1588_; 
lean_dec(v_a_1577_);
lean_dec(v_a_1565_);
lean_dec(v_a_1553_);
lean_dec(v_val_1538_);
lean_dec(v_a_1489_);
lean_del_object(v___x_1468_);
lean_dec(v_a_1466_);
lean_del_object(v___x_1463_);
lean_dec(v_r_1461_);
lean_dec(v_v_1459_);
v_a_1581_ = lean_ctor_get(v___x_1580_, 0);
v_isSharedCheck_1588_ = !lean_is_exclusive(v___x_1580_);
if (v_isSharedCheck_1588_ == 0)
{
v___x_1583_ = v___x_1580_;
v_isShared_1584_ = v_isSharedCheck_1588_;
goto v_resetjp_1582_;
}
else
{
lean_inc(v_a_1581_);
lean_dec(v___x_1580_);
v___x_1583_ = lean_box(0);
v_isShared_1584_ = v_isSharedCheck_1588_;
goto v_resetjp_1582_;
}
v_resetjp_1582_:
{
lean_object* v___x_1586_; 
if (v_isShared_1584_ == 0)
{
v___x_1586_ = v___x_1583_;
goto v_reusejp_1585_;
}
else
{
lean_object* v_reuseFailAlloc_1587_; 
v_reuseFailAlloc_1587_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1587_, 0, v_a_1581_);
v___x_1586_ = v_reuseFailAlloc_1587_;
goto v_reusejp_1585_;
}
v_reusejp_1585_:
{
return v___x_1586_;
}
}
}
else
{
lean_object* v_a_1589_; lean_object* v___x_1590_; uint8_t v___x_1591_; 
v_a_1589_ = lean_ctor_get(v___x_1580_, 0);
lean_inc(v_a_1589_);
lean_dec_ref_known(v___x_1580_, 1);
v___x_1590_ = lean_unsigned_to_nat(5u);
v___x_1591_ = lean_nat_dec_eq(v___x_1539_, v___x_1590_);
if (v___x_1591_ == 0)
{
lean_object* v___x_1592_; lean_object* v___x_1594_; 
lean_dec(v_val_1538_);
v___x_1592_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__5___closed__0));
if (v_isShared_1464_ == 0)
{
lean_ctor_set(v___x_1463_, 4, v___x_1592_);
lean_ctor_set(v___x_1463_, 3, v_a_1589_);
lean_ctor_set(v___x_1463_, 2, v_a_1577_);
lean_ctor_set(v___x_1463_, 1, v_a_1565_);
lean_ctor_set(v___x_1463_, 0, v_a_1553_);
v___x_1594_ = v___x_1463_;
goto v_reusejp_1593_;
}
else
{
lean_object* v_reuseFailAlloc_1595_; 
v_reuseFailAlloc_1595_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1595_, 0, v_a_1553_);
lean_ctor_set(v_reuseFailAlloc_1595_, 1, v_a_1565_);
lean_ctor_set(v_reuseFailAlloc_1595_, 2, v_a_1577_);
lean_ctor_set(v_reuseFailAlloc_1595_, 3, v_a_1589_);
lean_ctor_set(v_reuseFailAlloc_1595_, 4, v___x_1592_);
v___x_1594_ = v_reuseFailAlloc_1595_;
goto v_reusejp_1593_;
}
v_reusejp_1593_:
{
v_a_1519_ = v___x_1594_;
goto v___jp_1518_;
}
}
else
{
lean_object* v___x_1596_; lean_object* v___x_1597_; 
v___x_1596_ = lean_array_fget(v_val_1538_, v___x_1540_);
lean_dec(v_val_1538_);
v___x_1597_ = l_Lean_Json_getStr_x3f(v___x_1596_);
if (lean_obj_tag(v___x_1597_) == 0)
{
lean_object* v_a_1598_; lean_object* v___x_1600_; uint8_t v_isShared_1601_; uint8_t v_isSharedCheck_1605_; 
lean_dec(v_a_1589_);
lean_dec(v_a_1577_);
lean_dec(v_a_1565_);
lean_dec(v_a_1553_);
lean_dec(v_a_1489_);
lean_del_object(v___x_1468_);
lean_dec(v_a_1466_);
lean_del_object(v___x_1463_);
lean_dec(v_r_1461_);
lean_dec(v_v_1459_);
v_a_1598_ = lean_ctor_get(v___x_1597_, 0);
v_isSharedCheck_1605_ = !lean_is_exclusive(v___x_1597_);
if (v_isSharedCheck_1605_ == 0)
{
v___x_1600_ = v___x_1597_;
v_isShared_1601_ = v_isSharedCheck_1605_;
goto v_resetjp_1599_;
}
else
{
lean_inc(v_a_1598_);
lean_dec(v___x_1597_);
v___x_1600_ = lean_box(0);
v_isShared_1601_ = v_isSharedCheck_1605_;
goto v_resetjp_1599_;
}
v_resetjp_1599_:
{
lean_object* v___x_1603_; 
if (v_isShared_1601_ == 0)
{
v___x_1603_ = v___x_1600_;
goto v_reusejp_1602_;
}
else
{
lean_object* v_reuseFailAlloc_1604_; 
v_reuseFailAlloc_1604_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1604_, 0, v_a_1598_);
v___x_1603_ = v_reuseFailAlloc_1604_;
goto v_reusejp_1602_;
}
v_reusejp_1602_:
{
return v___x_1603_;
}
}
}
else
{
lean_object* v_a_1606_; lean_object* v___x_1608_; 
v_a_1606_ = lean_ctor_get(v___x_1597_, 0);
lean_inc(v_a_1606_);
lean_dec_ref_known(v___x_1597_, 1);
if (v_isShared_1464_ == 0)
{
lean_ctor_set(v___x_1463_, 4, v_a_1606_);
lean_ctor_set(v___x_1463_, 3, v_a_1589_);
lean_ctor_set(v___x_1463_, 2, v_a_1577_);
lean_ctor_set(v___x_1463_, 1, v_a_1565_);
lean_ctor_set(v___x_1463_, 0, v_a_1553_);
v___x_1608_ = v___x_1463_;
goto v_reusejp_1607_;
}
else
{
lean_object* v_reuseFailAlloc_1609_; 
v_reuseFailAlloc_1609_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1609_, 0, v_a_1553_);
lean_ctor_set(v_reuseFailAlloc_1609_, 1, v_a_1565_);
lean_ctor_set(v_reuseFailAlloc_1609_, 2, v_a_1577_);
lean_ctor_set(v_reuseFailAlloc_1609_, 3, v_a_1589_);
lean_ctor_set(v_reuseFailAlloc_1609_, 4, v_a_1606_);
v___x_1608_ = v_reuseFailAlloc_1609_;
goto v_reusejp_1607_;
}
v_reusejp_1607_:
{
v_a_1519_ = v___x_1608_;
goto v___jp_1518_;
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
v___jp_1490_:
{
lean_object* v___x_1492_; lean_object* v___x_1493_; 
v___x_1492_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__7___closed__0));
v___x_1493_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4(v_v_1459_, v___x_1492_);
if (lean_obj_tag(v___x_1493_) == 0)
{
lean_object* v_a_1494_; lean_object* v___x_1496_; uint8_t v_isShared_1497_; uint8_t v_isSharedCheck_1501_; 
lean_dec(v_definition_x3f_1491_);
lean_dec(v_a_1489_);
lean_dec(v_a_1466_);
lean_dec(v_r_1461_);
v_a_1494_ = lean_ctor_get(v___x_1493_, 0);
v_isSharedCheck_1501_ = !lean_is_exclusive(v___x_1493_);
if (v_isSharedCheck_1501_ == 0)
{
v___x_1496_ = v___x_1493_;
v_isShared_1497_ = v_isSharedCheck_1501_;
goto v_resetjp_1495_;
}
else
{
lean_inc(v_a_1494_);
lean_dec(v___x_1493_);
v___x_1496_ = lean_box(0);
v_isShared_1497_ = v_isSharedCheck_1501_;
goto v_resetjp_1495_;
}
v_resetjp_1495_:
{
lean_object* v___x_1499_; 
if (v_isShared_1497_ == 0)
{
v___x_1499_ = v___x_1496_;
goto v_reusejp_1498_;
}
else
{
lean_object* v_reuseFailAlloc_1500_; 
v_reuseFailAlloc_1500_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1500_, 0, v_a_1494_);
v___x_1499_ = v_reuseFailAlloc_1500_;
goto v_reusejp_1498_;
}
v_reusejp_1498_:
{
return v___x_1499_;
}
}
}
else
{
lean_object* v_a_1502_; size_t v_sz_1503_; size_t v___x_1504_; lean_object* v___x_1505_; 
v_a_1502_ = lean_ctor_get(v___x_1493_, 0);
lean_inc(v_a_1502_);
lean_dec_ref_known(v___x_1493_, 1);
v_sz_1503_ = lean_array_size(v_a_1502_);
v___x_1504_ = ((size_t)0ULL);
v___x_1505_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__5(v_sz_1503_, v___x_1504_, v_a_1502_);
if (lean_obj_tag(v___x_1505_) == 0)
{
lean_object* v_a_1506_; lean_object* v___x_1508_; uint8_t v_isShared_1509_; uint8_t v_isSharedCheck_1513_; 
lean_dec(v_definition_x3f_1491_);
lean_dec(v_a_1489_);
lean_dec(v_a_1466_);
lean_dec(v_r_1461_);
v_a_1506_ = lean_ctor_get(v___x_1505_, 0);
v_isSharedCheck_1513_ = !lean_is_exclusive(v___x_1505_);
if (v_isSharedCheck_1513_ == 0)
{
v___x_1508_ = v___x_1505_;
v_isShared_1509_ = v_isSharedCheck_1513_;
goto v_resetjp_1507_;
}
else
{
lean_inc(v_a_1506_);
lean_dec(v___x_1505_);
v___x_1508_ = lean_box(0);
v_isShared_1509_ = v_isSharedCheck_1513_;
goto v_resetjp_1507_;
}
v_resetjp_1507_:
{
lean_object* v___x_1511_; 
if (v_isShared_1509_ == 0)
{
v___x_1511_ = v___x_1508_;
goto v_reusejp_1510_;
}
else
{
lean_object* v_reuseFailAlloc_1512_; 
v_reuseFailAlloc_1512_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1512_, 0, v_a_1506_);
v___x_1511_ = v_reuseFailAlloc_1512_;
goto v_reusejp_1510_;
}
v_reusejp_1510_:
{
return v___x_1511_;
}
}
}
else
{
lean_object* v_a_1514_; lean_object* v___x_1515_; lean_object* v___x_1516_; 
v_a_1514_ = lean_ctor_get(v___x_1505_, 0);
lean_inc(v_a_1514_);
lean_dec_ref_known(v___x_1505_, 1);
v___x_1515_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1515_, 0, v_definition_x3f_1491_);
lean_ctor_set(v___x_1515_, 1, v_a_1514_);
v___x_1516_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_ModuleRefs_toLspModuleRefs_spec__0___redArg(v_a_1489_, v___x_1515_, v_a_1466_);
v_init_1456_ = v___x_1516_;
v_x_1457_ = v_r_1461_;
goto _start;
}
}
}
v___jp_1518_:
{
lean_object* v___x_1521_; 
if (v_isShared_1469_ == 0)
{
lean_ctor_set(v___x_1468_, 0, v_a_1519_);
v___x_1521_ = v___x_1468_;
goto v_reusejp_1520_;
}
else
{
lean_object* v_reuseFailAlloc_1522_; 
v_reuseFailAlloc_1522_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1522_, 0, v_a_1519_);
v___x_1521_ = v_reuseFailAlloc_1522_;
goto v_reusejp_1520_;
}
v_reusejp_1520_:
{
v_definition_x3f_1491_ = v___x_1521_;
goto v___jp_1490_;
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
lean_object* v___x_1623_; 
v___x_1623_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1623_, 0, v_init_1456_);
return v___x_1623_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3(lean_object* v_j_1624_, lean_object* v_k_1625_){
_start:
{
lean_object* v___x_1626_; lean_object* v___x_1627_; 
v___x_1626_ = l_Lean_Json_getObjValD(v_j_1624_, v_k_1625_);
v___x_1627_ = l_Lean_Json_getObj_x3f(v___x_1626_);
if (lean_obj_tag(v___x_1627_) == 0)
{
lean_object* v_a_1628_; lean_object* v___x_1630_; uint8_t v_isShared_1631_; uint8_t v_isSharedCheck_1635_; 
v_a_1628_ = lean_ctor_get(v___x_1627_, 0);
v_isSharedCheck_1635_ = !lean_is_exclusive(v___x_1627_);
if (v_isSharedCheck_1635_ == 0)
{
v___x_1630_ = v___x_1627_;
v_isShared_1631_ = v_isSharedCheck_1635_;
goto v_resetjp_1629_;
}
else
{
lean_inc(v_a_1628_);
lean_dec(v___x_1627_);
v___x_1630_ = lean_box(0);
v_isShared_1631_ = v_isSharedCheck_1635_;
goto v_resetjp_1629_;
}
v_resetjp_1629_:
{
lean_object* v___x_1633_; 
if (v_isShared_1631_ == 0)
{
v___x_1633_ = v___x_1630_;
goto v_reusejp_1632_;
}
else
{
lean_object* v_reuseFailAlloc_1634_; 
v_reuseFailAlloc_1634_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1634_, 0, v_a_1628_);
v___x_1633_ = v_reuseFailAlloc_1634_;
goto v_reusejp_1632_;
}
v_reusejp_1632_:
{
return v___x_1633_;
}
}
}
else
{
lean_object* v_a_1636_; lean_object* v___x_1637_; lean_object* v___x_1638_; 
v_a_1636_ = lean_ctor_get(v___x_1627_, 0);
lean_inc(v_a_1636_);
lean_dec_ref_known(v___x_1627_, 1);
v___x_1637_ = lean_box(1);
v___x_1638_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__7(v___x_1637_, v_a_1636_);
return v___x_1638_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3___boxed(lean_object* v_j_1639_, lean_object* v_k_1640_){
_start:
{
lean_object* v_res_1641_; 
v_res_1641_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3(v_j_1639_, v_k_1640_);
lean_dec_ref(v_k_1640_);
return v_res_1641_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__2_spec__2_spec__3(size_t v_sz_1645_, size_t v_i_1646_, lean_object* v_bs_1647_){
_start:
{
uint8_t v___x_1650_; 
v___x_1650_ = lean_usize_dec_lt(v_i_1646_, v_sz_1645_);
if (v___x_1650_ == 0)
{
lean_object* v___x_1651_; 
v___x_1651_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1651_, 0, v_bs_1647_);
return v___x_1651_;
}
else
{
lean_object* v_v_1652_; 
v_v_1652_ = lean_array_uget_borrowed(v_bs_1647_, v_i_1646_);
if (lean_obj_tag(v_v_1652_) == 4)
{
lean_object* v_elems_1653_; lean_object* v___x_1654_; lean_object* v___x_1655_; uint8_t v___x_1656_; 
v_elems_1653_ = lean_ctor_get(v_v_1652_, 0);
v___x_1654_ = lean_array_get_size(v_elems_1653_);
v___x_1655_ = lean_unsigned_to_nat(4u);
v___x_1656_ = lean_nat_dec_eq(v___x_1654_, v___x_1655_);
if (v___x_1656_ == 0)
{
lean_dec_ref(v_bs_1647_);
goto v___jp_1648_;
}
else
{
lean_object* v___x_1657_; lean_object* v___x_1658_; lean_object* v___x_1659_; 
v___x_1657_ = lean_unsigned_to_nat(0u);
v___x_1658_ = lean_array_fget_borrowed(v_elems_1653_, v___x_1657_);
lean_inc(v___x_1658_);
v___x_1659_ = l_Lean_Json_getStr_x3f(v___x_1658_);
if (lean_obj_tag(v___x_1659_) == 0)
{
lean_object* v_a_1660_; lean_object* v___x_1662_; uint8_t v_isShared_1663_; uint8_t v_isSharedCheck_1667_; 
lean_dec_ref(v_bs_1647_);
v_a_1660_ = lean_ctor_get(v___x_1659_, 0);
v_isSharedCheck_1667_ = !lean_is_exclusive(v___x_1659_);
if (v_isSharedCheck_1667_ == 0)
{
v___x_1662_ = v___x_1659_;
v_isShared_1663_ = v_isSharedCheck_1667_;
goto v_resetjp_1661_;
}
else
{
lean_inc(v_a_1660_);
lean_dec(v___x_1659_);
v___x_1662_ = lean_box(0);
v_isShared_1663_ = v_isSharedCheck_1667_;
goto v_resetjp_1661_;
}
v_resetjp_1661_:
{
lean_object* v___x_1665_; 
if (v_isShared_1663_ == 0)
{
v___x_1665_ = v___x_1662_;
goto v_reusejp_1664_;
}
else
{
lean_object* v_reuseFailAlloc_1666_; 
v_reuseFailAlloc_1666_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1666_, 0, v_a_1660_);
v___x_1665_ = v_reuseFailAlloc_1666_;
goto v_reusejp_1664_;
}
v_reusejp_1664_:
{
return v___x_1665_;
}
}
}
else
{
lean_object* v_a_1668_; lean_object* v___x_1669_; lean_object* v___x_1670_; lean_object* v___x_1671_; 
v_a_1668_ = lean_ctor_get(v___x_1659_, 0);
lean_inc(v_a_1668_);
lean_dec_ref_known(v___x_1659_, 1);
v___x_1669_ = lean_unsigned_to_nat(1u);
v___x_1670_ = lean_array_fget_borrowed(v_elems_1653_, v___x_1669_);
v___x_1671_ = l_Lean_Json_getBool_x3f(v___x_1670_);
if (lean_obj_tag(v___x_1671_) == 0)
{
lean_object* v_a_1672_; lean_object* v___x_1674_; uint8_t v_isShared_1675_; uint8_t v_isSharedCheck_1679_; 
lean_dec(v_a_1668_);
lean_dec_ref(v_bs_1647_);
v_a_1672_ = lean_ctor_get(v___x_1671_, 0);
v_isSharedCheck_1679_ = !lean_is_exclusive(v___x_1671_);
if (v_isSharedCheck_1679_ == 0)
{
v___x_1674_ = v___x_1671_;
v_isShared_1675_ = v_isSharedCheck_1679_;
goto v_resetjp_1673_;
}
else
{
lean_inc(v_a_1672_);
lean_dec(v___x_1671_);
v___x_1674_ = lean_box(0);
v_isShared_1675_ = v_isSharedCheck_1679_;
goto v_resetjp_1673_;
}
v_resetjp_1673_:
{
lean_object* v___x_1677_; 
if (v_isShared_1675_ == 0)
{
v___x_1677_ = v___x_1674_;
goto v_reusejp_1676_;
}
else
{
lean_object* v_reuseFailAlloc_1678_; 
v_reuseFailAlloc_1678_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1678_, 0, v_a_1672_);
v___x_1677_ = v_reuseFailAlloc_1678_;
goto v_reusejp_1676_;
}
v_reusejp_1676_:
{
return v___x_1677_;
}
}
}
else
{
lean_object* v_a_1680_; lean_object* v___x_1681_; lean_object* v___x_1682_; lean_object* v___x_1683_; 
v_a_1680_ = lean_ctor_get(v___x_1671_, 0);
lean_inc(v_a_1680_);
lean_dec_ref_known(v___x_1671_, 1);
v___x_1681_ = lean_unsigned_to_nat(2u);
v___x_1682_ = lean_array_fget_borrowed(v_elems_1653_, v___x_1681_);
v___x_1683_ = l_Lean_Json_getBool_x3f(v___x_1682_);
if (lean_obj_tag(v___x_1683_) == 0)
{
lean_object* v_a_1684_; lean_object* v___x_1686_; uint8_t v_isShared_1687_; uint8_t v_isSharedCheck_1691_; 
lean_dec(v_a_1680_);
lean_dec(v_a_1668_);
lean_dec_ref(v_bs_1647_);
v_a_1684_ = lean_ctor_get(v___x_1683_, 0);
v_isSharedCheck_1691_ = !lean_is_exclusive(v___x_1683_);
if (v_isSharedCheck_1691_ == 0)
{
v___x_1686_ = v___x_1683_;
v_isShared_1687_ = v_isSharedCheck_1691_;
goto v_resetjp_1685_;
}
else
{
lean_inc(v_a_1684_);
lean_dec(v___x_1683_);
v___x_1686_ = lean_box(0);
v_isShared_1687_ = v_isSharedCheck_1691_;
goto v_resetjp_1685_;
}
v_resetjp_1685_:
{
lean_object* v___x_1689_; 
if (v_isShared_1687_ == 0)
{
v___x_1689_ = v___x_1686_;
goto v_reusejp_1688_;
}
else
{
lean_object* v_reuseFailAlloc_1690_; 
v_reuseFailAlloc_1690_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1690_, 0, v_a_1684_);
v___x_1689_ = v_reuseFailAlloc_1690_;
goto v_reusejp_1688_;
}
v_reusejp_1688_:
{
return v___x_1689_;
}
}
}
else
{
lean_object* v_a_1692_; lean_object* v___x_1693_; lean_object* v___x_1694_; lean_object* v___x_1695_; 
v_a_1692_ = lean_ctor_get(v___x_1683_, 0);
lean_inc(v_a_1692_);
lean_dec_ref_known(v___x_1683_, 1);
v___x_1693_ = lean_unsigned_to_nat(3u);
v___x_1694_ = lean_array_fget_borrowed(v_elems_1653_, v___x_1693_);
v___x_1695_ = l_Lean_Json_getBool_x3f(v___x_1694_);
if (lean_obj_tag(v___x_1695_) == 0)
{
lean_object* v_a_1696_; lean_object* v___x_1698_; uint8_t v_isShared_1699_; uint8_t v_isSharedCheck_1703_; 
lean_dec(v_a_1692_);
lean_dec(v_a_1680_);
lean_dec(v_a_1668_);
lean_dec_ref(v_bs_1647_);
v_a_1696_ = lean_ctor_get(v___x_1695_, 0);
v_isSharedCheck_1703_ = !lean_is_exclusive(v___x_1695_);
if (v_isSharedCheck_1703_ == 0)
{
v___x_1698_ = v___x_1695_;
v_isShared_1699_ = v_isSharedCheck_1703_;
goto v_resetjp_1697_;
}
else
{
lean_inc(v_a_1696_);
lean_dec(v___x_1695_);
v___x_1698_ = lean_box(0);
v_isShared_1699_ = v_isSharedCheck_1703_;
goto v_resetjp_1697_;
}
v_resetjp_1697_:
{
lean_object* v___x_1701_; 
if (v_isShared_1699_ == 0)
{
v___x_1701_ = v___x_1698_;
goto v_reusejp_1700_;
}
else
{
lean_object* v_reuseFailAlloc_1702_; 
v_reuseFailAlloc_1702_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1702_, 0, v_a_1696_);
v___x_1701_ = v_reuseFailAlloc_1702_;
goto v_reusejp_1700_;
}
v_reusejp_1700_:
{
return v___x_1701_;
}
}
}
else
{
lean_object* v_a_1704_; lean_object* v_bs_x27_1705_; lean_object* v___x_1706_; uint8_t v___x_1707_; uint8_t v___x_1708_; uint8_t v___x_1709_; size_t v___x_1710_; size_t v___x_1711_; lean_object* v___x_1712_; 
v_a_1704_ = lean_ctor_get(v___x_1695_, 0);
lean_inc(v_a_1704_);
lean_dec_ref_known(v___x_1695_, 1);
v_bs_x27_1705_ = lean_array_uset(v_bs_1647_, v_i_1646_, v___x_1657_);
v___x_1706_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_1706_, 0, v_a_1668_);
v___x_1707_ = lean_unbox(v_a_1680_);
lean_dec(v_a_1680_);
lean_ctor_set_uint8(v___x_1706_, sizeof(void*)*1, v___x_1707_);
v___x_1708_ = lean_unbox(v_a_1692_);
lean_dec(v_a_1692_);
lean_ctor_set_uint8(v___x_1706_, sizeof(void*)*1 + 1, v___x_1708_);
v___x_1709_ = lean_unbox(v_a_1704_);
lean_dec(v_a_1704_);
lean_ctor_set_uint8(v___x_1706_, sizeof(void*)*1 + 2, v___x_1709_);
v___x_1710_ = ((size_t)1ULL);
v___x_1711_ = lean_usize_add(v_i_1646_, v___x_1710_);
v___x_1712_ = lean_array_uset(v_bs_x27_1705_, v_i_1646_, v___x_1706_);
v_i_1646_ = v___x_1711_;
v_bs_1647_ = v___x_1712_;
goto _start;
}
}
}
}
}
}
else
{
lean_dec_ref(v_bs_1647_);
goto v___jp_1648_;
}
}
v___jp_1648_:
{
lean_object* v___x_1649_; 
v___x_1649_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__2_spec__2_spec__3___closed__1));
return v___x_1649_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__2_spec__2_spec__3___boxed(lean_object* v_sz_1714_, lean_object* v_i_1715_, lean_object* v_bs_1716_){
_start:
{
size_t v_sz_boxed_1717_; size_t v_i_boxed_1718_; lean_object* v_res_1719_; 
v_sz_boxed_1717_ = lean_unbox_usize(v_sz_1714_);
lean_dec(v_sz_1714_);
v_i_boxed_1718_ = lean_unbox_usize(v_i_1715_);
lean_dec(v_i_1715_);
v_res_1719_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__2_spec__2_spec__3(v_sz_boxed_1717_, v_i_boxed_1718_, v_bs_1716_);
return v_res_1719_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__2_spec__2(lean_object* v_x_1720_){
_start:
{
if (lean_obj_tag(v_x_1720_) == 4)
{
lean_object* v_elems_1721_; size_t v_sz_1722_; size_t v___x_1723_; lean_object* v___x_1724_; 
v_elems_1721_ = lean_ctor_get(v_x_1720_, 0);
lean_inc_ref(v_elems_1721_);
lean_dec_ref_known(v_x_1720_, 1);
v_sz_1722_ = lean_array_size(v_elems_1721_);
v___x_1723_ = ((size_t)0ULL);
v___x_1724_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__2_spec__2_spec__3(v_sz_1722_, v___x_1723_, v_elems_1721_);
return v___x_1724_;
}
else
{
lean_object* v___x_1725_; lean_object* v___x_1726_; lean_object* v___x_1727_; lean_object* v___x_1728_; lean_object* v___x_1729_; lean_object* v___x_1730_; lean_object* v___x_1731_; 
v___x_1725_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__8___closed__0));
v___x_1726_ = lean_unsigned_to_nat(80u);
v___x_1727_ = l_Lean_Json_pretty(v_x_1720_, v___x_1726_);
v___x_1728_ = lean_string_append(v___x_1725_, v___x_1727_);
lean_dec_ref(v___x_1727_);
v___x_1729_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__4_spec__6_spec__8___closed__1));
v___x_1730_ = lean_string_append(v___x_1728_, v___x_1729_);
v___x_1731_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1731_, 0, v___x_1730_);
return v___x_1731_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__2(lean_object* v_j_1732_, lean_object* v_k_1733_){
_start:
{
lean_object* v___x_1734_; lean_object* v___x_1735_; 
v___x_1734_ = l_Lean_Json_getObjValD(v_j_1732_, v_k_1733_);
v___x_1735_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__2_spec__2(v___x_1734_);
return v___x_1735_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__2___boxed(lean_object* v_j_1736_, lean_object* v_k_1737_){
_start:
{
lean_object* v_res_1738_; 
v_res_1738_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__2(v_j_1736_, v_k_1737_);
lean_dec_ref(v_k_1737_);
return v_res_1738_;
}
}
static lean_object* _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__5(void){
_start:
{
uint8_t v___x_1747_; lean_object* v___x_1748_; lean_object* v___x_1749_; 
v___x_1747_ = 1;
v___x_1748_ = ((lean_object*)(l_Lean_Server_instFromJsonIlean_fromJson___closed__4));
v___x_1749_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1748_, v___x_1747_);
return v___x_1749_;
}
}
static lean_object* _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__7(void){
_start:
{
lean_object* v___x_1751_; lean_object* v___x_1752_; lean_object* v___x_1753_; 
v___x_1751_ = ((lean_object*)(l_Lean_Server_instFromJsonIlean_fromJson___closed__6));
v___x_1752_ = lean_obj_once(&l_Lean_Server_instFromJsonIlean_fromJson___closed__5, &l_Lean_Server_instFromJsonIlean_fromJson___closed__5_once, _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__5);
v___x_1753_ = lean_string_append(v___x_1752_, v___x_1751_);
return v___x_1753_;
}
}
static lean_object* _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__9(void){
_start:
{
uint8_t v___x_1756_; lean_object* v___x_1757_; lean_object* v___x_1758_; 
v___x_1756_ = 1;
v___x_1757_ = ((lean_object*)(l_Lean_Server_instFromJsonIlean_fromJson___closed__8));
v___x_1758_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1757_, v___x_1756_);
return v___x_1758_;
}
}
static lean_object* _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__10(void){
_start:
{
lean_object* v___x_1759_; lean_object* v___x_1760_; lean_object* v___x_1761_; 
v___x_1759_ = lean_obj_once(&l_Lean_Server_instFromJsonIlean_fromJson___closed__9, &l_Lean_Server_instFromJsonIlean_fromJson___closed__9_once, _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__9);
v___x_1760_ = lean_obj_once(&l_Lean_Server_instFromJsonIlean_fromJson___closed__7, &l_Lean_Server_instFromJsonIlean_fromJson___closed__7_once, _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__7);
v___x_1761_ = lean_string_append(v___x_1760_, v___x_1759_);
return v___x_1761_;
}
}
static lean_object* _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__12(void){
_start:
{
lean_object* v___x_1763_; lean_object* v___x_1764_; lean_object* v___x_1765_; 
v___x_1763_ = ((lean_object*)(l_Lean_Server_instFromJsonIlean_fromJson___closed__11));
v___x_1764_ = lean_obj_once(&l_Lean_Server_instFromJsonIlean_fromJson___closed__10, &l_Lean_Server_instFromJsonIlean_fromJson___closed__10_once, _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__10);
v___x_1765_ = lean_string_append(v___x_1764_, v___x_1763_);
return v___x_1765_;
}
}
static lean_object* _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__15(void){
_start:
{
uint8_t v___x_1769_; lean_object* v___x_1770_; lean_object* v___x_1771_; 
v___x_1769_ = 1;
v___x_1770_ = ((lean_object*)(l_Lean_Server_instFromJsonIlean_fromJson___closed__14));
v___x_1771_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1770_, v___x_1769_);
return v___x_1771_;
}
}
static lean_object* _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__16(void){
_start:
{
lean_object* v___x_1772_; lean_object* v___x_1773_; lean_object* v___x_1774_; 
v___x_1772_ = lean_obj_once(&l_Lean_Server_instFromJsonIlean_fromJson___closed__15, &l_Lean_Server_instFromJsonIlean_fromJson___closed__15_once, _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__15);
v___x_1773_ = lean_obj_once(&l_Lean_Server_instFromJsonIlean_fromJson___closed__7, &l_Lean_Server_instFromJsonIlean_fromJson___closed__7_once, _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__7);
v___x_1774_ = lean_string_append(v___x_1773_, v___x_1772_);
return v___x_1774_;
}
}
static lean_object* _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__17(void){
_start:
{
lean_object* v___x_1775_; lean_object* v___x_1776_; lean_object* v___x_1777_; 
v___x_1775_ = ((lean_object*)(l_Lean_Server_instFromJsonIlean_fromJson___closed__11));
v___x_1776_ = lean_obj_once(&l_Lean_Server_instFromJsonIlean_fromJson___closed__16, &l_Lean_Server_instFromJsonIlean_fromJson___closed__16_once, _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__16);
v___x_1777_ = lean_string_append(v___x_1776_, v___x_1775_);
return v___x_1777_;
}
}
static lean_object* _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__20(void){
_start:
{
uint8_t v___x_1781_; lean_object* v___x_1782_; lean_object* v___x_1783_; 
v___x_1781_ = 1;
v___x_1782_ = ((lean_object*)(l_Lean_Server_instFromJsonIlean_fromJson___closed__19));
v___x_1783_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1782_, v___x_1781_);
return v___x_1783_;
}
}
static lean_object* _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__21(void){
_start:
{
lean_object* v___x_1784_; lean_object* v___x_1785_; lean_object* v___x_1786_; 
v___x_1784_ = lean_obj_once(&l_Lean_Server_instFromJsonIlean_fromJson___closed__20, &l_Lean_Server_instFromJsonIlean_fromJson___closed__20_once, _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__20);
v___x_1785_ = lean_obj_once(&l_Lean_Server_instFromJsonIlean_fromJson___closed__7, &l_Lean_Server_instFromJsonIlean_fromJson___closed__7_once, _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__7);
v___x_1786_ = lean_string_append(v___x_1785_, v___x_1784_);
return v___x_1786_;
}
}
static lean_object* _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__22(void){
_start:
{
lean_object* v___x_1787_; lean_object* v___x_1788_; lean_object* v___x_1789_; 
v___x_1787_ = ((lean_object*)(l_Lean_Server_instFromJsonIlean_fromJson___closed__11));
v___x_1788_ = lean_obj_once(&l_Lean_Server_instFromJsonIlean_fromJson___closed__21, &l_Lean_Server_instFromJsonIlean_fromJson___closed__21_once, _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__21);
v___x_1789_ = lean_string_append(v___x_1788_, v___x_1787_);
return v___x_1789_;
}
}
static lean_object* _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__25(void){
_start:
{
uint8_t v___x_1793_; lean_object* v___x_1794_; lean_object* v___x_1795_; 
v___x_1793_ = 1;
v___x_1794_ = ((lean_object*)(l_Lean_Server_instFromJsonIlean_fromJson___closed__24));
v___x_1795_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1794_, v___x_1793_);
return v___x_1795_;
}
}
static lean_object* _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__26(void){
_start:
{
lean_object* v___x_1796_; lean_object* v___x_1797_; lean_object* v___x_1798_; 
v___x_1796_ = lean_obj_once(&l_Lean_Server_instFromJsonIlean_fromJson___closed__25, &l_Lean_Server_instFromJsonIlean_fromJson___closed__25_once, _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__25);
v___x_1797_ = lean_obj_once(&l_Lean_Server_instFromJsonIlean_fromJson___closed__7, &l_Lean_Server_instFromJsonIlean_fromJson___closed__7_once, _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__7);
v___x_1798_ = lean_string_append(v___x_1797_, v___x_1796_);
return v___x_1798_;
}
}
static lean_object* _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__27(void){
_start:
{
lean_object* v___x_1799_; lean_object* v___x_1800_; lean_object* v___x_1801_; 
v___x_1799_ = ((lean_object*)(l_Lean_Server_instFromJsonIlean_fromJson___closed__11));
v___x_1800_ = lean_obj_once(&l_Lean_Server_instFromJsonIlean_fromJson___closed__26, &l_Lean_Server_instFromJsonIlean_fromJson___closed__26_once, _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__26);
v___x_1801_ = lean_string_append(v___x_1800_, v___x_1799_);
return v___x_1801_;
}
}
static lean_object* _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__30(void){
_start:
{
uint8_t v___x_1805_; lean_object* v___x_1806_; lean_object* v___x_1807_; 
v___x_1805_ = 1;
v___x_1806_ = ((lean_object*)(l_Lean_Server_instFromJsonIlean_fromJson___closed__29));
v___x_1807_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1806_, v___x_1805_);
return v___x_1807_;
}
}
static lean_object* _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__31(void){
_start:
{
lean_object* v___x_1808_; lean_object* v___x_1809_; lean_object* v___x_1810_; 
v___x_1808_ = lean_obj_once(&l_Lean_Server_instFromJsonIlean_fromJson___closed__30, &l_Lean_Server_instFromJsonIlean_fromJson___closed__30_once, _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__30);
v___x_1809_ = lean_obj_once(&l_Lean_Server_instFromJsonIlean_fromJson___closed__7, &l_Lean_Server_instFromJsonIlean_fromJson___closed__7_once, _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__7);
v___x_1810_ = lean_string_append(v___x_1809_, v___x_1808_);
return v___x_1810_;
}
}
static lean_object* _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__32(void){
_start:
{
lean_object* v___x_1811_; lean_object* v___x_1812_; lean_object* v___x_1813_; 
v___x_1811_ = ((lean_object*)(l_Lean_Server_instFromJsonIlean_fromJson___closed__11));
v___x_1812_ = lean_obj_once(&l_Lean_Server_instFromJsonIlean_fromJson___closed__31, &l_Lean_Server_instFromJsonIlean_fromJson___closed__31_once, _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__31);
v___x_1813_ = lean_string_append(v___x_1812_, v___x_1811_);
return v___x_1813_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instFromJsonIlean_fromJson(lean_object* v_json_1814_){
_start:
{
lean_object* v___x_1815_; lean_object* v___x_1816_; 
v___x_1815_ = ((lean_object*)(l_Lean_Server_instFromJsonIlean_fromJson___closed__0));
lean_inc(v_json_1814_);
v___x_1816_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__0(v_json_1814_, v___x_1815_);
if (lean_obj_tag(v___x_1816_) == 0)
{
lean_object* v_a_1817_; lean_object* v___x_1819_; uint8_t v_isShared_1820_; uint8_t v_isSharedCheck_1826_; 
lean_dec(v_json_1814_);
v_a_1817_ = lean_ctor_get(v___x_1816_, 0);
v_isSharedCheck_1826_ = !lean_is_exclusive(v___x_1816_);
if (v_isSharedCheck_1826_ == 0)
{
v___x_1819_ = v___x_1816_;
v_isShared_1820_ = v_isSharedCheck_1826_;
goto v_resetjp_1818_;
}
else
{
lean_inc(v_a_1817_);
lean_dec(v___x_1816_);
v___x_1819_ = lean_box(0);
v_isShared_1820_ = v_isSharedCheck_1826_;
goto v_resetjp_1818_;
}
v_resetjp_1818_:
{
lean_object* v___x_1821_; lean_object* v___x_1822_; lean_object* v___x_1824_; 
v___x_1821_ = lean_obj_once(&l_Lean_Server_instFromJsonIlean_fromJson___closed__12, &l_Lean_Server_instFromJsonIlean_fromJson___closed__12_once, _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__12);
v___x_1822_ = lean_string_append(v___x_1821_, v_a_1817_);
lean_dec(v_a_1817_);
if (v_isShared_1820_ == 0)
{
lean_ctor_set(v___x_1819_, 0, v___x_1822_);
v___x_1824_ = v___x_1819_;
goto v_reusejp_1823_;
}
else
{
lean_object* v_reuseFailAlloc_1825_; 
v_reuseFailAlloc_1825_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1825_, 0, v___x_1822_);
v___x_1824_ = v_reuseFailAlloc_1825_;
goto v_reusejp_1823_;
}
v_reusejp_1823_:
{
return v___x_1824_;
}
}
}
else
{
lean_object* v_a_1827_; lean_object* v___x_1828_; lean_object* v___x_1829_; 
v_a_1827_ = lean_ctor_get(v___x_1816_, 0);
lean_inc(v_a_1827_);
lean_dec_ref_known(v___x_1816_, 1);
v___x_1828_ = ((lean_object*)(l_Lean_Server_instFromJsonIlean_fromJson___closed__13));
lean_inc(v_json_1814_);
v___x_1829_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__1(v_json_1814_, v___x_1828_);
if (lean_obj_tag(v___x_1829_) == 0)
{
lean_object* v_a_1830_; lean_object* v___x_1832_; uint8_t v_isShared_1833_; uint8_t v_isSharedCheck_1839_; 
lean_dec(v_a_1827_);
lean_dec(v_json_1814_);
v_a_1830_ = lean_ctor_get(v___x_1829_, 0);
v_isSharedCheck_1839_ = !lean_is_exclusive(v___x_1829_);
if (v_isSharedCheck_1839_ == 0)
{
v___x_1832_ = v___x_1829_;
v_isShared_1833_ = v_isSharedCheck_1839_;
goto v_resetjp_1831_;
}
else
{
lean_inc(v_a_1830_);
lean_dec(v___x_1829_);
v___x_1832_ = lean_box(0);
v_isShared_1833_ = v_isSharedCheck_1839_;
goto v_resetjp_1831_;
}
v_resetjp_1831_:
{
lean_object* v___x_1834_; lean_object* v___x_1835_; lean_object* v___x_1837_; 
v___x_1834_ = lean_obj_once(&l_Lean_Server_instFromJsonIlean_fromJson___closed__17, &l_Lean_Server_instFromJsonIlean_fromJson___closed__17_once, _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__17);
v___x_1835_ = lean_string_append(v___x_1834_, v_a_1830_);
lean_dec(v_a_1830_);
if (v_isShared_1833_ == 0)
{
lean_ctor_set(v___x_1832_, 0, v___x_1835_);
v___x_1837_ = v___x_1832_;
goto v_reusejp_1836_;
}
else
{
lean_object* v_reuseFailAlloc_1838_; 
v_reuseFailAlloc_1838_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1838_, 0, v___x_1835_);
v___x_1837_ = v_reuseFailAlloc_1838_;
goto v_reusejp_1836_;
}
v_reusejp_1836_:
{
return v___x_1837_;
}
}
}
else
{
lean_object* v_a_1840_; lean_object* v___x_1841_; lean_object* v___x_1842_; 
v_a_1840_ = lean_ctor_get(v___x_1829_, 0);
lean_inc(v_a_1840_);
lean_dec_ref_known(v___x_1829_, 1);
v___x_1841_ = ((lean_object*)(l_Lean_Server_instFromJsonIlean_fromJson___closed__18));
lean_inc(v_json_1814_);
v___x_1842_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__2(v_json_1814_, v___x_1841_);
if (lean_obj_tag(v___x_1842_) == 0)
{
lean_object* v_a_1843_; lean_object* v___x_1845_; uint8_t v_isShared_1846_; uint8_t v_isSharedCheck_1852_; 
lean_dec(v_a_1840_);
lean_dec(v_a_1827_);
lean_dec(v_json_1814_);
v_a_1843_ = lean_ctor_get(v___x_1842_, 0);
v_isSharedCheck_1852_ = !lean_is_exclusive(v___x_1842_);
if (v_isSharedCheck_1852_ == 0)
{
v___x_1845_ = v___x_1842_;
v_isShared_1846_ = v_isSharedCheck_1852_;
goto v_resetjp_1844_;
}
else
{
lean_inc(v_a_1843_);
lean_dec(v___x_1842_);
v___x_1845_ = lean_box(0);
v_isShared_1846_ = v_isSharedCheck_1852_;
goto v_resetjp_1844_;
}
v_resetjp_1844_:
{
lean_object* v___x_1847_; lean_object* v___x_1848_; lean_object* v___x_1850_; 
v___x_1847_ = lean_obj_once(&l_Lean_Server_instFromJsonIlean_fromJson___closed__22, &l_Lean_Server_instFromJsonIlean_fromJson___closed__22_once, _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__22);
v___x_1848_ = lean_string_append(v___x_1847_, v_a_1843_);
lean_dec(v_a_1843_);
if (v_isShared_1846_ == 0)
{
lean_ctor_set(v___x_1845_, 0, v___x_1848_);
v___x_1850_ = v___x_1845_;
goto v_reusejp_1849_;
}
else
{
lean_object* v_reuseFailAlloc_1851_; 
v_reuseFailAlloc_1851_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1851_, 0, v___x_1848_);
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
lean_object* v_a_1853_; lean_object* v___x_1854_; lean_object* v___x_1855_; 
v_a_1853_ = lean_ctor_get(v___x_1842_, 0);
lean_inc(v_a_1853_);
lean_dec_ref_known(v___x_1842_, 1);
v___x_1854_ = ((lean_object*)(l_Lean_Server_instFromJsonIlean_fromJson___closed__23));
lean_inc(v_json_1814_);
v___x_1855_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3(v_json_1814_, v___x_1854_);
if (lean_obj_tag(v___x_1855_) == 0)
{
lean_object* v_a_1856_; lean_object* v___x_1858_; uint8_t v_isShared_1859_; uint8_t v_isSharedCheck_1865_; 
lean_dec(v_a_1853_);
lean_dec(v_a_1840_);
lean_dec(v_a_1827_);
lean_dec(v_json_1814_);
v_a_1856_ = lean_ctor_get(v___x_1855_, 0);
v_isSharedCheck_1865_ = !lean_is_exclusive(v___x_1855_);
if (v_isSharedCheck_1865_ == 0)
{
v___x_1858_ = v___x_1855_;
v_isShared_1859_ = v_isSharedCheck_1865_;
goto v_resetjp_1857_;
}
else
{
lean_inc(v_a_1856_);
lean_dec(v___x_1855_);
v___x_1858_ = lean_box(0);
v_isShared_1859_ = v_isSharedCheck_1865_;
goto v_resetjp_1857_;
}
v_resetjp_1857_:
{
lean_object* v___x_1860_; lean_object* v___x_1861_; lean_object* v___x_1863_; 
v___x_1860_ = lean_obj_once(&l_Lean_Server_instFromJsonIlean_fromJson___closed__27, &l_Lean_Server_instFromJsonIlean_fromJson___closed__27_once, _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__27);
v___x_1861_ = lean_string_append(v___x_1860_, v_a_1856_);
lean_dec(v_a_1856_);
if (v_isShared_1859_ == 0)
{
lean_ctor_set(v___x_1858_, 0, v___x_1861_);
v___x_1863_ = v___x_1858_;
goto v_reusejp_1862_;
}
else
{
lean_object* v_reuseFailAlloc_1864_; 
v_reuseFailAlloc_1864_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1864_, 0, v___x_1861_);
v___x_1863_ = v_reuseFailAlloc_1864_;
goto v_reusejp_1862_;
}
v_reusejp_1862_:
{
return v___x_1863_;
}
}
}
else
{
lean_object* v_a_1866_; lean_object* v___x_1867_; lean_object* v___x_1868_; 
v_a_1866_ = lean_ctor_get(v___x_1855_, 0);
lean_inc(v_a_1866_);
lean_dec_ref_known(v___x_1855_, 1);
v___x_1867_ = ((lean_object*)(l_Lean_Server_instFromJsonIlean_fromJson___closed__28));
v___x_1868_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__4(v_json_1814_, v___x_1867_);
if (lean_obj_tag(v___x_1868_) == 0)
{
lean_object* v_a_1869_; lean_object* v___x_1871_; uint8_t v_isShared_1872_; uint8_t v_isSharedCheck_1878_; 
lean_dec(v_a_1866_);
lean_dec(v_a_1853_);
lean_dec(v_a_1840_);
lean_dec(v_a_1827_);
v_a_1869_ = lean_ctor_get(v___x_1868_, 0);
v_isSharedCheck_1878_ = !lean_is_exclusive(v___x_1868_);
if (v_isSharedCheck_1878_ == 0)
{
v___x_1871_ = v___x_1868_;
v_isShared_1872_ = v_isSharedCheck_1878_;
goto v_resetjp_1870_;
}
else
{
lean_inc(v_a_1869_);
lean_dec(v___x_1868_);
v___x_1871_ = lean_box(0);
v_isShared_1872_ = v_isSharedCheck_1878_;
goto v_resetjp_1870_;
}
v_resetjp_1870_:
{
lean_object* v___x_1873_; lean_object* v___x_1874_; lean_object* v___x_1876_; 
v___x_1873_ = lean_obj_once(&l_Lean_Server_instFromJsonIlean_fromJson___closed__32, &l_Lean_Server_instFromJsonIlean_fromJson___closed__32_once, _init_l_Lean_Server_instFromJsonIlean_fromJson___closed__32);
v___x_1874_ = lean_string_append(v___x_1873_, v_a_1869_);
lean_dec(v_a_1869_);
if (v_isShared_1872_ == 0)
{
lean_ctor_set(v___x_1871_, 0, v___x_1874_);
v___x_1876_ = v___x_1871_;
goto v_reusejp_1875_;
}
else
{
lean_object* v_reuseFailAlloc_1877_; 
v_reuseFailAlloc_1877_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1877_, 0, v___x_1874_);
v___x_1876_ = v_reuseFailAlloc_1877_;
goto v_reusejp_1875_;
}
v_reusejp_1875_:
{
return v___x_1876_;
}
}
}
else
{
lean_object* v_a_1879_; lean_object* v___x_1881_; uint8_t v_isShared_1882_; uint8_t v_isSharedCheck_1887_; 
v_a_1879_ = lean_ctor_get(v___x_1868_, 0);
v_isSharedCheck_1887_ = !lean_is_exclusive(v___x_1868_);
if (v_isSharedCheck_1887_ == 0)
{
v___x_1881_ = v___x_1868_;
v_isShared_1882_ = v_isSharedCheck_1887_;
goto v_resetjp_1880_;
}
else
{
lean_inc(v_a_1879_);
lean_dec(v___x_1868_);
v___x_1881_ = lean_box(0);
v_isShared_1882_ = v_isSharedCheck_1887_;
goto v_resetjp_1880_;
}
v_resetjp_1880_:
{
lean_object* v___x_1883_; lean_object* v___x_1885_; 
v___x_1883_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1883_, 0, v_a_1827_);
lean_ctor_set(v___x_1883_, 1, v_a_1840_);
lean_ctor_set(v___x_1883_, 2, v_a_1853_);
lean_ctor_set(v___x_1883_, 3, v_a_1866_);
lean_ctor_set(v___x_1883_, 4, v_a_1879_);
if (v_isShared_1882_ == 0)
{
lean_ctor_set(v___x_1881_, 0, v___x_1883_);
v___x_1885_ = v___x_1881_;
goto v_reusejp_1884_;
}
else
{
lean_object* v_reuseFailAlloc_1886_; 
v_reuseFailAlloc_1886_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1886_, 0, v___x_1883_);
v___x_1885_ = v_reuseFailAlloc_1886_;
goto v_reusejp_1884_;
}
v_reusejp_1884_:
{
return v___x_1885_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__4_spec__6(size_t v_sz_1890_, size_t v_i_1891_, lean_object* v_bs_1892_){
_start:
{
uint8_t v___x_1893_; 
v___x_1893_ = lean_usize_dec_lt(v_i_1891_, v_sz_1890_);
if (v___x_1893_ == 0)
{
return v_bs_1892_;
}
else
{
lean_object* v_v_1894_; lean_object* v_module_1895_; uint8_t v_isPrivate_1896_; uint8_t v_isAll_1897_; uint8_t v_isMeta_1898_; lean_object* v___x_1899_; lean_object* v_bs_x27_1900_; lean_object* v___x_1901_; lean_object* v___x_1902_; lean_object* v___x_1903_; lean_object* v___x_1904_; lean_object* v___x_1905_; lean_object* v___x_1906_; lean_object* v___x_1907_; lean_object* v___x_1908_; lean_object* v___x_1909_; lean_object* v___x_1910_; lean_object* v___x_1911_; size_t v___x_1912_; size_t v___x_1913_; lean_object* v___x_1914_; 
v_v_1894_ = lean_array_uget_borrowed(v_bs_1892_, v_i_1891_);
v_module_1895_ = lean_ctor_get(v_v_1894_, 0);
lean_inc_ref(v_module_1895_);
v_isPrivate_1896_ = lean_ctor_get_uint8(v_v_1894_, sizeof(void*)*1);
v_isAll_1897_ = lean_ctor_get_uint8(v_v_1894_, sizeof(void*)*1 + 1);
v_isMeta_1898_ = lean_ctor_get_uint8(v_v_1894_, sizeof(void*)*1 + 2);
v___x_1899_ = lean_unsigned_to_nat(0u);
v_bs_x27_1900_ = lean_array_uset(v_bs_1892_, v_i_1891_, v___x_1899_);
v___x_1901_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1901_, 0, v_module_1895_);
v___x_1902_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_1902_, 0, v_isPrivate_1896_);
v___x_1903_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_1903_, 0, v_isAll_1897_);
v___x_1904_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_1904_, 0, v_isMeta_1898_);
v___x_1905_ = lean_unsigned_to_nat(4u);
v___x_1906_ = lean_mk_empty_array_with_capacity(v___x_1905_);
v___x_1907_ = lean_array_push(v___x_1906_, v___x_1901_);
v___x_1908_ = lean_array_push(v___x_1907_, v___x_1902_);
v___x_1909_ = lean_array_push(v___x_1908_, v___x_1903_);
v___x_1910_ = lean_array_push(v___x_1909_, v___x_1904_);
v___x_1911_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1911_, 0, v___x_1910_);
v___x_1912_ = ((size_t)1ULL);
v___x_1913_ = lean_usize_add(v_i_1891_, v___x_1912_);
v___x_1914_ = lean_array_uset(v_bs_x27_1900_, v_i_1891_, v___x_1911_);
v_i_1891_ = v___x_1913_;
v_bs_1892_ = v___x_1914_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__4_spec__6___boxed(lean_object* v_sz_1916_, lean_object* v_i_1917_, lean_object* v_bs_1918_){
_start:
{
size_t v_sz_boxed_1919_; size_t v_i_boxed_1920_; lean_object* v_res_1921_; 
v_sz_boxed_1919_ = lean_unbox_usize(v_sz_1916_);
lean_dec(v_sz_1916_);
v_i_boxed_1920_ = lean_unbox_usize(v_i_1917_);
lean_dec(v_i_1917_);
v_res_1921_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__4_spec__6(v_sz_boxed_1919_, v_i_boxed_1920_, v_bs_1918_);
return v_res_1921_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__4(lean_object* v_a_1922_){
_start:
{
size_t v_sz_1923_; size_t v___x_1924_; lean_object* v___x_1925_; lean_object* v___x_1926_; 
v_sz_1923_ = lean_array_size(v_a_1922_);
v___x_1924_ = ((size_t)0ULL);
v___x_1925_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__4_spec__6(v_sz_1923_, v___x_1924_, v_a_1922_);
v___x_1926_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1926_, 0, v___x_1925_);
return v___x_1926_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Server_instToJsonIlean_toJson_spec__0(lean_object* v_a_1927_, lean_object* v_a_1928_){
_start:
{
if (lean_obj_tag(v_a_1927_) == 0)
{
lean_object* v___x_1929_; 
v___x_1929_ = l_List_reverse___redArg(v_a_1928_);
return v___x_1929_;
}
else
{
lean_object* v_head_1930_; lean_object* v_tail_1931_; lean_object* v___x_1933_; uint8_t v_isShared_1934_; uint8_t v_isSharedCheck_1941_; 
v_head_1930_ = lean_ctor_get(v_a_1927_, 0);
v_tail_1931_ = lean_ctor_get(v_a_1927_, 1);
v_isSharedCheck_1941_ = !lean_is_exclusive(v_a_1927_);
if (v_isSharedCheck_1941_ == 0)
{
v___x_1933_ = v_a_1927_;
v_isShared_1934_ = v_isSharedCheck_1941_;
goto v_resetjp_1932_;
}
else
{
lean_inc(v_tail_1931_);
lean_inc(v_head_1930_);
lean_dec(v_a_1927_);
v___x_1933_ = lean_box(0);
v_isShared_1934_ = v_isSharedCheck_1941_;
goto v_resetjp_1932_;
}
v_resetjp_1932_:
{
lean_object* v___x_1935_; lean_object* v___x_1936_; lean_object* v___x_1938_; 
v___x_1935_ = l_Lean_JsonNumber_fromNat(v_head_1930_);
v___x_1936_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1936_, 0, v___x_1935_);
if (v_isShared_1934_ == 0)
{
lean_ctor_set(v___x_1933_, 1, v_a_1928_);
lean_ctor_set(v___x_1933_, 0, v___x_1936_);
v___x_1938_ = v___x_1933_;
goto v_reusejp_1937_;
}
else
{
lean_object* v_reuseFailAlloc_1940_; 
v_reuseFailAlloc_1940_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1940_, 0, v___x_1936_);
lean_ctor_set(v_reuseFailAlloc_1940_, 1, v_a_1928_);
v___x_1938_ = v_reuseFailAlloc_1940_;
goto v_reusejp_1937_;
}
v_reusejp_1937_:
{
v_a_1927_ = v_tail_1931_;
v_a_1928_ = v___x_1938_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Option_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__1_spec__1_spec__2_spec__11(size_t v_sz_1942_, size_t v_i_1943_, lean_object* v_bs_1944_){
_start:
{
uint8_t v___x_1945_; 
v___x_1945_ = lean_usize_dec_lt(v_i_1943_, v_sz_1942_);
if (v___x_1945_ == 0)
{
return v_bs_1944_;
}
else
{
lean_object* v_v_1946_; lean_object* v___x_1947_; lean_object* v_bs_x27_1948_; size_t v___x_1949_; size_t v___x_1950_; lean_object* v___x_1951_; 
v_v_1946_ = lean_array_uget(v_bs_1944_, v_i_1943_);
v___x_1947_ = lean_unsigned_to_nat(0u);
v_bs_x27_1948_ = lean_array_uset(v_bs_1944_, v_i_1943_, v___x_1947_);
v___x_1949_ = ((size_t)1ULL);
v___x_1950_ = lean_usize_add(v_i_1943_, v___x_1949_);
v___x_1951_ = lean_array_uset(v_bs_x27_1948_, v_i_1943_, v_v_1946_);
v_i_1943_ = v___x_1950_;
v_bs_1944_ = v___x_1951_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Option_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__1_spec__1_spec__2_spec__11___boxed(lean_object* v_sz_1953_, lean_object* v_i_1954_, lean_object* v_bs_1955_){
_start:
{
size_t v_sz_boxed_1956_; size_t v_i_boxed_1957_; lean_object* v_res_1958_; 
v_sz_boxed_1956_ = lean_unbox_usize(v_sz_1953_);
lean_dec(v_sz_1953_);
v_i_boxed_1957_ = lean_unbox_usize(v_i_1954_);
lean_dec(v_i_1954_);
v_res_1958_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Option_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__1_spec__1_spec__2_spec__11(v_sz_boxed_1956_, v_i_boxed_1957_, v_bs_1955_);
return v_res_1958_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Option_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__1_spec__1_spec__2(lean_object* v_a_1959_){
_start:
{
size_t v_sz_1960_; size_t v___x_1961_; lean_object* v___x_1962_; lean_object* v___x_1963_; 
v_sz_1960_ = lean_array_size(v_a_1959_);
v___x_1961_ = ((size_t)0ULL);
v___x_1962_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Option_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__1_spec__1_spec__2_spec__11(v_sz_1960_, v___x_1961_, v_a_1959_);
v___x_1963_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1963_, 0, v___x_1962_);
return v___x_1963_;
}
}
LEAN_EXPORT lean_object* l_Lean_List_toJson___at___00Lean_Option_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__1_spec__1(lean_object* v_a_1964_){
_start:
{
lean_object* v___x_1965_; lean_object* v___x_1966_; 
v___x_1965_ = lean_array_mk(v_a_1964_);
v___x_1966_ = l_Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Option_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__1_spec__1_spec__2(v___x_1965_);
return v___x_1966_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__1(lean_object* v_x_1967_){
_start:
{
if (lean_obj_tag(v_x_1967_) == 0)
{
lean_object* v___x_1968_; 
v___x_1968_ = lean_box(0);
return v___x_1968_;
}
else
{
lean_object* v_val_1969_; lean_object* v___x_1970_; 
v_val_1969_ = lean_ctor_get(v_x_1967_, 0);
lean_inc(v_val_1969_);
lean_dec_ref_known(v_x_1967_, 1);
v___x_1970_ = l_Lean_List_toJson___at___00Lean_Option_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__1_spec__1(v_val_1969_);
return v___x_1970_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_instToJsonIlean_toJson_spec__2(size_t v_sz_1971_, size_t v_i_1972_, lean_object* v_bs_1973_){
_start:
{
uint8_t v___x_1974_; 
v___x_1974_ = lean_usize_dec_lt(v_i_1972_, v_sz_1971_);
if (v___x_1974_ == 0)
{
return v_bs_1973_;
}
else
{
lean_object* v_v_1975_; lean_object* v_startPosLine_1976_; lean_object* v_startPosCharacter_1977_; lean_object* v_endPosLine_1978_; lean_object* v_endPosCharacter_1979_; lean_object* v___x_1980_; lean_object* v_bs_x27_1981_; lean_object* v___y_1983_; lean_object* v___x_1988_; lean_object* v___x_1989_; lean_object* v___x_1990_; lean_object* v___x_1991_; lean_object* v___x_1992_; lean_object* v_range_1993_; lean_object* v___x_1994_; 
v_v_1975_ = lean_array_uget(v_bs_1973_, v_i_1972_);
v_startPosLine_1976_ = lean_ctor_get(v_v_1975_, 0);
v_startPosCharacter_1977_ = lean_ctor_get(v_v_1975_, 1);
v_endPosLine_1978_ = lean_ctor_get(v_v_1975_, 2);
v_endPosCharacter_1979_ = lean_ctor_get(v_v_1975_, 3);
v___x_1980_ = lean_unsigned_to_nat(0u);
v_bs_x27_1981_ = lean_array_uset(v_bs_1973_, v_i_1972_, v___x_1980_);
v___x_1988_ = lean_box(0);
lean_inc(v_endPosCharacter_1979_);
v___x_1989_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1989_, 0, v_endPosCharacter_1979_);
lean_ctor_set(v___x_1989_, 1, v___x_1988_);
lean_inc(v_endPosLine_1978_);
v___x_1990_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1990_, 0, v_endPosLine_1978_);
lean_ctor_set(v___x_1990_, 1, v___x_1989_);
lean_inc(v_startPosCharacter_1977_);
v___x_1991_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1991_, 0, v_startPosCharacter_1977_);
lean_ctor_set(v___x_1991_, 1, v___x_1990_);
lean_inc(v_startPosLine_1976_);
v___x_1992_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1992_, 0, v_startPosLine_1976_);
lean_ctor_set(v___x_1992_, 1, v___x_1991_);
v_range_1993_ = l_List_mapTR_loop___at___00Lean_Server_instToJsonIlean_toJson_spec__0(v___x_1992_, v___x_1988_);
v___x_1994_ = l_Lean_Lsp_RefInfo_Location_parentDecl_x3f(v_v_1975_);
lean_dec(v_v_1975_);
if (lean_obj_tag(v___x_1994_) == 0)
{
lean_object* v___x_1995_; 
v___x_1995_ = l_List_appendTR___redArg(v_range_1993_, v___x_1988_);
v___y_1983_ = v___x_1995_;
goto v___jp_1982_;
}
else
{
lean_object* v_val_1996_; lean_object* v___x_1998_; uint8_t v_isShared_1999_; uint8_t v_isSharedCheck_2005_; 
v_val_1996_ = lean_ctor_get(v___x_1994_, 0);
v_isSharedCheck_2005_ = !lean_is_exclusive(v___x_1994_);
if (v_isSharedCheck_2005_ == 0)
{
v___x_1998_ = v___x_1994_;
v_isShared_1999_ = v_isSharedCheck_2005_;
goto v_resetjp_1997_;
}
else
{
lean_inc(v_val_1996_);
lean_dec(v___x_1994_);
v___x_1998_ = lean_box(0);
v_isShared_1999_ = v_isSharedCheck_2005_;
goto v_resetjp_1997_;
}
v_resetjp_1997_:
{
lean_object* v___x_2001_; 
if (v_isShared_1999_ == 0)
{
lean_ctor_set_tag(v___x_1998_, 3);
v___x_2001_ = v___x_1998_;
goto v_reusejp_2000_;
}
else
{
lean_object* v_reuseFailAlloc_2004_; 
v_reuseFailAlloc_2004_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2004_, 0, v_val_1996_);
v___x_2001_ = v_reuseFailAlloc_2004_;
goto v_reusejp_2000_;
}
v_reusejp_2000_:
{
lean_object* v___x_2002_; lean_object* v___x_2003_; 
v___x_2002_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2002_, 0, v___x_2001_);
lean_ctor_set(v___x_2002_, 1, v___x_1988_);
v___x_2003_ = l_List_appendTR___redArg(v_range_1993_, v___x_2002_);
v___y_1983_ = v___x_2003_;
goto v___jp_1982_;
}
}
}
v___jp_1982_:
{
size_t v___x_1984_; size_t v___x_1985_; lean_object* v___x_1986_; 
v___x_1984_ = ((size_t)1ULL);
v___x_1985_ = lean_usize_add(v_i_1972_, v___x_1984_);
v___x_1986_ = lean_array_uset(v_bs_x27_1981_, v_i_1972_, v___y_1983_);
v_i_1972_ = v___x_1985_;
v_bs_1973_ = v___x_1986_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_instToJsonIlean_toJson_spec__2___boxed(lean_object* v_sz_2006_, lean_object* v_i_2007_, lean_object* v_bs_2008_){
_start:
{
size_t v_sz_boxed_2009_; size_t v_i_boxed_2010_; lean_object* v_res_2011_; 
v_sz_boxed_2009_ = lean_unbox_usize(v_sz_2006_);
lean_dec(v_sz_2006_);
v_i_boxed_2010_ = lean_unbox_usize(v_i_2007_);
lean_dec(v_i_2007_);
v_res_2011_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_instToJsonIlean_toJson_spec__2(v_sz_boxed_2009_, v_i_boxed_2010_, v_bs_2008_);
return v_res_2011_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__3_spec__4(size_t v_sz_2012_, size_t v_i_2013_, lean_object* v_bs_2014_){
_start:
{
uint8_t v___x_2015_; 
v___x_2015_ = lean_usize_dec_lt(v_i_2013_, v_sz_2012_);
if (v___x_2015_ == 0)
{
return v_bs_2014_;
}
else
{
lean_object* v_v_2016_; lean_object* v___x_2017_; lean_object* v_bs_x27_2018_; lean_object* v___x_2019_; size_t v___x_2020_; size_t v___x_2021_; lean_object* v___x_2022_; 
v_v_2016_ = lean_array_uget(v_bs_2014_, v_i_2013_);
v___x_2017_ = lean_unsigned_to_nat(0u);
v_bs_x27_2018_ = lean_array_uset(v_bs_2014_, v_i_2013_, v___x_2017_);
v___x_2019_ = l_Lean_List_toJson___at___00Lean_Option_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__1_spec__1(v_v_2016_);
v___x_2020_ = ((size_t)1ULL);
v___x_2021_ = lean_usize_add(v_i_2013_, v___x_2020_);
v___x_2022_ = lean_array_uset(v_bs_x27_2018_, v_i_2013_, v___x_2019_);
v_i_2013_ = v___x_2021_;
v_bs_2014_ = v___x_2022_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__3_spec__4___boxed(lean_object* v_sz_2024_, lean_object* v_i_2025_, lean_object* v_bs_2026_){
_start:
{
size_t v_sz_boxed_2027_; size_t v_i_boxed_2028_; lean_object* v_res_2029_; 
v_sz_boxed_2027_ = lean_unbox_usize(v_sz_2024_);
lean_dec(v_sz_2024_);
v_i_boxed_2028_ = lean_unbox_usize(v_i_2025_);
lean_dec(v_i_2025_);
v_res_2029_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__3_spec__4(v_sz_boxed_2027_, v_i_boxed_2028_, v_bs_2026_);
return v_res_2029_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__3(lean_object* v_a_2030_){
_start:
{
size_t v_sz_2031_; size_t v___x_2032_; lean_object* v___x_2033_; lean_object* v___x_2034_; 
v_sz_2031_ = lean_array_size(v_a_2030_);
v___x_2032_ = ((size_t)0ULL);
v___x_2033_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__3_spec__4(v_sz_2031_, v___x_2032_, v_a_2030_);
v___x_2034_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2034_, 0, v___x_2033_);
return v___x_2034_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Server_instToJsonIlean_toJson_spec__6(lean_object* v_a_2035_, lean_object* v_a_2036_){
_start:
{
if (lean_obj_tag(v_a_2035_) == 0)
{
lean_object* v___x_2037_; 
v___x_2037_ = l_List_reverse___redArg(v_a_2036_);
return v___x_2037_;
}
else
{
lean_object* v_head_2038_; lean_object* v_snd_2039_; lean_object* v_tail_2040_; lean_object* v___x_2042_; uint8_t v_isShared_2043_; uint8_t v_isSharedCheck_2109_; 
v_head_2038_ = lean_ctor_get(v_a_2035_, 0);
lean_inc(v_head_2038_);
v_snd_2039_ = lean_ctor_get(v_head_2038_, 1);
lean_inc(v_snd_2039_);
v_tail_2040_ = lean_ctor_get(v_a_2035_, 1);
v_isSharedCheck_2109_ = !lean_is_exclusive(v_a_2035_);
if (v_isSharedCheck_2109_ == 0)
{
lean_object* v_unused_2110_; 
v_unused_2110_ = lean_ctor_get(v_a_2035_, 0);
lean_dec(v_unused_2110_);
v___x_2042_ = v_a_2035_;
v_isShared_2043_ = v_isSharedCheck_2109_;
goto v_resetjp_2041_;
}
else
{
lean_inc(v_tail_2040_);
lean_dec(v_a_2035_);
v___x_2042_ = lean_box(0);
v_isShared_2043_ = v_isSharedCheck_2109_;
goto v_resetjp_2041_;
}
v_resetjp_2041_:
{
lean_object* v_fst_2044_; lean_object* v___x_2046_; uint8_t v_isShared_2047_; uint8_t v_isSharedCheck_2107_; 
v_fst_2044_ = lean_ctor_get(v_head_2038_, 0);
v_isSharedCheck_2107_ = !lean_is_exclusive(v_head_2038_);
if (v_isSharedCheck_2107_ == 0)
{
lean_object* v_unused_2108_; 
v_unused_2108_ = lean_ctor_get(v_head_2038_, 1);
lean_dec(v_unused_2108_);
v___x_2046_ = v_head_2038_;
v_isShared_2047_ = v_isSharedCheck_2107_;
goto v_resetjp_2045_;
}
else
{
lean_inc(v_fst_2044_);
lean_dec(v_head_2038_);
v___x_2046_ = lean_box(0);
v_isShared_2047_ = v_isSharedCheck_2107_;
goto v_resetjp_2045_;
}
v_resetjp_2045_:
{
lean_object* v_definition_x3f_2048_; lean_object* v_usages_2049_; lean_object* v___x_2051_; uint8_t v_isShared_2052_; uint8_t v_isSharedCheck_2106_; 
v_definition_x3f_2048_ = lean_ctor_get(v_snd_2039_, 0);
v_usages_2049_ = lean_ctor_get(v_snd_2039_, 1);
v_isSharedCheck_2106_ = !lean_is_exclusive(v_snd_2039_);
if (v_isSharedCheck_2106_ == 0)
{
v___x_2051_ = v_snd_2039_;
v_isShared_2052_ = v_isSharedCheck_2106_;
goto v_resetjp_2050_;
}
else
{
lean_inc(v_usages_2049_);
lean_inc(v_definition_x3f_2048_);
lean_dec(v_snd_2039_);
v___x_2051_ = lean_box(0);
v_isShared_2052_ = v_isSharedCheck_2106_;
goto v_resetjp_2050_;
}
v_resetjp_2050_:
{
lean_object* v___x_2053_; lean_object* v___x_2054_; lean_object* v___x_2055_; lean_object* v___y_2057_; lean_object* v___y_2080_; 
v___x_2053_ = l_Lean_Lsp_RefIdent_toJson(v_fst_2044_);
v___x_2054_ = l_Lean_Json_compress(v___x_2053_);
v___x_2055_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__7___closed__1));
if (lean_obj_tag(v_definition_x3f_2048_) == 0)
{
lean_object* v___x_2082_; 
v___x_2082_ = lean_box(0);
v___y_2057_ = v___x_2082_;
goto v___jp_2056_;
}
else
{
lean_object* v_val_2083_; lean_object* v_startPosLine_2084_; lean_object* v_startPosCharacter_2085_; lean_object* v_endPosLine_2086_; lean_object* v_endPosCharacter_2087_; lean_object* v___x_2088_; lean_object* v___x_2089_; lean_object* v___x_2090_; lean_object* v___x_2091_; lean_object* v___x_2092_; lean_object* v_range_2093_; lean_object* v___x_2094_; 
v_val_2083_ = lean_ctor_get(v_definition_x3f_2048_, 0);
lean_inc(v_val_2083_);
lean_dec_ref_known(v_definition_x3f_2048_, 1);
v_startPosLine_2084_ = lean_ctor_get(v_val_2083_, 0);
v_startPosCharacter_2085_ = lean_ctor_get(v_val_2083_, 1);
v_endPosLine_2086_ = lean_ctor_get(v_val_2083_, 2);
v_endPosCharacter_2087_ = lean_ctor_get(v_val_2083_, 3);
v___x_2088_ = lean_box(0);
lean_inc(v_endPosCharacter_2087_);
v___x_2089_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2089_, 0, v_endPosCharacter_2087_);
lean_ctor_set(v___x_2089_, 1, v___x_2088_);
lean_inc(v_endPosLine_2086_);
v___x_2090_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2090_, 0, v_endPosLine_2086_);
lean_ctor_set(v___x_2090_, 1, v___x_2089_);
lean_inc(v_startPosCharacter_2085_);
v___x_2091_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2091_, 0, v_startPosCharacter_2085_);
lean_ctor_set(v___x_2091_, 1, v___x_2090_);
lean_inc(v_startPosLine_2084_);
v___x_2092_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2092_, 0, v_startPosLine_2084_);
lean_ctor_set(v___x_2092_, 1, v___x_2091_);
v_range_2093_ = l_List_mapTR_loop___at___00Lean_Server_instToJsonIlean_toJson_spec__0(v___x_2092_, v___x_2088_);
v___x_2094_ = l_Lean_Lsp_RefInfo_Location_parentDecl_x3f(v_val_2083_);
lean_dec(v_val_2083_);
if (lean_obj_tag(v___x_2094_) == 0)
{
lean_object* v___x_2095_; 
v___x_2095_ = l_List_appendTR___redArg(v_range_2093_, v___x_2088_);
v___y_2080_ = v___x_2095_;
goto v___jp_2079_;
}
else
{
lean_object* v_val_2096_; lean_object* v___x_2098_; uint8_t v_isShared_2099_; uint8_t v_isSharedCheck_2105_; 
v_val_2096_ = lean_ctor_get(v___x_2094_, 0);
v_isSharedCheck_2105_ = !lean_is_exclusive(v___x_2094_);
if (v_isSharedCheck_2105_ == 0)
{
v___x_2098_ = v___x_2094_;
v_isShared_2099_ = v_isSharedCheck_2105_;
goto v_resetjp_2097_;
}
else
{
lean_inc(v_val_2096_);
lean_dec(v___x_2094_);
v___x_2098_ = lean_box(0);
v_isShared_2099_ = v_isSharedCheck_2105_;
goto v_resetjp_2097_;
}
v_resetjp_2097_:
{
lean_object* v___x_2101_; 
if (v_isShared_2099_ == 0)
{
lean_ctor_set_tag(v___x_2098_, 3);
v___x_2101_ = v___x_2098_;
goto v_reusejp_2100_;
}
else
{
lean_object* v_reuseFailAlloc_2104_; 
v_reuseFailAlloc_2104_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2104_, 0, v_val_2096_);
v___x_2101_ = v_reuseFailAlloc_2104_;
goto v_reusejp_2100_;
}
v_reusejp_2100_:
{
lean_object* v___x_2102_; lean_object* v___x_2103_; 
v___x_2102_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2102_, 0, v___x_2101_);
lean_ctor_set(v___x_2102_, 1, v___x_2088_);
v___x_2103_ = l_List_appendTR___redArg(v_range_2093_, v___x_2102_);
v___y_2080_ = v___x_2103_;
goto v___jp_2079_;
}
}
}
}
v___jp_2056_:
{
lean_object* v___x_2058_; lean_object* v___x_2060_; 
v___x_2058_ = l_Lean_Option_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__1(v___y_2057_);
if (v_isShared_2047_ == 0)
{
lean_ctor_set(v___x_2046_, 1, v___x_2058_);
lean_ctor_set(v___x_2046_, 0, v___x_2055_);
v___x_2060_ = v___x_2046_;
goto v_reusejp_2059_;
}
else
{
lean_object* v_reuseFailAlloc_2078_; 
v_reuseFailAlloc_2078_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2078_, 0, v___x_2055_);
lean_ctor_set(v_reuseFailAlloc_2078_, 1, v___x_2058_);
v___x_2060_ = v_reuseFailAlloc_2078_;
goto v_reusejp_2059_;
}
v_reusejp_2059_:
{
lean_object* v___x_2061_; size_t v_sz_2062_; size_t v___x_2063_; lean_object* v___x_2064_; lean_object* v___x_2065_; lean_object* v___x_2067_; 
v___x_2061_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Server_instFromJsonIlean_fromJson_spec__3_spec__7___closed__0));
v_sz_2062_ = lean_array_size(v_usages_2049_);
v___x_2063_ = ((size_t)0ULL);
v___x_2064_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_instToJsonIlean_toJson_spec__2(v_sz_2062_, v___x_2063_, v_usages_2049_);
v___x_2065_ = l_Lean_Array_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__3(v___x_2064_);
if (v_isShared_2052_ == 0)
{
lean_ctor_set(v___x_2051_, 1, v___x_2065_);
lean_ctor_set(v___x_2051_, 0, v___x_2061_);
v___x_2067_ = v___x_2051_;
goto v_reusejp_2066_;
}
else
{
lean_object* v_reuseFailAlloc_2077_; 
v_reuseFailAlloc_2077_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2077_, 0, v___x_2061_);
lean_ctor_set(v_reuseFailAlloc_2077_, 1, v___x_2065_);
v___x_2067_ = v_reuseFailAlloc_2077_;
goto v_reusejp_2066_;
}
v_reusejp_2066_:
{
lean_object* v___x_2068_; lean_object* v___x_2070_; 
v___x_2068_ = lean_box(0);
if (v_isShared_2043_ == 0)
{
lean_ctor_set(v___x_2042_, 1, v___x_2068_);
lean_ctor_set(v___x_2042_, 0, v___x_2067_);
v___x_2070_ = v___x_2042_;
goto v_reusejp_2069_;
}
else
{
lean_object* v_reuseFailAlloc_2076_; 
v_reuseFailAlloc_2076_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2076_, 0, v___x_2067_);
lean_ctor_set(v_reuseFailAlloc_2076_, 1, v___x_2068_);
v___x_2070_ = v_reuseFailAlloc_2076_;
goto v_reusejp_2069_;
}
v_reusejp_2069_:
{
lean_object* v___x_2071_; lean_object* v___x_2072_; lean_object* v___x_2073_; lean_object* v___x_2074_; 
v___x_2071_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2071_, 0, v___x_2060_);
lean_ctor_set(v___x_2071_, 1, v___x_2070_);
v___x_2072_ = l_Lean_Json_mkObj(v___x_2071_);
lean_dec_ref_known(v___x_2071_, 2);
v___x_2073_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2073_, 0, v___x_2054_);
lean_ctor_set(v___x_2073_, 1, v___x_2072_);
v___x_2074_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2074_, 0, v___x_2073_);
lean_ctor_set(v___x_2074_, 1, v_a_2036_);
v_a_2035_ = v_tail_2040_;
v_a_2036_ = v___x_2074_;
goto _start;
}
}
}
}
v___jp_2079_:
{
lean_object* v___x_2081_; 
v___x_2081_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2081_, 0, v___y_2080_);
v___y_2057_ = v___x_2081_;
goto v___jp_2056_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Server_instToJsonIlean_toJson_spec__5(lean_object* v_init_2111_, lean_object* v_x_2112_){
_start:
{
if (lean_obj_tag(v_x_2112_) == 0)
{
lean_object* v_k_2113_; lean_object* v_v_2114_; lean_object* v_l_2115_; lean_object* v_r_2116_; lean_object* v___x_2117_; lean_object* v___x_2118_; lean_object* v___x_2119_; 
v_k_2113_ = lean_ctor_get(v_x_2112_, 1);
v_v_2114_ = lean_ctor_get(v_x_2112_, 2);
v_l_2115_ = lean_ctor_get(v_x_2112_, 3);
v_r_2116_ = lean_ctor_get(v_x_2112_, 4);
v___x_2117_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Server_instToJsonIlean_toJson_spec__5(v_init_2111_, v_r_2116_);
lean_inc(v_v_2114_);
lean_inc(v_k_2113_);
v___x_2118_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2118_, 0, v_k_2113_);
lean_ctor_set(v___x_2118_, 1, v_v_2114_);
v___x_2119_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2119_, 0, v___x_2118_);
lean_ctor_set(v___x_2119_, 1, v___x_2117_);
v_init_2111_ = v___x_2119_;
v_x_2112_ = v_l_2115_;
goto _start;
}
else
{
return v_init_2111_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Server_instToJsonIlean_toJson_spec__5___boxed(lean_object* v_init_2121_, lean_object* v_x_2122_){
_start:
{
lean_object* v_res_2123_; 
v_res_2123_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Server_instToJsonIlean_toJson_spec__5(v_init_2121_, v_x_2122_);
lean_dec(v_x_2122_);
return v_res_2123_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Server_instToJsonIlean_toJson_spec__8(lean_object* v_a_2124_, lean_object* v_a_2125_){
_start:
{
if (lean_obj_tag(v_a_2124_) == 0)
{
lean_object* v___x_2126_; 
v___x_2126_ = l_List_reverse___redArg(v_a_2125_);
return v___x_2126_;
}
else
{
lean_object* v_head_2127_; lean_object* v_snd_2128_; lean_object* v_tail_2129_; lean_object* v___x_2131_; uint8_t v_isShared_2132_; uint8_t v_isSharedCheck_2181_; 
v_head_2127_ = lean_ctor_get(v_a_2124_, 0);
lean_inc(v_head_2127_);
v_snd_2128_ = lean_ctor_get(v_head_2127_, 1);
lean_inc(v_snd_2128_);
v_tail_2129_ = lean_ctor_get(v_a_2124_, 1);
v_isSharedCheck_2181_ = !lean_is_exclusive(v_a_2124_);
if (v_isSharedCheck_2181_ == 0)
{
lean_object* v_unused_2182_; 
v_unused_2182_ = lean_ctor_get(v_a_2124_, 0);
lean_dec(v_unused_2182_);
v___x_2131_ = v_a_2124_;
v_isShared_2132_ = v_isSharedCheck_2181_;
goto v_resetjp_2130_;
}
else
{
lean_inc(v_tail_2129_);
lean_dec(v_a_2124_);
v___x_2131_ = lean_box(0);
v_isShared_2132_ = v_isSharedCheck_2181_;
goto v_resetjp_2130_;
}
v_resetjp_2130_:
{
lean_object* v_fst_2133_; lean_object* v___x_2135_; uint8_t v_isShared_2136_; uint8_t v_isSharedCheck_2179_; 
v_fst_2133_ = lean_ctor_get(v_head_2127_, 0);
v_isSharedCheck_2179_ = !lean_is_exclusive(v_head_2127_);
if (v_isSharedCheck_2179_ == 0)
{
lean_object* v_unused_2180_; 
v_unused_2180_ = lean_ctor_get(v_head_2127_, 1);
lean_dec(v_unused_2180_);
v___x_2135_ = v_head_2127_;
v_isShared_2136_ = v_isSharedCheck_2179_;
goto v_resetjp_2134_;
}
else
{
lean_inc(v_fst_2133_);
lean_dec(v_head_2127_);
v___x_2135_ = lean_box(0);
v_isShared_2136_ = v_isSharedCheck_2179_;
goto v_resetjp_2134_;
}
v_resetjp_2134_:
{
lean_object* v_rangeStartPosLine_2137_; lean_object* v_rangeStartPosCharacter_2138_; lean_object* v_rangeEndPosLine_2139_; lean_object* v_rangeEndPosCharacter_2140_; lean_object* v_selectionRangeStartPosLine_2141_; lean_object* v_selectionRangeStartPosCharacter_2142_; lean_object* v_selectionRangeEndPosLine_2143_; lean_object* v_selectionRangeEndPosCharacter_2144_; lean_object* v___x_2145_; lean_object* v___x_2146_; lean_object* v___x_2147_; lean_object* v___x_2148_; lean_object* v___x_2149_; lean_object* v___x_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; lean_object* v___x_2153_; lean_object* v___x_2154_; lean_object* v___x_2155_; lean_object* v___x_2156_; lean_object* v___x_2157_; lean_object* v___x_2158_; lean_object* v___x_2159_; lean_object* v___x_2160_; lean_object* v___x_2161_; lean_object* v___x_2162_; lean_object* v___x_2163_; lean_object* v___x_2164_; lean_object* v___x_2165_; lean_object* v___x_2166_; lean_object* v___x_2167_; lean_object* v___x_2168_; lean_object* v___x_2169_; lean_object* v___x_2170_; lean_object* v___x_2171_; lean_object* v___x_2173_; 
v_rangeStartPosLine_2137_ = lean_ctor_get(v_snd_2128_, 0);
lean_inc(v_rangeStartPosLine_2137_);
v_rangeStartPosCharacter_2138_ = lean_ctor_get(v_snd_2128_, 1);
lean_inc(v_rangeStartPosCharacter_2138_);
v_rangeEndPosLine_2139_ = lean_ctor_get(v_snd_2128_, 2);
lean_inc(v_rangeEndPosLine_2139_);
v_rangeEndPosCharacter_2140_ = lean_ctor_get(v_snd_2128_, 3);
lean_inc(v_rangeEndPosCharacter_2140_);
v_selectionRangeStartPosLine_2141_ = lean_ctor_get(v_snd_2128_, 4);
lean_inc(v_selectionRangeStartPosLine_2141_);
v_selectionRangeStartPosCharacter_2142_ = lean_ctor_get(v_snd_2128_, 5);
lean_inc(v_selectionRangeStartPosCharacter_2142_);
v_selectionRangeEndPosLine_2143_ = lean_ctor_get(v_snd_2128_, 6);
lean_inc(v_selectionRangeEndPosLine_2143_);
v_selectionRangeEndPosCharacter_2144_ = lean_ctor_get(v_snd_2128_, 7);
lean_inc(v_selectionRangeEndPosCharacter_2144_);
lean_dec(v_snd_2128_);
v___x_2145_ = l_Lean_JsonNumber_fromNat(v_rangeStartPosLine_2137_);
v___x_2146_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2146_, 0, v___x_2145_);
v___x_2147_ = l_Lean_JsonNumber_fromNat(v_rangeStartPosCharacter_2138_);
v___x_2148_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2148_, 0, v___x_2147_);
v___x_2149_ = l_Lean_JsonNumber_fromNat(v_rangeEndPosLine_2139_);
v___x_2150_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2150_, 0, v___x_2149_);
v___x_2151_ = l_Lean_JsonNumber_fromNat(v_rangeEndPosCharacter_2140_);
v___x_2152_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2152_, 0, v___x_2151_);
v___x_2153_ = l_Lean_JsonNumber_fromNat(v_selectionRangeStartPosLine_2141_);
v___x_2154_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2154_, 0, v___x_2153_);
v___x_2155_ = l_Lean_JsonNumber_fromNat(v_selectionRangeStartPosCharacter_2142_);
v___x_2156_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2156_, 0, v___x_2155_);
v___x_2157_ = l_Lean_JsonNumber_fromNat(v_selectionRangeEndPosLine_2143_);
v___x_2158_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2158_, 0, v___x_2157_);
v___x_2159_ = l_Lean_JsonNumber_fromNat(v_selectionRangeEndPosCharacter_2144_);
v___x_2160_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2160_, 0, v___x_2159_);
v___x_2161_ = lean_unsigned_to_nat(8u);
v___x_2162_ = lean_mk_empty_array_with_capacity(v___x_2161_);
v___x_2163_ = lean_array_push(v___x_2162_, v___x_2146_);
v___x_2164_ = lean_array_push(v___x_2163_, v___x_2148_);
v___x_2165_ = lean_array_push(v___x_2164_, v___x_2150_);
v___x_2166_ = lean_array_push(v___x_2165_, v___x_2152_);
v___x_2167_ = lean_array_push(v___x_2166_, v___x_2154_);
v___x_2168_ = lean_array_push(v___x_2167_, v___x_2156_);
v___x_2169_ = lean_array_push(v___x_2168_, v___x_2158_);
v___x_2170_ = lean_array_push(v___x_2169_, v___x_2160_);
v___x_2171_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2171_, 0, v___x_2170_);
if (v_isShared_2136_ == 0)
{
lean_ctor_set(v___x_2135_, 1, v___x_2171_);
v___x_2173_ = v___x_2135_;
goto v_reusejp_2172_;
}
else
{
lean_object* v_reuseFailAlloc_2178_; 
v_reuseFailAlloc_2178_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2178_, 0, v_fst_2133_);
lean_ctor_set(v_reuseFailAlloc_2178_, 1, v___x_2171_);
v___x_2173_ = v_reuseFailAlloc_2178_;
goto v_reusejp_2172_;
}
v_reusejp_2172_:
{
lean_object* v___x_2175_; 
if (v_isShared_2132_ == 0)
{
lean_ctor_set(v___x_2131_, 1, v_a_2125_);
lean_ctor_set(v___x_2131_, 0, v___x_2173_);
v___x_2175_ = v___x_2131_;
goto v_reusejp_2174_;
}
else
{
lean_object* v_reuseFailAlloc_2177_; 
v_reuseFailAlloc_2177_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2177_, 0, v___x_2173_);
lean_ctor_set(v_reuseFailAlloc_2177_, 1, v_a_2125_);
v___x_2175_ = v_reuseFailAlloc_2177_;
goto v_reusejp_2174_;
}
v_reusejp_2174_:
{
v_a_2124_ = v_tail_2129_;
v_a_2125_ = v___x_2175_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Server_instToJsonIlean_toJson_spec__9(lean_object* v_a_2183_, lean_object* v_a_2184_){
_start:
{
if (lean_obj_tag(v_a_2183_) == 0)
{
lean_object* v___x_2185_; 
v___x_2185_ = lean_array_to_list(v_a_2184_);
return v___x_2185_;
}
else
{
lean_object* v_head_2186_; lean_object* v_tail_2187_; lean_object* v___x_2188_; 
v_head_2186_ = lean_ctor_get(v_a_2183_, 0);
lean_inc(v_head_2186_);
v_tail_2187_ = lean_ctor_get(v_a_2183_, 1);
lean_inc(v_tail_2187_);
lean_dec_ref_known(v_a_2183_, 2);
v___x_2188_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_2184_, v_head_2186_);
v_a_2183_ = v_tail_2187_;
v_a_2184_ = v___x_2188_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Server_instToJsonIlean_toJson_spec__7(lean_object* v_init_2190_, lean_object* v_x_2191_){
_start:
{
if (lean_obj_tag(v_x_2191_) == 0)
{
lean_object* v_k_2192_; lean_object* v_v_2193_; lean_object* v_l_2194_; lean_object* v_r_2195_; lean_object* v___x_2196_; lean_object* v___x_2197_; lean_object* v___x_2198_; 
v_k_2192_ = lean_ctor_get(v_x_2191_, 1);
v_v_2193_ = lean_ctor_get(v_x_2191_, 2);
v_l_2194_ = lean_ctor_get(v_x_2191_, 3);
v_r_2195_ = lean_ctor_get(v_x_2191_, 4);
v___x_2196_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Server_instToJsonIlean_toJson_spec__7(v_init_2190_, v_r_2195_);
lean_inc(v_v_2193_);
lean_inc(v_k_2192_);
v___x_2197_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2197_, 0, v_k_2192_);
lean_ctor_set(v___x_2197_, 1, v_v_2193_);
v___x_2198_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2198_, 0, v___x_2197_);
lean_ctor_set(v___x_2198_, 1, v___x_2196_);
v_init_2190_ = v___x_2198_;
v_x_2191_ = v_l_2194_;
goto _start;
}
else
{
return v_init_2190_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Server_instToJsonIlean_toJson_spec__7___boxed(lean_object* v_init_2200_, lean_object* v_x_2201_){
_start:
{
lean_object* v_res_2202_; 
v_res_2202_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Server_instToJsonIlean_toJson_spec__7(v_init_2200_, v_x_2201_);
lean_dec(v_x_2201_);
return v_res_2202_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_instToJsonIlean_toJson(lean_object* v_x_2205_){
_start:
{
lean_object* v_version_2206_; lean_object* v_module_2207_; lean_object* v_directImports_2208_; lean_object* v_references_2209_; lean_object* v_decls_2210_; lean_object* v___x_2211_; lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; lean_object* v___x_2215_; lean_object* v___x_2216_; lean_object* v___x_2217_; uint8_t v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; lean_object* v___x_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; lean_object* v___x_2224_; lean_object* v___x_2225_; lean_object* v___x_2226_; lean_object* v___x_2227_; lean_object* v___x_2228_; lean_object* v___x_2229_; lean_object* v___x_2230_; lean_object* v___x_2231_; lean_object* v___x_2232_; lean_object* v___x_2233_; lean_object* v___x_2234_; lean_object* v___x_2235_; lean_object* v___x_2236_; lean_object* v___x_2237_; lean_object* v___x_2238_; lean_object* v___x_2239_; lean_object* v___x_2240_; lean_object* v___x_2241_; lean_object* v___x_2242_; lean_object* v___x_2243_; lean_object* v___x_2244_; lean_object* v___x_2245_; lean_object* v___x_2246_; 
v_version_2206_ = lean_ctor_get(v_x_2205_, 0);
lean_inc(v_version_2206_);
v_module_2207_ = lean_ctor_get(v_x_2205_, 1);
lean_inc(v_module_2207_);
v_directImports_2208_ = lean_ctor_get(v_x_2205_, 2);
lean_inc_ref(v_directImports_2208_);
v_references_2209_ = lean_ctor_get(v_x_2205_, 3);
lean_inc(v_references_2209_);
v_decls_2210_ = lean_ctor_get(v_x_2205_, 4);
lean_inc(v_decls_2210_);
lean_dec_ref(v_x_2205_);
v___x_2211_ = ((lean_object*)(l_Lean_Server_instFromJsonIlean_fromJson___closed__0));
v___x_2212_ = l_Lean_JsonNumber_fromNat(v_version_2206_);
v___x_2213_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2213_, 0, v___x_2212_);
v___x_2214_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2214_, 0, v___x_2211_);
lean_ctor_set(v___x_2214_, 1, v___x_2213_);
v___x_2215_ = lean_box(0);
v___x_2216_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2216_, 0, v___x_2214_);
lean_ctor_set(v___x_2216_, 1, v___x_2215_);
v___x_2217_ = ((lean_object*)(l_Lean_Server_instFromJsonIlean_fromJson___closed__13));
v___x_2218_ = 1;
v___x_2219_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_2207_, v___x_2218_);
v___x_2220_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2220_, 0, v___x_2219_);
v___x_2221_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2221_, 0, v___x_2217_);
lean_ctor_set(v___x_2221_, 1, v___x_2220_);
v___x_2222_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2222_, 0, v___x_2221_);
lean_ctor_set(v___x_2222_, 1, v___x_2215_);
v___x_2223_ = ((lean_object*)(l_Lean_Server_instFromJsonIlean_fromJson___closed__18));
v___x_2224_ = l_Lean_Array_toJson___at___00Lean_Server_instToJsonIlean_toJson_spec__4(v_directImports_2208_);
v___x_2225_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2225_, 0, v___x_2223_);
lean_ctor_set(v___x_2225_, 1, v___x_2224_);
v___x_2226_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2226_, 0, v___x_2225_);
lean_ctor_set(v___x_2226_, 1, v___x_2215_);
v___x_2227_ = ((lean_object*)(l_Lean_Server_instFromJsonIlean_fromJson___closed__23));
v___x_2228_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Server_instToJsonIlean_toJson_spec__5(v___x_2215_, v_references_2209_);
lean_dec(v_references_2209_);
v___x_2229_ = l_List_mapTR_loop___at___00Lean_Server_instToJsonIlean_toJson_spec__6(v___x_2228_, v___x_2215_);
v___x_2230_ = l_Lean_Json_mkObj(v___x_2229_);
lean_dec(v___x_2229_);
v___x_2231_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2231_, 0, v___x_2227_);
lean_ctor_set(v___x_2231_, 1, v___x_2230_);
v___x_2232_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2232_, 0, v___x_2231_);
lean_ctor_set(v___x_2232_, 1, v___x_2215_);
v___x_2233_ = ((lean_object*)(l_Lean_Server_instFromJsonIlean_fromJson___closed__28));
v___x_2234_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Server_instToJsonIlean_toJson_spec__7(v___x_2215_, v_decls_2210_);
lean_dec(v_decls_2210_);
v___x_2235_ = l_List_mapTR_loop___at___00Lean_Server_instToJsonIlean_toJson_spec__8(v___x_2234_, v___x_2215_);
v___x_2236_ = l_Lean_Json_mkObj(v___x_2235_);
lean_dec(v___x_2235_);
v___x_2237_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2237_, 0, v___x_2233_);
lean_ctor_set(v___x_2237_, 1, v___x_2236_);
v___x_2238_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2238_, 0, v___x_2237_);
lean_ctor_set(v___x_2238_, 1, v___x_2215_);
v___x_2239_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2239_, 0, v___x_2238_);
lean_ctor_set(v___x_2239_, 1, v___x_2215_);
v___x_2240_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2240_, 0, v___x_2232_);
lean_ctor_set(v___x_2240_, 1, v___x_2239_);
v___x_2241_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2241_, 0, v___x_2226_);
lean_ctor_set(v___x_2241_, 1, v___x_2240_);
v___x_2242_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2242_, 0, v___x_2222_);
lean_ctor_set(v___x_2242_, 1, v___x_2241_);
v___x_2243_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2243_, 0, v___x_2216_);
lean_ctor_set(v___x_2243_, 1, v___x_2242_);
v___x_2244_ = ((lean_object*)(l_Lean_Server_instToJsonIlean_toJson___closed__0));
v___x_2245_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Server_instToJsonIlean_toJson_spec__9(v___x_2243_, v___x_2244_);
v___x_2246_ = l_Lean_Json_mkObj(v___x_2245_);
lean_dec(v___x_2245_);
return v___x_2246_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Ilean_load(lean_object* v_path_2250_){
_start:
{
lean_object* v___x_2252_; 
v___x_2252_ = l_IO_FS_readFile(v_path_2250_);
if (lean_obj_tag(v___x_2252_) == 0)
{
lean_object* v_a_2253_; lean_object* v___x_2255_; uint8_t v_isShared_2256_; uint8_t v_isSharedCheck_2274_; 
v_a_2253_ = lean_ctor_get(v___x_2252_, 0);
v_isSharedCheck_2274_ = !lean_is_exclusive(v___x_2252_);
if (v_isSharedCheck_2274_ == 0)
{
v___x_2255_ = v___x_2252_;
v_isShared_2256_ = v_isSharedCheck_2274_;
goto v_resetjp_2254_;
}
else
{
lean_inc(v_a_2253_);
lean_dec(v___x_2252_);
v___x_2255_ = lean_box(0);
v_isShared_2256_ = v_isSharedCheck_2274_;
goto v_resetjp_2254_;
}
v_resetjp_2254_:
{
lean_object* v_a_2258_; lean_object* v___x_2265_; 
v___x_2265_ = l_Lean_Json_parse(v_a_2253_);
if (lean_obj_tag(v___x_2265_) == 0)
{
lean_object* v_a_2266_; 
lean_del_object(v___x_2255_);
v_a_2266_ = lean_ctor_get(v___x_2265_, 0);
lean_inc(v_a_2266_);
lean_dec_ref_known(v___x_2265_, 1);
v_a_2258_ = v_a_2266_;
goto v___jp_2257_;
}
else
{
lean_object* v_a_2267_; lean_object* v___x_2268_; 
v_a_2267_ = lean_ctor_get(v___x_2265_, 0);
lean_inc(v_a_2267_);
lean_dec_ref_known(v___x_2265_, 1);
v___x_2268_ = l_Lean_Server_instFromJsonIlean_fromJson(v_a_2267_);
if (lean_obj_tag(v___x_2268_) == 0)
{
lean_object* v_a_2269_; 
lean_del_object(v___x_2255_);
v_a_2269_ = lean_ctor_get(v___x_2268_, 0);
lean_inc(v_a_2269_);
lean_dec_ref_known(v___x_2268_, 1);
v_a_2258_ = v_a_2269_;
goto v___jp_2257_;
}
else
{
lean_object* v_a_2270_; lean_object* v___x_2272_; 
v_a_2270_ = lean_ctor_get(v___x_2268_, 0);
lean_inc(v_a_2270_);
lean_dec_ref_known(v___x_2268_, 1);
if (v_isShared_2256_ == 0)
{
lean_ctor_set(v___x_2255_, 0, v_a_2270_);
v___x_2272_ = v___x_2255_;
goto v_reusejp_2271_;
}
else
{
lean_object* v_reuseFailAlloc_2273_; 
v_reuseFailAlloc_2273_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2273_, 0, v_a_2270_);
v___x_2272_ = v_reuseFailAlloc_2273_;
goto v_reusejp_2271_;
}
v_reusejp_2271_:
{
return v___x_2272_;
}
}
}
v___jp_2257_:
{
lean_object* v___x_2259_; lean_object* v___x_2260_; lean_object* v___x_2261_; lean_object* v___x_2262_; lean_object* v___x_2263_; lean_object* v___x_2264_; 
v___x_2259_ = ((lean_object*)(l_Lean_Server_Ilean_load___closed__0));
v___x_2260_ = lean_string_append(v___x_2259_, v_path_2250_);
v___x_2261_ = ((lean_object*)(l_Lean_Server_instFromJsonIlean_fromJson___closed__11));
v___x_2262_ = lean_string_append(v___x_2260_, v___x_2261_);
v___x_2263_ = lean_string_append(v___x_2262_, v_a_2258_);
lean_dec_ref(v_a_2258_);
v___x_2264_ = l_Lean_IO_throwServerError___redArg(v___x_2263_);
return v___x_2264_;
}
}
}
else
{
lean_object* v_a_2275_; lean_object* v___x_2277_; uint8_t v_isShared_2278_; uint8_t v_isSharedCheck_2282_; 
v_a_2275_ = lean_ctor_get(v___x_2252_, 0);
v_isSharedCheck_2282_ = !lean_is_exclusive(v___x_2252_);
if (v_isSharedCheck_2282_ == 0)
{
v___x_2277_ = v___x_2252_;
v_isShared_2278_ = v_isSharedCheck_2282_;
goto v_resetjp_2276_;
}
else
{
lean_inc(v_a_2275_);
lean_dec(v___x_2252_);
v___x_2277_ = lean_box(0);
v_isShared_2278_ = v_isSharedCheck_2282_;
goto v_resetjp_2276_;
}
v_resetjp_2276_:
{
lean_object* v___x_2280_; 
if (v_isShared_2278_ == 0)
{
v___x_2280_ = v___x_2277_;
goto v_reusejp_2279_;
}
else
{
lean_object* v_reuseFailAlloc_2281_; 
v_reuseFailAlloc_2281_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2281_, 0, v_a_2275_);
v___x_2280_ = v_reuseFailAlloc_2281_;
goto v_reusejp_2279_;
}
v_reusejp_2279_:
{
return v___x_2280_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Ilean_load___boxed(lean_object* v_path_2283_, lean_object* v_a_2284_){
_start:
{
lean_object* v_res_2285_; 
v_res_2285_ = l_Lean_Server_Ilean_load(v_path_2283_);
lean_dec_ref(v_path_2283_);
return v_res_2285_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_getModuleContainingDecl_x3f(lean_object* v_env_2286_, lean_object* v_declName_2287_){
_start:
{
lean_object* v___x_2288_; 
v___x_2288_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_2286_, v_declName_2287_);
if (lean_obj_tag(v___x_2288_) == 1)
{
lean_object* v_val_2289_; lean_object* v___x_2291_; uint8_t v_isShared_2292_; uint8_t v_isSharedCheck_2297_; 
v_val_2289_ = lean_ctor_get(v___x_2288_, 0);
v_isSharedCheck_2297_ = !lean_is_exclusive(v___x_2288_);
if (v_isSharedCheck_2297_ == 0)
{
v___x_2291_ = v___x_2288_;
v_isShared_2292_ = v_isSharedCheck_2297_;
goto v_resetjp_2290_;
}
else
{
lean_inc(v_val_2289_);
lean_dec(v___x_2288_);
v___x_2291_ = lean_box(0);
v_isShared_2292_ = v_isSharedCheck_2297_;
goto v_resetjp_2290_;
}
v_resetjp_2290_:
{
lean_object* v_module_2293_; lean_object* v___x_2295_; 
v_module_2293_ = lean_ctor_get(v_val_2289_, 1);
lean_inc(v_module_2293_);
lean_dec(v_val_2289_);
if (v_isShared_2292_ == 0)
{
lean_ctor_set(v___x_2291_, 0, v_module_2293_);
v___x_2295_ = v___x_2291_;
goto v_reusejp_2294_;
}
else
{
lean_object* v_reuseFailAlloc_2296_; 
v_reuseFailAlloc_2296_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2296_, 0, v_module_2293_);
v___x_2295_ = v_reuseFailAlloc_2296_;
goto v_reusejp_2294_;
}
v_reusejp_2294_:
{
return v___x_2295_;
}
}
}
else
{
lean_object* v___x_2298_; lean_object* v_mainModule_2299_; lean_object* v___x_2300_; 
lean_dec(v___x_2288_);
v___x_2298_ = l_Lean_Environment_header(v_env_2286_);
v_mainModule_2299_ = lean_ctor_get(v___x_2298_, 0);
lean_inc(v_mainModule_2299_);
lean_dec_ref(v___x_2298_);
v___x_2300_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2300_, 0, v_mainModule_2299_);
return v___x_2300_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_getModuleContainingDecl_x3f___boxed(lean_object* v_env_2301_, lean_object* v_declName_2302_){
_start:
{
lean_object* v_res_2303_; 
v_res_2303_ = l_Lean_Server_getModuleContainingDecl_x3f(v_env_2301_, v_declName_2302_);
lean_dec(v_declName_2302_);
lean_dec_ref(v_env_2301_);
return v_res_2303_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_identOf(lean_object* v_ci_2304_, lean_object* v_i_2305_){
_start:
{
switch(lean_obj_tag(v_i_2305_))
{
case 1:
{
lean_object* v_i_2306_; lean_object* v___x_2308_; uint8_t v_isShared_2309_; uint8_t v_isSharedCheck_2346_; 
v_i_2306_ = lean_ctor_get(v_i_2305_, 0);
v_isSharedCheck_2346_ = !lean_is_exclusive(v_i_2305_);
if (v_isSharedCheck_2346_ == 0)
{
v___x_2308_ = v_i_2305_;
v_isShared_2309_ = v_isSharedCheck_2346_;
goto v_resetjp_2307_;
}
else
{
lean_inc(v_i_2306_);
lean_dec(v_i_2305_);
v___x_2308_ = lean_box(0);
v_isShared_2309_ = v_isSharedCheck_2346_;
goto v_resetjp_2307_;
}
v_resetjp_2307_:
{
lean_object* v_expr_2310_; 
v_expr_2310_ = lean_ctor_get(v_i_2306_, 3);
lean_inc_ref(v_expr_2310_);
switch(lean_obj_tag(v_expr_2310_))
{
case 4:
{
lean_object* v_toCommandContextInfo_2311_; uint8_t v_isBinder_2312_; lean_object* v_declName_2313_; lean_object* v_env_2314_; lean_object* v___x_2315_; lean_object* v_val_2316_; lean_object* v___x_2318_; uint8_t v_isShared_2319_; uint8_t v_isSharedCheck_2329_; 
lean_del_object(v___x_2308_);
v_toCommandContextInfo_2311_ = lean_ctor_get(v_ci_2304_, 0);
v_isBinder_2312_ = lean_ctor_get_uint8(v_i_2306_, sizeof(void*)*4);
lean_dec_ref(v_i_2306_);
v_declName_2313_ = lean_ctor_get(v_expr_2310_, 0);
lean_inc(v_declName_2313_);
lean_dec_ref_known(v_expr_2310_, 2);
v_env_2314_ = lean_ctor_get(v_toCommandContextInfo_2311_, 0);
v___x_2315_ = l_Lean_Server_getModuleContainingDecl_x3f(v_env_2314_, v_declName_2313_);
v_val_2316_ = lean_ctor_get(v___x_2315_, 0);
v_isSharedCheck_2329_ = !lean_is_exclusive(v___x_2315_);
if (v_isSharedCheck_2329_ == 0)
{
v___x_2318_ = v___x_2315_;
v_isShared_2319_ = v_isSharedCheck_2329_;
goto v_resetjp_2317_;
}
else
{
lean_inc(v_val_2316_);
lean_dec(v___x_2315_);
v___x_2318_ = lean_box(0);
v_isShared_2319_ = v_isSharedCheck_2329_;
goto v_resetjp_2317_;
}
v_resetjp_2317_:
{
uint8_t v___x_2320_; lean_object* v___x_2321_; lean_object* v___x_2322_; lean_object* v___x_2323_; lean_object* v___x_2324_; lean_object* v___x_2325_; lean_object* v___x_2327_; 
v___x_2320_ = 1;
v___x_2321_ = l_Lean_Name_toString(v_val_2316_, v___x_2320_);
v___x_2322_ = l_Lean_Name_toString(v_declName_2313_, v___x_2320_);
v___x_2323_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2323_, 0, v___x_2321_);
lean_ctor_set(v___x_2323_, 1, v___x_2322_);
v___x_2324_ = lean_box(v_isBinder_2312_);
v___x_2325_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2325_, 0, v___x_2323_);
lean_ctor_set(v___x_2325_, 1, v___x_2324_);
if (v_isShared_2319_ == 0)
{
lean_ctor_set(v___x_2318_, 0, v___x_2325_);
v___x_2327_ = v___x_2318_;
goto v_reusejp_2326_;
}
else
{
lean_object* v_reuseFailAlloc_2328_; 
v_reuseFailAlloc_2328_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2328_, 0, v___x_2325_);
v___x_2327_ = v_reuseFailAlloc_2328_;
goto v_reusejp_2326_;
}
v_reusejp_2326_:
{
return v___x_2327_;
}
}
}
case 1:
{
lean_object* v_toCommandContextInfo_2330_; uint8_t v_isBinder_2331_; lean_object* v_fvarId_2332_; lean_object* v_env_2333_; lean_object* v___x_2334_; lean_object* v_mainModule_2335_; uint8_t v___x_2336_; lean_object* v___x_2337_; lean_object* v___x_2338_; lean_object* v___x_2339_; lean_object* v___x_2340_; lean_object* v___x_2341_; lean_object* v___x_2343_; 
v_toCommandContextInfo_2330_ = lean_ctor_get(v_ci_2304_, 0);
v_isBinder_2331_ = lean_ctor_get_uint8(v_i_2306_, sizeof(void*)*4);
lean_dec_ref(v_i_2306_);
v_fvarId_2332_ = lean_ctor_get(v_expr_2310_, 0);
lean_inc(v_fvarId_2332_);
lean_dec_ref_known(v_expr_2310_, 1);
v_env_2333_ = lean_ctor_get(v_toCommandContextInfo_2330_, 0);
v___x_2334_ = l_Lean_Environment_header(v_env_2333_);
v_mainModule_2335_ = lean_ctor_get(v___x_2334_, 0);
lean_inc(v_mainModule_2335_);
lean_dec_ref(v___x_2334_);
v___x_2336_ = 1;
v___x_2337_ = l_Lean_Name_toString(v_mainModule_2335_, v___x_2336_);
v___x_2338_ = l_Lean_Name_toString(v_fvarId_2332_, v___x_2336_);
v___x_2339_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2339_, 0, v___x_2337_);
lean_ctor_set(v___x_2339_, 1, v___x_2338_);
v___x_2340_ = lean_box(v_isBinder_2331_);
v___x_2341_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2341_, 0, v___x_2339_);
lean_ctor_set(v___x_2341_, 1, v___x_2340_);
if (v_isShared_2309_ == 0)
{
lean_ctor_set(v___x_2308_, 0, v___x_2341_);
v___x_2343_ = v___x_2308_;
goto v_reusejp_2342_;
}
else
{
lean_object* v_reuseFailAlloc_2344_; 
v_reuseFailAlloc_2344_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2344_, 0, v___x_2341_);
v___x_2343_ = v_reuseFailAlloc_2344_;
goto v_reusejp_2342_;
}
v_reusejp_2342_:
{
return v___x_2343_;
}
}
default: 
{
lean_object* v___x_2345_; 
lean_dec_ref(v_expr_2310_);
lean_del_object(v___x_2308_);
lean_dec_ref(v_i_2306_);
v___x_2345_ = lean_box(0);
return v___x_2345_;
}
}
}
}
case 7:
{
lean_object* v_toCommandContextInfo_2347_; lean_object* v_i_2348_; lean_object* v_env_2349_; lean_object* v_projName_2350_; lean_object* v___x_2351_; lean_object* v_val_2352_; lean_object* v___x_2354_; uint8_t v_isShared_2355_; uint8_t v_isSharedCheck_2366_; 
v_toCommandContextInfo_2347_ = lean_ctor_get(v_ci_2304_, 0);
v_i_2348_ = lean_ctor_get(v_i_2305_, 0);
lean_inc_ref(v_i_2348_);
lean_dec_ref_known(v_i_2305_, 1);
v_env_2349_ = lean_ctor_get(v_toCommandContextInfo_2347_, 0);
v_projName_2350_ = lean_ctor_get(v_i_2348_, 0);
lean_inc(v_projName_2350_);
lean_dec_ref(v_i_2348_);
v___x_2351_ = l_Lean_Server_getModuleContainingDecl_x3f(v_env_2349_, v_projName_2350_);
v_val_2352_ = lean_ctor_get(v___x_2351_, 0);
v_isSharedCheck_2366_ = !lean_is_exclusive(v___x_2351_);
if (v_isSharedCheck_2366_ == 0)
{
v___x_2354_ = v___x_2351_;
v_isShared_2355_ = v_isSharedCheck_2366_;
goto v_resetjp_2353_;
}
else
{
lean_inc(v_val_2352_);
lean_dec(v___x_2351_);
v___x_2354_ = lean_box(0);
v_isShared_2355_ = v_isSharedCheck_2366_;
goto v_resetjp_2353_;
}
v_resetjp_2353_:
{
uint8_t v___x_2356_; lean_object* v___x_2357_; lean_object* v___x_2358_; lean_object* v___x_2359_; uint8_t v___x_2360_; lean_object* v___x_2361_; lean_object* v___x_2362_; lean_object* v___x_2364_; 
v___x_2356_ = 1;
v___x_2357_ = l_Lean_Name_toString(v_val_2352_, v___x_2356_);
v___x_2358_ = l_Lean_Name_toString(v_projName_2350_, v___x_2356_);
v___x_2359_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2359_, 0, v___x_2357_);
lean_ctor_set(v___x_2359_, 1, v___x_2358_);
v___x_2360_ = 0;
v___x_2361_ = lean_box(v___x_2360_);
v___x_2362_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2362_, 0, v___x_2359_);
lean_ctor_set(v___x_2362_, 1, v___x_2361_);
if (v_isShared_2355_ == 0)
{
lean_ctor_set(v___x_2354_, 0, v___x_2362_);
v___x_2364_ = v___x_2354_;
goto v_reusejp_2363_;
}
else
{
lean_object* v_reuseFailAlloc_2365_; 
v_reuseFailAlloc_2365_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2365_, 0, v___x_2362_);
v___x_2364_ = v_reuseFailAlloc_2365_;
goto v_reusejp_2363_;
}
v_reusejp_2363_:
{
return v___x_2364_;
}
}
}
case 5:
{
lean_object* v_toCommandContextInfo_2367_; lean_object* v_i_2368_; lean_object* v_env_2369_; lean_object* v_declName_2370_; lean_object* v___x_2371_; lean_object* v_val_2372_; lean_object* v___x_2374_; uint8_t v_isShared_2375_; uint8_t v_isSharedCheck_2386_; 
v_toCommandContextInfo_2367_ = lean_ctor_get(v_ci_2304_, 0);
v_i_2368_ = lean_ctor_get(v_i_2305_, 0);
lean_inc_ref(v_i_2368_);
lean_dec_ref_known(v_i_2305_, 1);
v_env_2369_ = lean_ctor_get(v_toCommandContextInfo_2367_, 0);
v_declName_2370_ = lean_ctor_get(v_i_2368_, 2);
lean_inc(v_declName_2370_);
lean_dec_ref(v_i_2368_);
v___x_2371_ = l_Lean_Server_getModuleContainingDecl_x3f(v_env_2369_, v_declName_2370_);
v_val_2372_ = lean_ctor_get(v___x_2371_, 0);
v_isSharedCheck_2386_ = !lean_is_exclusive(v___x_2371_);
if (v_isSharedCheck_2386_ == 0)
{
v___x_2374_ = v___x_2371_;
v_isShared_2375_ = v_isSharedCheck_2386_;
goto v_resetjp_2373_;
}
else
{
lean_inc(v_val_2372_);
lean_dec(v___x_2371_);
v___x_2374_ = lean_box(0);
v_isShared_2375_ = v_isSharedCheck_2386_;
goto v_resetjp_2373_;
}
v_resetjp_2373_:
{
uint8_t v___x_2376_; lean_object* v___x_2377_; lean_object* v___x_2378_; lean_object* v___x_2379_; uint8_t v___x_2380_; lean_object* v___x_2381_; lean_object* v___x_2382_; lean_object* v___x_2384_; 
v___x_2376_ = 1;
v___x_2377_ = l_Lean_Name_toString(v_val_2372_, v___x_2376_);
v___x_2378_ = l_Lean_Name_toString(v_declName_2370_, v___x_2376_);
v___x_2379_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2379_, 0, v___x_2377_);
lean_ctor_set(v___x_2379_, 1, v___x_2378_);
v___x_2380_ = 0;
v___x_2381_ = lean_box(v___x_2380_);
v___x_2382_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2382_, 0, v___x_2379_);
lean_ctor_set(v___x_2382_, 1, v___x_2381_);
if (v_isShared_2375_ == 0)
{
lean_ctor_set(v___x_2374_, 0, v___x_2382_);
v___x_2384_ = v___x_2374_;
goto v_reusejp_2383_;
}
else
{
lean_object* v_reuseFailAlloc_2385_; 
v_reuseFailAlloc_2385_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2385_, 0, v___x_2382_);
v___x_2384_ = v_reuseFailAlloc_2385_;
goto v_reusejp_2383_;
}
v_reusejp_2383_:
{
return v___x_2384_;
}
}
}
case 17:
{
lean_object* v_toCommandContextInfo_2387_; lean_object* v_i_2388_; lean_object* v_env_2389_; lean_object* v_name_2390_; lean_object* v___x_2391_; lean_object* v_val_2392_; lean_object* v___x_2394_; uint8_t v_isShared_2395_; uint8_t v_isSharedCheck_2406_; 
v_toCommandContextInfo_2387_ = lean_ctor_get(v_ci_2304_, 0);
v_i_2388_ = lean_ctor_get(v_i_2305_, 0);
lean_inc_ref(v_i_2388_);
lean_dec_ref_known(v_i_2305_, 1);
v_env_2389_ = lean_ctor_get(v_toCommandContextInfo_2387_, 0);
v_name_2390_ = lean_ctor_get(v_i_2388_, 1);
lean_inc(v_name_2390_);
lean_dec_ref(v_i_2388_);
v___x_2391_ = l_Lean_Server_getModuleContainingDecl_x3f(v_env_2389_, v_name_2390_);
v_val_2392_ = lean_ctor_get(v___x_2391_, 0);
v_isSharedCheck_2406_ = !lean_is_exclusive(v___x_2391_);
if (v_isSharedCheck_2406_ == 0)
{
v___x_2394_ = v___x_2391_;
v_isShared_2395_ = v_isSharedCheck_2406_;
goto v_resetjp_2393_;
}
else
{
lean_inc(v_val_2392_);
lean_dec(v___x_2391_);
v___x_2394_ = lean_box(0);
v_isShared_2395_ = v_isSharedCheck_2406_;
goto v_resetjp_2393_;
}
v_resetjp_2393_:
{
uint8_t v___x_2396_; lean_object* v___x_2397_; lean_object* v___x_2398_; lean_object* v___x_2399_; uint8_t v___x_2400_; lean_object* v___x_2401_; lean_object* v___x_2402_; lean_object* v___x_2404_; 
v___x_2396_ = 1;
v___x_2397_ = l_Lean_Name_toString(v_val_2392_, v___x_2396_);
v___x_2398_ = l_Lean_Name_toString(v_name_2390_, v___x_2396_);
v___x_2399_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2399_, 0, v___x_2397_);
lean_ctor_set(v___x_2399_, 1, v___x_2398_);
v___x_2400_ = 0;
v___x_2401_ = lean_box(v___x_2400_);
v___x_2402_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2402_, 0, v___x_2399_);
lean_ctor_set(v___x_2402_, 1, v___x_2401_);
if (v_isShared_2395_ == 0)
{
lean_ctor_set(v___x_2394_, 0, v___x_2402_);
v___x_2404_ = v___x_2394_;
goto v_reusejp_2403_;
}
else
{
lean_object* v_reuseFailAlloc_2405_; 
v_reuseFailAlloc_2405_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2405_, 0, v___x_2402_);
v___x_2404_ = v_reuseFailAlloc_2405_;
goto v_reusejp_2403_;
}
v_reusejp_2403_:
{
return v___x_2404_;
}
}
}
default: 
{
lean_object* v___x_2407_; 
lean_dec_ref(v_i_2305_);
v___x_2407_ = lean_box(0);
return v___x_2407_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_identOf___boxed(lean_object* v_ci_2408_, lean_object* v_i_2409_){
_start:
{
lean_object* v_res_2410_; 
v_res_2410_ = l_Lean_Server_identOf(v_ci_2408_, v_i_2409_);
lean_dec_ref(v_ci_2408_);
return v_res_2410_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_findReferences_spec__1___lam__0(uint8_t v___x_2411_, lean_object* v_x_2412_, lean_object* v_x_2413_, lean_object* v_x_2414_, lean_object* v___y_2415_){
_start:
{
lean_object* v___x_2416_; lean_object* v___x_2417_; 
v___x_2416_ = lean_box(v___x_2411_);
v___x_2417_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2417_, 0, v___x_2416_);
lean_ctor_set(v___x_2417_, 1, v___y_2415_);
return v___x_2417_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_findReferences_spec__1___lam__0___boxed(lean_object* v___x_2418_, lean_object* v_x_2419_, lean_object* v_x_2420_, lean_object* v_x_2421_, lean_object* v___y_2422_){
_start:
{
uint8_t v___x_3525__boxed_2423_; lean_object* v_res_2424_; 
v___x_3525__boxed_2423_ = lean_unbox(v___x_2418_);
v_res_2424_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_findReferences_spec__1___lam__0(v___x_3525__boxed_2423_, v_x_2419_, v_x_2420_, v_x_2421_, v___y_2422_);
lean_dec_ref(v_x_2421_);
lean_dec_ref(v_x_2420_);
lean_dec_ref(v_x_2419_);
return v_res_2424_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_findReferences_spec__1___lam__1(lean_object* v_text_2425_, lean_object* v_ci_2426_, lean_object* v_info_2427_, lean_object* v_x_2428_, lean_object* v___y_2429_){
_start:
{
lean_object* v___x_2430_; 
lean_inc_ref(v_info_2427_);
v___x_2430_ = l_Lean_Server_identOf(v_ci_2426_, v_info_2427_);
if (lean_obj_tag(v___x_2430_) == 1)
{
lean_object* v_val_2431_; lean_object* v_fst_2432_; lean_object* v_snd_2433_; lean_object* v___x_2435_; uint8_t v_isShared_2436_; uint8_t v_isSharedCheck_2458_; 
v_val_2431_ = lean_ctor_get(v___x_2430_, 0);
lean_inc(v_val_2431_);
lean_dec_ref_known(v___x_2430_, 1);
v_fst_2432_ = lean_ctor_get(v_val_2431_, 0);
v_snd_2433_ = lean_ctor_get(v_val_2431_, 1);
v_isSharedCheck_2458_ = !lean_is_exclusive(v_val_2431_);
if (v_isSharedCheck_2458_ == 0)
{
v___x_2435_ = v_val_2431_;
v_isShared_2436_ = v_isSharedCheck_2458_;
goto v_resetjp_2434_;
}
else
{
lean_inc(v_snd_2433_);
lean_inc(v_fst_2432_);
lean_dec(v_val_2431_);
v___x_2435_ = lean_box(0);
v_isShared_2436_ = v_isSharedCheck_2458_;
goto v_resetjp_2434_;
}
v_resetjp_2434_:
{
lean_object* v___x_2437_; 
v___x_2437_ = l_Lean_Elab_Info_range_x3f(v_info_2427_);
if (lean_obj_tag(v___x_2437_) == 1)
{
lean_object* v_val_2438_; lean_object* v___x_2439_; lean_object* v___x_2440_; 
v_val_2438_ = lean_ctor_get(v___x_2437_, 0);
lean_inc(v_val_2438_);
lean_dec_ref_known(v___x_2437_, 1);
v___x_2439_ = l_Lean_Elab_Info_stx(v_info_2427_);
v___x_2440_ = l_Lean_Syntax_getHeadInfo(v___x_2439_);
if (lean_obj_tag(v___x_2440_) == 0)
{
lean_object* v___x_2441_; lean_object* v___x_2442_; lean_object* v___x_2443_; lean_object* v___x_2444_; uint8_t v___x_2445_; lean_object* v___x_2446_; lean_object* v___x_2448_; 
lean_dec_ref_known(v___x_2440_, 4);
v___x_2441_ = lean_box(0);
v___x_2442_ = ((lean_object*)(l_Lean_Lsp_ModuleRefs_findAt___closed__0));
v___x_2443_ = l_Lean_Syntax_Range_toLspRange(v_text_2425_, v_val_2438_);
v___x_2444_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v___x_2444_, 0, v_fst_2432_);
lean_ctor_set(v___x_2444_, 1, v___x_2442_);
lean_ctor_set(v___x_2444_, 2, v___x_2443_);
lean_ctor_set(v___x_2444_, 3, v___x_2439_);
lean_ctor_set(v___x_2444_, 4, v_ci_2426_);
lean_ctor_set(v___x_2444_, 5, v_info_2427_);
v___x_2445_ = lean_unbox(v_snd_2433_);
lean_dec(v_snd_2433_);
lean_ctor_set_uint8(v___x_2444_, sizeof(void*)*6, v___x_2445_);
v___x_2446_ = lean_array_push(v___y_2429_, v___x_2444_);
if (v_isShared_2436_ == 0)
{
lean_ctor_set(v___x_2435_, 1, v___x_2446_);
lean_ctor_set(v___x_2435_, 0, v___x_2441_);
v___x_2448_ = v___x_2435_;
goto v_reusejp_2447_;
}
else
{
lean_object* v_reuseFailAlloc_2449_; 
v_reuseFailAlloc_2449_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2449_, 0, v___x_2441_);
lean_ctor_set(v_reuseFailAlloc_2449_, 1, v___x_2446_);
v___x_2448_ = v_reuseFailAlloc_2449_;
goto v_reusejp_2447_;
}
v_reusejp_2447_:
{
return v___x_2448_;
}
}
else
{
lean_object* v___x_2450_; lean_object* v___x_2452_; 
lean_dec(v___x_2440_);
lean_dec(v___x_2439_);
lean_dec(v_val_2438_);
lean_dec(v_snd_2433_);
lean_dec(v_fst_2432_);
lean_dec_ref(v_info_2427_);
lean_dec_ref(v_ci_2426_);
lean_dec_ref(v_text_2425_);
v___x_2450_ = lean_box(0);
if (v_isShared_2436_ == 0)
{
lean_ctor_set(v___x_2435_, 1, v___y_2429_);
lean_ctor_set(v___x_2435_, 0, v___x_2450_);
v___x_2452_ = v___x_2435_;
goto v_reusejp_2451_;
}
else
{
lean_object* v_reuseFailAlloc_2453_; 
v_reuseFailAlloc_2453_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2453_, 0, v___x_2450_);
lean_ctor_set(v_reuseFailAlloc_2453_, 1, v___y_2429_);
v___x_2452_ = v_reuseFailAlloc_2453_;
goto v_reusejp_2451_;
}
v_reusejp_2451_:
{
return v___x_2452_;
}
}
}
else
{
lean_object* v___x_2454_; lean_object* v___x_2456_; 
lean_dec(v___x_2437_);
lean_dec(v_snd_2433_);
lean_dec(v_fst_2432_);
lean_dec_ref(v_info_2427_);
lean_dec_ref(v_ci_2426_);
lean_dec_ref(v_text_2425_);
v___x_2454_ = lean_box(0);
if (v_isShared_2436_ == 0)
{
lean_ctor_set(v___x_2435_, 1, v___y_2429_);
lean_ctor_set(v___x_2435_, 0, v___x_2454_);
v___x_2456_ = v___x_2435_;
goto v_reusejp_2455_;
}
else
{
lean_object* v_reuseFailAlloc_2457_; 
v_reuseFailAlloc_2457_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2457_, 0, v___x_2454_);
lean_ctor_set(v_reuseFailAlloc_2457_, 1, v___y_2429_);
v___x_2456_ = v_reuseFailAlloc_2457_;
goto v_reusejp_2455_;
}
v_reusejp_2455_:
{
return v___x_2456_;
}
}
}
}
else
{
lean_object* v___x_2459_; lean_object* v___x_2460_; 
lean_dec(v___x_2430_);
lean_dec_ref(v_info_2427_);
lean_dec_ref(v_ci_2426_);
lean_dec_ref(v_text_2425_);
v___x_2459_ = lean_box(0);
v___x_2460_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2460_, 0, v___x_2459_);
lean_ctor_set(v___x_2460_, 1, v___y_2429_);
return v___x_2460_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_findReferences_spec__1___lam__1___boxed(lean_object* v_text_2461_, lean_object* v_ci_2462_, lean_object* v_info_2463_, lean_object* v_x_2464_, lean_object* v___y_2465_){
_start:
{
lean_object* v_res_2466_; 
v_res_2466_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_findReferences_spec__1___lam__1(v_text_2461_, v_ci_2462_, v_info_2463_, v_x_2464_, v___y_2465_);
lean_dec_ref(v_x_2464_);
return v_res_2466_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg(lean_object* v_msg_2474_, lean_object* v___y_2475_){
_start:
{
lean_object* v___f_2476_; lean_object* v___f_2477_; lean_object* v___f_2478_; lean_object* v___f_2479_; lean_object* v___f_2480_; lean_object* v___f_2481_; lean_object* v___f_2482_; lean_object* v___x_2483_; lean_object* v___x_2484_; lean_object* v___x_2485_; lean_object* v___f_2486_; lean_object* v___f_2487_; lean_object* v___f_2488_; lean_object* v___f_2489_; lean_object* v___x_2490_; lean_object* v___x_2491_; lean_object* v___x_2492_; lean_object* v___x_2493_; lean_object* v___x_2494_; lean_object* v___x_2495_; lean_object* v___x_2496_; lean_object* v___x_2497_; lean_object* v___x_3116__overap_2498_; lean_object* v___x_2499_; 
v___f_2476_ = ((lean_object*)(l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__0));
v___f_2477_ = ((lean_object*)(l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__1));
v___f_2478_ = ((lean_object*)(l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__2));
v___f_2479_ = ((lean_object*)(l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__3));
v___f_2480_ = ((lean_object*)(l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__4));
v___f_2481_ = ((lean_object*)(l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__5));
v___f_2482_ = ((lean_object*)(l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__6));
v___x_2483_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2483_, 0, v___f_2476_);
lean_ctor_set(v___x_2483_, 1, v___f_2477_);
v___x_2484_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2484_, 0, v___x_2483_);
lean_ctor_set(v___x_2484_, 1, v___f_2478_);
lean_ctor_set(v___x_2484_, 2, v___f_2479_);
lean_ctor_set(v___x_2484_, 3, v___f_2480_);
lean_ctor_set(v___x_2484_, 4, v___f_2481_);
v___x_2485_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2485_, 0, v___x_2484_);
lean_ctor_set(v___x_2485_, 1, v___f_2482_);
lean_inc_ref_n(v___x_2485_, 6);
v___f_2486_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2486_, 0, v___x_2485_);
v___f_2487_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2487_, 0, v___x_2485_);
v___f_2488_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2488_, 0, v___x_2485_);
v___f_2489_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2489_, 0, v___x_2485_);
v___x_2490_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2490_, 0, lean_box(0));
lean_closure_set(v___x_2490_, 1, lean_box(0));
lean_closure_set(v___x_2490_, 2, v___x_2485_);
v___x_2491_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2491_, 0, v___x_2490_);
lean_ctor_set(v___x_2491_, 1, v___f_2486_);
v___x_2492_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2492_, 0, lean_box(0));
lean_closure_set(v___x_2492_, 1, lean_box(0));
lean_closure_set(v___x_2492_, 2, v___x_2485_);
v___x_2493_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2493_, 0, v___x_2491_);
lean_ctor_set(v___x_2493_, 1, v___x_2492_);
lean_ctor_set(v___x_2493_, 2, v___f_2487_);
lean_ctor_set(v___x_2493_, 3, v___f_2488_);
lean_ctor_set(v___x_2493_, 4, v___f_2489_);
v___x_2494_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2494_, 0, lean_box(0));
lean_closure_set(v___x_2494_, 1, lean_box(0));
lean_closure_set(v___x_2494_, 2, v___x_2485_);
v___x_2495_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2495_, 0, v___x_2493_);
lean_ctor_set(v___x_2495_, 1, v___x_2494_);
v___x_2496_ = lean_box(0);
v___x_2497_ = l_instInhabitedOfMonad___redArg(v___x_2495_, v___x_2496_);
v___x_3116__overap_2498_ = lean_panic_fn_borrowed(v___x_2497_, v_msg_2474_);
lean_dec(v___x_2497_);
v___x_2499_ = lean_apply_1(v___x_3116__overap_2498_, v___y_2475_);
return v___x_2499_;
}
}
static lean_object* _init_l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0___redArg___closed__3(void){
_start:
{
lean_object* v___x_2503_; lean_object* v___x_2504_; lean_object* v___x_2505_; lean_object* v___x_2506_; lean_object* v___x_2507_; lean_object* v___x_2508_; 
v___x_2503_ = ((lean_object*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0___redArg___closed__2));
v___x_2504_ = lean_unsigned_to_nat(21u);
v___x_2505_ = lean_unsigned_to_nat(65u);
v___x_2506_ = ((lean_object*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0___redArg___closed__1));
v___x_2507_ = ((lean_object*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0___redArg___closed__0));
v___x_2508_ = l_mkPanicMessageWithDecl(v___x_2507_, v___x_2506_, v___x_2505_, v___x_2504_, v___x_2503_);
return v___x_2508_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0___redArg(lean_object* v_preNode_2509_, lean_object* v_postNode_2510_, lean_object* v_x_2511_, lean_object* v_x_2512_, lean_object* v___y_2513_){
_start:
{
switch(lean_obj_tag(v_x_2512_))
{
case 0:
{
lean_object* v_i_2514_; lean_object* v_t_2515_; lean_object* v___x_2516_; 
v_i_2514_ = lean_ctor_get(v_x_2512_, 0);
lean_inc_ref(v_i_2514_);
v_t_2515_ = lean_ctor_get(v_x_2512_, 1);
lean_inc_ref(v_t_2515_);
lean_dec_ref_known(v_x_2512_, 2);
v___x_2516_ = l_Lean_Elab_PartialContextInfo_mergeIntoOuter_x3f(v_i_2514_, v_x_2511_);
v_x_2511_ = v___x_2516_;
v_x_2512_ = v_t_2515_;
goto _start;
}
case 1:
{
if (lean_obj_tag(v_x_2511_) == 0)
{
lean_object* v___x_2518_; lean_object* v___x_2519_; 
lean_dec_ref_known(v_x_2512_, 2);
lean_dec_ref(v_postNode_2510_);
lean_dec_ref(v_preNode_2509_);
v___x_2518_ = lean_obj_once(&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0___redArg___closed__3, &l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0___redArg___closed__3_once, _init_l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0___redArg___closed__3);
v___x_2519_ = l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg(v___x_2518_, v___y_2513_);
return v___x_2519_;
}
else
{
lean_object* v_i_2520_; lean_object* v_children_2521_; lean_object* v_val_2522_; lean_object* v___x_2523_; lean_object* v_fst_2524_; uint8_t v___x_2525_; 
v_i_2520_ = lean_ctor_get(v_x_2512_, 0);
lean_inc_ref_n(v_i_2520_, 2);
v_children_2521_ = lean_ctor_get(v_x_2512_, 1);
lean_inc_ref_n(v_children_2521_, 2);
lean_dec_ref_known(v_x_2512_, 2);
v_val_2522_ = lean_ctor_get(v_x_2511_, 0);
lean_inc_n(v_val_2522_, 2);
lean_inc_ref(v_preNode_2509_);
v___x_2523_ = lean_apply_4(v_preNode_2509_, v_val_2522_, v_i_2520_, v_children_2521_, v___y_2513_);
v_fst_2524_ = lean_ctor_get(v___x_2523_, 0);
lean_inc(v_fst_2524_);
v___x_2525_ = lean_unbox(v_fst_2524_);
lean_dec(v_fst_2524_);
if (v___x_2525_ == 0)
{
lean_object* v___x_2527_; uint8_t v_isShared_2528_; uint8_t v_isSharedCheck_2544_; 
lean_dec_ref(v_preNode_2509_);
v_isSharedCheck_2544_ = !lean_is_exclusive(v_x_2511_);
if (v_isSharedCheck_2544_ == 0)
{
lean_object* v_unused_2545_; 
v_unused_2545_ = lean_ctor_get(v_x_2511_, 0);
lean_dec(v_unused_2545_);
v___x_2527_ = v_x_2511_;
v_isShared_2528_ = v_isSharedCheck_2544_;
goto v_resetjp_2526_;
}
else
{
lean_dec(v_x_2511_);
v___x_2527_ = lean_box(0);
v_isShared_2528_ = v_isSharedCheck_2544_;
goto v_resetjp_2526_;
}
v_resetjp_2526_:
{
lean_object* v_snd_2529_; lean_object* v___x_2530_; lean_object* v___x_2531_; lean_object* v_fst_2532_; lean_object* v_snd_2533_; lean_object* v___x_2535_; uint8_t v_isShared_2536_; uint8_t v_isSharedCheck_2543_; 
v_snd_2529_ = lean_ctor_get(v___x_2523_, 1);
lean_inc(v_snd_2529_);
lean_dec_ref(v___x_2523_);
v___x_2530_ = lean_box(0);
v___x_2531_ = lean_apply_5(v_postNode_2510_, v_val_2522_, v_i_2520_, v_children_2521_, v___x_2530_, v_snd_2529_);
v_fst_2532_ = lean_ctor_get(v___x_2531_, 0);
v_snd_2533_ = lean_ctor_get(v___x_2531_, 1);
v_isSharedCheck_2543_ = !lean_is_exclusive(v___x_2531_);
if (v_isSharedCheck_2543_ == 0)
{
v___x_2535_ = v___x_2531_;
v_isShared_2536_ = v_isSharedCheck_2543_;
goto v_resetjp_2534_;
}
else
{
lean_inc(v_snd_2533_);
lean_inc(v_fst_2532_);
lean_dec(v___x_2531_);
v___x_2535_ = lean_box(0);
v_isShared_2536_ = v_isSharedCheck_2543_;
goto v_resetjp_2534_;
}
v_resetjp_2534_:
{
lean_object* v___x_2538_; 
if (v_isShared_2528_ == 0)
{
lean_ctor_set(v___x_2527_, 0, v_fst_2532_);
v___x_2538_ = v___x_2527_;
goto v_reusejp_2537_;
}
else
{
lean_object* v_reuseFailAlloc_2542_; 
v_reuseFailAlloc_2542_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2542_, 0, v_fst_2532_);
v___x_2538_ = v_reuseFailAlloc_2542_;
goto v_reusejp_2537_;
}
v_reusejp_2537_:
{
lean_object* v___x_2540_; 
if (v_isShared_2536_ == 0)
{
lean_ctor_set(v___x_2535_, 0, v___x_2538_);
v___x_2540_ = v___x_2535_;
goto v_reusejp_2539_;
}
else
{
lean_object* v_reuseFailAlloc_2541_; 
v_reuseFailAlloc_2541_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2541_, 0, v___x_2538_);
lean_ctor_set(v_reuseFailAlloc_2541_, 1, v_snd_2533_);
v___x_2540_ = v_reuseFailAlloc_2541_;
goto v_reusejp_2539_;
}
v_reusejp_2539_:
{
return v___x_2540_;
}
}
}
}
}
else
{
lean_object* v_snd_2546_; lean_object* v___x_2547_; lean_object* v___x_2548_; lean_object* v___x_2549_; lean_object* v___x_2550_; lean_object* v_fst_2551_; lean_object* v_snd_2552_; lean_object* v___x_2553_; lean_object* v_fst_2554_; lean_object* v_snd_2555_; lean_object* v___x_2557_; uint8_t v_isShared_2558_; uint8_t v_isSharedCheck_2563_; 
v_snd_2546_ = lean_ctor_get(v___x_2523_, 1);
lean_inc(v_snd_2546_);
lean_dec_ref(v___x_2523_);
v___x_2547_ = l_Lean_Elab_Info_updateContext_x3f(v_x_2511_, v_i_2520_);
v___x_2548_ = l_Lean_PersistentArray_toList___redArg(v_children_2521_);
v___x_2549_ = lean_box(0);
lean_inc_ref(v_postNode_2510_);
v___x_2550_ = l_List_mapM_loop___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__2___redArg(v_preNode_2509_, v_postNode_2510_, v___x_2547_, v___x_2548_, v___x_2549_, v_snd_2546_);
v_fst_2551_ = lean_ctor_get(v___x_2550_, 0);
lean_inc(v_fst_2551_);
v_snd_2552_ = lean_ctor_get(v___x_2550_, 1);
lean_inc(v_snd_2552_);
lean_dec_ref(v___x_2550_);
v___x_2553_ = lean_apply_5(v_postNode_2510_, v_val_2522_, v_i_2520_, v_children_2521_, v_fst_2551_, v_snd_2552_);
v_fst_2554_ = lean_ctor_get(v___x_2553_, 0);
v_snd_2555_ = lean_ctor_get(v___x_2553_, 1);
v_isSharedCheck_2563_ = !lean_is_exclusive(v___x_2553_);
if (v_isSharedCheck_2563_ == 0)
{
v___x_2557_ = v___x_2553_;
v_isShared_2558_ = v_isSharedCheck_2563_;
goto v_resetjp_2556_;
}
else
{
lean_inc(v_snd_2555_);
lean_inc(v_fst_2554_);
lean_dec(v___x_2553_);
v___x_2557_ = lean_box(0);
v_isShared_2558_ = v_isSharedCheck_2563_;
goto v_resetjp_2556_;
}
v_resetjp_2556_:
{
lean_object* v___x_2559_; lean_object* v___x_2561_; 
v___x_2559_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2559_, 0, v_fst_2554_);
if (v_isShared_2558_ == 0)
{
lean_ctor_set(v___x_2557_, 0, v___x_2559_);
v___x_2561_ = v___x_2557_;
goto v_reusejp_2560_;
}
else
{
lean_object* v_reuseFailAlloc_2562_; 
v_reuseFailAlloc_2562_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2562_, 0, v___x_2559_);
lean_ctor_set(v_reuseFailAlloc_2562_, 1, v_snd_2555_);
v___x_2561_ = v_reuseFailAlloc_2562_;
goto v_reusejp_2560_;
}
v_reusejp_2560_:
{
return v___x_2561_;
}
}
}
}
}
default: 
{
lean_object* v___x_2564_; lean_object* v___x_2565_; 
lean_dec_ref_known(v_x_2512_, 1);
lean_dec(v_x_2511_);
lean_dec_ref(v_postNode_2510_);
lean_dec_ref(v_preNode_2509_);
v___x_2564_ = lean_box(0);
v___x_2565_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2565_, 0, v___x_2564_);
lean_ctor_set(v___x_2565_, 1, v___y_2513_);
return v___x_2565_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__2___redArg(lean_object* v_preNode_2566_, lean_object* v_postNode_2567_, lean_object* v___x_2568_, lean_object* v_x_2569_, lean_object* v_x_2570_, lean_object* v___y_2571_){
_start:
{
if (lean_obj_tag(v_x_2569_) == 0)
{
lean_object* v___x_2572_; lean_object* v___x_2573_; 
lean_dec(v___x_2568_);
lean_dec_ref(v_postNode_2567_);
lean_dec_ref(v_preNode_2566_);
v___x_2572_ = l_List_reverse___redArg(v_x_2570_);
v___x_2573_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2573_, 0, v___x_2572_);
lean_ctor_set(v___x_2573_, 1, v___y_2571_);
return v___x_2573_;
}
else
{
lean_object* v_head_2574_; lean_object* v_tail_2575_; lean_object* v___x_2577_; uint8_t v_isShared_2578_; uint8_t v_isSharedCheck_2586_; 
v_head_2574_ = lean_ctor_get(v_x_2569_, 0);
v_tail_2575_ = lean_ctor_get(v_x_2569_, 1);
v_isSharedCheck_2586_ = !lean_is_exclusive(v_x_2569_);
if (v_isSharedCheck_2586_ == 0)
{
v___x_2577_ = v_x_2569_;
v_isShared_2578_ = v_isSharedCheck_2586_;
goto v_resetjp_2576_;
}
else
{
lean_inc(v_tail_2575_);
lean_inc(v_head_2574_);
lean_dec(v_x_2569_);
v___x_2577_ = lean_box(0);
v_isShared_2578_ = v_isSharedCheck_2586_;
goto v_resetjp_2576_;
}
v_resetjp_2576_:
{
lean_object* v___x_2579_; lean_object* v_fst_2580_; lean_object* v_snd_2581_; lean_object* v___x_2583_; 
lean_inc(v___x_2568_);
lean_inc_ref(v_postNode_2567_);
lean_inc_ref(v_preNode_2566_);
v___x_2579_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0___redArg(v_preNode_2566_, v_postNode_2567_, v___x_2568_, v_head_2574_, v___y_2571_);
v_fst_2580_ = lean_ctor_get(v___x_2579_, 0);
lean_inc(v_fst_2580_);
v_snd_2581_ = lean_ctor_get(v___x_2579_, 1);
lean_inc(v_snd_2581_);
lean_dec_ref(v___x_2579_);
if (v_isShared_2578_ == 0)
{
lean_ctor_set(v___x_2577_, 1, v_x_2570_);
lean_ctor_set(v___x_2577_, 0, v_fst_2580_);
v___x_2583_ = v___x_2577_;
goto v_reusejp_2582_;
}
else
{
lean_object* v_reuseFailAlloc_2585_; 
v_reuseFailAlloc_2585_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2585_, 0, v_fst_2580_);
lean_ctor_set(v_reuseFailAlloc_2585_, 1, v_x_2570_);
v___x_2583_ = v_reuseFailAlloc_2585_;
goto v_reusejp_2582_;
}
v_reusejp_2582_:
{
v_x_2569_ = v_tail_2575_;
v_x_2570_ = v___x_2583_;
v___y_2571_ = v_snd_2581_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0___lam__0(lean_object* v_postNode_2587_, lean_object* v_ci_2588_, lean_object* v_i_2589_, lean_object* v_cs_2590_, lean_object* v_x_2591_, lean_object* v___y_2592_){
_start:
{
lean_object* v___x_2593_; 
v___x_2593_ = lean_apply_4(v_postNode_2587_, v_ci_2588_, v_i_2589_, v_cs_2590_, v___y_2592_);
return v___x_2593_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0___lam__0___boxed(lean_object* v_postNode_2594_, lean_object* v_ci_2595_, lean_object* v_i_2596_, lean_object* v_cs_2597_, lean_object* v_x_2598_, lean_object* v___y_2599_){
_start:
{
lean_object* v_res_2600_; 
v_res_2600_ = l_Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0___lam__0(v_postNode_2594_, v_ci_2595_, v_i_2596_, v_cs_2597_, v_x_2598_, v___y_2599_);
lean_dec(v_x_2598_);
return v_res_2600_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0(lean_object* v_preNode_2601_, lean_object* v_postNode_2602_, lean_object* v_ctx_x3f_2603_, lean_object* v_t_2604_, lean_object* v___y_2605_){
_start:
{
lean_object* v___f_2606_; lean_object* v___x_2607_; lean_object* v_snd_2608_; lean_object* v___x_2610_; uint8_t v_isShared_2611_; uint8_t v_isSharedCheck_2616_; 
v___f_2606_ = lean_alloc_closure((void*)(l_Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0___lam__0___boxed), 6, 1);
lean_closure_set(v___f_2606_, 0, v_postNode_2602_);
v___x_2607_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0___redArg(v_preNode_2601_, v___f_2606_, v_ctx_x3f_2603_, v_t_2604_, v___y_2605_);
v_snd_2608_ = lean_ctor_get(v___x_2607_, 1);
v_isSharedCheck_2616_ = !lean_is_exclusive(v___x_2607_);
if (v_isSharedCheck_2616_ == 0)
{
lean_object* v_unused_2617_; 
v_unused_2617_ = lean_ctor_get(v___x_2607_, 0);
lean_dec(v_unused_2617_);
v___x_2610_ = v___x_2607_;
v_isShared_2611_ = v_isSharedCheck_2616_;
goto v_resetjp_2609_;
}
else
{
lean_inc(v_snd_2608_);
lean_dec(v___x_2607_);
v___x_2610_ = lean_box(0);
v_isShared_2611_ = v_isSharedCheck_2616_;
goto v_resetjp_2609_;
}
v_resetjp_2609_:
{
lean_object* v___x_2612_; lean_object* v___x_2614_; 
v___x_2612_ = lean_box(0);
if (v_isShared_2611_ == 0)
{
lean_ctor_set(v___x_2610_, 0, v___x_2612_);
v___x_2614_ = v___x_2610_;
goto v_reusejp_2613_;
}
else
{
lean_object* v_reuseFailAlloc_2615_; 
v_reuseFailAlloc_2615_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2615_, 0, v___x_2612_);
lean_ctor_set(v_reuseFailAlloc_2615_, 1, v_snd_2608_);
v___x_2614_ = v_reuseFailAlloc_2615_;
goto v_reusejp_2613_;
}
v_reusejp_2613_:
{
return v___x_2614_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_findReferences_spec__1(lean_object* v_text_2618_, lean_object* v_as_2619_, size_t v_sz_2620_, size_t v_i_2621_, lean_object* v_b_2622_, lean_object* v___y_2623_){
_start:
{
uint8_t v___x_2624_; 
v___x_2624_ = lean_usize_dec_lt(v_i_2621_, v_sz_2620_);
if (v___x_2624_ == 0)
{
lean_object* v___x_2625_; 
lean_dec_ref(v_text_2618_);
v___x_2625_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2625_, 0, v_b_2622_);
lean_ctor_set(v___x_2625_, 1, v___y_2623_);
return v___x_2625_;
}
else
{
lean_object* v___x_2626_; lean_object* v___f_2627_; lean_object* v___f_2628_; lean_object* v_a_2629_; lean_object* v___x_2630_; lean_object* v___x_2631_; lean_object* v_snd_2632_; lean_object* v___x_2633_; size_t v___x_2634_; size_t v___x_2635_; 
v___x_2626_ = lean_box(v___x_2624_);
v___f_2627_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_findReferences_spec__1___lam__0___boxed), 5, 1);
lean_closure_set(v___f_2627_, 0, v___x_2626_);
lean_inc_ref(v_text_2618_);
v___f_2628_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_findReferences_spec__1___lam__1___boxed), 5, 1);
lean_closure_set(v___f_2628_, 0, v_text_2618_);
v_a_2629_ = lean_array_uget_borrowed(v_as_2619_, v_i_2621_);
v___x_2630_ = lean_box(0);
lean_inc(v_a_2629_);
v___x_2631_ = l_Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0(v___f_2627_, v___f_2628_, v___x_2630_, v_a_2629_, v___y_2623_);
v_snd_2632_ = lean_ctor_get(v___x_2631_, 1);
lean_inc(v_snd_2632_);
lean_dec_ref(v___x_2631_);
v___x_2633_ = lean_box(0);
v___x_2634_ = ((size_t)1ULL);
v___x_2635_ = lean_usize_add(v_i_2621_, v___x_2634_);
v_i_2621_ = v___x_2635_;
v_b_2622_ = v___x_2633_;
v___y_2623_ = v_snd_2632_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_findReferences_spec__1___boxed(lean_object* v_text_2637_, lean_object* v_as_2638_, lean_object* v_sz_2639_, lean_object* v_i_2640_, lean_object* v_b_2641_, lean_object* v___y_2642_){
_start:
{
size_t v_sz_boxed_2643_; size_t v_i_boxed_2644_; lean_object* v_res_2645_; 
v_sz_boxed_2643_ = lean_unbox_usize(v_sz_2639_);
lean_dec(v_sz_2639_);
v_i_boxed_2644_ = lean_unbox_usize(v_i_2640_);
lean_dec(v_i_2640_);
v_res_2645_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_findReferences_spec__1(v_text_2637_, v_as_2638_, v_sz_boxed_2643_, v_i_boxed_2644_, v_b_2641_, v___y_2642_);
lean_dec_ref(v_as_2638_);
return v_res_2645_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_findReferences(lean_object* v_text_2646_, lean_object* v_trees_2647_){
_start:
{
lean_object* v___x_2648_; size_t v_sz_2649_; size_t v___x_2650_; lean_object* v___x_2651_; lean_object* v___x_2652_; lean_object* v_snd_2653_; 
v___x_2648_ = lean_box(0);
v_sz_2649_ = lean_array_size(v_trees_2647_);
v___x_2650_ = ((size_t)0ULL);
v___x_2651_ = ((lean_object*)(l_Lean_Server_RefInfo_empty___closed__0));
v___x_2652_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_findReferences_spec__1(v_text_2646_, v_trees_2647_, v_sz_2649_, v___x_2650_, v___x_2648_, v___x_2651_);
v_snd_2653_ = lean_ctor_get(v___x_2652_, 1);
lean_inc(v_snd_2653_);
lean_dec_ref(v___x_2652_);
return v_snd_2653_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_findReferences___boxed(lean_object* v_text_2654_, lean_object* v_trees_2655_){
_start:
{
lean_object* v_res_2656_; 
v_res_2656_ = l_Lean_Server_findReferences(v_text_2654_, v_trees_2655_);
lean_dec_ref(v_trees_2655_);
return v_res_2656_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_2657_, lean_object* v_msg_2658_, lean_object* v___y_2659_){
_start:
{
lean_object* v___x_2660_; 
v___x_2660_ = l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg(v_msg_2658_, v___y_2659_);
return v___x_2660_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0(lean_object* v_00_u03b1_2661_, lean_object* v_preNode_2662_, lean_object* v_postNode_2663_, lean_object* v_x_2664_, lean_object* v_x_2665_, lean_object* v___y_2666_){
_start:
{
lean_object* v___x_2667_; 
v___x_2667_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0___redArg(v_preNode_2662_, v_postNode_2663_, v_x_2664_, v_x_2665_, v___y_2666_);
return v___x_2667_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__2(lean_object* v_00_u03b1_2668_, lean_object* v_preNode_2669_, lean_object* v_postNode_2670_, lean_object* v___x_2671_, lean_object* v_x_2672_, lean_object* v_x_2673_, lean_object* v___y_2674_){
_start:
{
lean_object* v___x_2675_; 
v___x_2675_ = l_List_mapM_loop___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__2___redArg(v_preNode_2669_, v_postNode_2670_, v___x_2671_, v_x_2672_, v_x_2673_, v___y_2674_);
return v___x_2675_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get___at___00Std_DHashMap_Internal_Raw_u2080_Const_get___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__1_spec__2___redArg(lean_object* v_a_2676_, lean_object* v_x_2677_){
_start:
{
lean_object* v_key_2678_; lean_object* v_value_2679_; lean_object* v_tail_2680_; uint8_t v___x_2681_; 
v_key_2678_ = lean_ctor_get(v_x_2677_, 0);
v_value_2679_ = lean_ctor_get(v_x_2677_, 1);
v_tail_2680_ = lean_ctor_get(v_x_2677_, 2);
v___x_2681_ = l_Lean_Lsp_instBEqRefIdent_beq(v_key_2678_, v_a_2676_);
if (v___x_2681_ == 0)
{
v_x_2677_ = v_tail_2680_;
goto _start;
}
else
{
lean_inc(v_value_2679_);
return v_value_2679_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get___at___00Std_DHashMap_Internal_Raw_u2080_Const_get___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__1_spec__2___redArg___boxed(lean_object* v_a_2683_, lean_object* v_x_2684_){
_start:
{
lean_object* v_res_2685_; 
v_res_2685_ = l_Std_DHashMap_Internal_AssocList_get___at___00Std_DHashMap_Internal_Raw_u2080_Const_get___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__1_spec__2___redArg(v_a_2683_, v_x_2684_);
lean_dec(v_x_2684_);
lean_dec_ref(v_a_2683_);
return v_res_2685_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__1___redArg(lean_object* v_m_2686_, lean_object* v_a_2687_){
_start:
{
lean_object* v_buckets_2688_; lean_object* v___x_2689_; uint64_t v___x_2690_; uint64_t v___x_2691_; uint64_t v___x_2692_; uint64_t v_fold_2693_; uint64_t v___x_2694_; uint64_t v___x_2695_; uint64_t v___x_2696_; size_t v___x_2697_; size_t v___x_2698_; size_t v___x_2699_; size_t v___x_2700_; size_t v___x_2701_; lean_object* v___x_2702_; lean_object* v___x_2703_; 
v_buckets_2688_ = lean_ctor_get(v_m_2686_, 1);
v___x_2689_ = lean_array_get_size(v_buckets_2688_);
v___x_2690_ = l_Lean_Lsp_instHashableRefIdent_hash(v_a_2687_);
v___x_2691_ = 32ULL;
v___x_2692_ = lean_uint64_shift_right(v___x_2690_, v___x_2691_);
v_fold_2693_ = lean_uint64_xor(v___x_2690_, v___x_2692_);
v___x_2694_ = 16ULL;
v___x_2695_ = lean_uint64_shift_right(v_fold_2693_, v___x_2694_);
v___x_2696_ = lean_uint64_xor(v_fold_2693_, v___x_2695_);
v___x_2697_ = lean_uint64_to_usize(v___x_2696_);
v___x_2698_ = lean_usize_of_nat(v___x_2689_);
v___x_2699_ = ((size_t)1ULL);
v___x_2700_ = lean_usize_sub(v___x_2698_, v___x_2699_);
v___x_2701_ = lean_usize_land(v___x_2697_, v___x_2700_);
v___x_2702_ = lean_array_uget_borrowed(v_buckets_2688_, v___x_2701_);
v___x_2703_ = l_Std_DHashMap_Internal_AssocList_get___at___00Std_DHashMap_Internal_Raw_u2080_Const_get___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__1_spec__2___redArg(v_a_2687_, v___x_2702_);
return v___x_2703_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__1___redArg___boxed(lean_object* v_m_2704_, lean_object* v_a_2705_){
_start:
{
lean_object* v_res_2706_; 
v_res_2706_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__1___redArg(v_m_2704_, v_a_2705_);
lean_dec_ref(v_a_2705_);
lean_dec_ref(v_m_2704_);
return v_res_2706_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0_spec__0___redArg(lean_object* v_a_2707_, lean_object* v_x_2708_){
_start:
{
if (lean_obj_tag(v_x_2708_) == 0)
{
uint8_t v___x_2709_; 
v___x_2709_ = 0;
return v___x_2709_;
}
else
{
lean_object* v_key_2710_; lean_object* v_tail_2711_; uint8_t v___x_2712_; 
v_key_2710_ = lean_ctor_get(v_x_2708_, 0);
v_tail_2711_ = lean_ctor_get(v_x_2708_, 2);
v___x_2712_ = l_Lean_Lsp_instBEqRefIdent_beq(v_key_2710_, v_a_2707_);
if (v___x_2712_ == 0)
{
v_x_2708_ = v_tail_2711_;
goto _start;
}
else
{
return v___x_2712_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0_spec__0___redArg___boxed(lean_object* v_a_2714_, lean_object* v_x_2715_){
_start:
{
uint8_t v_res_2716_; lean_object* v_r_2717_; 
v_res_2716_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0_spec__0___redArg(v_a_2714_, v_x_2715_);
lean_dec(v_x_2715_);
lean_dec_ref(v_a_2714_);
v_r_2717_ = lean_box(v_res_2716_);
return v_r_2717_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0___redArg(lean_object* v_m_2718_, lean_object* v_a_2719_){
_start:
{
lean_object* v_buckets_2720_; lean_object* v___x_2721_; uint64_t v___x_2722_; uint64_t v___x_2723_; uint64_t v___x_2724_; uint64_t v_fold_2725_; uint64_t v___x_2726_; uint64_t v___x_2727_; uint64_t v___x_2728_; size_t v___x_2729_; size_t v___x_2730_; size_t v___x_2731_; size_t v___x_2732_; size_t v___x_2733_; lean_object* v___x_2734_; uint8_t v___x_2735_; 
v_buckets_2720_ = lean_ctor_get(v_m_2718_, 1);
v___x_2721_ = lean_array_get_size(v_buckets_2720_);
v___x_2722_ = l_Lean_Lsp_instHashableRefIdent_hash(v_a_2719_);
v___x_2723_ = 32ULL;
v___x_2724_ = lean_uint64_shift_right(v___x_2722_, v___x_2723_);
v_fold_2725_ = lean_uint64_xor(v___x_2722_, v___x_2724_);
v___x_2726_ = 16ULL;
v___x_2727_ = lean_uint64_shift_right(v_fold_2725_, v___x_2726_);
v___x_2728_ = lean_uint64_xor(v_fold_2725_, v___x_2727_);
v___x_2729_ = lean_uint64_to_usize(v___x_2728_);
v___x_2730_ = lean_usize_of_nat(v___x_2721_);
v___x_2731_ = ((size_t)1ULL);
v___x_2732_ = lean_usize_sub(v___x_2730_, v___x_2731_);
v___x_2733_ = lean_usize_land(v___x_2729_, v___x_2732_);
v___x_2734_ = lean_array_uget_borrowed(v_buckets_2720_, v___x_2733_);
v___x_2735_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0_spec__0___redArg(v_a_2719_, v___x_2734_);
return v___x_2735_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0___redArg___boxed(lean_object* v_m_2736_, lean_object* v_a_2737_){
_start:
{
uint8_t v_res_2738_; lean_object* v_r_2739_; 
v_res_2738_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0___redArg(v_m_2736_, v_a_2737_);
lean_dec_ref(v_a_2737_);
lean_dec_ref(v_m_2736_);
v_r_2739_ = lean_box(v_res_2738_);
return v_r_2739_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__2___redArg(lean_object* v_idMap_2740_, lean_object* v_a_2741_){
_start:
{
uint8_t v___x_2742_; 
v___x_2742_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0___redArg(v_idMap_2740_, v_a_2741_);
if (v___x_2742_ == 0)
{
return v_a_2741_;
}
else
{
lean_object* v___x_2743_; 
v___x_2743_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__1___redArg(v_idMap_2740_, v_a_2741_);
lean_dec_ref(v_a_2741_);
v_a_2741_ = v___x_2743_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__2___redArg___boxed(lean_object* v_idMap_2745_, lean_object* v_a_2746_){
_start:
{
lean_object* v_res_2747_; 
v_res_2747_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__2___redArg(v_idMap_2745_, v_a_2746_);
lean_dec_ref(v_idMap_2745_);
return v_res_2747_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative(lean_object* v_idMap_2748_, lean_object* v_id_2749_){
_start:
{
lean_object* v___x_2750_; 
v___x_2750_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__2___redArg(v_idMap_2748_, v_id_2749_);
return v___x_2750_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative___boxed(lean_object* v_idMap_2751_, lean_object* v_id_2752_){
_start:
{
lean_object* v_res_2753_; 
v_res_2753_ = l___private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative(v_idMap_2751_, v_id_2752_);
lean_dec_ref(v_idMap_2751_);
return v_res_2753_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0(lean_object* v_00_u03b2_2754_, lean_object* v_m_2755_, lean_object* v_a_2756_){
_start:
{
uint8_t v___x_2757_; 
v___x_2757_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0___redArg(v_m_2755_, v_a_2756_);
return v___x_2757_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0___boxed(lean_object* v_00_u03b2_2758_, lean_object* v_m_2759_, lean_object* v_a_2760_){
_start:
{
uint8_t v_res_2761_; lean_object* v_r_2762_; 
v_res_2761_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0(v_00_u03b2_2758_, v_m_2759_, v_a_2760_);
lean_dec_ref(v_a_2760_);
lean_dec_ref(v_m_2759_);
v_r_2762_ = lean_box(v_res_2761_);
return v_r_2762_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__1(lean_object* v_00_u03b2_2763_, lean_object* v_m_2764_, lean_object* v_a_2765_, lean_object* v_hma_2766_){
_start:
{
lean_object* v___x_2767_; 
v___x_2767_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__1___redArg(v_m_2764_, v_a_2765_);
return v___x_2767_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__1___boxed(lean_object* v_00_u03b2_2768_, lean_object* v_m_2769_, lean_object* v_a_2770_, lean_object* v_hma_2771_){
_start:
{
lean_object* v_res_2772_; 
v_res_2772_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__1(v_00_u03b2_2768_, v_m_2769_, v_a_2770_, v_hma_2771_);
lean_dec_ref(v_a_2770_);
lean_dec_ref(v_m_2769_);
return v_res_2772_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__2(lean_object* v_idMap_2773_, lean_object* v_inst_2774_, lean_object* v_a_2775_){
_start:
{
lean_object* v___x_2776_; 
v___x_2776_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__2___redArg(v_idMap_2773_, v_a_2775_);
return v___x_2776_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__2___boxed(lean_object* v_idMap_2777_, lean_object* v_inst_2778_, lean_object* v_a_2779_){
_start:
{
lean_object* v_res_2780_; 
v_res_2780_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__2(v_idMap_2777_, v_inst_2778_, v_a_2779_);
lean_dec_ref(v_idMap_2777_);
return v_res_2780_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0_spec__0(lean_object* v_00_u03b2_2781_, lean_object* v_a_2782_, lean_object* v_x_2783_){
_start:
{
uint8_t v___x_2784_; 
v___x_2784_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0_spec__0___redArg(v_a_2782_, v_x_2783_);
return v___x_2784_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2785_, lean_object* v_a_2786_, lean_object* v_x_2787_){
_start:
{
uint8_t v_res_2788_; lean_object* v_r_2789_; 
v_res_2788_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0_spec__0(v_00_u03b2_2785_, v_a_2786_, v_x_2787_);
lean_dec(v_x_2787_);
lean_dec_ref(v_a_2786_);
v_r_2789_ = lean_box(v_res_2788_);
return v_r_2789_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get___at___00Std_DHashMap_Internal_Raw_u2080_Const_get___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__1_spec__2(lean_object* v_00_u03b2_2790_, lean_object* v_a_2791_, lean_object* v_x_2792_, lean_object* v_x_2793_){
_start:
{
lean_object* v___x_2794_; 
v___x_2794_ = l_Std_DHashMap_Internal_AssocList_get___at___00Std_DHashMap_Internal_Raw_u2080_Const_get___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__1_spec__2___redArg(v_a_2791_, v_x_2792_);
return v___x_2794_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get___at___00Std_DHashMap_Internal_Raw_u2080_Const_get___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__1_spec__2___boxed(lean_object* v_00_u03b2_2795_, lean_object* v_a_2796_, lean_object* v_x_2797_, lean_object* v_x_2798_){
_start:
{
lean_object* v_res_2799_; 
v_res_2799_ = l_Std_DHashMap_Internal_AssocList_get___at___00Std_DHashMap_Internal_Raw_u2080_Const_get___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__1_spec__2(v_00_u03b2_2795_, v_a_2796_, v_x_2797_, v_x_2798_);
lean_dec(v_x_2797_);
lean_dec_ref(v_a_2796_);
return v_res_2799_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__4(lean_object* v_a_2800_, lean_object* v_a_2801_){
_start:
{
if (lean_obj_tag(v_a_2800_) == 0)
{
lean_object* v___x_2802_; 
v___x_2802_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2802_, 0, v_a_2801_);
return v___x_2802_;
}
else
{
if (lean_obj_tag(v_a_2801_) == 0)
{
lean_object* v_tail_2803_; 
v_tail_2803_ = lean_ctor_get(v_a_2800_, 2);
lean_inc(v_tail_2803_);
lean_dec_ref_known(v_a_2800_, 3);
v_a_2800_ = v_tail_2803_;
goto _start;
}
else
{
lean_object* v_key_2805_; 
v_key_2805_ = lean_ctor_get(v_a_2800_, 0);
if (lean_obj_tag(v_key_2805_) == 0)
{
lean_object* v_tail_2806_; 
lean_inc_ref(v_key_2805_);
lean_dec_ref_known(v_a_2801_, 2);
v_tail_2806_ = lean_ctor_get(v_a_2800_, 2);
lean_inc(v_tail_2806_);
lean_dec_ref_known(v_a_2800_, 3);
v_a_2800_ = v_tail_2806_;
v_a_2801_ = v_key_2805_;
goto _start;
}
else
{
lean_object* v_tail_2808_; 
v_tail_2808_ = lean_ctor_get(v_a_2800_, 2);
lean_inc(v_tail_2808_);
lean_dec_ref_known(v_a_2800_, 3);
v_a_2800_ = v_tail_2808_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__5(lean_object* v_as_2810_, size_t v_sz_2811_, size_t v_i_2812_, lean_object* v_b_2813_){
_start:
{
uint8_t v___x_2814_; 
v___x_2814_ = lean_usize_dec_lt(v_i_2812_, v_sz_2811_);
if (v___x_2814_ == 0)
{
return v_b_2813_;
}
else
{
lean_object* v_a_2815_; lean_object* v___x_2816_; 
v_a_2815_ = lean_array_uget_borrowed(v_as_2810_, v_i_2812_);
lean_inc(v_a_2815_);
v___x_2816_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__4(v_a_2815_, v_b_2813_);
if (lean_obj_tag(v___x_2816_) == 0)
{
lean_object* v_a_2817_; 
v_a_2817_ = lean_ctor_get(v___x_2816_, 0);
lean_inc(v_a_2817_);
lean_dec_ref_known(v___x_2816_, 1);
return v_a_2817_;
}
else
{
lean_object* v_a_2818_; size_t v___x_2819_; size_t v___x_2820_; 
v_a_2818_ = lean_ctor_get(v___x_2816_, 0);
lean_inc(v_a_2818_);
lean_dec_ref_known(v___x_2816_, 1);
v___x_2819_ = ((size_t)1ULL);
v___x_2820_ = lean_usize_add(v_i_2812_, v___x_2819_);
v_i_2812_ = v___x_2820_;
v_b_2813_ = v_a_2818_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__5___boxed(lean_object* v_as_2822_, lean_object* v_sz_2823_, lean_object* v_i_2824_, lean_object* v_b_2825_){
_start:
{
size_t v_sz_boxed_2826_; size_t v_i_boxed_2827_; lean_object* v_res_2828_; 
v_sz_boxed_2826_ = lean_unbox_usize(v_sz_2823_);
lean_dec(v_sz_2823_);
v_i_boxed_2827_ = lean_unbox_usize(v_i_2824_);
lean_dec(v_i_2824_);
v_res_2828_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__5(v_as_2822_, v_sz_boxed_2826_, v_i_boxed_2827_, v_b_2825_);
lean_dec_ref(v_as_2822_);
return v_res_2828_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__3_spec__6___redArg(lean_object* v_a_2829_, lean_object* v_b_2830_, lean_object* v_x_2831_){
_start:
{
if (lean_obj_tag(v_x_2831_) == 0)
{
lean_dec(v_b_2830_);
lean_dec_ref(v_a_2829_);
return v_x_2831_;
}
else
{
lean_object* v_key_2832_; lean_object* v_value_2833_; lean_object* v_tail_2834_; lean_object* v___x_2836_; uint8_t v_isShared_2837_; uint8_t v_isSharedCheck_2846_; 
v_key_2832_ = lean_ctor_get(v_x_2831_, 0);
v_value_2833_ = lean_ctor_get(v_x_2831_, 1);
v_tail_2834_ = lean_ctor_get(v_x_2831_, 2);
v_isSharedCheck_2846_ = !lean_is_exclusive(v_x_2831_);
if (v_isSharedCheck_2846_ == 0)
{
v___x_2836_ = v_x_2831_;
v_isShared_2837_ = v_isSharedCheck_2846_;
goto v_resetjp_2835_;
}
else
{
lean_inc(v_tail_2834_);
lean_inc(v_value_2833_);
lean_inc(v_key_2832_);
lean_dec(v_x_2831_);
v___x_2836_ = lean_box(0);
v_isShared_2837_ = v_isSharedCheck_2846_;
goto v_resetjp_2835_;
}
v_resetjp_2835_:
{
uint8_t v___x_2838_; 
v___x_2838_ = l_Lean_Lsp_instBEqRefIdent_beq(v_key_2832_, v_a_2829_);
if (v___x_2838_ == 0)
{
lean_object* v___x_2839_; lean_object* v___x_2841_; 
v___x_2839_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__3_spec__6___redArg(v_a_2829_, v_b_2830_, v_tail_2834_);
if (v_isShared_2837_ == 0)
{
lean_ctor_set(v___x_2836_, 2, v___x_2839_);
v___x_2841_ = v___x_2836_;
goto v_reusejp_2840_;
}
else
{
lean_object* v_reuseFailAlloc_2842_; 
v_reuseFailAlloc_2842_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2842_, 0, v_key_2832_);
lean_ctor_set(v_reuseFailAlloc_2842_, 1, v_value_2833_);
lean_ctor_set(v_reuseFailAlloc_2842_, 2, v___x_2839_);
v___x_2841_ = v_reuseFailAlloc_2842_;
goto v_reusejp_2840_;
}
v_reusejp_2840_:
{
return v___x_2841_;
}
}
else
{
lean_object* v___x_2844_; 
lean_dec(v_value_2833_);
lean_dec(v_key_2832_);
if (v_isShared_2837_ == 0)
{
lean_ctor_set(v___x_2836_, 1, v_b_2830_);
lean_ctor_set(v___x_2836_, 0, v_a_2829_);
v___x_2844_ = v___x_2836_;
goto v_reusejp_2843_;
}
else
{
lean_object* v_reuseFailAlloc_2845_; 
v_reuseFailAlloc_2845_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2845_, 0, v_a_2829_);
lean_ctor_set(v_reuseFailAlloc_2845_, 1, v_b_2830_);
lean_ctor_set(v_reuseFailAlloc_2845_, 2, v_tail_2834_);
v___x_2844_ = v_reuseFailAlloc_2845_;
goto v_reusejp_2843_;
}
v_reusejp_2843_:
{
return v___x_2844_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__2_spec__4_spec__5_spec__15___redArg(lean_object* v_x_2847_, lean_object* v_x_2848_){
_start:
{
if (lean_obj_tag(v_x_2848_) == 0)
{
return v_x_2847_;
}
else
{
lean_object* v_key_2849_; lean_object* v_value_2850_; lean_object* v_tail_2851_; lean_object* v___x_2853_; uint8_t v_isShared_2854_; uint8_t v_isSharedCheck_2874_; 
v_key_2849_ = lean_ctor_get(v_x_2848_, 0);
v_value_2850_ = lean_ctor_get(v_x_2848_, 1);
v_tail_2851_ = lean_ctor_get(v_x_2848_, 2);
v_isSharedCheck_2874_ = !lean_is_exclusive(v_x_2848_);
if (v_isSharedCheck_2874_ == 0)
{
v___x_2853_ = v_x_2848_;
v_isShared_2854_ = v_isSharedCheck_2874_;
goto v_resetjp_2852_;
}
else
{
lean_inc(v_tail_2851_);
lean_inc(v_value_2850_);
lean_inc(v_key_2849_);
lean_dec(v_x_2848_);
v___x_2853_ = lean_box(0);
v_isShared_2854_ = v_isSharedCheck_2874_;
goto v_resetjp_2852_;
}
v_resetjp_2852_:
{
lean_object* v___x_2855_; uint64_t v___x_2856_; uint64_t v___x_2857_; uint64_t v___x_2858_; uint64_t v_fold_2859_; uint64_t v___x_2860_; uint64_t v___x_2861_; uint64_t v___x_2862_; size_t v___x_2863_; size_t v___x_2864_; size_t v___x_2865_; size_t v___x_2866_; size_t v___x_2867_; lean_object* v___x_2868_; lean_object* v___x_2870_; 
v___x_2855_ = lean_array_get_size(v_x_2847_);
v___x_2856_ = l_Lean_Lsp_instHashableRefIdent_hash(v_key_2849_);
v___x_2857_ = 32ULL;
v___x_2858_ = lean_uint64_shift_right(v___x_2856_, v___x_2857_);
v_fold_2859_ = lean_uint64_xor(v___x_2856_, v___x_2858_);
v___x_2860_ = 16ULL;
v___x_2861_ = lean_uint64_shift_right(v_fold_2859_, v___x_2860_);
v___x_2862_ = lean_uint64_xor(v_fold_2859_, v___x_2861_);
v___x_2863_ = lean_uint64_to_usize(v___x_2862_);
v___x_2864_ = lean_usize_of_nat(v___x_2855_);
v___x_2865_ = ((size_t)1ULL);
v___x_2866_ = lean_usize_sub(v___x_2864_, v___x_2865_);
v___x_2867_ = lean_usize_land(v___x_2863_, v___x_2866_);
v___x_2868_ = lean_array_uget_borrowed(v_x_2847_, v___x_2867_);
lean_inc(v___x_2868_);
if (v_isShared_2854_ == 0)
{
lean_ctor_set(v___x_2853_, 2, v___x_2868_);
v___x_2870_ = v___x_2853_;
goto v_reusejp_2869_;
}
else
{
lean_object* v_reuseFailAlloc_2873_; 
v_reuseFailAlloc_2873_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2873_, 0, v_key_2849_);
lean_ctor_set(v_reuseFailAlloc_2873_, 1, v_value_2850_);
lean_ctor_set(v_reuseFailAlloc_2873_, 2, v___x_2868_);
v___x_2870_ = v_reuseFailAlloc_2873_;
goto v_reusejp_2869_;
}
v_reusejp_2869_:
{
lean_object* v___x_2871_; 
v___x_2871_ = lean_array_uset(v_x_2847_, v___x_2867_, v___x_2870_);
v_x_2847_ = v___x_2871_;
v_x_2848_ = v_tail_2851_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__2_spec__4_spec__5___redArg(lean_object* v_i_2875_, lean_object* v_source_2876_, lean_object* v_target_2877_){
_start:
{
lean_object* v___x_2878_; uint8_t v___x_2879_; 
v___x_2878_ = lean_array_get_size(v_source_2876_);
v___x_2879_ = lean_nat_dec_lt(v_i_2875_, v___x_2878_);
if (v___x_2879_ == 0)
{
lean_dec_ref(v_source_2876_);
lean_dec(v_i_2875_);
return v_target_2877_;
}
else
{
lean_object* v_es_2880_; lean_object* v___x_2881_; lean_object* v_source_2882_; lean_object* v_target_2883_; lean_object* v___x_2884_; lean_object* v___x_2885_; 
v_es_2880_ = lean_array_fget(v_source_2876_, v_i_2875_);
v___x_2881_ = lean_box(0);
v_source_2882_ = lean_array_fset(v_source_2876_, v_i_2875_, v___x_2881_);
v_target_2883_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__2_spec__4_spec__5_spec__15___redArg(v_target_2877_, v_es_2880_);
v___x_2884_ = lean_unsigned_to_nat(1u);
v___x_2885_ = lean_nat_add(v_i_2875_, v___x_2884_);
lean_dec(v_i_2875_);
v_i_2875_ = v___x_2885_;
v_source_2876_ = v_source_2882_;
v_target_2877_ = v_target_2883_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__2_spec__4___redArg(lean_object* v_data_2887_){
_start:
{
lean_object* v___x_2888_; lean_object* v___x_2889_; lean_object* v_nbuckets_2890_; lean_object* v___x_2891_; lean_object* v___x_2892_; lean_object* v___x_2893_; lean_object* v___x_2894_; lean_object* v___x_2895_; 
v___x_2888_ = lean_array_get_size(v_data_2887_);
v___x_2889_ = lean_unsigned_to_nat(2u);
v_nbuckets_2890_ = lean_nat_mul(v___x_2888_, v___x_2889_);
v___x_2891_ = lean_unsigned_to_nat(0u);
v___x_2892_ = lean_box(0);
v___x_2893_ = lean_mk_array(v_nbuckets_2890_, v___x_2892_);
v___x_2894_ = lean_array_propagate_mark(v_data_2887_, v___x_2893_);
v___x_2895_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__2_spec__4_spec__5___redArg(v___x_2891_, v_data_2887_, v___x_2894_);
return v___x_2895_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__3___redArg(lean_object* v_m_2896_, lean_object* v_a_2897_, lean_object* v_b_2898_){
_start:
{
lean_object* v_size_2899_; lean_object* v_buckets_2900_; lean_object* v___x_2902_; uint8_t v_isShared_2903_; uint8_t v_isSharedCheck_2943_; 
v_size_2899_ = lean_ctor_get(v_m_2896_, 0);
v_buckets_2900_ = lean_ctor_get(v_m_2896_, 1);
v_isSharedCheck_2943_ = !lean_is_exclusive(v_m_2896_);
if (v_isSharedCheck_2943_ == 0)
{
v___x_2902_ = v_m_2896_;
v_isShared_2903_ = v_isSharedCheck_2943_;
goto v_resetjp_2901_;
}
else
{
lean_inc(v_buckets_2900_);
lean_inc(v_size_2899_);
lean_dec(v_m_2896_);
v___x_2902_ = lean_box(0);
v_isShared_2903_ = v_isSharedCheck_2943_;
goto v_resetjp_2901_;
}
v_resetjp_2901_:
{
lean_object* v___x_2904_; uint64_t v___x_2905_; uint64_t v___x_2906_; uint64_t v___x_2907_; uint64_t v_fold_2908_; uint64_t v___x_2909_; uint64_t v___x_2910_; uint64_t v___x_2911_; size_t v___x_2912_; size_t v___x_2913_; size_t v___x_2914_; size_t v___x_2915_; size_t v___x_2916_; lean_object* v_bkt_2917_; uint8_t v___x_2918_; 
v___x_2904_ = lean_array_get_size(v_buckets_2900_);
v___x_2905_ = l_Lean_Lsp_instHashableRefIdent_hash(v_a_2897_);
v___x_2906_ = 32ULL;
v___x_2907_ = lean_uint64_shift_right(v___x_2905_, v___x_2906_);
v_fold_2908_ = lean_uint64_xor(v___x_2905_, v___x_2907_);
v___x_2909_ = 16ULL;
v___x_2910_ = lean_uint64_shift_right(v_fold_2908_, v___x_2909_);
v___x_2911_ = lean_uint64_xor(v_fold_2908_, v___x_2910_);
v___x_2912_ = lean_uint64_to_usize(v___x_2911_);
v___x_2913_ = lean_usize_of_nat(v___x_2904_);
v___x_2914_ = ((size_t)1ULL);
v___x_2915_ = lean_usize_sub(v___x_2913_, v___x_2914_);
v___x_2916_ = lean_usize_land(v___x_2912_, v___x_2915_);
v_bkt_2917_ = lean_array_uget_borrowed(v_buckets_2900_, v___x_2916_);
v___x_2918_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0_spec__0___redArg(v_a_2897_, v_bkt_2917_);
if (v___x_2918_ == 0)
{
lean_object* v___x_2919_; lean_object* v_size_x27_2920_; lean_object* v___x_2921_; lean_object* v_buckets_x27_2922_; lean_object* v___x_2923_; lean_object* v___x_2924_; lean_object* v___x_2925_; lean_object* v___x_2926_; lean_object* v___x_2927_; uint8_t v___x_2928_; 
v___x_2919_ = lean_unsigned_to_nat(1u);
v_size_x27_2920_ = lean_nat_add(v_size_2899_, v___x_2919_);
lean_dec(v_size_2899_);
lean_inc(v_bkt_2917_);
v___x_2921_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2921_, 0, v_a_2897_);
lean_ctor_set(v___x_2921_, 1, v_b_2898_);
lean_ctor_set(v___x_2921_, 2, v_bkt_2917_);
v_buckets_x27_2922_ = lean_array_uset(v_buckets_2900_, v___x_2916_, v___x_2921_);
v___x_2923_ = lean_unsigned_to_nat(4u);
v___x_2924_ = lean_nat_mul(v_size_x27_2920_, v___x_2923_);
v___x_2925_ = lean_unsigned_to_nat(3u);
v___x_2926_ = lean_nat_div(v___x_2924_, v___x_2925_);
lean_dec(v___x_2924_);
v___x_2927_ = lean_array_get_size(v_buckets_x27_2922_);
v___x_2928_ = lean_nat_dec_le(v___x_2926_, v___x_2927_);
lean_dec(v___x_2926_);
if (v___x_2928_ == 0)
{
lean_object* v_val_2929_; lean_object* v___x_2931_; 
v_val_2929_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__2_spec__4___redArg(v_buckets_x27_2922_);
if (v_isShared_2903_ == 0)
{
lean_ctor_set(v___x_2902_, 1, v_val_2929_);
lean_ctor_set(v___x_2902_, 0, v_size_x27_2920_);
v___x_2931_ = v___x_2902_;
goto v_reusejp_2930_;
}
else
{
lean_object* v_reuseFailAlloc_2932_; 
v_reuseFailAlloc_2932_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2932_, 0, v_size_x27_2920_);
lean_ctor_set(v_reuseFailAlloc_2932_, 1, v_val_2929_);
v___x_2931_ = v_reuseFailAlloc_2932_;
goto v_reusejp_2930_;
}
v_reusejp_2930_:
{
return v___x_2931_;
}
}
else
{
lean_object* v___x_2934_; 
if (v_isShared_2903_ == 0)
{
lean_ctor_set(v___x_2902_, 1, v_buckets_x27_2922_);
lean_ctor_set(v___x_2902_, 0, v_size_x27_2920_);
v___x_2934_ = v___x_2902_;
goto v_reusejp_2933_;
}
else
{
lean_object* v_reuseFailAlloc_2935_; 
v_reuseFailAlloc_2935_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2935_, 0, v_size_x27_2920_);
lean_ctor_set(v_reuseFailAlloc_2935_, 1, v_buckets_x27_2922_);
v___x_2934_ = v_reuseFailAlloc_2935_;
goto v_reusejp_2933_;
}
v_reusejp_2933_:
{
return v___x_2934_;
}
}
}
else
{
lean_object* v___x_2936_; lean_object* v_buckets_x27_2937_; lean_object* v___x_2938_; lean_object* v___x_2939_; lean_object* v___x_2941_; 
lean_inc(v_bkt_2917_);
v___x_2936_ = lean_box(0);
v_buckets_x27_2937_ = lean_array_uset(v_buckets_2900_, v___x_2916_, v___x_2936_);
v___x_2938_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__3_spec__6___redArg(v_a_2897_, v_b_2898_, v_bkt_2917_);
v___x_2939_ = lean_array_uset(v_buckets_x27_2937_, v___x_2916_, v___x_2938_);
if (v_isShared_2903_ == 0)
{
lean_ctor_set(v___x_2902_, 1, v___x_2939_);
v___x_2941_ = v___x_2902_;
goto v_reusejp_2940_;
}
else
{
lean_object* v_reuseFailAlloc_2942_; 
v_reuseFailAlloc_2942_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2942_, 0, v_size_2899_);
lean_ctor_set(v_reuseFailAlloc_2942_, 1, v___x_2939_);
v___x_2941_ = v_reuseFailAlloc_2942_;
goto v_reusejp_2940_;
}
v_reusejp_2940_:
{
return v___x_2941_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__6(lean_object* v___x_2944_, lean_object* v_a_2945_, lean_object* v_a_2946_){
_start:
{
if (lean_obj_tag(v_a_2945_) == 0)
{
lean_object* v___x_2947_; 
lean_dec_ref(v___x_2944_);
v___x_2947_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2947_, 0, v_a_2946_);
return v___x_2947_;
}
else
{
lean_object* v_key_2948_; lean_object* v_tail_2949_; uint8_t v___x_2950_; 
v_key_2948_ = lean_ctor_get(v_a_2945_, 0);
lean_inc(v_key_2948_);
v_tail_2949_ = lean_ctor_get(v_a_2945_, 2);
lean_inc(v_tail_2949_);
lean_dec_ref_known(v_a_2945_, 3);
v___x_2950_ = l_Lean_Lsp_instBEqRefIdent_beq(v_key_2948_, v___x_2944_);
if (v___x_2950_ == 0)
{
lean_object* v___x_2951_; 
lean_inc_ref(v___x_2944_);
v___x_2951_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__3___redArg(v_a_2946_, v_key_2948_, v___x_2944_);
v_a_2945_ = v_tail_2949_;
v_a_2946_ = v___x_2951_;
goto _start;
}
else
{
lean_dec(v_key_2948_);
v_a_2945_ = v_tail_2949_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__7(lean_object* v___x_2954_, lean_object* v_as_2955_, size_t v_sz_2956_, size_t v_i_2957_, lean_object* v_b_2958_){
_start:
{
uint8_t v___x_2959_; 
v___x_2959_ = lean_usize_dec_lt(v_i_2957_, v_sz_2956_);
if (v___x_2959_ == 0)
{
lean_dec_ref(v___x_2954_);
return v_b_2958_;
}
else
{
lean_object* v_a_2960_; lean_object* v___x_2961_; 
v_a_2960_ = lean_array_uget_borrowed(v_as_2955_, v_i_2957_);
lean_inc(v_a_2960_);
lean_inc_ref(v___x_2954_);
v___x_2961_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__6(v___x_2954_, v_a_2960_, v_b_2958_);
if (lean_obj_tag(v___x_2961_) == 0)
{
lean_object* v_a_2962_; 
lean_dec_ref(v___x_2954_);
v_a_2962_ = lean_ctor_get(v___x_2961_, 0);
lean_inc(v_a_2962_);
lean_dec_ref_known(v___x_2961_, 1);
return v_a_2962_;
}
else
{
lean_object* v_a_2963_; size_t v___x_2964_; size_t v___x_2965_; 
v_a_2963_ = lean_ctor_get(v___x_2961_, 0);
lean_inc(v_a_2963_);
lean_dec_ref_known(v___x_2961_, 1);
v___x_2964_ = ((size_t)1ULL);
v___x_2965_ = lean_usize_add(v_i_2957_, v___x_2964_);
v_i_2957_ = v___x_2965_;
v_b_2958_ = v_a_2963_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__7___boxed(lean_object* v___x_2967_, lean_object* v_as_2968_, lean_object* v_sz_2969_, lean_object* v_i_2970_, lean_object* v_b_2971_){
_start:
{
size_t v_sz_boxed_2972_; size_t v_i_boxed_2973_; lean_object* v_res_2974_; 
v_sz_boxed_2972_ = lean_unbox_usize(v_sz_2969_);
lean_dec(v_sz_2969_);
v_i_boxed_2973_ = lean_unbox_usize(v_i_2970_);
lean_dec(v_i_2970_);
v_res_2974_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__7(v___x_2967_, v_as_2968_, v_sz_boxed_2972_, v_i_boxed_2973_, v_b_2971_);
lean_dec_ref(v_as_2968_);
return v_res_2974_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__8(lean_object* v_a_2975_, lean_object* v_a_2976_){
_start:
{
if (lean_obj_tag(v_a_2975_) == 0)
{
lean_object* v___x_2977_; 
v___x_2977_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2977_, 0, v_a_2976_);
return v___x_2977_;
}
else
{
lean_object* v_value_2978_; lean_object* v_key_2979_; lean_object* v_tail_2980_; lean_object* v_buckets_2981_; size_t v_sz_2982_; size_t v___x_2983_; lean_object* v___x_2984_; lean_object* v___x_2985_; 
v_value_2978_ = lean_ctor_get(v_a_2975_, 1);
lean_inc(v_value_2978_);
v_key_2979_ = lean_ctor_get(v_a_2975_, 0);
lean_inc(v_key_2979_);
v_tail_2980_ = lean_ctor_get(v_a_2975_, 2);
lean_inc(v_tail_2980_);
lean_dec_ref_known(v_a_2975_, 3);
v_buckets_2981_ = lean_ctor_get(v_value_2978_, 1);
lean_inc_ref(v_buckets_2981_);
lean_dec(v_value_2978_);
v_sz_2982_ = lean_array_size(v_buckets_2981_);
v___x_2983_ = ((size_t)0ULL);
v___x_2984_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__5(v_buckets_2981_, v_sz_2982_, v___x_2983_, v_key_2979_);
v___x_2985_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__7(v___x_2984_, v_buckets_2981_, v_sz_2982_, v___x_2983_, v_a_2976_);
lean_dec_ref(v_buckets_2981_);
v_a_2975_ = v_tail_2980_;
v_a_2976_ = v___x_2985_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__11(lean_object* v_as_2987_, size_t v_sz_2988_, size_t v_i_2989_, lean_object* v_b_2990_){
_start:
{
uint8_t v___x_2991_; 
v___x_2991_ = lean_usize_dec_lt(v_i_2989_, v_sz_2988_);
if (v___x_2991_ == 0)
{
return v_b_2990_;
}
else
{
lean_object* v_a_2992_; lean_object* v___x_2993_; 
v_a_2992_ = lean_array_uget_borrowed(v_as_2987_, v_i_2989_);
lean_inc(v_a_2992_);
v___x_2993_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__8(v_a_2992_, v_b_2990_);
if (lean_obj_tag(v___x_2993_) == 0)
{
lean_object* v_a_2994_; 
v_a_2994_ = lean_ctor_get(v___x_2993_, 0);
lean_inc(v_a_2994_);
lean_dec_ref_known(v___x_2993_, 1);
return v_a_2994_;
}
else
{
lean_object* v_a_2995_; size_t v___x_2996_; size_t v___x_2997_; 
v_a_2995_ = lean_ctor_get(v___x_2993_, 0);
lean_inc(v_a_2995_);
lean_dec_ref_known(v___x_2993_, 1);
v___x_2996_ = ((size_t)1ULL);
v___x_2997_ = lean_usize_add(v_i_2989_, v___x_2996_);
v_i_2989_ = v___x_2997_;
v_b_2990_ = v_a_2995_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__11___boxed(lean_object* v_as_2999_, lean_object* v_sz_3000_, lean_object* v_i_3001_, lean_object* v_b_3002_){
_start:
{
size_t v_sz_boxed_3003_; size_t v_i_boxed_3004_; lean_object* v_res_3005_; 
v_sz_boxed_3003_ = lean_unbox_usize(v_sz_3000_);
lean_dec(v_sz_3000_);
v_i_boxed_3004_ = lean_unbox_usize(v_i_3001_);
lean_dec(v_i_3001_);
v_res_3005_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__11(v_as_2999_, v_sz_boxed_3003_, v_i_boxed_3004_, v_b_3002_);
lean_dec_ref(v_as_2999_);
return v_res_3005_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__1_spec__2___redArg(lean_object* v_a_3006_, lean_object* v_x_3007_){
_start:
{
if (lean_obj_tag(v_x_3007_) == 0)
{
return v_x_3007_;
}
else
{
lean_object* v_key_3008_; lean_object* v_value_3009_; lean_object* v_tail_3010_; lean_object* v___x_3012_; uint8_t v_isShared_3013_; uint8_t v_isSharedCheck_3019_; 
v_key_3008_ = lean_ctor_get(v_x_3007_, 0);
v_value_3009_ = lean_ctor_get(v_x_3007_, 1);
v_tail_3010_ = lean_ctor_get(v_x_3007_, 2);
v_isSharedCheck_3019_ = !lean_is_exclusive(v_x_3007_);
if (v_isSharedCheck_3019_ == 0)
{
v___x_3012_ = v_x_3007_;
v_isShared_3013_ = v_isSharedCheck_3019_;
goto v_resetjp_3011_;
}
else
{
lean_inc(v_tail_3010_);
lean_inc(v_value_3009_);
lean_inc(v_key_3008_);
lean_dec(v_x_3007_);
v___x_3012_ = lean_box(0);
v_isShared_3013_ = v_isSharedCheck_3019_;
goto v_resetjp_3011_;
}
v_resetjp_3011_:
{
uint8_t v___x_3014_; 
v___x_3014_ = l_Lean_Lsp_instBEqRefIdent_beq(v_key_3008_, v_a_3006_);
if (v___x_3014_ == 0)
{
lean_object* v___x_3015_; lean_object* v___x_3017_; 
v___x_3015_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__1_spec__2___redArg(v_a_3006_, v_tail_3010_);
if (v_isShared_3013_ == 0)
{
lean_ctor_set(v___x_3012_, 2, v___x_3015_);
v___x_3017_ = v___x_3012_;
goto v_reusejp_3016_;
}
else
{
lean_object* v_reuseFailAlloc_3018_; 
v_reuseFailAlloc_3018_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3018_, 0, v_key_3008_);
lean_ctor_set(v_reuseFailAlloc_3018_, 1, v_value_3009_);
lean_ctor_set(v_reuseFailAlloc_3018_, 2, v___x_3015_);
v___x_3017_ = v_reuseFailAlloc_3018_;
goto v_reusejp_3016_;
}
v_reusejp_3016_:
{
return v___x_3017_;
}
}
else
{
lean_del_object(v___x_3012_);
lean_dec(v_value_3009_);
lean_dec(v_key_3008_);
return v_tail_3010_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__1_spec__2___redArg___boxed(lean_object* v_a_3020_, lean_object* v_x_3021_){
_start:
{
lean_object* v_res_3022_; 
v_res_3022_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__1_spec__2___redArg(v_a_3020_, v_x_3021_);
lean_dec_ref(v_a_3020_);
return v_res_3022_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__1___redArg(lean_object* v_m_3023_, lean_object* v_a_3024_){
_start:
{
lean_object* v_size_3025_; lean_object* v_buckets_3026_; lean_object* v___x_3027_; uint64_t v___x_3028_; uint64_t v___x_3029_; uint64_t v___x_3030_; uint64_t v_fold_3031_; uint64_t v___x_3032_; uint64_t v___x_3033_; uint64_t v___x_3034_; size_t v___x_3035_; size_t v___x_3036_; size_t v___x_3037_; size_t v___x_3038_; size_t v___x_3039_; lean_object* v_bkt_3040_; uint8_t v___x_3041_; 
v_size_3025_ = lean_ctor_get(v_m_3023_, 0);
v_buckets_3026_ = lean_ctor_get(v_m_3023_, 1);
v___x_3027_ = lean_array_get_size(v_buckets_3026_);
v___x_3028_ = l_Lean_Lsp_instHashableRefIdent_hash(v_a_3024_);
v___x_3029_ = 32ULL;
v___x_3030_ = lean_uint64_shift_right(v___x_3028_, v___x_3029_);
v_fold_3031_ = lean_uint64_xor(v___x_3028_, v___x_3030_);
v___x_3032_ = 16ULL;
v___x_3033_ = lean_uint64_shift_right(v_fold_3031_, v___x_3032_);
v___x_3034_ = lean_uint64_xor(v_fold_3031_, v___x_3033_);
v___x_3035_ = lean_uint64_to_usize(v___x_3034_);
v___x_3036_ = lean_usize_of_nat(v___x_3027_);
v___x_3037_ = ((size_t)1ULL);
v___x_3038_ = lean_usize_sub(v___x_3036_, v___x_3037_);
v___x_3039_ = lean_usize_land(v___x_3035_, v___x_3038_);
v_bkt_3040_ = lean_array_uget_borrowed(v_buckets_3026_, v___x_3039_);
v___x_3041_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0_spec__0___redArg(v_a_3024_, v_bkt_3040_);
if (v___x_3041_ == 0)
{
return v_m_3023_;
}
else
{
lean_object* v___x_3043_; uint8_t v_isShared_3044_; uint8_t v_isSharedCheck_3054_; 
lean_inc(v_bkt_3040_);
lean_inc_ref(v_buckets_3026_);
lean_inc(v_size_3025_);
v_isSharedCheck_3054_ = !lean_is_exclusive(v_m_3023_);
if (v_isSharedCheck_3054_ == 0)
{
lean_object* v_unused_3055_; lean_object* v_unused_3056_; 
v_unused_3055_ = lean_ctor_get(v_m_3023_, 1);
lean_dec(v_unused_3055_);
v_unused_3056_ = lean_ctor_get(v_m_3023_, 0);
lean_dec(v_unused_3056_);
v___x_3043_ = v_m_3023_;
v_isShared_3044_ = v_isSharedCheck_3054_;
goto v_resetjp_3042_;
}
else
{
lean_dec(v_m_3023_);
v___x_3043_ = lean_box(0);
v_isShared_3044_ = v_isSharedCheck_3054_;
goto v_resetjp_3042_;
}
v_resetjp_3042_:
{
lean_object* v___x_3045_; lean_object* v_buckets_x27_3046_; lean_object* v___x_3047_; lean_object* v___x_3048_; lean_object* v___x_3049_; lean_object* v___x_3050_; lean_object* v___x_3052_; 
v___x_3045_ = lean_box(0);
v_buckets_x27_3046_ = lean_array_uset(v_buckets_3026_, v___x_3039_, v___x_3045_);
v___x_3047_ = lean_unsigned_to_nat(1u);
v___x_3048_ = lean_nat_sub(v_size_3025_, v___x_3047_);
lean_dec(v_size_3025_);
v___x_3049_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__1_spec__2___redArg(v_a_3024_, v_bkt_3040_);
v___x_3050_ = lean_array_uset(v_buckets_x27_3046_, v___x_3039_, v___x_3049_);
if (v_isShared_3044_ == 0)
{
lean_ctor_set(v___x_3043_, 1, v___x_3050_);
lean_ctor_set(v___x_3043_, 0, v___x_3048_);
v___x_3052_ = v___x_3043_;
goto v_reusejp_3051_;
}
else
{
lean_object* v_reuseFailAlloc_3053_; 
v_reuseFailAlloc_3053_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3053_, 0, v___x_3048_);
lean_ctor_set(v_reuseFailAlloc_3053_, 1, v___x_3050_);
v___x_3052_ = v_reuseFailAlloc_3053_;
goto v_reusejp_3051_;
}
v_reusejp_3051_:
{
return v___x_3052_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__1___redArg___boxed(lean_object* v_m_3057_, lean_object* v_a_3058_){
_start:
{
lean_object* v_res_3059_; 
v_res_3059_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__1___redArg(v_m_3057_, v_a_3058_);
lean_dec_ref(v_a_3058_);
return v_res_3059_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__2___redArg(lean_object* v_m_3060_, lean_object* v_a_3061_, lean_object* v_b_3062_){
_start:
{
lean_object* v_size_3063_; lean_object* v_buckets_3064_; lean_object* v___x_3065_; uint64_t v___x_3066_; uint64_t v___x_3067_; uint64_t v___x_3068_; uint64_t v_fold_3069_; uint64_t v___x_3070_; uint64_t v___x_3071_; uint64_t v___x_3072_; size_t v___x_3073_; size_t v___x_3074_; size_t v___x_3075_; size_t v___x_3076_; size_t v___x_3077_; lean_object* v_bkt_3078_; uint8_t v___x_3079_; 
v_size_3063_ = lean_ctor_get(v_m_3060_, 0);
v_buckets_3064_ = lean_ctor_get(v_m_3060_, 1);
v___x_3065_ = lean_array_get_size(v_buckets_3064_);
v___x_3066_ = l_Lean_Lsp_instHashableRefIdent_hash(v_a_3061_);
v___x_3067_ = 32ULL;
v___x_3068_ = lean_uint64_shift_right(v___x_3066_, v___x_3067_);
v_fold_3069_ = lean_uint64_xor(v___x_3066_, v___x_3068_);
v___x_3070_ = 16ULL;
v___x_3071_ = lean_uint64_shift_right(v_fold_3069_, v___x_3070_);
v___x_3072_ = lean_uint64_xor(v_fold_3069_, v___x_3071_);
v___x_3073_ = lean_uint64_to_usize(v___x_3072_);
v___x_3074_ = lean_usize_of_nat(v___x_3065_);
v___x_3075_ = ((size_t)1ULL);
v___x_3076_ = lean_usize_sub(v___x_3074_, v___x_3075_);
v___x_3077_ = lean_usize_land(v___x_3073_, v___x_3076_);
v_bkt_3078_ = lean_array_uget_borrowed(v_buckets_3064_, v___x_3077_);
v___x_3079_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0_spec__0___redArg(v_a_3061_, v_bkt_3078_);
if (v___x_3079_ == 0)
{
lean_object* v___x_3081_; uint8_t v_isShared_3082_; uint8_t v_isSharedCheck_3100_; 
lean_inc_ref(v_buckets_3064_);
lean_inc(v_size_3063_);
v_isSharedCheck_3100_ = !lean_is_exclusive(v_m_3060_);
if (v_isSharedCheck_3100_ == 0)
{
lean_object* v_unused_3101_; lean_object* v_unused_3102_; 
v_unused_3101_ = lean_ctor_get(v_m_3060_, 1);
lean_dec(v_unused_3101_);
v_unused_3102_ = lean_ctor_get(v_m_3060_, 0);
lean_dec(v_unused_3102_);
v___x_3081_ = v_m_3060_;
v_isShared_3082_ = v_isSharedCheck_3100_;
goto v_resetjp_3080_;
}
else
{
lean_dec(v_m_3060_);
v___x_3081_ = lean_box(0);
v_isShared_3082_ = v_isSharedCheck_3100_;
goto v_resetjp_3080_;
}
v_resetjp_3080_:
{
lean_object* v___x_3083_; lean_object* v_size_x27_3084_; lean_object* v___x_3085_; lean_object* v_buckets_x27_3086_; lean_object* v___x_3087_; lean_object* v___x_3088_; lean_object* v___x_3089_; lean_object* v___x_3090_; lean_object* v___x_3091_; uint8_t v___x_3092_; 
v___x_3083_ = lean_unsigned_to_nat(1u);
v_size_x27_3084_ = lean_nat_add(v_size_3063_, v___x_3083_);
lean_dec(v_size_3063_);
lean_inc(v_bkt_3078_);
v___x_3085_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3085_, 0, v_a_3061_);
lean_ctor_set(v___x_3085_, 1, v_b_3062_);
lean_ctor_set(v___x_3085_, 2, v_bkt_3078_);
v_buckets_x27_3086_ = lean_array_uset(v_buckets_3064_, v___x_3077_, v___x_3085_);
v___x_3087_ = lean_unsigned_to_nat(4u);
v___x_3088_ = lean_nat_mul(v_size_x27_3084_, v___x_3087_);
v___x_3089_ = lean_unsigned_to_nat(3u);
v___x_3090_ = lean_nat_div(v___x_3088_, v___x_3089_);
lean_dec(v___x_3088_);
v___x_3091_ = lean_array_get_size(v_buckets_x27_3086_);
v___x_3092_ = lean_nat_dec_le(v___x_3090_, v___x_3091_);
lean_dec(v___x_3090_);
if (v___x_3092_ == 0)
{
lean_object* v_val_3093_; lean_object* v___x_3095_; 
v_val_3093_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__2_spec__4___redArg(v_buckets_x27_3086_);
if (v_isShared_3082_ == 0)
{
lean_ctor_set(v___x_3081_, 1, v_val_3093_);
lean_ctor_set(v___x_3081_, 0, v_size_x27_3084_);
v___x_3095_ = v___x_3081_;
goto v_reusejp_3094_;
}
else
{
lean_object* v_reuseFailAlloc_3096_; 
v_reuseFailAlloc_3096_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3096_, 0, v_size_x27_3084_);
lean_ctor_set(v_reuseFailAlloc_3096_, 1, v_val_3093_);
v___x_3095_ = v_reuseFailAlloc_3096_;
goto v_reusejp_3094_;
}
v_reusejp_3094_:
{
return v___x_3095_;
}
}
else
{
lean_object* v___x_3098_; 
if (v_isShared_3082_ == 0)
{
lean_ctor_set(v___x_3081_, 1, v_buckets_x27_3086_);
lean_ctor_set(v___x_3081_, 0, v_size_x27_3084_);
v___x_3098_ = v___x_3081_;
goto v_reusejp_3097_;
}
else
{
lean_object* v_reuseFailAlloc_3099_; 
v_reuseFailAlloc_3099_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3099_, 0, v_size_x27_3084_);
lean_ctor_set(v_reuseFailAlloc_3099_, 1, v_buckets_x27_3086_);
v___x_3098_ = v_reuseFailAlloc_3099_;
goto v_reusejp_3097_;
}
v_reusejp_3097_:
{
return v___x_3098_;
}
}
}
}
else
{
lean_dec(v_b_3062_);
lean_dec_ref(v_a_3061_);
return v_m_3060_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__0_spec__0___redArg(lean_object* v_a_3103_, lean_object* v_fallback_3104_, lean_object* v_x_3105_){
_start:
{
if (lean_obj_tag(v_x_3105_) == 0)
{
lean_inc(v_fallback_3104_);
return v_fallback_3104_;
}
else
{
lean_object* v_key_3106_; lean_object* v_value_3107_; lean_object* v_tail_3108_; uint8_t v___x_3109_; 
v_key_3106_ = lean_ctor_get(v_x_3105_, 0);
v_value_3107_ = lean_ctor_get(v_x_3105_, 1);
v_tail_3108_ = lean_ctor_get(v_x_3105_, 2);
v___x_3109_ = l_Lean_Lsp_instBEqRefIdent_beq(v_key_3106_, v_a_3103_);
if (v___x_3109_ == 0)
{
v_x_3105_ = v_tail_3108_;
goto _start;
}
else
{
lean_inc(v_value_3107_);
return v_value_3107_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__0_spec__0___redArg___boxed(lean_object* v_a_3111_, lean_object* v_fallback_3112_, lean_object* v_x_3113_){
_start:
{
lean_object* v_res_3114_; 
v_res_3114_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__0_spec__0___redArg(v_a_3111_, v_fallback_3112_, v_x_3113_);
lean_dec(v_x_3113_);
lean_dec(v_fallback_3112_);
lean_dec_ref(v_a_3111_);
return v_res_3114_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__0___redArg(lean_object* v_m_3115_, lean_object* v_a_3116_, lean_object* v_fallback_3117_){
_start:
{
lean_object* v_buckets_3118_; lean_object* v___x_3119_; uint64_t v___x_3120_; uint64_t v___x_3121_; uint64_t v___x_3122_; uint64_t v_fold_3123_; uint64_t v___x_3124_; uint64_t v___x_3125_; uint64_t v___x_3126_; size_t v___x_3127_; size_t v___x_3128_; size_t v___x_3129_; size_t v___x_3130_; size_t v___x_3131_; lean_object* v___x_3132_; lean_object* v___x_3133_; 
v_buckets_3118_ = lean_ctor_get(v_m_3115_, 1);
v___x_3119_ = lean_array_get_size(v_buckets_3118_);
v___x_3120_ = l_Lean_Lsp_instHashableRefIdent_hash(v_a_3116_);
v___x_3121_ = 32ULL;
v___x_3122_ = lean_uint64_shift_right(v___x_3120_, v___x_3121_);
v_fold_3123_ = lean_uint64_xor(v___x_3120_, v___x_3122_);
v___x_3124_ = 16ULL;
v___x_3125_ = lean_uint64_shift_right(v_fold_3123_, v___x_3124_);
v___x_3126_ = lean_uint64_xor(v_fold_3123_, v___x_3125_);
v___x_3127_ = lean_uint64_to_usize(v___x_3126_);
v___x_3128_ = lean_usize_of_nat(v___x_3119_);
v___x_3129_ = ((size_t)1ULL);
v___x_3130_ = lean_usize_sub(v___x_3128_, v___x_3129_);
v___x_3131_ = lean_usize_land(v___x_3127_, v___x_3130_);
v___x_3132_ = lean_array_uget_borrowed(v_buckets_3118_, v___x_3131_);
v___x_3133_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__0_spec__0___redArg(v_a_3116_, v_fallback_3117_, v___x_3132_);
return v___x_3133_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__0___redArg___boxed(lean_object* v_m_3134_, lean_object* v_a_3135_, lean_object* v_fallback_3136_){
_start:
{
lean_object* v_res_3137_; 
v_res_3137_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__0___redArg(v_m_3134_, v_a_3135_, v_fallback_3136_);
lean_dec(v_fallback_3136_);
lean_dec_ref(v_a_3135_);
lean_dec_ref(v_m_3134_);
return v_res_3137_;
}
}
static lean_object* _init_l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9___lam__0___closed__0(void){
_start:
{
lean_object* v___x_3138_; lean_object* v___x_3139_; lean_object* v___x_3140_; 
v___x_3138_ = lean_box(0);
v___x_3139_ = lean_unsigned_to_nat(16u);
v___x_3140_ = lean_mk_array(v___x_3139_, v___x_3138_);
return v___x_3140_;
}
}
static lean_object* _init_l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9___lam__0___closed__1(void){
_start:
{
lean_object* v___x_3141_; lean_object* v___x_3142_; lean_object* v___x_3143_; 
v___x_3141_ = lean_obj_once(&l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9___lam__0___closed__0, &l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9___lam__0___closed__0_once, _init_l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9___lam__0___closed__0);
v___x_3142_ = lean_unsigned_to_nat(0u);
v___x_3143_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3143_, 0, v___x_3142_);
lean_ctor_set(v___x_3143_, 1, v___x_3141_);
return v___x_3143_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9___lam__0(lean_object* v_idMap_3144_, lean_object* v_classesById_3145_, lean_object* v_id_3146_){
_start:
{
lean_object* v_representative_3147_; lean_object* v___x_3148_; lean_object* v_class_3149_; lean_object* v___x_3150_; lean_object* v___x_3151_; lean_object* v_class_3152_; lean_object* v___x_3153_; 
lean_inc_ref(v_id_3146_);
v_representative_3147_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__2___redArg(v_idMap_3144_, v_id_3146_);
v___x_3148_ = lean_obj_once(&l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9___lam__0___closed__1, &l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9___lam__0___closed__1_once, _init_l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9___lam__0___closed__1);
v_class_3149_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__0___redArg(v_classesById_3145_, v_representative_3147_, v___x_3148_);
v___x_3150_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__1___redArg(v_classesById_3145_, v_representative_3147_);
v___x_3151_ = lean_box(0);
v_class_3152_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__2___redArg(v_class_3149_, v_id_3146_, v___x_3151_);
v___x_3153_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__3___redArg(v___x_3150_, v_representative_3147_, v_class_3152_);
return v___x_3153_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9___lam__0___boxed(lean_object* v_idMap_3154_, lean_object* v_classesById_3155_, lean_object* v_id_3156_){
_start:
{
lean_object* v_res_3157_; 
v_res_3157_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9___lam__0(v_idMap_3154_, v_classesById_3155_, v_id_3156_);
lean_dec_ref(v_idMap_3154_);
return v_res_3157_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9(lean_object* v_idMap_3158_, lean_object* v_a_3159_, lean_object* v_a_3160_){
_start:
{
if (lean_obj_tag(v_a_3159_) == 0)
{
lean_object* v___x_3161_; 
v___x_3161_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3161_, 0, v_a_3160_);
return v___x_3161_;
}
else
{
lean_object* v_key_3162_; lean_object* v_value_3163_; lean_object* v_tail_3164_; lean_object* v___x_3165_; lean_object* v___x_3166_; 
v_key_3162_ = lean_ctor_get(v_a_3159_, 0);
lean_inc(v_key_3162_);
v_value_3163_ = lean_ctor_get(v_a_3159_, 1);
lean_inc(v_value_3163_);
v_tail_3164_ = lean_ctor_get(v_a_3159_, 2);
lean_inc(v_tail_3164_);
lean_dec_ref_known(v_a_3159_, 3);
v___x_3165_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9___lam__0(v_idMap_3158_, v_a_3160_, v_key_3162_);
v___x_3166_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9___lam__0(v_idMap_3158_, v___x_3165_, v_value_3163_);
v_a_3159_ = v_tail_3164_;
v_a_3160_ = v___x_3166_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9___boxed(lean_object* v_idMap_3168_, lean_object* v_a_3169_, lean_object* v_a_3170_){
_start:
{
lean_object* v_res_3171_; 
v_res_3171_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9(v_idMap_3168_, v_a_3169_, v_a_3170_);
lean_dec_ref(v_idMap_3168_);
return v_res_3171_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__10(lean_object* v_idMap_3172_, lean_object* v_as_3173_, size_t v_sz_3174_, size_t v_i_3175_, lean_object* v_b_3176_){
_start:
{
uint8_t v___x_3177_; 
v___x_3177_ = lean_usize_dec_lt(v_i_3175_, v_sz_3174_);
if (v___x_3177_ == 0)
{
return v_b_3176_;
}
else
{
lean_object* v_a_3178_; lean_object* v___x_3179_; 
v_a_3178_ = lean_array_uget_borrowed(v_as_3173_, v_i_3175_);
lean_inc(v_a_3178_);
v___x_3179_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9(v_idMap_3172_, v_a_3178_, v_b_3176_);
if (lean_obj_tag(v___x_3179_) == 0)
{
lean_object* v_a_3180_; 
v_a_3180_ = lean_ctor_get(v___x_3179_, 0);
lean_inc(v_a_3180_);
lean_dec_ref_known(v___x_3179_, 1);
return v_a_3180_;
}
else
{
lean_object* v_a_3181_; size_t v___x_3182_; size_t v___x_3183_; 
v_a_3181_ = lean_ctor_get(v___x_3179_, 0);
lean_inc(v_a_3181_);
lean_dec_ref_known(v___x_3179_, 1);
v___x_3182_ = ((size_t)1ULL);
v___x_3183_ = lean_usize_add(v_i_3175_, v___x_3182_);
v_i_3175_ = v___x_3183_;
v_b_3176_ = v_a_3181_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__10___boxed(lean_object* v_idMap_3185_, lean_object* v_as_3186_, lean_object* v_sz_3187_, lean_object* v_i_3188_, lean_object* v_b_3189_){
_start:
{
size_t v_sz_boxed_3190_; size_t v_i_boxed_3191_; lean_object* v_res_3192_; 
v_sz_boxed_3190_ = lean_unbox_usize(v_sz_3187_);
lean_dec(v_sz_3187_);
v_i_boxed_3191_ = lean_unbox_usize(v_i_3188_);
lean_dec(v_i_3188_);
v_res_3192_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__10(v_idMap_3185_, v_as_3186_, v_sz_boxed_3190_, v_i_boxed_3191_, v_b_3189_);
lean_dec_ref(v_as_3186_);
lean_dec_ref(v_idMap_3185_);
return v_res_3192_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives(lean_object* v_idMap_3193_){
_start:
{
lean_object* v_buckets_3194_; lean_object* v_classesById_3195_; size_t v_sz_3196_; size_t v___x_3197_; lean_object* v___x_3198_; lean_object* v_buckets_3199_; size_t v_sz_3200_; lean_object* v___x_3201_; 
v_buckets_3194_ = lean_ctor_get(v_idMap_3193_, 1);
v_classesById_3195_ = lean_obj_once(&l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9___lam__0___closed__1, &l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9___lam__0___closed__1_once, _init_l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9___lam__0___closed__1);
v_sz_3196_ = lean_array_size(v_buckets_3194_);
v___x_3197_ = ((size_t)0ULL);
v___x_3198_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__10(v_idMap_3193_, v_buckets_3194_, v_sz_3196_, v___x_3197_, v_classesById_3195_);
v_buckets_3199_ = lean_ctor_get(v___x_3198_, 1);
lean_inc_ref(v_buckets_3199_);
lean_dec_ref(v___x_3198_);
v_sz_3200_ = lean_array_size(v_buckets_3199_);
v___x_3201_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__11(v_buckets_3199_, v_sz_3200_, v___x_3197_, v_classesById_3195_);
lean_dec_ref(v_buckets_3199_);
return v___x_3201_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives___boxed(lean_object* v_idMap_3202_){
_start:
{
lean_object* v_res_3203_; 
v_res_3203_ = l___private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives(v_idMap_3202_);
lean_dec_ref(v_idMap_3202_);
return v_res_3203_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__0(lean_object* v_00_u03b2_3204_, lean_object* v_m_3205_, lean_object* v_a_3206_, lean_object* v_fallback_3207_){
_start:
{
lean_object* v___x_3208_; 
v___x_3208_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__0___redArg(v_m_3205_, v_a_3206_, v_fallback_3207_);
return v___x_3208_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__0___boxed(lean_object* v_00_u03b2_3209_, lean_object* v_m_3210_, lean_object* v_a_3211_, lean_object* v_fallback_3212_){
_start:
{
lean_object* v_res_3213_; 
v_res_3213_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__0(v_00_u03b2_3209_, v_m_3210_, v_a_3211_, v_fallback_3212_);
lean_dec(v_fallback_3212_);
lean_dec_ref(v_a_3211_);
lean_dec_ref(v_m_3210_);
return v_res_3213_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__1(lean_object* v_00_u03b2_3214_, lean_object* v_m_3215_, lean_object* v_a_3216_){
_start:
{
lean_object* v___x_3217_; 
v___x_3217_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__1___redArg(v_m_3215_, v_a_3216_);
return v___x_3217_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__1___boxed(lean_object* v_00_u03b2_3218_, lean_object* v_m_3219_, lean_object* v_a_3220_){
_start:
{
lean_object* v_res_3221_; 
v_res_3221_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__1(v_00_u03b2_3218_, v_m_3219_, v_a_3220_);
lean_dec_ref(v_a_3220_);
return v_res_3221_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__2(lean_object* v_00_u03b2_3222_, lean_object* v_m_3223_, lean_object* v_a_3224_, lean_object* v_b_3225_){
_start:
{
lean_object* v___x_3226_; 
v___x_3226_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__2___redArg(v_m_3223_, v_a_3224_, v_b_3225_);
return v___x_3226_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__3(lean_object* v_00_u03b2_3227_, lean_object* v_m_3228_, lean_object* v_a_3229_, lean_object* v_b_3230_){
_start:
{
lean_object* v___x_3231_; 
v___x_3231_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__3___redArg(v_m_3228_, v_a_3229_, v_b_3230_);
return v___x_3231_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__0_spec__0(lean_object* v_00_u03b2_3232_, lean_object* v_a_3233_, lean_object* v_fallback_3234_, lean_object* v_x_3235_){
_start:
{
lean_object* v___x_3236_; 
v___x_3236_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__0_spec__0___redArg(v_a_3233_, v_fallback_3234_, v_x_3235_);
return v___x_3236_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__0_spec__0___boxed(lean_object* v_00_u03b2_3237_, lean_object* v_a_3238_, lean_object* v_fallback_3239_, lean_object* v_x_3240_){
_start:
{
lean_object* v_res_3241_; 
v_res_3241_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__0_spec__0(v_00_u03b2_3237_, v_a_3238_, v_fallback_3239_, v_x_3240_);
lean_dec(v_x_3240_);
lean_dec(v_fallback_3239_);
lean_dec_ref(v_a_3238_);
return v_res_3241_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__1_spec__2(lean_object* v_00_u03b2_3242_, lean_object* v_a_3243_, lean_object* v_x_3244_){
_start:
{
lean_object* v___x_3245_; 
v___x_3245_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__1_spec__2___redArg(v_a_3243_, v_x_3244_);
return v___x_3245_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__1_spec__2___boxed(lean_object* v_00_u03b2_3246_, lean_object* v_a_3247_, lean_object* v_x_3248_){
_start:
{
lean_object* v_res_3249_; 
v_res_3249_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__1_spec__2(v_00_u03b2_3246_, v_a_3247_, v_x_3248_);
lean_dec_ref(v_a_3247_);
return v_res_3249_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__2_spec__4(lean_object* v_00_u03b2_3250_, lean_object* v_data_3251_){
_start:
{
lean_object* v___x_3252_; 
v___x_3252_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__2_spec__4___redArg(v_data_3251_);
return v___x_3252_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__3_spec__6(lean_object* v_00_u03b2_3253_, lean_object* v_a_3254_, lean_object* v_b_3255_, lean_object* v_x_3256_){
_start:
{
lean_object* v___x_3257_; 
v___x_3257_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__3_spec__6___redArg(v_a_3254_, v_b_3255_, v_x_3256_);
return v___x_3257_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__2_spec__4_spec__5(lean_object* v_00_u03b2_3258_, lean_object* v_i_3259_, lean_object* v_source_3260_, lean_object* v_target_3261_){
_start:
{
lean_object* v___x_3262_; 
v___x_3262_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__2_spec__4_spec__5___redArg(v_i_3259_, v_source_3260_, v_target_3261_);
return v___x_3262_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__2_spec__4_spec__5_spec__15(lean_object* v_00_u03b2_3263_, lean_object* v_x_3264_, lean_object* v_x_3265_){
_start:
{
lean_object* v___x_3266_; 
v___x_3266_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__2_spec__4_spec__5_spec__15___redArg(v_x_3264_, v_x_3265_);
return v___x_3266_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_References_0__Lean_Server_combineIdents_insertIdMap(lean_object* v_id_3267_, lean_object* v_baseId_3268_, lean_object* v_a_3269_){
_start:
{
lean_object* v___x_3270_; lean_object* v___x_3271_; uint8_t v___x_3272_; 
v___x_3270_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__2___redArg(v_a_3269_, v_id_3267_);
v___x_3271_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__2___redArg(v_a_3269_, v_baseId_3268_);
v___x_3272_ = l_Lean_Lsp_instBEqRefIdent_beq(v___x_3271_, v___x_3270_);
if (v___x_3272_ == 0)
{
lean_object* v___x_3273_; lean_object* v___x_3274_; lean_object* v___x_3275_; 
v___x_3273_ = lean_box(0);
v___x_3274_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__3___redArg(v_a_3269_, v___x_3270_, v___x_3271_);
v___x_3275_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3275_, 0, v___x_3273_);
lean_ctor_set(v___x_3275_, 1, v___x_3274_);
return v___x_3275_;
}
else
{
lean_object* v___x_3276_; lean_object* v___x_3277_; 
lean_dec_ref(v___x_3271_);
lean_dec_ref(v___x_3270_);
v___x_3276_ = lean_box(0);
v___x_3277_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3277_, 0, v___x_3276_);
lean_ctor_set(v___x_3277_, 1, v_a_3269_);
return v___x_3277_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__3___lam__1(lean_object* v_ci_3278_, lean_object* v_info_3279_, lean_object* v_x_3280_, lean_object* v___y_3281_){
_start:
{
if (lean_obj_tag(v_info_3279_) == 11)
{
lean_object* v_toCommandContextInfo_3282_; lean_object* v_i_3283_; lean_object* v_env_3284_; lean_object* v___x_3285_; lean_object* v_mainModule_3286_; lean_object* v_id_3287_; lean_object* v_baseId_3288_; uint8_t v___x_3289_; lean_object* v___x_3290_; lean_object* v___x_3291_; lean_object* v___x_3292_; lean_object* v___x_3293_; lean_object* v___x_3294_; lean_object* v___x_3295_; 
v_toCommandContextInfo_3282_ = lean_ctor_get(v_ci_3278_, 0);
v_i_3283_ = lean_ctor_get(v_info_3279_, 0);
lean_inc_ref(v_i_3283_);
lean_dec_ref_known(v_info_3279_, 1);
v_env_3284_ = lean_ctor_get(v_toCommandContextInfo_3282_, 0);
v___x_3285_ = l_Lean_Environment_header(v_env_3284_);
v_mainModule_3286_ = lean_ctor_get(v___x_3285_, 0);
lean_inc(v_mainModule_3286_);
lean_dec_ref(v___x_3285_);
v_id_3287_ = lean_ctor_get(v_i_3283_, 1);
lean_inc(v_id_3287_);
v_baseId_3288_ = lean_ctor_get(v_i_3283_, 2);
lean_inc(v_baseId_3288_);
lean_dec_ref(v_i_3283_);
v___x_3289_ = 1;
v___x_3290_ = l_Lean_Name_toString(v_mainModule_3286_, v___x_3289_);
v___x_3291_ = l_Lean_Name_toString(v_id_3287_, v___x_3289_);
lean_inc_ref(v___x_3290_);
v___x_3292_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3292_, 0, v___x_3290_);
lean_ctor_set(v___x_3292_, 1, v___x_3291_);
v___x_3293_ = l_Lean_Name_toString(v_baseId_3288_, v___x_3289_);
v___x_3294_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3294_, 0, v___x_3290_);
lean_ctor_set(v___x_3294_, 1, v___x_3293_);
v___x_3295_ = l___private_Lean_Server_References_0__Lean_Server_combineIdents_insertIdMap(v___x_3292_, v___x_3294_, v___y_3281_);
return v___x_3295_;
}
else
{
lean_object* v___x_3296_; lean_object* v___x_3297_; 
lean_dec_ref(v_info_3279_);
v___x_3296_ = lean_box(0);
v___x_3297_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3297_, 0, v___x_3296_);
lean_ctor_set(v___x_3297_, 1, v___y_3281_);
return v___x_3297_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__3___lam__1___boxed(lean_object* v_ci_3298_, lean_object* v_info_3299_, lean_object* v_x_3300_, lean_object* v___y_3301_){
_start:
{
lean_object* v_res_3302_; 
v_res_3302_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__3___lam__1(v_ci_3298_, v_info_3299_, v_x_3300_, v___y_3301_);
lean_dec_ref(v_x_3300_);
lean_dec_ref(v_ci_3298_);
return v_res_3302_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__3___lam__0(lean_object* v_x_3303_, lean_object* v_x_3304_, lean_object* v_x_3305_, lean_object* v___y_3306_){
_start:
{
uint8_t v___x_3307_; lean_object* v___x_3308_; lean_object* v___x_3309_; 
v___x_3307_ = 1;
v___x_3308_ = lean_box(v___x_3307_);
v___x_3309_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3309_, 0, v___x_3308_);
lean_ctor_set(v___x_3309_, 1, v___y_3306_);
return v___x_3309_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__3___lam__0___boxed(lean_object* v_x_3310_, lean_object* v_x_3311_, lean_object* v_x_3312_, lean_object* v___y_3313_){
_start:
{
lean_object* v_res_3314_; 
v_res_3314_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__3___lam__0(v_x_3310_, v_x_3311_, v_x_3312_, v___y_3313_);
lean_dec_ref(v_x_3312_);
lean_dec_ref(v_x_3311_);
lean_dec_ref(v_x_3310_);
return v_res_3314_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0_spec__0_spec__1___redArg(lean_object* v_msg_3315_, lean_object* v___y_3316_){
_start:
{
lean_object* v___f_3317_; lean_object* v___f_3318_; lean_object* v___f_3319_; lean_object* v___f_3320_; lean_object* v___f_3321_; lean_object* v___f_3322_; lean_object* v___f_3323_; lean_object* v___x_3324_; lean_object* v___x_3325_; lean_object* v___x_3326_; lean_object* v___f_3327_; lean_object* v___f_3328_; lean_object* v___f_3329_; lean_object* v___f_3330_; lean_object* v___x_3331_; lean_object* v___x_3332_; lean_object* v___x_3333_; lean_object* v___x_3334_; lean_object* v___x_3335_; lean_object* v___x_3336_; lean_object* v___x_3337_; lean_object* v___x_3338_; lean_object* v___x_3750__overap_3339_; lean_object* v___x_3340_; 
v___f_3317_ = ((lean_object*)(l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__0));
v___f_3318_ = ((lean_object*)(l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__1));
v___f_3319_ = ((lean_object*)(l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__2));
v___f_3320_ = ((lean_object*)(l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__3));
v___f_3321_ = ((lean_object*)(l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__4));
v___f_3322_ = ((lean_object*)(l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__5));
v___f_3323_ = ((lean_object*)(l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0_spec__1___redArg___closed__6));
v___x_3324_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3324_, 0, v___f_3317_);
lean_ctor_set(v___x_3324_, 1, v___f_3318_);
v___x_3325_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3325_, 0, v___x_3324_);
lean_ctor_set(v___x_3325_, 1, v___f_3319_);
lean_ctor_set(v___x_3325_, 2, v___f_3320_);
lean_ctor_set(v___x_3325_, 3, v___f_3321_);
lean_ctor_set(v___x_3325_, 4, v___f_3322_);
v___x_3326_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3326_, 0, v___x_3325_);
lean_ctor_set(v___x_3326_, 1, v___f_3323_);
lean_inc_ref_n(v___x_3326_, 6);
v___f_3327_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3327_, 0, v___x_3326_);
v___f_3328_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3328_, 0, v___x_3326_);
v___f_3329_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_3329_, 0, v___x_3326_);
v___f_3330_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_3330_, 0, v___x_3326_);
v___x_3331_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_3331_, 0, lean_box(0));
lean_closure_set(v___x_3331_, 1, lean_box(0));
lean_closure_set(v___x_3331_, 2, v___x_3326_);
v___x_3332_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3332_, 0, v___x_3331_);
lean_ctor_set(v___x_3332_, 1, v___f_3327_);
v___x_3333_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_3333_, 0, lean_box(0));
lean_closure_set(v___x_3333_, 1, lean_box(0));
lean_closure_set(v___x_3333_, 2, v___x_3326_);
v___x_3334_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3334_, 0, v___x_3332_);
lean_ctor_set(v___x_3334_, 1, v___x_3333_);
lean_ctor_set(v___x_3334_, 2, v___f_3328_);
lean_ctor_set(v___x_3334_, 3, v___f_3329_);
lean_ctor_set(v___x_3334_, 4, v___f_3330_);
v___x_3335_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_3335_, 0, lean_box(0));
lean_closure_set(v___x_3335_, 1, lean_box(0));
lean_closure_set(v___x_3335_, 2, v___x_3326_);
v___x_3336_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3336_, 0, v___x_3334_);
lean_ctor_set(v___x_3336_, 1, v___x_3335_);
v___x_3337_ = lean_box(0);
v___x_3338_ = l_instInhabitedOfMonad___redArg(v___x_3336_, v___x_3337_);
v___x_3750__overap_3339_ = lean_panic_fn_borrowed(v___x_3338_, v_msg_3315_);
lean_dec(v___x_3338_);
v___x_3340_ = lean_apply_1(v___x_3750__overap_3339_, v___y_3316_);
return v___x_3340_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0_spec__0___redArg(lean_object* v_preNode_3341_, lean_object* v_postNode_3342_, lean_object* v_x_3343_, lean_object* v_x_3344_, lean_object* v___y_3345_){
_start:
{
switch(lean_obj_tag(v_x_3344_))
{
case 0:
{
lean_object* v_i_3346_; lean_object* v_t_3347_; lean_object* v___x_3348_; 
v_i_3346_ = lean_ctor_get(v_x_3344_, 0);
lean_inc_ref(v_i_3346_);
v_t_3347_ = lean_ctor_get(v_x_3344_, 1);
lean_inc_ref(v_t_3347_);
lean_dec_ref_known(v_x_3344_, 2);
v___x_3348_ = l_Lean_Elab_PartialContextInfo_mergeIntoOuter_x3f(v_i_3346_, v_x_3343_);
v_x_3343_ = v___x_3348_;
v_x_3344_ = v_t_3347_;
goto _start;
}
case 1:
{
if (lean_obj_tag(v_x_3343_) == 0)
{
lean_object* v___x_3350_; lean_object* v___x_3351_; 
lean_dec_ref_known(v_x_3344_, 2);
lean_dec_ref(v_postNode_3342_);
lean_dec_ref(v_preNode_3341_);
v___x_3350_ = lean_obj_once(&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0___redArg___closed__3, &l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0___redArg___closed__3_once, _init_l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00Lean_Server_findReferences_spec__0_spec__0___redArg___closed__3);
v___x_3351_ = l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0_spec__0_spec__1___redArg(v___x_3350_, v___y_3345_);
return v___x_3351_;
}
else
{
lean_object* v_i_3352_; lean_object* v_children_3353_; lean_object* v_val_3354_; lean_object* v___x_3355_; lean_object* v_fst_3356_; uint8_t v___x_3357_; 
v_i_3352_ = lean_ctor_get(v_x_3344_, 0);
lean_inc_ref_n(v_i_3352_, 2);
v_children_3353_ = lean_ctor_get(v_x_3344_, 1);
lean_inc_ref_n(v_children_3353_, 2);
lean_dec_ref_known(v_x_3344_, 2);
v_val_3354_ = lean_ctor_get(v_x_3343_, 0);
lean_inc_n(v_val_3354_, 2);
lean_inc_ref(v_preNode_3341_);
v___x_3355_ = lean_apply_4(v_preNode_3341_, v_val_3354_, v_i_3352_, v_children_3353_, v___y_3345_);
v_fst_3356_ = lean_ctor_get(v___x_3355_, 0);
lean_inc(v_fst_3356_);
v___x_3357_ = lean_unbox(v_fst_3356_);
lean_dec(v_fst_3356_);
if (v___x_3357_ == 0)
{
lean_object* v___x_3359_; uint8_t v_isShared_3360_; uint8_t v_isSharedCheck_3376_; 
lean_dec_ref(v_preNode_3341_);
v_isSharedCheck_3376_ = !lean_is_exclusive(v_x_3343_);
if (v_isSharedCheck_3376_ == 0)
{
lean_object* v_unused_3377_; 
v_unused_3377_ = lean_ctor_get(v_x_3343_, 0);
lean_dec(v_unused_3377_);
v___x_3359_ = v_x_3343_;
v_isShared_3360_ = v_isSharedCheck_3376_;
goto v_resetjp_3358_;
}
else
{
lean_dec(v_x_3343_);
v___x_3359_ = lean_box(0);
v_isShared_3360_ = v_isSharedCheck_3376_;
goto v_resetjp_3358_;
}
v_resetjp_3358_:
{
lean_object* v_snd_3361_; lean_object* v___x_3362_; lean_object* v___x_3363_; lean_object* v_fst_3364_; lean_object* v_snd_3365_; lean_object* v___x_3367_; uint8_t v_isShared_3368_; uint8_t v_isSharedCheck_3375_; 
v_snd_3361_ = lean_ctor_get(v___x_3355_, 1);
lean_inc(v_snd_3361_);
lean_dec_ref(v___x_3355_);
v___x_3362_ = lean_box(0);
v___x_3363_ = lean_apply_5(v_postNode_3342_, v_val_3354_, v_i_3352_, v_children_3353_, v___x_3362_, v_snd_3361_);
v_fst_3364_ = lean_ctor_get(v___x_3363_, 0);
v_snd_3365_ = lean_ctor_get(v___x_3363_, 1);
v_isSharedCheck_3375_ = !lean_is_exclusive(v___x_3363_);
if (v_isSharedCheck_3375_ == 0)
{
v___x_3367_ = v___x_3363_;
v_isShared_3368_ = v_isSharedCheck_3375_;
goto v_resetjp_3366_;
}
else
{
lean_inc(v_snd_3365_);
lean_inc(v_fst_3364_);
lean_dec(v___x_3363_);
v___x_3367_ = lean_box(0);
v_isShared_3368_ = v_isSharedCheck_3375_;
goto v_resetjp_3366_;
}
v_resetjp_3366_:
{
lean_object* v___x_3370_; 
if (v_isShared_3360_ == 0)
{
lean_ctor_set(v___x_3359_, 0, v_fst_3364_);
v___x_3370_ = v___x_3359_;
goto v_reusejp_3369_;
}
else
{
lean_object* v_reuseFailAlloc_3374_; 
v_reuseFailAlloc_3374_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3374_, 0, v_fst_3364_);
v___x_3370_ = v_reuseFailAlloc_3374_;
goto v_reusejp_3369_;
}
v_reusejp_3369_:
{
lean_object* v___x_3372_; 
if (v_isShared_3368_ == 0)
{
lean_ctor_set(v___x_3367_, 0, v___x_3370_);
v___x_3372_ = v___x_3367_;
goto v_reusejp_3371_;
}
else
{
lean_object* v_reuseFailAlloc_3373_; 
v_reuseFailAlloc_3373_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3373_, 0, v___x_3370_);
lean_ctor_set(v_reuseFailAlloc_3373_, 1, v_snd_3365_);
v___x_3372_ = v_reuseFailAlloc_3373_;
goto v_reusejp_3371_;
}
v_reusejp_3371_:
{
return v___x_3372_;
}
}
}
}
}
else
{
lean_object* v_snd_3378_; lean_object* v___x_3379_; lean_object* v___x_3380_; lean_object* v___x_3381_; lean_object* v___x_3382_; lean_object* v_fst_3383_; lean_object* v_snd_3384_; lean_object* v___x_3385_; lean_object* v_fst_3386_; lean_object* v_snd_3387_; lean_object* v___x_3389_; uint8_t v_isShared_3390_; uint8_t v_isSharedCheck_3395_; 
v_snd_3378_ = lean_ctor_get(v___x_3355_, 1);
lean_inc(v_snd_3378_);
lean_dec_ref(v___x_3355_);
v___x_3379_ = l_Lean_Elab_Info_updateContext_x3f(v_x_3343_, v_i_3352_);
v___x_3380_ = l_Lean_PersistentArray_toList___redArg(v_children_3353_);
v___x_3381_ = lean_box(0);
lean_inc_ref(v_postNode_3342_);
v___x_3382_ = l_List_mapM_loop___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0_spec__0_spec__2___redArg(v_preNode_3341_, v_postNode_3342_, v___x_3379_, v___x_3380_, v___x_3381_, v_snd_3378_);
v_fst_3383_ = lean_ctor_get(v___x_3382_, 0);
lean_inc(v_fst_3383_);
v_snd_3384_ = lean_ctor_get(v___x_3382_, 1);
lean_inc(v_snd_3384_);
lean_dec_ref(v___x_3382_);
v___x_3385_ = lean_apply_5(v_postNode_3342_, v_val_3354_, v_i_3352_, v_children_3353_, v_fst_3383_, v_snd_3384_);
v_fst_3386_ = lean_ctor_get(v___x_3385_, 0);
v_snd_3387_ = lean_ctor_get(v___x_3385_, 1);
v_isSharedCheck_3395_ = !lean_is_exclusive(v___x_3385_);
if (v_isSharedCheck_3395_ == 0)
{
v___x_3389_ = v___x_3385_;
v_isShared_3390_ = v_isSharedCheck_3395_;
goto v_resetjp_3388_;
}
else
{
lean_inc(v_snd_3387_);
lean_inc(v_fst_3386_);
lean_dec(v___x_3385_);
v___x_3389_ = lean_box(0);
v_isShared_3390_ = v_isSharedCheck_3395_;
goto v_resetjp_3388_;
}
v_resetjp_3388_:
{
lean_object* v___x_3391_; lean_object* v___x_3393_; 
v___x_3391_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3391_, 0, v_fst_3386_);
if (v_isShared_3390_ == 0)
{
lean_ctor_set(v___x_3389_, 0, v___x_3391_);
v___x_3393_ = v___x_3389_;
goto v_reusejp_3392_;
}
else
{
lean_object* v_reuseFailAlloc_3394_; 
v_reuseFailAlloc_3394_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3394_, 0, v___x_3391_);
lean_ctor_set(v_reuseFailAlloc_3394_, 1, v_snd_3387_);
v___x_3393_ = v_reuseFailAlloc_3394_;
goto v_reusejp_3392_;
}
v_reusejp_3392_:
{
return v___x_3393_;
}
}
}
}
}
default: 
{
lean_object* v___x_3396_; lean_object* v___x_3397_; 
lean_dec_ref_known(v_x_3344_, 1);
lean_dec(v_x_3343_);
lean_dec_ref(v_postNode_3342_);
lean_dec_ref(v_preNode_3341_);
v___x_3396_ = lean_box(0);
v___x_3397_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3397_, 0, v___x_3396_);
lean_ctor_set(v___x_3397_, 1, v___y_3345_);
return v___x_3397_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0_spec__0_spec__2___redArg(lean_object* v_preNode_3398_, lean_object* v_postNode_3399_, lean_object* v___x_3400_, lean_object* v_x_3401_, lean_object* v_x_3402_, lean_object* v___y_3403_){
_start:
{
if (lean_obj_tag(v_x_3401_) == 0)
{
lean_object* v___x_3404_; lean_object* v___x_3405_; 
lean_dec(v___x_3400_);
lean_dec_ref(v_postNode_3399_);
lean_dec_ref(v_preNode_3398_);
v___x_3404_ = l_List_reverse___redArg(v_x_3402_);
v___x_3405_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3405_, 0, v___x_3404_);
lean_ctor_set(v___x_3405_, 1, v___y_3403_);
return v___x_3405_;
}
else
{
lean_object* v_head_3406_; lean_object* v_tail_3407_; lean_object* v___x_3409_; uint8_t v_isShared_3410_; uint8_t v_isSharedCheck_3418_; 
v_head_3406_ = lean_ctor_get(v_x_3401_, 0);
v_tail_3407_ = lean_ctor_get(v_x_3401_, 1);
v_isSharedCheck_3418_ = !lean_is_exclusive(v_x_3401_);
if (v_isSharedCheck_3418_ == 0)
{
v___x_3409_ = v_x_3401_;
v_isShared_3410_ = v_isSharedCheck_3418_;
goto v_resetjp_3408_;
}
else
{
lean_inc(v_tail_3407_);
lean_inc(v_head_3406_);
lean_dec(v_x_3401_);
v___x_3409_ = lean_box(0);
v_isShared_3410_ = v_isSharedCheck_3418_;
goto v_resetjp_3408_;
}
v_resetjp_3408_:
{
lean_object* v___x_3411_; lean_object* v_fst_3412_; lean_object* v_snd_3413_; lean_object* v___x_3415_; 
lean_inc(v___x_3400_);
lean_inc_ref(v_postNode_3399_);
lean_inc_ref(v_preNode_3398_);
v___x_3411_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0_spec__0___redArg(v_preNode_3398_, v_postNode_3399_, v___x_3400_, v_head_3406_, v___y_3403_);
v_fst_3412_ = lean_ctor_get(v___x_3411_, 0);
lean_inc(v_fst_3412_);
v_snd_3413_ = lean_ctor_get(v___x_3411_, 1);
lean_inc(v_snd_3413_);
lean_dec_ref(v___x_3411_);
if (v_isShared_3410_ == 0)
{
lean_ctor_set(v___x_3409_, 1, v_x_3402_);
lean_ctor_set(v___x_3409_, 0, v_fst_3412_);
v___x_3415_ = v___x_3409_;
goto v_reusejp_3414_;
}
else
{
lean_object* v_reuseFailAlloc_3417_; 
v_reuseFailAlloc_3417_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3417_, 0, v_fst_3412_);
lean_ctor_set(v_reuseFailAlloc_3417_, 1, v_x_3402_);
v___x_3415_ = v_reuseFailAlloc_3417_;
goto v_reusejp_3414_;
}
v_reusejp_3414_:
{
v_x_3401_ = v_tail_3407_;
v_x_3402_ = v___x_3415_;
v___y_3403_ = v_snd_3413_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0___lam__0(lean_object* v_postNode_3419_, lean_object* v_ci_3420_, lean_object* v_i_3421_, lean_object* v_cs_3422_, lean_object* v_x_3423_, lean_object* v___y_3424_){
_start:
{
lean_object* v___x_3425_; 
v___x_3425_ = lean_apply_4(v_postNode_3419_, v_ci_3420_, v_i_3421_, v_cs_3422_, v___y_3424_);
return v___x_3425_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0___lam__0___boxed(lean_object* v_postNode_3426_, lean_object* v_ci_3427_, lean_object* v_i_3428_, lean_object* v_cs_3429_, lean_object* v_x_3430_, lean_object* v___y_3431_){
_start:
{
lean_object* v_res_3432_; 
v_res_3432_ = l_Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0___lam__0(v_postNode_3426_, v_ci_3427_, v_i_3428_, v_cs_3429_, v_x_3430_, v___y_3431_);
lean_dec(v_x_3430_);
return v_res_3432_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0(lean_object* v_preNode_3433_, lean_object* v_postNode_3434_, lean_object* v_ctx_x3f_3435_, lean_object* v_t_3436_, lean_object* v___y_3437_){
_start:
{
lean_object* v___f_3438_; lean_object* v___x_3439_; lean_object* v_snd_3440_; lean_object* v___x_3442_; uint8_t v_isShared_3443_; uint8_t v_isSharedCheck_3448_; 
v___f_3438_ = lean_alloc_closure((void*)(l_Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0___lam__0___boxed), 6, 1);
lean_closure_set(v___f_3438_, 0, v_postNode_3434_);
v___x_3439_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0_spec__0___redArg(v_preNode_3433_, v___f_3438_, v_ctx_x3f_3435_, v_t_3436_, v___y_3437_);
v_snd_3440_ = lean_ctor_get(v___x_3439_, 1);
v_isSharedCheck_3448_ = !lean_is_exclusive(v___x_3439_);
if (v_isSharedCheck_3448_ == 0)
{
lean_object* v_unused_3449_; 
v_unused_3449_ = lean_ctor_get(v___x_3439_, 0);
lean_dec(v_unused_3449_);
v___x_3442_ = v___x_3439_;
v_isShared_3443_ = v_isSharedCheck_3448_;
goto v_resetjp_3441_;
}
else
{
lean_inc(v_snd_3440_);
lean_dec(v___x_3439_);
v___x_3442_ = lean_box(0);
v_isShared_3443_ = v_isSharedCheck_3448_;
goto v_resetjp_3441_;
}
v_resetjp_3441_:
{
lean_object* v___x_3444_; lean_object* v___x_3446_; 
v___x_3444_ = lean_box(0);
if (v_isShared_3443_ == 0)
{
lean_ctor_set(v___x_3442_, 0, v___x_3444_);
v___x_3446_ = v___x_3442_;
goto v_reusejp_3445_;
}
else
{
lean_object* v_reuseFailAlloc_3447_; 
v_reuseFailAlloc_3447_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3447_, 0, v___x_3444_);
lean_ctor_set(v_reuseFailAlloc_3447_, 1, v_snd_3440_);
v___x_3446_ = v_reuseFailAlloc_3447_;
goto v_reusejp_3445_;
}
v_reusejp_3445_:
{
return v___x_3446_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__3(lean_object* v_as_3452_, size_t v_i_3453_, size_t v_stop_3454_, lean_object* v_b_3455_, lean_object* v___y_3456_){
_start:
{
uint8_t v___x_3457_; 
v___x_3457_ = lean_usize_dec_eq(v_i_3453_, v_stop_3454_);
if (v___x_3457_ == 0)
{
lean_object* v___f_3458_; lean_object* v___f_3459_; lean_object* v___x_3460_; lean_object* v___x_3461_; lean_object* v___x_3462_; lean_object* v_fst_3463_; lean_object* v_snd_3464_; size_t v___x_3465_; size_t v___x_3466_; 
v___f_3458_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__3___closed__0));
v___f_3459_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__3___closed__1));
v___x_3460_ = lean_array_uget_borrowed(v_as_3452_, v_i_3453_);
v___x_3461_ = lean_box(0);
lean_inc(v___x_3460_);
v___x_3462_ = l_Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0(v___f_3458_, v___f_3459_, v___x_3461_, v___x_3460_, v___y_3456_);
v_fst_3463_ = lean_ctor_get(v___x_3462_, 0);
lean_inc(v_fst_3463_);
v_snd_3464_ = lean_ctor_get(v___x_3462_, 1);
lean_inc(v_snd_3464_);
lean_dec_ref(v___x_3462_);
v___x_3465_ = ((size_t)1ULL);
v___x_3466_ = lean_usize_add(v_i_3453_, v___x_3465_);
v_i_3453_ = v___x_3466_;
v_b_3455_ = v_fst_3463_;
v___y_3456_ = v_snd_3464_;
goto _start;
}
else
{
lean_object* v___x_3468_; 
v___x_3468_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3468_, 0, v_b_3455_);
lean_ctor_set(v___x_3468_, 1, v___y_3456_);
return v___x_3468_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__3___boxed(lean_object* v_as_3469_, lean_object* v_i_3470_, lean_object* v_stop_3471_, lean_object* v_b_3472_, lean_object* v___y_3473_){
_start:
{
size_t v_i_boxed_3474_; size_t v_stop_boxed_3475_; lean_object* v_res_3476_; 
v_i_boxed_3474_ = lean_unbox_usize(v_i_3470_);
lean_dec(v_i_3470_);
v_stop_boxed_3475_ = lean_unbox_usize(v_stop_3471_);
lean_dec(v_stop_3471_);
v_res_3476_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__3(v_as_3469_, v_i_boxed_3474_, v_stop_boxed_3475_, v_b_3472_, v___y_3473_);
lean_dec_ref(v_as_3469_);
return v_res_3476_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__1_spec__2___redArg(lean_object* v_a_3477_, lean_object* v_x_3478_){
_start:
{
if (lean_obj_tag(v_x_3478_) == 0)
{
lean_object* v___x_3479_; 
v___x_3479_ = lean_box(0);
return v___x_3479_;
}
else
{
lean_object* v_key_3480_; lean_object* v_value_3481_; lean_object* v_tail_3482_; uint8_t v___x_3483_; 
v_key_3480_ = lean_ctor_get(v_x_3478_, 0);
v_value_3481_ = lean_ctor_get(v_x_3478_, 1);
v_tail_3482_ = lean_ctor_get(v_x_3478_, 2);
v___x_3483_ = l_Lean_Lsp_instBEqRange_beq(v_key_3480_, v_a_3477_);
if (v___x_3483_ == 0)
{
v_x_3478_ = v_tail_3482_;
goto _start;
}
else
{
lean_object* v___x_3485_; 
lean_inc(v_value_3481_);
v___x_3485_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3485_, 0, v_value_3481_);
return v___x_3485_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__1_spec__2___redArg___boxed(lean_object* v_a_3486_, lean_object* v_x_3487_){
_start:
{
lean_object* v_res_3488_; 
v_res_3488_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__1_spec__2___redArg(v_a_3486_, v_x_3487_);
lean_dec(v_x_3487_);
lean_dec_ref(v_a_3486_);
return v_res_3488_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__1___redArg(lean_object* v_m_3489_, lean_object* v_a_3490_){
_start:
{
lean_object* v_buckets_3491_; lean_object* v___x_3492_; uint64_t v___x_3493_; uint64_t v___x_3494_; uint64_t v___x_3495_; uint64_t v_fold_3496_; uint64_t v___x_3497_; uint64_t v___x_3498_; uint64_t v___x_3499_; size_t v___x_3500_; size_t v___x_3501_; size_t v___x_3502_; size_t v___x_3503_; size_t v___x_3504_; lean_object* v___x_3505_; lean_object* v___x_3506_; 
v_buckets_3491_ = lean_ctor_get(v_m_3489_, 1);
v___x_3492_ = lean_array_get_size(v_buckets_3491_);
v___x_3493_ = l_Lean_Lsp_instHashableRange_hash(v_a_3490_);
v___x_3494_ = 32ULL;
v___x_3495_ = lean_uint64_shift_right(v___x_3493_, v___x_3494_);
v_fold_3496_ = lean_uint64_xor(v___x_3493_, v___x_3495_);
v___x_3497_ = 16ULL;
v___x_3498_ = lean_uint64_shift_right(v_fold_3496_, v___x_3497_);
v___x_3499_ = lean_uint64_xor(v_fold_3496_, v___x_3498_);
v___x_3500_ = lean_uint64_to_usize(v___x_3499_);
v___x_3501_ = lean_usize_of_nat(v___x_3492_);
v___x_3502_ = ((size_t)1ULL);
v___x_3503_ = lean_usize_sub(v___x_3501_, v___x_3502_);
v___x_3504_ = lean_usize_land(v___x_3500_, v___x_3503_);
v___x_3505_ = lean_array_uget_borrowed(v_buckets_3491_, v___x_3504_);
v___x_3506_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__1_spec__2___redArg(v_a_3490_, v___x_3505_);
return v___x_3506_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__1___redArg___boxed(lean_object* v_m_3507_, lean_object* v_a_3508_){
_start:
{
lean_object* v_res_3509_; 
v_res_3509_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__1___redArg(v_m_3507_, v_a_3508_);
lean_dec_ref(v_a_3508_);
lean_dec_ref(v_m_3507_);
return v_res_3509_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__2(lean_object* v_posMap_3510_, lean_object* v_as_3511_, size_t v_sz_3512_, size_t v_i_3513_, lean_object* v_b_3514_, lean_object* v___y_3515_){
_start:
{
lean_object* v_a_3517_; lean_object* v_snd_3518_; uint8_t v___x_3522_; 
v___x_3522_ = lean_usize_dec_lt(v_i_3513_, v_sz_3512_);
if (v___x_3522_ == 0)
{
lean_object* v___x_3523_; 
v___x_3523_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3523_, 0, v_b_3514_);
lean_ctor_set(v___x_3523_, 1, v___y_3515_);
return v___x_3523_;
}
else
{
lean_object* v_a_3524_; lean_object* v_ident_3525_; lean_object* v_range_3526_; lean_object* v___x_3527_; lean_object* v___x_3528_; 
v_a_3524_ = lean_array_uget_borrowed(v_as_3511_, v_i_3513_);
v_ident_3525_ = lean_ctor_get(v_a_3524_, 0);
v_range_3526_ = lean_ctor_get(v_a_3524_, 2);
v___x_3527_ = lean_box(0);
v___x_3528_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__1___redArg(v_posMap_3510_, v_range_3526_);
if (lean_obj_tag(v___x_3528_) == 1)
{
lean_object* v_val_3529_; lean_object* v___x_3530_; lean_object* v_snd_3531_; 
v_val_3529_ = lean_ctor_get(v___x_3528_, 0);
lean_inc(v_val_3529_);
lean_dec_ref_known(v___x_3528_, 1);
lean_inc_ref(v_ident_3525_);
v___x_3530_ = l___private_Lean_Server_References_0__Lean_Server_combineIdents_insertIdMap(v_val_3529_, v_ident_3525_, v___y_3515_);
v_snd_3531_ = lean_ctor_get(v___x_3530_, 1);
lean_inc(v_snd_3531_);
lean_dec_ref(v___x_3530_);
v_a_3517_ = v___x_3527_;
v_snd_3518_ = v_snd_3531_;
goto v___jp_3516_;
}
else
{
lean_dec(v___x_3528_);
v_a_3517_ = v___x_3527_;
v_snd_3518_ = v___y_3515_;
goto v___jp_3516_;
}
}
v___jp_3516_:
{
size_t v___x_3519_; size_t v___x_3520_; 
v___x_3519_ = ((size_t)1ULL);
v___x_3520_ = lean_usize_add(v_i_3513_, v___x_3519_);
v_i_3513_ = v___x_3520_;
v_b_3514_ = v_a_3517_;
v___y_3515_ = v_snd_3518_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__2___boxed(lean_object* v_posMap_3532_, lean_object* v_as_3533_, lean_object* v_sz_3534_, lean_object* v_i_3535_, lean_object* v_b_3536_, lean_object* v___y_3537_){
_start:
{
size_t v_sz_boxed_3538_; size_t v_i_boxed_3539_; lean_object* v_res_3540_; 
v_sz_boxed_3538_ = lean_unbox_usize(v_sz_3534_);
lean_dec(v_sz_3534_);
v_i_boxed_3539_ = lean_unbox_usize(v_i_3535_);
lean_dec(v_i_3535_);
v_res_3540_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__2(v_posMap_3532_, v_as_3533_, v_sz_boxed_3538_, v_i_boxed_3539_, v_b_3536_, v___y_3537_);
lean_dec_ref(v_as_3533_);
lean_dec_ref(v_posMap_3532_);
return v_res_3540_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap(lean_object* v_trees_3541_, lean_object* v_refs_3542_, lean_object* v_posMap_3543_){
_start:
{
lean_object* v___x_3544_; size_t v_sz_3545_; size_t v___x_3546_; lean_object* v___x_3547_; lean_object* v___x_3548_; lean_object* v___x_3549_; lean_object* v_snd_3550_; lean_object* v___x_3551_; uint8_t v___x_3552_; 
v___x_3544_ = lean_box(0);
v_sz_3545_ = lean_array_size(v_refs_3542_);
v___x_3546_ = ((size_t)0ULL);
v___x_3547_ = lean_unsigned_to_nat(0u);
v___x_3548_ = lean_obj_once(&l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9___lam__0___closed__1, &l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9___lam__0___closed__1_once, _init_l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives_spec__9___lam__0___closed__1);
v___x_3549_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__2(v_posMap_3543_, v_refs_3542_, v_sz_3545_, v___x_3546_, v___x_3544_, v___x_3548_);
v_snd_3550_ = lean_ctor_get(v___x_3549_, 1);
lean_inc(v_snd_3550_);
lean_dec_ref(v___x_3549_);
v___x_3551_ = lean_array_get_size(v_trees_3541_);
v___x_3552_ = lean_nat_dec_lt(v___x_3547_, v___x_3551_);
if (v___x_3552_ == 0)
{
return v_snd_3550_;
}
else
{
size_t v___x_3553_; lean_object* v___x_3554_; lean_object* v_snd_3555_; 
v___x_3553_ = lean_usize_of_nat(v___x_3551_);
v___x_3554_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__3(v_trees_3541_, v___x_3546_, v___x_3553_, v___x_3544_, v_snd_3550_);
v_snd_3555_ = lean_ctor_get(v___x_3554_, 1);
lean_inc(v_snd_3555_);
lean_dec_ref(v___x_3554_);
return v_snd_3555_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap___boxed(lean_object* v_trees_3556_, lean_object* v_refs_3557_, lean_object* v_posMap_3558_){
_start:
{
lean_object* v_res_3559_; 
v_res_3559_ = l___private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap(v_trees_3556_, v_refs_3557_, v_posMap_3558_);
lean_dec_ref(v_posMap_3558_);
lean_dec_ref(v_refs_3557_);
lean_dec_ref(v_trees_3556_);
return v_res_3559_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__1(lean_object* v_00_u03b2_3560_, lean_object* v_m_3561_, lean_object* v_a_3562_){
_start:
{
lean_object* v___x_3563_; 
v___x_3563_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__1___redArg(v_m_3561_, v_a_3562_);
return v___x_3563_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__1___boxed(lean_object* v_00_u03b2_3564_, lean_object* v_m_3565_, lean_object* v_a_3566_){
_start:
{
lean_object* v_res_3567_; 
v_res_3567_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__1(v_00_u03b2_3564_, v_m_3565_, v_a_3566_);
lean_dec_ref(v_a_3566_);
lean_dec_ref(v_m_3565_);
return v_res_3567_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_3568_, lean_object* v_msg_3569_, lean_object* v___y_3570_){
_start:
{
lean_object* v___x_3571_; 
v___x_3571_ = l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0_spec__0_spec__1___redArg(v_msg_3569_, v___y_3570_);
return v___x_3571_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0_spec__0(lean_object* v_00_u03b1_3572_, lean_object* v_preNode_3573_, lean_object* v_postNode_3574_, lean_object* v_x_3575_, lean_object* v_x_3576_, lean_object* v___y_3577_){
_start:
{
lean_object* v___x_3578_; 
v___x_3578_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0_spec__0___redArg(v_preNode_3573_, v_postNode_3574_, v_x_3575_, v_x_3576_, v___y_3577_);
return v___x_3578_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__1_spec__2(lean_object* v_00_u03b2_3579_, lean_object* v_a_3580_, lean_object* v_x_3581_){
_start:
{
lean_object* v___x_3582_; 
v___x_3582_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__1_spec__2___redArg(v_a_3580_, v_x_3581_);
return v___x_3582_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__1_spec__2___boxed(lean_object* v_00_u03b2_3583_, lean_object* v_a_3584_, lean_object* v_x_3585_){
_start:
{
lean_object* v_res_3586_; 
v_res_3586_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__1_spec__2(v_00_u03b2_3583_, v_a_3584_, v_x_3585_);
lean_dec(v_x_3585_);
lean_dec_ref(v_a_3584_);
return v_res_3586_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0_spec__0_spec__2(lean_object* v_00_u03b1_3587_, lean_object* v_preNode_3588_, lean_object* v_postNode_3589_, lean_object* v___x_3590_, lean_object* v_x_3591_, lean_object* v_x_3592_, lean_object* v___y_3593_){
_start:
{
lean_object* v___x_3594_; 
v___x_3594_ = l_List_mapM_loop___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_visitM_x27___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap_spec__0_spec__0_spec__2___redArg(v_preNode_3588_, v_postNode_3589_, v___x_3590_, v_x_3591_, v_x_3592_, v___y_3593_);
return v___x_3594_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__2___redArg(lean_object* v_a_3595_, lean_object* v_b_3596_, lean_object* v_x_3597_){
_start:
{
if (lean_obj_tag(v_x_3597_) == 0)
{
lean_dec(v_b_3596_);
lean_dec_ref(v_a_3595_);
return v_x_3597_;
}
else
{
lean_object* v_key_3598_; lean_object* v_value_3599_; lean_object* v_tail_3600_; lean_object* v___x_3602_; uint8_t v_isShared_3603_; uint8_t v_isSharedCheck_3612_; 
v_key_3598_ = lean_ctor_get(v_x_3597_, 0);
v_value_3599_ = lean_ctor_get(v_x_3597_, 1);
v_tail_3600_ = lean_ctor_get(v_x_3597_, 2);
v_isSharedCheck_3612_ = !lean_is_exclusive(v_x_3597_);
if (v_isSharedCheck_3612_ == 0)
{
v___x_3602_ = v_x_3597_;
v_isShared_3603_ = v_isSharedCheck_3612_;
goto v_resetjp_3601_;
}
else
{
lean_inc(v_tail_3600_);
lean_inc(v_value_3599_);
lean_inc(v_key_3598_);
lean_dec(v_x_3597_);
v___x_3602_ = lean_box(0);
v_isShared_3603_ = v_isSharedCheck_3612_;
goto v_resetjp_3601_;
}
v_resetjp_3601_:
{
uint8_t v___x_3604_; 
v___x_3604_ = l_Lean_Lsp_instBEqRange_beq(v_key_3598_, v_a_3595_);
if (v___x_3604_ == 0)
{
lean_object* v___x_3605_; lean_object* v___x_3607_; 
v___x_3605_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__2___redArg(v_a_3595_, v_b_3596_, v_tail_3600_);
if (v_isShared_3603_ == 0)
{
lean_ctor_set(v___x_3602_, 2, v___x_3605_);
v___x_3607_ = v___x_3602_;
goto v_reusejp_3606_;
}
else
{
lean_object* v_reuseFailAlloc_3608_; 
v_reuseFailAlloc_3608_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3608_, 0, v_key_3598_);
lean_ctor_set(v_reuseFailAlloc_3608_, 1, v_value_3599_);
lean_ctor_set(v_reuseFailAlloc_3608_, 2, v___x_3605_);
v___x_3607_ = v_reuseFailAlloc_3608_;
goto v_reusejp_3606_;
}
v_reusejp_3606_:
{
return v___x_3607_;
}
}
else
{
lean_object* v___x_3610_; 
lean_dec(v_value_3599_);
lean_dec(v_key_3598_);
if (v_isShared_3603_ == 0)
{
lean_ctor_set(v___x_3602_, 1, v_b_3596_);
lean_ctor_set(v___x_3602_, 0, v_a_3595_);
v___x_3610_ = v___x_3602_;
goto v_reusejp_3609_;
}
else
{
lean_object* v_reuseFailAlloc_3611_; 
v_reuseFailAlloc_3611_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3611_, 0, v_a_3595_);
lean_ctor_set(v_reuseFailAlloc_3611_, 1, v_b_3596_);
lean_ctor_set(v_reuseFailAlloc_3611_, 2, v_tail_3600_);
v___x_3610_ = v_reuseFailAlloc_3611_;
goto v_reusejp_3609_;
}
v_reusejp_3609_:
{
return v___x_3610_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__1_spec__2_spec__5___redArg(lean_object* v_x_3613_, lean_object* v_x_3614_){
_start:
{
if (lean_obj_tag(v_x_3614_) == 0)
{
return v_x_3613_;
}
else
{
lean_object* v_key_3615_; lean_object* v_value_3616_; lean_object* v_tail_3617_; lean_object* v___x_3619_; uint8_t v_isShared_3620_; uint8_t v_isSharedCheck_3640_; 
v_key_3615_ = lean_ctor_get(v_x_3614_, 0);
v_value_3616_ = lean_ctor_get(v_x_3614_, 1);
v_tail_3617_ = lean_ctor_get(v_x_3614_, 2);
v_isSharedCheck_3640_ = !lean_is_exclusive(v_x_3614_);
if (v_isSharedCheck_3640_ == 0)
{
v___x_3619_ = v_x_3614_;
v_isShared_3620_ = v_isSharedCheck_3640_;
goto v_resetjp_3618_;
}
else
{
lean_inc(v_tail_3617_);
lean_inc(v_value_3616_);
lean_inc(v_key_3615_);
lean_dec(v_x_3614_);
v___x_3619_ = lean_box(0);
v_isShared_3620_ = v_isSharedCheck_3640_;
goto v_resetjp_3618_;
}
v_resetjp_3618_:
{
lean_object* v___x_3621_; uint64_t v___x_3622_; uint64_t v___x_3623_; uint64_t v___x_3624_; uint64_t v_fold_3625_; uint64_t v___x_3626_; uint64_t v___x_3627_; uint64_t v___x_3628_; size_t v___x_3629_; size_t v___x_3630_; size_t v___x_3631_; size_t v___x_3632_; size_t v___x_3633_; lean_object* v___x_3634_; lean_object* v___x_3636_; 
v___x_3621_ = lean_array_get_size(v_x_3613_);
v___x_3622_ = l_Lean_Lsp_instHashableRange_hash(v_key_3615_);
v___x_3623_ = 32ULL;
v___x_3624_ = lean_uint64_shift_right(v___x_3622_, v___x_3623_);
v_fold_3625_ = lean_uint64_xor(v___x_3622_, v___x_3624_);
v___x_3626_ = 16ULL;
v___x_3627_ = lean_uint64_shift_right(v_fold_3625_, v___x_3626_);
v___x_3628_ = lean_uint64_xor(v_fold_3625_, v___x_3627_);
v___x_3629_ = lean_uint64_to_usize(v___x_3628_);
v___x_3630_ = lean_usize_of_nat(v___x_3621_);
v___x_3631_ = ((size_t)1ULL);
v___x_3632_ = lean_usize_sub(v___x_3630_, v___x_3631_);
v___x_3633_ = lean_usize_land(v___x_3629_, v___x_3632_);
v___x_3634_ = lean_array_uget_borrowed(v_x_3613_, v___x_3633_);
lean_inc(v___x_3634_);
if (v_isShared_3620_ == 0)
{
lean_ctor_set(v___x_3619_, 2, v___x_3634_);
v___x_3636_ = v___x_3619_;
goto v_reusejp_3635_;
}
else
{
lean_object* v_reuseFailAlloc_3639_; 
v_reuseFailAlloc_3639_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3639_, 0, v_key_3615_);
lean_ctor_set(v_reuseFailAlloc_3639_, 1, v_value_3616_);
lean_ctor_set(v_reuseFailAlloc_3639_, 2, v___x_3634_);
v___x_3636_ = v_reuseFailAlloc_3639_;
goto v_reusejp_3635_;
}
v_reusejp_3635_:
{
lean_object* v___x_3637_; 
v___x_3637_ = lean_array_uset(v_x_3613_, v___x_3633_, v___x_3636_);
v_x_3613_ = v___x_3637_;
v_x_3614_ = v_tail_3617_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__1_spec__2___redArg(lean_object* v_i_3641_, lean_object* v_source_3642_, lean_object* v_target_3643_){
_start:
{
lean_object* v___x_3644_; uint8_t v___x_3645_; 
v___x_3644_ = lean_array_get_size(v_source_3642_);
v___x_3645_ = lean_nat_dec_lt(v_i_3641_, v___x_3644_);
if (v___x_3645_ == 0)
{
lean_dec_ref(v_source_3642_);
lean_dec(v_i_3641_);
return v_target_3643_;
}
else
{
lean_object* v_es_3646_; lean_object* v___x_3647_; lean_object* v_source_3648_; lean_object* v_target_3649_; lean_object* v___x_3650_; lean_object* v___x_3651_; 
v_es_3646_ = lean_array_fget(v_source_3642_, v_i_3641_);
v___x_3647_ = lean_box(0);
v_source_3648_ = lean_array_fset(v_source_3642_, v_i_3641_, v___x_3647_);
v_target_3649_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__1_spec__2_spec__5___redArg(v_target_3643_, v_es_3646_);
v___x_3650_ = lean_unsigned_to_nat(1u);
v___x_3651_ = lean_nat_add(v_i_3641_, v___x_3650_);
lean_dec(v_i_3641_);
v_i_3641_ = v___x_3651_;
v_source_3642_ = v_source_3648_;
v_target_3643_ = v_target_3649_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__1___redArg(lean_object* v_data_3653_){
_start:
{
lean_object* v___x_3654_; lean_object* v___x_3655_; lean_object* v_nbuckets_3656_; lean_object* v___x_3657_; lean_object* v___x_3658_; lean_object* v___x_3659_; lean_object* v___x_3660_; lean_object* v___x_3661_; 
v___x_3654_ = lean_array_get_size(v_data_3653_);
v___x_3655_ = lean_unsigned_to_nat(2u);
v_nbuckets_3656_ = lean_nat_mul(v___x_3654_, v___x_3655_);
v___x_3657_ = lean_unsigned_to_nat(0u);
v___x_3658_ = lean_box(0);
v___x_3659_ = lean_mk_array(v_nbuckets_3656_, v___x_3658_);
v___x_3660_ = lean_array_propagate_mark(v_data_3653_, v___x_3659_);
v___x_3661_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__1_spec__2___redArg(v___x_3657_, v_data_3653_, v___x_3660_);
return v___x_3661_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__0___redArg(lean_object* v_a_3662_, lean_object* v_x_3663_){
_start:
{
if (lean_obj_tag(v_x_3663_) == 0)
{
uint8_t v___x_3664_; 
v___x_3664_ = 0;
return v___x_3664_;
}
else
{
lean_object* v_key_3665_; lean_object* v_tail_3666_; uint8_t v___x_3667_; 
v_key_3665_ = lean_ctor_get(v_x_3663_, 0);
v_tail_3666_ = lean_ctor_get(v_x_3663_, 2);
v___x_3667_ = l_Lean_Lsp_instBEqRange_beq(v_key_3665_, v_a_3662_);
if (v___x_3667_ == 0)
{
v_x_3663_ = v_tail_3666_;
goto _start;
}
else
{
return v___x_3667_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__0___redArg___boxed(lean_object* v_a_3669_, lean_object* v_x_3670_){
_start:
{
uint8_t v_res_3671_; lean_object* v_r_3672_; 
v_res_3671_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__0___redArg(v_a_3669_, v_x_3670_);
lean_dec(v_x_3670_);
lean_dec_ref(v_a_3669_);
v_r_3672_ = lean_box(v_res_3671_);
return v_r_3672_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0___redArg(lean_object* v_m_3673_, lean_object* v_a_3674_, lean_object* v_b_3675_){
_start:
{
lean_object* v_size_3676_; lean_object* v_buckets_3677_; lean_object* v___x_3679_; uint8_t v_isShared_3680_; uint8_t v_isSharedCheck_3720_; 
v_size_3676_ = lean_ctor_get(v_m_3673_, 0);
v_buckets_3677_ = lean_ctor_get(v_m_3673_, 1);
v_isSharedCheck_3720_ = !lean_is_exclusive(v_m_3673_);
if (v_isSharedCheck_3720_ == 0)
{
v___x_3679_ = v_m_3673_;
v_isShared_3680_ = v_isSharedCheck_3720_;
goto v_resetjp_3678_;
}
else
{
lean_inc(v_buckets_3677_);
lean_inc(v_size_3676_);
lean_dec(v_m_3673_);
v___x_3679_ = lean_box(0);
v_isShared_3680_ = v_isSharedCheck_3720_;
goto v_resetjp_3678_;
}
v_resetjp_3678_:
{
lean_object* v___x_3681_; uint64_t v___x_3682_; uint64_t v___x_3683_; uint64_t v___x_3684_; uint64_t v_fold_3685_; uint64_t v___x_3686_; uint64_t v___x_3687_; uint64_t v___x_3688_; size_t v___x_3689_; size_t v___x_3690_; size_t v___x_3691_; size_t v___x_3692_; size_t v___x_3693_; lean_object* v_bkt_3694_; uint8_t v___x_3695_; 
v___x_3681_ = lean_array_get_size(v_buckets_3677_);
v___x_3682_ = l_Lean_Lsp_instHashableRange_hash(v_a_3674_);
v___x_3683_ = 32ULL;
v___x_3684_ = lean_uint64_shift_right(v___x_3682_, v___x_3683_);
v_fold_3685_ = lean_uint64_xor(v___x_3682_, v___x_3684_);
v___x_3686_ = 16ULL;
v___x_3687_ = lean_uint64_shift_right(v_fold_3685_, v___x_3686_);
v___x_3688_ = lean_uint64_xor(v_fold_3685_, v___x_3687_);
v___x_3689_ = lean_uint64_to_usize(v___x_3688_);
v___x_3690_ = lean_usize_of_nat(v___x_3681_);
v___x_3691_ = ((size_t)1ULL);
v___x_3692_ = lean_usize_sub(v___x_3690_, v___x_3691_);
v___x_3693_ = lean_usize_land(v___x_3689_, v___x_3692_);
v_bkt_3694_ = lean_array_uget_borrowed(v_buckets_3677_, v___x_3693_);
v___x_3695_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__0___redArg(v_a_3674_, v_bkt_3694_);
if (v___x_3695_ == 0)
{
lean_object* v___x_3696_; lean_object* v_size_x27_3697_; lean_object* v___x_3698_; lean_object* v_buckets_x27_3699_; lean_object* v___x_3700_; lean_object* v___x_3701_; lean_object* v___x_3702_; lean_object* v___x_3703_; lean_object* v___x_3704_; uint8_t v___x_3705_; 
v___x_3696_ = lean_unsigned_to_nat(1u);
v_size_x27_3697_ = lean_nat_add(v_size_3676_, v___x_3696_);
lean_dec(v_size_3676_);
lean_inc(v_bkt_3694_);
v___x_3698_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3698_, 0, v_a_3674_);
lean_ctor_set(v___x_3698_, 1, v_b_3675_);
lean_ctor_set(v___x_3698_, 2, v_bkt_3694_);
v_buckets_x27_3699_ = lean_array_uset(v_buckets_3677_, v___x_3693_, v___x_3698_);
v___x_3700_ = lean_unsigned_to_nat(4u);
v___x_3701_ = lean_nat_mul(v_size_x27_3697_, v___x_3700_);
v___x_3702_ = lean_unsigned_to_nat(3u);
v___x_3703_ = lean_nat_div(v___x_3701_, v___x_3702_);
lean_dec(v___x_3701_);
v___x_3704_ = lean_array_get_size(v_buckets_x27_3699_);
v___x_3705_ = lean_nat_dec_le(v___x_3703_, v___x_3704_);
lean_dec(v___x_3703_);
if (v___x_3705_ == 0)
{
lean_object* v_val_3706_; lean_object* v___x_3708_; 
v_val_3706_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__1___redArg(v_buckets_x27_3699_);
if (v_isShared_3680_ == 0)
{
lean_ctor_set(v___x_3679_, 1, v_val_3706_);
lean_ctor_set(v___x_3679_, 0, v_size_x27_3697_);
v___x_3708_ = v___x_3679_;
goto v_reusejp_3707_;
}
else
{
lean_object* v_reuseFailAlloc_3709_; 
v_reuseFailAlloc_3709_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3709_, 0, v_size_x27_3697_);
lean_ctor_set(v_reuseFailAlloc_3709_, 1, v_val_3706_);
v___x_3708_ = v_reuseFailAlloc_3709_;
goto v_reusejp_3707_;
}
v_reusejp_3707_:
{
return v___x_3708_;
}
}
else
{
lean_object* v___x_3711_; 
if (v_isShared_3680_ == 0)
{
lean_ctor_set(v___x_3679_, 1, v_buckets_x27_3699_);
lean_ctor_set(v___x_3679_, 0, v_size_x27_3697_);
v___x_3711_ = v___x_3679_;
goto v_reusejp_3710_;
}
else
{
lean_object* v_reuseFailAlloc_3712_; 
v_reuseFailAlloc_3712_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3712_, 0, v_size_x27_3697_);
lean_ctor_set(v_reuseFailAlloc_3712_, 1, v_buckets_x27_3699_);
v___x_3711_ = v_reuseFailAlloc_3712_;
goto v_reusejp_3710_;
}
v_reusejp_3710_:
{
return v___x_3711_;
}
}
}
else
{
lean_object* v___x_3713_; lean_object* v_buckets_x27_3714_; lean_object* v___x_3715_; lean_object* v___x_3716_; lean_object* v___x_3718_; 
lean_inc(v_bkt_3694_);
v___x_3713_ = lean_box(0);
v_buckets_x27_3714_ = lean_array_uset(v_buckets_3677_, v___x_3693_, v___x_3713_);
v___x_3715_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__2___redArg(v_a_3674_, v_b_3675_, v_bkt_3694_);
v___x_3716_ = lean_array_uset(v_buckets_x27_3714_, v___x_3693_, v___x_3715_);
if (v_isShared_3680_ == 0)
{
lean_ctor_set(v___x_3679_, 1, v___x_3716_);
v___x_3718_ = v___x_3679_;
goto v_reusejp_3717_;
}
else
{
lean_object* v_reuseFailAlloc_3719_; 
v_reuseFailAlloc_3719_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3719_, 0, v_size_3676_);
lean_ctor_set(v_reuseFailAlloc_3719_, 1, v___x_3716_);
v___x_3718_ = v_reuseFailAlloc_3719_;
goto v_reusejp_3717_;
}
v_reusejp_3717_:
{
return v___x_3718_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_combineIdents_spec__1(lean_object* v_as_3721_, size_t v_sz_3722_, size_t v_i_3723_, lean_object* v_b_3724_){
_start:
{
lean_object* v_a_3726_; uint8_t v___x_3730_; 
v___x_3730_ = lean_usize_dec_lt(v_i_3723_, v_sz_3722_);
if (v___x_3730_ == 0)
{
return v_b_3724_;
}
else
{
lean_object* v_a_3731_; uint8_t v_isBinder_3732_; 
v_a_3731_ = lean_array_uget_borrowed(v_as_3721_, v_i_3723_);
v_isBinder_3732_ = lean_ctor_get_uint8(v_a_3731_, sizeof(void*)*6);
if (v_isBinder_3732_ == 1)
{
lean_object* v_ident_3733_; lean_object* v_range_3734_; lean_object* v___x_3735_; 
v_ident_3733_ = lean_ctor_get(v_a_3731_, 0);
v_range_3734_ = lean_ctor_get(v_a_3731_, 2);
lean_inc_ref(v_ident_3733_);
lean_inc_ref(v_range_3734_);
v___x_3735_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0___redArg(v_b_3724_, v_range_3734_, v_ident_3733_);
v_a_3726_ = v___x_3735_;
goto v___jp_3725_;
}
else
{
v_a_3726_ = v_b_3724_;
goto v___jp_3725_;
}
}
v___jp_3725_:
{
size_t v___x_3727_; size_t v___x_3728_; 
v___x_3727_ = ((size_t)1ULL);
v___x_3728_ = lean_usize_add(v_i_3723_, v___x_3727_);
v_i_3723_ = v___x_3728_;
v_b_3724_ = v_a_3726_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_combineIdents_spec__1___boxed(lean_object* v_as_3736_, lean_object* v_sz_3737_, lean_object* v_i_3738_, lean_object* v_b_3739_){
_start:
{
size_t v_sz_boxed_3740_; size_t v_i_boxed_3741_; lean_object* v_res_3742_; 
v_sz_boxed_3740_ = lean_unbox_usize(v_sz_3737_);
lean_dec(v_sz_3737_);
v_i_boxed_3741_ = lean_unbox_usize(v_i_3738_);
lean_dec(v_i_3738_);
v_res_3742_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_combineIdents_spec__1(v_as_3736_, v_sz_boxed_3740_, v_i_boxed_3741_, v_b_3739_);
lean_dec_ref(v_as_3736_);
return v_res_3742_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_combineIdents_spec__2(lean_object* v___x_3743_, lean_object* v_as_3744_, size_t v_sz_3745_, size_t v_i_3746_, lean_object* v_b_3747_){
_start:
{
lean_object* v_a_3749_; uint8_t v___x_3753_; 
v___x_3753_ = lean_usize_dec_lt(v_i_3746_, v_sz_3745_);
if (v___x_3753_ == 0)
{
return v_b_3747_;
}
else
{
lean_object* v_a_3754_; lean_object* v_ident_3755_; lean_object* v_range_3756_; lean_object* v_stx_3757_; lean_object* v_ci_3758_; lean_object* v_info_3759_; uint8_t v_isBinder_3760_; uint8_t v___x_3761_; 
v_a_3754_ = lean_array_uget(v_as_3744_, v_i_3746_);
v_ident_3755_ = lean_ctor_get(v_a_3754_, 0);
v_range_3756_ = lean_ctor_get(v_a_3754_, 2);
v_stx_3757_ = lean_ctor_get(v_a_3754_, 3);
v_ci_3758_ = lean_ctor_get(v_a_3754_, 4);
v_info_3759_ = lean_ctor_get(v_a_3754_, 5);
v_isBinder_3760_ = lean_ctor_get_uint8(v_a_3754_, sizeof(void*)*6);
v___x_3761_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__0___redArg(v___x_3743_, v_ident_3755_);
if (v___x_3761_ == 0)
{
lean_object* v___x_3762_; 
v___x_3762_ = lean_array_push(v_b_3747_, v_a_3754_);
v_a_3749_ = v___x_3762_;
goto v___jp_3748_;
}
else
{
lean_object* v___x_3764_; uint8_t v_isShared_3765_; uint8_t v_isSharedCheck_3774_; 
lean_inc_ref(v_info_3759_);
lean_inc_ref(v_ci_3758_);
lean_inc(v_stx_3757_);
lean_inc_ref(v_range_3756_);
lean_inc_ref(v_ident_3755_);
v_isSharedCheck_3774_ = !lean_is_exclusive(v_a_3754_);
if (v_isSharedCheck_3774_ == 0)
{
lean_object* v_unused_3775_; lean_object* v_unused_3776_; lean_object* v_unused_3777_; lean_object* v_unused_3778_; lean_object* v_unused_3779_; lean_object* v_unused_3780_; 
v_unused_3775_ = lean_ctor_get(v_a_3754_, 5);
lean_dec(v_unused_3775_);
v_unused_3776_ = lean_ctor_get(v_a_3754_, 4);
lean_dec(v_unused_3776_);
v_unused_3777_ = lean_ctor_get(v_a_3754_, 3);
lean_dec(v_unused_3777_);
v_unused_3778_ = lean_ctor_get(v_a_3754_, 2);
lean_dec(v_unused_3778_);
v_unused_3779_ = lean_ctor_get(v_a_3754_, 1);
lean_dec(v_unused_3779_);
v_unused_3780_ = lean_ctor_get(v_a_3754_, 0);
lean_dec(v_unused_3780_);
v___x_3764_ = v_a_3754_;
v_isShared_3765_ = v_isSharedCheck_3774_;
goto v_resetjp_3763_;
}
else
{
lean_dec(v_a_3754_);
v___x_3764_ = lean_box(0);
v_isShared_3765_ = v_isSharedCheck_3774_;
goto v_resetjp_3763_;
}
v_resetjp_3763_:
{
lean_object* v___x_3766_; lean_object* v___x_3767_; lean_object* v___x_3768_; lean_object* v___x_3769_; lean_object* v___x_3771_; 
lean_inc_ref(v_ident_3755_);
v___x_3766_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Server_References_0__Lean_Server_combineIdents_findCanonicalRepresentative_spec__2___redArg(v___x_3743_, v_ident_3755_);
v___x_3767_ = lean_unsigned_to_nat(1u);
v___x_3768_ = lean_mk_empty_array_with_capacity(v___x_3767_);
v___x_3769_ = lean_array_push(v___x_3768_, v_ident_3755_);
if (v_isShared_3765_ == 0)
{
lean_ctor_set(v___x_3764_, 1, v___x_3769_);
lean_ctor_set(v___x_3764_, 0, v___x_3766_);
v___x_3771_ = v___x_3764_;
goto v_reusejp_3770_;
}
else
{
lean_object* v_reuseFailAlloc_3773_; 
v_reuseFailAlloc_3773_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_3773_, 0, v___x_3766_);
lean_ctor_set(v_reuseFailAlloc_3773_, 1, v___x_3769_);
lean_ctor_set(v_reuseFailAlloc_3773_, 2, v_range_3756_);
lean_ctor_set(v_reuseFailAlloc_3773_, 3, v_stx_3757_);
lean_ctor_set(v_reuseFailAlloc_3773_, 4, v_ci_3758_);
lean_ctor_set(v_reuseFailAlloc_3773_, 5, v_info_3759_);
lean_ctor_set_uint8(v_reuseFailAlloc_3773_, sizeof(void*)*6, v_isBinder_3760_);
v___x_3771_ = v_reuseFailAlloc_3773_;
goto v_reusejp_3770_;
}
v_reusejp_3770_:
{
lean_object* v___x_3772_; 
v___x_3772_ = lean_array_push(v_b_3747_, v___x_3771_);
v_a_3749_ = v___x_3772_;
goto v___jp_3748_;
}
}
}
}
v___jp_3748_:
{
size_t v___x_3750_; size_t v___x_3751_; 
v___x_3750_ = ((size_t)1ULL);
v___x_3751_ = lean_usize_add(v_i_3746_, v___x_3750_);
v_i_3746_ = v___x_3751_;
v_b_3747_ = v_a_3749_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_combineIdents_spec__2___boxed(lean_object* v___x_3781_, lean_object* v_as_3782_, lean_object* v_sz_3783_, lean_object* v_i_3784_, lean_object* v_b_3785_){
_start:
{
size_t v_sz_boxed_3786_; size_t v_i_boxed_3787_; lean_object* v_res_3788_; 
v_sz_boxed_3786_ = lean_unbox_usize(v_sz_3783_);
lean_dec(v_sz_3783_);
v_i_boxed_3787_ = lean_unbox_usize(v_i_3784_);
lean_dec(v_i_3784_);
v_res_3788_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_combineIdents_spec__2(v___x_3781_, v_as_3782_, v_sz_boxed_3786_, v_i_boxed_3787_, v_b_3785_);
lean_dec_ref(v_as_3782_);
lean_dec_ref(v___x_3781_);
return v_res_3788_;
}
}
static lean_object* _init_l_Lean_Server_combineIdents___closed__0(void){
_start:
{
lean_object* v___x_3789_; lean_object* v___x_3790_; lean_object* v___x_3791_; 
v___x_3789_ = lean_box(0);
v___x_3790_ = lean_unsigned_to_nat(16u);
v___x_3791_ = lean_mk_array(v___x_3790_, v___x_3789_);
return v___x_3791_;
}
}
static lean_object* _init_l_Lean_Server_combineIdents___closed__1(void){
_start:
{
lean_object* v___x_3792_; lean_object* v___x_3793_; lean_object* v_posMap_3794_; 
v___x_3792_ = lean_obj_once(&l_Lean_Server_combineIdents___closed__0, &l_Lean_Server_combineIdents___closed__0_once, _init_l_Lean_Server_combineIdents___closed__0);
v___x_3793_ = lean_unsigned_to_nat(0u);
v_posMap_3794_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_posMap_3794_, 0, v___x_3793_);
lean_ctor_set(v_posMap_3794_, 1, v___x_3792_);
return v_posMap_3794_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_combineIdents(lean_object* v_trees_3795_, lean_object* v_refs_3796_){
_start:
{
lean_object* v_posMap_3797_; size_t v_sz_3798_; size_t v___x_3799_; lean_object* v___x_3800_; lean_object* v___x_3801_; lean_object* v___x_3802_; lean_object* v___x_3803_; lean_object* v___x_3804_; 
v_posMap_3797_ = lean_obj_once(&l_Lean_Server_combineIdents___closed__1, &l_Lean_Server_combineIdents___closed__1_once, _init_l_Lean_Server_combineIdents___closed__1);
v_sz_3798_ = lean_array_size(v_refs_3796_);
v___x_3799_ = ((size_t)0ULL);
v___x_3800_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_combineIdents_spec__1(v_refs_3796_, v_sz_3798_, v___x_3799_, v_posMap_3797_);
v___x_3801_ = l___private_Lean_Server_References_0__Lean_Server_combineIdents_buildIdMap(v_trees_3795_, v_refs_3796_, v___x_3800_);
lean_dec_ref(v___x_3800_);
v___x_3802_ = l___private_Lean_Server_References_0__Lean_Server_combineIdents_useConstRepresentatives(v___x_3801_);
lean_dec_ref(v___x_3801_);
v___x_3803_ = ((lean_object*)(l_Lean_Server_RefInfo_empty___closed__0));
v___x_3804_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_combineIdents_spec__2(v___x_3802_, v_refs_3796_, v_sz_3798_, v___x_3799_, v___x_3803_);
lean_dec_ref(v___x_3802_);
return v___x_3804_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_combineIdents___boxed(lean_object* v_trees_3805_, lean_object* v_refs_3806_){
_start:
{
lean_object* v_res_3807_; 
v_res_3807_ = l_Lean_Server_combineIdents(v_trees_3805_, v_refs_3806_);
lean_dec_ref(v_refs_3806_);
lean_dec_ref(v_trees_3805_);
return v_res_3807_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0(lean_object* v_00_u03b2_3808_, lean_object* v_m_3809_, lean_object* v_a_3810_, lean_object* v_b_3811_){
_start:
{
lean_object* v___x_3812_; 
v___x_3812_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0___redArg(v_m_3809_, v_a_3810_, v_b_3811_);
return v___x_3812_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__0(lean_object* v_00_u03b2_3813_, lean_object* v_a_3814_, lean_object* v_x_3815_){
_start:
{
uint8_t v___x_3816_; 
v___x_3816_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__0___redArg(v_a_3814_, v_x_3815_);
return v___x_3816_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__0___boxed(lean_object* v_00_u03b2_3817_, lean_object* v_a_3818_, lean_object* v_x_3819_){
_start:
{
uint8_t v_res_3820_; lean_object* v_r_3821_; 
v_res_3820_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__0(v_00_u03b2_3817_, v_a_3818_, v_x_3819_);
lean_dec(v_x_3819_);
lean_dec_ref(v_a_3818_);
v_r_3821_ = lean_box(v_res_3820_);
return v_r_3821_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__1(lean_object* v_00_u03b2_3822_, lean_object* v_data_3823_){
_start:
{
lean_object* v___x_3824_; 
v___x_3824_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__1___redArg(v_data_3823_);
return v___x_3824_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__2(lean_object* v_00_u03b2_3825_, lean_object* v_a_3826_, lean_object* v_b_3827_, lean_object* v_x_3828_){
_start:
{
lean_object* v___x_3829_; 
v___x_3829_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__2___redArg(v_a_3826_, v_b_3827_, v_x_3828_);
return v___x_3829_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_3830_, lean_object* v_i_3831_, lean_object* v_source_3832_, lean_object* v_target_3833_){
_start:
{
lean_object* v___x_3834_; 
v___x_3834_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__1_spec__2___redArg(v_i_3831_, v_source_3832_, v_target_3833_);
return v___x_3834_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__1_spec__2_spec__5(lean_object* v_00_u03b2_3835_, lean_object* v_x_3836_, lean_object* v_x_3837_){
_start:
{
lean_object* v___x_3838_; 
v___x_3838_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Server_combineIdents_spec__0_spec__1_spec__2_spec__5___redArg(v_x_3836_, v_x_3837_);
return v___x_3838_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0_spec__0___redArg(lean_object* v_hi_3839_, lean_object* v_pivot_3840_, lean_object* v_as_3841_, lean_object* v_i_3842_, lean_object* v_k_3843_){
_start:
{
uint8_t v___x_3844_; 
v___x_3844_ = lean_nat_dec_lt(v_k_3843_, v_hi_3839_);
if (v___x_3844_ == 0)
{
lean_object* v___x_3845_; lean_object* v___x_3846_; 
lean_dec(v_k_3843_);
v___x_3845_ = lean_array_fswap(v_as_3841_, v_i_3842_, v_hi_3839_);
v___x_3846_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3846_, 0, v_i_3842_);
lean_ctor_set(v___x_3846_, 1, v___x_3845_);
return v___x_3846_;
}
else
{
lean_object* v___x_3847_; lean_object* v_range_3848_; lean_object* v_range_3849_; uint8_t v___x_3850_; 
v___x_3847_ = lean_array_fget_borrowed(v_as_3841_, v_k_3843_);
v_range_3848_ = lean_ctor_get(v___x_3847_, 2);
v_range_3849_ = lean_ctor_get(v_pivot_3840_, 2);
v___x_3850_ = l_Lean_Lsp_instOrdRange_ord(v_range_3848_, v_range_3849_);
if (v___x_3850_ == 0)
{
lean_object* v___x_3851_; lean_object* v___x_3852_; lean_object* v___x_3853_; lean_object* v___x_3854_; 
v___x_3851_ = lean_array_fswap(v_as_3841_, v_i_3842_, v_k_3843_);
v___x_3852_ = lean_unsigned_to_nat(1u);
v___x_3853_ = lean_nat_add(v_i_3842_, v___x_3852_);
lean_dec(v_i_3842_);
v___x_3854_ = lean_nat_add(v_k_3843_, v___x_3852_);
lean_dec(v_k_3843_);
v_as_3841_ = v___x_3851_;
v_i_3842_ = v___x_3853_;
v_k_3843_ = v___x_3854_;
goto _start;
}
else
{
lean_object* v___x_3856_; lean_object* v___x_3857_; 
v___x_3856_ = lean_unsigned_to_nat(1u);
v___x_3857_ = lean_nat_add(v_k_3843_, v___x_3856_);
lean_dec(v_k_3843_);
v_k_3843_ = v___x_3857_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0_spec__0___redArg___boxed(lean_object* v_hi_3859_, lean_object* v_pivot_3860_, lean_object* v_as_3861_, lean_object* v_i_3862_, lean_object* v_k_3863_){
_start:
{
lean_object* v_res_3864_; 
v_res_3864_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0_spec__0___redArg(v_hi_3859_, v_pivot_3860_, v_as_3861_, v_i_3862_, v_k_3863_);
lean_dec_ref(v_pivot_3860_);
lean_dec(v_hi_3859_);
return v_res_3864_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0___redArg___lam__0(uint8_t v___x_3865_, lean_object* v_x1_3866_, lean_object* v_x2_3867_){
_start:
{
lean_object* v_range_3868_; lean_object* v_range_3869_; uint8_t v___x_3870_; 
v_range_3868_ = lean_ctor_get(v_x1_3866_, 2);
v_range_3869_ = lean_ctor_get(v_x2_3867_, 2);
v___x_3870_ = l_Lean_Lsp_instOrdRange_ord(v_range_3868_, v_range_3869_);
if (v___x_3870_ == 0)
{
return v___x_3865_;
}
else
{
uint8_t v___x_3871_; 
v___x_3871_ = 0;
return v___x_3871_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0___redArg___lam__0___boxed(lean_object* v___x_3872_, lean_object* v_x1_3873_, lean_object* v_x2_3874_){
_start:
{
uint8_t v___x_2138__boxed_3875_; uint8_t v_res_3876_; lean_object* v_r_3877_; 
v___x_2138__boxed_3875_ = lean_unbox(v___x_3872_);
v_res_3876_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0___redArg___lam__0(v___x_2138__boxed_3875_, v_x1_3873_, v_x2_3874_);
lean_dec_ref(v_x2_3874_);
lean_dec_ref(v_x1_3873_);
v_r_3877_ = lean_box(v_res_3876_);
return v_r_3877_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0___redArg(lean_object* v_n_3878_, lean_object* v_as_3879_, lean_object* v_lo_3880_, lean_object* v_hi_3881_){
_start:
{
lean_object* v___y_3883_; uint8_t v___x_3893_; 
v___x_3893_ = lean_nat_dec_lt(v_lo_3880_, v_hi_3881_);
if (v___x_3893_ == 0)
{
lean_dec(v_lo_3880_);
return v_as_3879_;
}
else
{
lean_object* v___x_3894_; lean_object* v___x_3895_; lean_object* v_mid_3896_; lean_object* v___y_3898_; lean_object* v___y_3904_; lean_object* v___x_3909_; lean_object* v___x_3910_; uint8_t v___x_3911_; 
v___x_3894_ = lean_nat_add(v_lo_3880_, v_hi_3881_);
v___x_3895_ = lean_unsigned_to_nat(1u);
v_mid_3896_ = lean_nat_shiftr(v___x_3894_, v___x_3895_);
lean_dec(v___x_3894_);
v___x_3909_ = lean_array_fget_borrowed(v_as_3879_, v_mid_3896_);
v___x_3910_ = lean_array_fget_borrowed(v_as_3879_, v_lo_3880_);
v___x_3911_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0___redArg___lam__0(v___x_3893_, v___x_3909_, v___x_3910_);
if (v___x_3911_ == 0)
{
v___y_3904_ = v_as_3879_;
goto v___jp_3903_;
}
else
{
lean_object* v___x_3912_; 
v___x_3912_ = lean_array_fswap(v_as_3879_, v_lo_3880_, v_mid_3896_);
v___y_3904_ = v___x_3912_;
goto v___jp_3903_;
}
v___jp_3897_:
{
lean_object* v___x_3899_; lean_object* v___x_3900_; uint8_t v___x_3901_; 
v___x_3899_ = lean_array_fget_borrowed(v___y_3898_, v_mid_3896_);
v___x_3900_ = lean_array_fget_borrowed(v___y_3898_, v_hi_3881_);
v___x_3901_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0___redArg___lam__0(v___x_3893_, v___x_3899_, v___x_3900_);
if (v___x_3901_ == 0)
{
lean_dec(v_mid_3896_);
v___y_3883_ = v___y_3898_;
goto v___jp_3882_;
}
else
{
lean_object* v___x_3902_; 
v___x_3902_ = lean_array_fswap(v___y_3898_, v_mid_3896_, v_hi_3881_);
lean_dec(v_mid_3896_);
v___y_3883_ = v___x_3902_;
goto v___jp_3882_;
}
}
v___jp_3903_:
{
lean_object* v___x_3905_; lean_object* v___x_3906_; uint8_t v___x_3907_; 
v___x_3905_ = lean_array_fget_borrowed(v___y_3904_, v_hi_3881_);
v___x_3906_ = lean_array_fget_borrowed(v___y_3904_, v_lo_3880_);
v___x_3907_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0___redArg___lam__0(v___x_3893_, v___x_3905_, v___x_3906_);
if (v___x_3907_ == 0)
{
v___y_3898_ = v___y_3904_;
goto v___jp_3897_;
}
else
{
lean_object* v___x_3908_; 
v___x_3908_ = lean_array_fswap(v___y_3904_, v_lo_3880_, v_hi_3881_);
v___y_3898_ = v___x_3908_;
goto v___jp_3897_;
}
}
}
v___jp_3882_:
{
lean_object* v_pivot_3884_; lean_object* v___x_3885_; lean_object* v_fst_3886_; lean_object* v_snd_3887_; uint8_t v___x_3888_; 
v_pivot_3884_ = lean_array_fget(v___y_3883_, v_hi_3881_);
lean_inc_n(v_lo_3880_, 2);
v___x_3885_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0_spec__0___redArg(v_hi_3881_, v_pivot_3884_, v___y_3883_, v_lo_3880_, v_lo_3880_);
lean_dec(v_pivot_3884_);
v_fst_3886_ = lean_ctor_get(v___x_3885_, 0);
lean_inc(v_fst_3886_);
v_snd_3887_ = lean_ctor_get(v___x_3885_, 1);
lean_inc(v_snd_3887_);
lean_dec_ref(v___x_3885_);
v___x_3888_ = lean_nat_dec_le(v_hi_3881_, v_fst_3886_);
if (v___x_3888_ == 0)
{
lean_object* v___x_3889_; lean_object* v___x_3890_; lean_object* v___x_3891_; 
v___x_3889_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0___redArg(v_n_3878_, v_snd_3887_, v_lo_3880_, v_fst_3886_);
v___x_3890_ = lean_unsigned_to_nat(1u);
v___x_3891_ = lean_nat_add(v_fst_3886_, v___x_3890_);
lean_dec(v_fst_3886_);
v_as_3879_ = v___x_3889_;
v_lo_3880_ = v___x_3891_;
goto _start;
}
else
{
lean_dec(v_fst_3886_);
lean_dec(v_lo_3880_);
return v_snd_3887_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0___redArg___boxed(lean_object* v_n_3913_, lean_object* v_as_3914_, lean_object* v_lo_3915_, lean_object* v_hi_3916_){
_start:
{
lean_object* v_res_3917_; 
v_res_3917_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0___redArg(v_n_3913_, v_as_3914_, v_lo_3915_, v_hi_3916_);
lean_dec(v_hi_3916_);
lean_dec(v_n_3913_);
return v_res_3917_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__3_spec__5_spec__9___redArg(lean_object* v_x_3918_, lean_object* v_x_3919_){
_start:
{
if (lean_obj_tag(v_x_3919_) == 0)
{
return v_x_3918_;
}
else
{
lean_object* v_key_3920_; lean_object* v_snd_3921_; lean_object* v_value_3922_; lean_object* v_tail_3923_; lean_object* v___x_3925_; uint8_t v_isShared_3926_; uint8_t v_isSharedCheck_3963_; 
v_key_3920_ = lean_ctor_get(v_x_3919_, 0);
lean_inc(v_key_3920_);
v_snd_3921_ = lean_ctor_get(v_key_3920_, 1);
v_value_3922_ = lean_ctor_get(v_x_3919_, 1);
v_tail_3923_ = lean_ctor_get(v_x_3919_, 2);
v_isSharedCheck_3963_ = !lean_is_exclusive(v_x_3919_);
if (v_isSharedCheck_3963_ == 0)
{
lean_object* v_unused_3964_; 
v_unused_3964_ = lean_ctor_get(v_x_3919_, 0);
lean_dec(v_unused_3964_);
v___x_3925_ = v_x_3919_;
v_isShared_3926_ = v_isSharedCheck_3963_;
goto v_resetjp_3924_;
}
else
{
lean_inc(v_tail_3923_);
lean_inc(v_value_3922_);
lean_dec(v_x_3919_);
v___x_3925_ = lean_box(0);
v_isShared_3926_ = v_isSharedCheck_3963_;
goto v_resetjp_3924_;
}
v_resetjp_3924_:
{
lean_object* v_fst_3927_; lean_object* v_fst_3928_; lean_object* v_snd_3929_; lean_object* v___x_3930_; uint64_t v___x_3931_; uint64_t v___y_3933_; uint64_t v___y_3955_; 
v_fst_3927_ = lean_ctor_get(v_key_3920_, 0);
v_fst_3928_ = lean_ctor_get(v_snd_3921_, 0);
v_snd_3929_ = lean_ctor_get(v_snd_3921_, 1);
v___x_3930_ = lean_array_get_size(v_x_3918_);
v___x_3931_ = l_Lean_Lsp_instHashableRefIdent_hash(v_fst_3927_);
if (lean_obj_tag(v_fst_3928_) == 0)
{
uint64_t v___x_3958_; 
v___x_3958_ = 11ULL;
v___y_3933_ = v___x_3958_;
goto v___jp_3932_;
}
else
{
lean_object* v_val_3959_; uint8_t v___x_3960_; 
v_val_3959_ = lean_ctor_get(v_fst_3928_, 0);
v___x_3960_ = lean_unbox(v_val_3959_);
if (v___x_3960_ == 0)
{
uint64_t v___x_3961_; 
v___x_3961_ = 13ULL;
v___y_3955_ = v___x_3961_;
goto v___jp_3954_;
}
else
{
uint64_t v___x_3962_; 
v___x_3962_ = 11ULL;
v___y_3955_ = v___x_3962_;
goto v___jp_3954_;
}
}
v___jp_3932_:
{
uint64_t v___x_3934_; uint64_t v___x_3935_; uint64_t v___x_3936_; uint64_t v___x_3937_; uint64_t v___x_3938_; uint64_t v_fold_3939_; uint64_t v___x_3940_; uint64_t v___x_3941_; uint64_t v___x_3942_; size_t v___x_3943_; size_t v___x_3944_; size_t v___x_3945_; size_t v___x_3946_; size_t v___x_3947_; lean_object* v___x_3948_; lean_object* v___x_3950_; 
v___x_3934_ = l_Lean_Lsp_instHashableRange_hash(v_snd_3929_);
v___x_3935_ = lean_uint64_mix_hash(v___y_3933_, v___x_3934_);
v___x_3936_ = lean_uint64_mix_hash(v___x_3931_, v___x_3935_);
v___x_3937_ = 32ULL;
v___x_3938_ = lean_uint64_shift_right(v___x_3936_, v___x_3937_);
v_fold_3939_ = lean_uint64_xor(v___x_3936_, v___x_3938_);
v___x_3940_ = 16ULL;
v___x_3941_ = lean_uint64_shift_right(v_fold_3939_, v___x_3940_);
v___x_3942_ = lean_uint64_xor(v_fold_3939_, v___x_3941_);
v___x_3943_ = lean_uint64_to_usize(v___x_3942_);
v___x_3944_ = lean_usize_of_nat(v___x_3930_);
v___x_3945_ = ((size_t)1ULL);
v___x_3946_ = lean_usize_sub(v___x_3944_, v___x_3945_);
v___x_3947_ = lean_usize_land(v___x_3943_, v___x_3946_);
v___x_3948_ = lean_array_uget_borrowed(v_x_3918_, v___x_3947_);
lean_inc(v___x_3948_);
if (v_isShared_3926_ == 0)
{
lean_ctor_set(v___x_3925_, 2, v___x_3948_);
v___x_3950_ = v___x_3925_;
goto v_reusejp_3949_;
}
else
{
lean_object* v_reuseFailAlloc_3953_; 
v_reuseFailAlloc_3953_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3953_, 0, v_key_3920_);
lean_ctor_set(v_reuseFailAlloc_3953_, 1, v_value_3922_);
lean_ctor_set(v_reuseFailAlloc_3953_, 2, v___x_3948_);
v___x_3950_ = v_reuseFailAlloc_3953_;
goto v_reusejp_3949_;
}
v_reusejp_3949_:
{
lean_object* v___x_3951_; 
v___x_3951_ = lean_array_uset(v_x_3918_, v___x_3947_, v___x_3950_);
v_x_3918_ = v___x_3951_;
v_x_3919_ = v_tail_3923_;
goto _start;
}
}
v___jp_3954_:
{
uint64_t v___x_3956_; uint64_t v___x_3957_; 
v___x_3956_ = 13ULL;
v___x_3957_ = lean_uint64_mix_hash(v___y_3955_, v___x_3956_);
v___y_3933_ = v___x_3957_;
goto v___jp_3932_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__3_spec__5___redArg(lean_object* v_i_3965_, lean_object* v_source_3966_, lean_object* v_target_3967_){
_start:
{
lean_object* v___x_3968_; uint8_t v___x_3969_; 
v___x_3968_ = lean_array_get_size(v_source_3966_);
v___x_3969_ = lean_nat_dec_lt(v_i_3965_, v___x_3968_);
if (v___x_3969_ == 0)
{
lean_dec_ref(v_source_3966_);
lean_dec(v_i_3965_);
return v_target_3967_;
}
else
{
lean_object* v_es_3970_; lean_object* v___x_3971_; lean_object* v_source_3972_; lean_object* v_target_3973_; lean_object* v___x_3974_; lean_object* v___x_3975_; 
v_es_3970_ = lean_array_fget(v_source_3966_, v_i_3965_);
v___x_3971_ = lean_box(0);
v_source_3972_ = lean_array_fset(v_source_3966_, v_i_3965_, v___x_3971_);
v_target_3973_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__3_spec__5_spec__9___redArg(v_target_3967_, v_es_3970_);
v___x_3974_ = lean_unsigned_to_nat(1u);
v___x_3975_ = lean_nat_add(v_i_3965_, v___x_3974_);
lean_dec(v_i_3965_);
v_i_3965_ = v___x_3975_;
v_source_3966_ = v_source_3972_;
v_target_3967_ = v_target_3973_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__3___redArg(lean_object* v_data_3977_){
_start:
{
lean_object* v___x_3978_; lean_object* v___x_3979_; lean_object* v_nbuckets_3980_; lean_object* v___x_3981_; lean_object* v___x_3982_; lean_object* v___x_3983_; lean_object* v___x_3984_; lean_object* v___x_3985_; 
v___x_3978_ = lean_array_get_size(v_data_3977_);
v___x_3979_ = lean_unsigned_to_nat(2u);
v_nbuckets_3980_ = lean_nat_mul(v___x_3978_, v___x_3979_);
v___x_3981_ = lean_unsigned_to_nat(0u);
v___x_3982_ = lean_box(0);
v___x_3983_ = lean_mk_array(v_nbuckets_3980_, v___x_3982_);
v___x_3984_ = lean_array_propagate_mark(v_data_3977_, v___x_3983_);
v___x_3985_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__3_spec__5___redArg(v___x_3981_, v_data_3977_, v___x_3984_);
return v___x_3985_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__2_spec__3(lean_object* v_x_3986_, lean_object* v_x_3987_){
_start:
{
if (lean_obj_tag(v_x_3986_) == 0)
{
if (lean_obj_tag(v_x_3987_) == 0)
{
uint8_t v___x_3988_; 
v___x_3988_ = 1;
return v___x_3988_;
}
else
{
uint8_t v___x_3989_; 
v___x_3989_ = 0;
return v___x_3989_;
}
}
else
{
if (lean_obj_tag(v_x_3987_) == 0)
{
uint8_t v___x_3990_; 
v___x_3990_ = 0;
return v___x_3990_;
}
else
{
lean_object* v_val_3991_; uint8_t v___x_3992_; 
v_val_3991_ = lean_ctor_get(v_x_3987_, 0);
v___x_3992_ = lean_unbox(v_val_3991_);
if (v___x_3992_ == 0)
{
lean_object* v_val_3993_; uint8_t v___x_3994_; 
v_val_3993_ = lean_ctor_get(v_x_3986_, 0);
v___x_3994_ = lean_unbox(v_val_3993_);
if (v___x_3994_ == 0)
{
uint8_t v___x_3995_; 
v___x_3995_ = 1;
return v___x_3995_;
}
else
{
uint8_t v___x_3996_; 
v___x_3996_ = lean_unbox(v_val_3991_);
return v___x_3996_;
}
}
else
{
lean_object* v_val_3997_; uint8_t v___x_3998_; 
v_val_3997_ = lean_ctor_get(v_x_3986_, 0);
v___x_3998_ = lean_unbox(v_val_3997_);
return v___x_3998_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__2_spec__3___boxed(lean_object* v_x_3999_, lean_object* v_x_4000_){
_start:
{
uint8_t v_res_4001_; lean_object* v_r_4002_; 
v_res_4001_ = l_instBEqOption_beq___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__2_spec__3(v_x_3999_, v_x_4000_);
lean_dec(v_x_4000_);
lean_dec(v_x_3999_);
v_r_4002_ = lean_box(v_res_4001_);
return v_r_4002_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__4___lam__0(lean_object* v_a_4003_, lean_object* v_x_4004_){
_start:
{
if (lean_obj_tag(v_x_4004_) == 0)
{
lean_object* v___x_4005_; 
v___x_4005_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4005_, 0, v_a_4003_);
return v___x_4005_;
}
else
{
lean_object* v_val_4006_; lean_object* v___x_4008_; uint8_t v_isShared_4009_; uint8_t v_isSharedCheck_4034_; 
v_val_4006_ = lean_ctor_get(v_x_4004_, 0);
v_isSharedCheck_4034_ = !lean_is_exclusive(v_x_4004_);
if (v_isSharedCheck_4034_ == 0)
{
v___x_4008_ = v_x_4004_;
v_isShared_4009_ = v_isSharedCheck_4034_;
goto v_resetjp_4007_;
}
else
{
lean_inc(v_val_4006_);
lean_dec(v_x_4004_);
v___x_4008_ = lean_box(0);
v_isShared_4009_ = v_isSharedCheck_4034_;
goto v_resetjp_4007_;
}
v_resetjp_4007_:
{
lean_object* v_ident_4010_; lean_object* v_aliases_4011_; lean_object* v_range_4012_; lean_object* v_stx_4013_; lean_object* v_ci_4014_; lean_object* v_info_4015_; uint8_t v_isBinder_4016_; lean_object* v_aliases_4017_; lean_object* v___x_4019_; uint8_t v_isShared_4020_; uint8_t v_isSharedCheck_4028_; 
v_ident_4010_ = lean_ctor_get(v_val_4006_, 0);
lean_inc_ref(v_ident_4010_);
v_aliases_4011_ = lean_ctor_get(v_val_4006_, 1);
lean_inc_ref(v_aliases_4011_);
v_range_4012_ = lean_ctor_get(v_val_4006_, 2);
lean_inc_ref(v_range_4012_);
v_stx_4013_ = lean_ctor_get(v_val_4006_, 3);
lean_inc(v_stx_4013_);
v_ci_4014_ = lean_ctor_get(v_val_4006_, 4);
lean_inc_ref(v_ci_4014_);
v_info_4015_ = lean_ctor_get(v_val_4006_, 5);
lean_inc_ref(v_info_4015_);
v_isBinder_4016_ = lean_ctor_get_uint8(v_val_4006_, sizeof(void*)*6);
lean_dec(v_val_4006_);
v_aliases_4017_ = lean_ctor_get(v_a_4003_, 1);
v_isSharedCheck_4028_ = !lean_is_exclusive(v_a_4003_);
if (v_isSharedCheck_4028_ == 0)
{
lean_object* v_unused_4029_; lean_object* v_unused_4030_; lean_object* v_unused_4031_; lean_object* v_unused_4032_; lean_object* v_unused_4033_; 
v_unused_4029_ = lean_ctor_get(v_a_4003_, 5);
lean_dec(v_unused_4029_);
v_unused_4030_ = lean_ctor_get(v_a_4003_, 4);
lean_dec(v_unused_4030_);
v_unused_4031_ = lean_ctor_get(v_a_4003_, 3);
lean_dec(v_unused_4031_);
v_unused_4032_ = lean_ctor_get(v_a_4003_, 2);
lean_dec(v_unused_4032_);
v_unused_4033_ = lean_ctor_get(v_a_4003_, 0);
lean_dec(v_unused_4033_);
v___x_4019_ = v_a_4003_;
v_isShared_4020_ = v_isSharedCheck_4028_;
goto v_resetjp_4018_;
}
else
{
lean_inc(v_aliases_4017_);
lean_dec(v_a_4003_);
v___x_4019_ = lean_box(0);
v_isShared_4020_ = v_isSharedCheck_4028_;
goto v_resetjp_4018_;
}
v_resetjp_4018_:
{
lean_object* v___x_4021_; lean_object* v___x_4023_; 
v___x_4021_ = l_Array_append___redArg(v_aliases_4011_, v_aliases_4017_);
lean_dec_ref(v_aliases_4017_);
if (v_isShared_4020_ == 0)
{
lean_ctor_set(v___x_4019_, 5, v_info_4015_);
lean_ctor_set(v___x_4019_, 4, v_ci_4014_);
lean_ctor_set(v___x_4019_, 3, v_stx_4013_);
lean_ctor_set(v___x_4019_, 2, v_range_4012_);
lean_ctor_set(v___x_4019_, 1, v___x_4021_);
lean_ctor_set(v___x_4019_, 0, v_ident_4010_);
v___x_4023_ = v___x_4019_;
goto v_reusejp_4022_;
}
else
{
lean_object* v_reuseFailAlloc_4027_; 
v_reuseFailAlloc_4027_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_4027_, 0, v_ident_4010_);
lean_ctor_set(v_reuseFailAlloc_4027_, 1, v___x_4021_);
lean_ctor_set(v_reuseFailAlloc_4027_, 2, v_range_4012_);
lean_ctor_set(v_reuseFailAlloc_4027_, 3, v_stx_4013_);
lean_ctor_set(v_reuseFailAlloc_4027_, 4, v_ci_4014_);
lean_ctor_set(v_reuseFailAlloc_4027_, 5, v_info_4015_);
v___x_4023_ = v_reuseFailAlloc_4027_;
goto v_reusejp_4022_;
}
v_reusejp_4022_:
{
lean_object* v___x_4025_; 
lean_ctor_set_uint8(v___x_4023_, sizeof(void*)*6, v_isBinder_4016_);
if (v_isShared_4009_ == 0)
{
lean_ctor_set(v___x_4008_, 0, v___x_4023_);
v___x_4025_ = v___x_4008_;
goto v_reusejp_4024_;
}
else
{
lean_object* v_reuseFailAlloc_4026_; 
v_reuseFailAlloc_4026_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4026_, 0, v___x_4023_);
v___x_4025_ = v_reuseFailAlloc_4026_;
goto v_reusejp_4024_;
}
v_reusejp_4024_:
{
return v___x_4025_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__4(lean_object* v_a_4035_, lean_object* v_a_4036_, lean_object* v_x_4037_){
_start:
{
if (lean_obj_tag(v_x_4037_) == 0)
{
lean_object* v___x_4038_; lean_object* v___x_4039_; lean_object* v_val_4040_; lean_object* v___x_4041_; 
v___x_4038_ = lean_box(0);
v___x_4039_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__4___lam__0(v_a_4035_, v___x_4038_);
v_val_4040_ = lean_ctor_get(v___x_4039_, 0);
lean_inc(v_val_4040_);
lean_dec(v___x_4039_);
v___x_4041_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4041_, 0, v_a_4036_);
lean_ctor_set(v___x_4041_, 1, v_val_4040_);
lean_ctor_set(v___x_4041_, 2, v_x_4037_);
return v___x_4041_;
}
else
{
lean_object* v_key_4042_; lean_object* v_value_4043_; lean_object* v_tail_4044_; lean_object* v___x_4046_; uint8_t v_isShared_4047_; uint8_t v_isSharedCheck_4068_; 
v_key_4042_ = lean_ctor_get(v_x_4037_, 0);
v_value_4043_ = lean_ctor_get(v_x_4037_, 1);
v_tail_4044_ = lean_ctor_get(v_x_4037_, 2);
v_isSharedCheck_4068_ = !lean_is_exclusive(v_x_4037_);
if (v_isSharedCheck_4068_ == 0)
{
v___x_4046_ = v_x_4037_;
v_isShared_4047_ = v_isSharedCheck_4068_;
goto v_resetjp_4045_;
}
else
{
lean_inc(v_tail_4044_);
lean_inc(v_value_4043_);
lean_inc(v_key_4042_);
lean_dec(v_x_4037_);
v___x_4046_ = lean_box(0);
v_isShared_4047_ = v_isSharedCheck_4068_;
goto v_resetjp_4045_;
}
v_resetjp_4045_:
{
lean_object* v_fst_4053_; lean_object* v_snd_4054_; lean_object* v_fst_4055_; lean_object* v_snd_4056_; uint8_t v___x_4057_; 
v_fst_4053_ = lean_ctor_get(v_key_4042_, 0);
v_snd_4054_ = lean_ctor_get(v_key_4042_, 1);
v_fst_4055_ = lean_ctor_get(v_a_4036_, 0);
v_snd_4056_ = lean_ctor_get(v_a_4036_, 1);
v___x_4057_ = l_Lean_Lsp_instBEqRefIdent_beq(v_fst_4053_, v_fst_4055_);
if (v___x_4057_ == 0)
{
goto v___jp_4048_;
}
else
{
lean_object* v_fst_4058_; lean_object* v_snd_4059_; lean_object* v_fst_4060_; lean_object* v_snd_4061_; uint8_t v___x_4062_; 
v_fst_4058_ = lean_ctor_get(v_snd_4054_, 0);
v_snd_4059_ = lean_ctor_get(v_snd_4054_, 1);
v_fst_4060_ = lean_ctor_get(v_snd_4056_, 0);
v_snd_4061_ = lean_ctor_get(v_snd_4056_, 1);
v___x_4062_ = l_instBEqOption_beq___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__2_spec__3(v_fst_4058_, v_fst_4060_);
if (v___x_4062_ == 0)
{
goto v___jp_4048_;
}
else
{
uint8_t v___x_4063_; 
v___x_4063_ = l_Lean_Lsp_instBEqRange_beq(v_snd_4059_, v_snd_4061_);
if (v___x_4063_ == 0)
{
goto v___jp_4048_;
}
else
{
lean_object* v___x_4064_; lean_object* v___x_4065_; lean_object* v_val_4066_; lean_object* v___x_4067_; 
lean_del_object(v___x_4046_);
lean_dec(v_key_4042_);
v___x_4064_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4064_, 0, v_value_4043_);
v___x_4065_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__4___lam__0(v_a_4035_, v___x_4064_);
v_val_4066_ = lean_ctor_get(v___x_4065_, 0);
lean_inc(v_val_4066_);
lean_dec(v___x_4065_);
v___x_4067_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4067_, 0, v_a_4036_);
lean_ctor_set(v___x_4067_, 1, v_val_4066_);
lean_ctor_set(v___x_4067_, 2, v_tail_4044_);
return v___x_4067_;
}
}
}
v___jp_4048_:
{
lean_object* v_tail_4049_; lean_object* v___x_4051_; 
v_tail_4049_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__4(v_a_4035_, v_a_4036_, v_tail_4044_);
if (v_isShared_4047_ == 0)
{
lean_ctor_set(v___x_4046_, 2, v_tail_4049_);
v___x_4051_ = v___x_4046_;
goto v_reusejp_4050_;
}
else
{
lean_object* v_reuseFailAlloc_4052_; 
v_reuseFailAlloc_4052_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4052_, 0, v_key_4042_);
lean_ctor_set(v_reuseFailAlloc_4052_, 1, v_value_4043_);
lean_ctor_set(v_reuseFailAlloc_4052_, 2, v_tail_4049_);
v___x_4051_ = v_reuseFailAlloc_4052_;
goto v_reusejp_4050_;
}
v_reusejp_4050_:
{
return v___x_4051_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__2___redArg(lean_object* v_a_4069_, lean_object* v_x_4070_){
_start:
{
if (lean_obj_tag(v_x_4070_) == 0)
{
uint8_t v___x_4071_; 
v___x_4071_ = 0;
return v___x_4071_;
}
else
{
lean_object* v_key_4072_; lean_object* v_tail_4073_; lean_object* v_fst_4074_; lean_object* v_snd_4075_; lean_object* v_fst_4076_; lean_object* v_snd_4077_; uint8_t v___x_4078_; 
v_key_4072_ = lean_ctor_get(v_x_4070_, 0);
v_tail_4073_ = lean_ctor_get(v_x_4070_, 2);
v_fst_4074_ = lean_ctor_get(v_key_4072_, 0);
v_snd_4075_ = lean_ctor_get(v_key_4072_, 1);
v_fst_4076_ = lean_ctor_get(v_a_4069_, 0);
v_snd_4077_ = lean_ctor_get(v_a_4069_, 1);
v___x_4078_ = l_Lean_Lsp_instBEqRefIdent_beq(v_fst_4074_, v_fst_4076_);
if (v___x_4078_ == 0)
{
v_x_4070_ = v_tail_4073_;
goto _start;
}
else
{
lean_object* v_fst_4080_; lean_object* v_snd_4081_; lean_object* v_fst_4082_; lean_object* v_snd_4083_; uint8_t v___x_4084_; 
v_fst_4080_ = lean_ctor_get(v_snd_4075_, 0);
v_snd_4081_ = lean_ctor_get(v_snd_4075_, 1);
v_fst_4082_ = lean_ctor_get(v_snd_4077_, 0);
v_snd_4083_ = lean_ctor_get(v_snd_4077_, 1);
v___x_4084_ = l_instBEqOption_beq___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__2_spec__3(v_fst_4080_, v_fst_4082_);
if (v___x_4084_ == 0)
{
v_x_4070_ = v_tail_4073_;
goto _start;
}
else
{
uint8_t v___x_4086_; 
v___x_4086_ = l_Lean_Lsp_instBEqRange_beq(v_snd_4081_, v_snd_4083_);
if (v___x_4086_ == 0)
{
v_x_4070_ = v_tail_4073_;
goto _start;
}
else
{
return v___x_4086_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__2___redArg___boxed(lean_object* v_a_4088_, lean_object* v_x_4089_){
_start:
{
uint8_t v_res_4090_; lean_object* v_r_4091_; 
v_res_4090_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__2___redArg(v_a_4088_, v_x_4089_);
lean_dec(v_x_4089_);
lean_dec_ref(v_a_4088_);
v_r_4091_ = lean_box(v_res_4090_);
return v_r_4091_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1(lean_object* v_a_4092_, lean_object* v_m_4093_, lean_object* v_a_4094_){
_start:
{
size_t v___y_4096_; lean_object* v___y_4097_; lean_object* v___y_4098_; lean_object* v___y_4099_; lean_object* v_snd_4102_; lean_object* v_size_4103_; lean_object* v_buckets_4104_; lean_object* v___x_4106_; uint8_t v_isShared_4107_; uint8_t v_isSharedCheck_4163_; 
v_snd_4102_ = lean_ctor_get(v_a_4094_, 1);
v_size_4103_ = lean_ctor_get(v_m_4093_, 0);
v_buckets_4104_ = lean_ctor_get(v_m_4093_, 1);
v_isSharedCheck_4163_ = !lean_is_exclusive(v_m_4093_);
if (v_isSharedCheck_4163_ == 0)
{
v___x_4106_ = v_m_4093_;
v_isShared_4107_ = v_isSharedCheck_4163_;
goto v_resetjp_4105_;
}
else
{
lean_inc(v_buckets_4104_);
lean_inc(v_size_4103_);
lean_dec(v_m_4093_);
v___x_4106_ = lean_box(0);
v_isShared_4107_ = v_isSharedCheck_4163_;
goto v_resetjp_4105_;
}
v___jp_4095_:
{
lean_object* v___x_4100_; lean_object* v___x_4101_; 
v___x_4100_ = lean_array_uset(v___y_4097_, v___y_4096_, v___y_4098_);
v___x_4101_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4101_, 0, v___y_4099_);
lean_ctor_set(v___x_4101_, 1, v___x_4100_);
return v___x_4101_;
}
v_resetjp_4105_:
{
lean_object* v_fst_4108_; lean_object* v_fst_4109_; lean_object* v_snd_4110_; lean_object* v___x_4111_; uint64_t v___x_4112_; uint64_t v___y_4114_; uint64_t v___y_4155_; 
v_fst_4108_ = lean_ctor_get(v_a_4094_, 0);
v_fst_4109_ = lean_ctor_get(v_snd_4102_, 0);
v_snd_4110_ = lean_ctor_get(v_snd_4102_, 1);
v___x_4111_ = lean_array_get_size(v_buckets_4104_);
v___x_4112_ = l_Lean_Lsp_instHashableRefIdent_hash(v_fst_4108_);
if (lean_obj_tag(v_fst_4109_) == 0)
{
uint64_t v___x_4158_; 
v___x_4158_ = 11ULL;
v___y_4114_ = v___x_4158_;
goto v___jp_4113_;
}
else
{
lean_object* v_val_4159_; uint8_t v___x_4160_; 
v_val_4159_ = lean_ctor_get(v_fst_4109_, 0);
v___x_4160_ = lean_unbox(v_val_4159_);
if (v___x_4160_ == 0)
{
uint64_t v___x_4161_; 
v___x_4161_ = 13ULL;
v___y_4155_ = v___x_4161_;
goto v___jp_4154_;
}
else
{
uint64_t v___x_4162_; 
v___x_4162_ = 11ULL;
v___y_4155_ = v___x_4162_;
goto v___jp_4154_;
}
}
v___jp_4113_:
{
uint64_t v___x_4115_; uint64_t v___x_4116_; uint64_t v___x_4117_; uint64_t v___x_4118_; uint64_t v___x_4119_; uint64_t v_fold_4120_; uint64_t v___x_4121_; uint64_t v___x_4122_; uint64_t v___x_4123_; size_t v___x_4124_; size_t v___x_4125_; size_t v___x_4126_; size_t v___x_4127_; size_t v___x_4128_; lean_object* v_bkt_4129_; uint8_t v___x_4130_; 
v___x_4115_ = l_Lean_Lsp_instHashableRange_hash(v_snd_4110_);
v___x_4116_ = lean_uint64_mix_hash(v___y_4114_, v___x_4115_);
v___x_4117_ = lean_uint64_mix_hash(v___x_4112_, v___x_4116_);
v___x_4118_ = 32ULL;
v___x_4119_ = lean_uint64_shift_right(v___x_4117_, v___x_4118_);
v_fold_4120_ = lean_uint64_xor(v___x_4117_, v___x_4119_);
v___x_4121_ = 16ULL;
v___x_4122_ = lean_uint64_shift_right(v_fold_4120_, v___x_4121_);
v___x_4123_ = lean_uint64_xor(v_fold_4120_, v___x_4122_);
v___x_4124_ = lean_uint64_to_usize(v___x_4123_);
v___x_4125_ = lean_usize_of_nat(v___x_4111_);
v___x_4126_ = ((size_t)1ULL);
v___x_4127_ = lean_usize_sub(v___x_4125_, v___x_4126_);
v___x_4128_ = lean_usize_land(v___x_4124_, v___x_4127_);
v_bkt_4129_ = lean_array_uget_borrowed(v_buckets_4104_, v___x_4128_);
v___x_4130_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__2___redArg(v_a_4094_, v_bkt_4129_);
if (v___x_4130_ == 0)
{
lean_object* v___x_4131_; lean_object* v_size_x27_4132_; lean_object* v___x_4133_; lean_object* v_buckets_x27_4134_; lean_object* v___x_4135_; lean_object* v___x_4136_; lean_object* v___x_4137_; lean_object* v___x_4138_; lean_object* v___x_4139_; uint8_t v___x_4140_; 
v___x_4131_ = lean_unsigned_to_nat(1u);
v_size_x27_4132_ = lean_nat_add(v_size_4103_, v___x_4131_);
lean_dec(v_size_4103_);
lean_inc(v_bkt_4129_);
v___x_4133_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4133_, 0, v_a_4094_);
lean_ctor_set(v___x_4133_, 1, v_a_4092_);
lean_ctor_set(v___x_4133_, 2, v_bkt_4129_);
v_buckets_x27_4134_ = lean_array_uset(v_buckets_4104_, v___x_4128_, v___x_4133_);
v___x_4135_ = lean_unsigned_to_nat(4u);
v___x_4136_ = lean_nat_mul(v_size_x27_4132_, v___x_4135_);
v___x_4137_ = lean_unsigned_to_nat(3u);
v___x_4138_ = lean_nat_div(v___x_4136_, v___x_4137_);
lean_dec(v___x_4136_);
v___x_4139_ = lean_array_get_size(v_buckets_x27_4134_);
v___x_4140_ = lean_nat_dec_le(v___x_4138_, v___x_4139_);
lean_dec(v___x_4138_);
if (v___x_4140_ == 0)
{
lean_object* v_val_4141_; lean_object* v___x_4143_; 
v_val_4141_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__3___redArg(v_buckets_x27_4134_);
if (v_isShared_4107_ == 0)
{
lean_ctor_set(v___x_4106_, 1, v_val_4141_);
lean_ctor_set(v___x_4106_, 0, v_size_x27_4132_);
v___x_4143_ = v___x_4106_;
goto v_reusejp_4142_;
}
else
{
lean_object* v_reuseFailAlloc_4144_; 
v_reuseFailAlloc_4144_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4144_, 0, v_size_x27_4132_);
lean_ctor_set(v_reuseFailAlloc_4144_, 1, v_val_4141_);
v___x_4143_ = v_reuseFailAlloc_4144_;
goto v_reusejp_4142_;
}
v_reusejp_4142_:
{
return v___x_4143_;
}
}
else
{
lean_object* v___x_4146_; 
if (v_isShared_4107_ == 0)
{
lean_ctor_set(v___x_4106_, 1, v_buckets_x27_4134_);
lean_ctor_set(v___x_4106_, 0, v_size_x27_4132_);
v___x_4146_ = v___x_4106_;
goto v_reusejp_4145_;
}
else
{
lean_object* v_reuseFailAlloc_4147_; 
v_reuseFailAlloc_4147_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4147_, 0, v_size_x27_4132_);
lean_ctor_set(v_reuseFailAlloc_4147_, 1, v_buckets_x27_4134_);
v___x_4146_ = v_reuseFailAlloc_4147_;
goto v_reusejp_4145_;
}
v_reusejp_4145_:
{
return v___x_4146_;
}
}
}
else
{
lean_object* v___x_4148_; lean_object* v_buckets_x27_4149_; lean_object* v_bkt_x27_4150_; uint8_t v___x_4151_; 
lean_inc(v_bkt_4129_);
lean_del_object(v___x_4106_);
v___x_4148_ = lean_box(0);
v_buckets_x27_4149_ = lean_array_uset(v_buckets_4104_, v___x_4128_, v___x_4148_);
lean_inc_ref(v_a_4094_);
v_bkt_x27_4150_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__4(v_a_4092_, v_a_4094_, v_bkt_4129_);
v___x_4151_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__2___redArg(v_a_4094_, v_bkt_x27_4150_);
lean_dec_ref(v_a_4094_);
if (v___x_4151_ == 0)
{
lean_object* v___x_4152_; lean_object* v___x_4153_; 
v___x_4152_ = lean_unsigned_to_nat(1u);
v___x_4153_ = lean_nat_sub(v_size_4103_, v___x_4152_);
lean_dec(v_size_4103_);
v___y_4096_ = v___x_4128_;
v___y_4097_ = v_buckets_x27_4149_;
v___y_4098_ = v_bkt_x27_4150_;
v___y_4099_ = v___x_4153_;
goto v___jp_4095_;
}
else
{
v___y_4096_ = v___x_4128_;
v___y_4097_ = v_buckets_x27_4149_;
v___y_4098_ = v_bkt_x27_4150_;
v___y_4099_ = v_size_4103_;
goto v___jp_4095_;
}
}
}
v___jp_4154_:
{
uint64_t v___x_4156_; uint64_t v___x_4157_; 
v___x_4156_ = 13ULL;
v___x_4157_ = lean_uint64_mix_hash(v___y_4155_, v___x_4156_);
v___y_4114_ = v___x_4157_;
goto v___jp_4113_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_dedupReferences_spec__2(uint8_t v_allowSimultaneousBinderUse_4164_, lean_object* v_as_4165_, size_t v_sz_4166_, size_t v_i_4167_, lean_object* v_b_4168_){
_start:
{
uint8_t v___x_4169_; 
v___x_4169_ = lean_usize_dec_lt(v_i_4167_, v_sz_4166_);
if (v___x_4169_ == 0)
{
return v_b_4168_;
}
else
{
lean_object* v_a_4170_; lean_object* v___y_4172_; 
v_a_4170_ = lean_array_uget_borrowed(v_as_4165_, v_i_4167_);
if (v_allowSimultaneousBinderUse_4164_ == 0)
{
lean_object* v___x_4181_; 
v___x_4181_ = lean_box(0);
v___y_4172_ = v___x_4181_;
goto v___jp_4171_;
}
else
{
uint8_t v_isBinder_4182_; lean_object* v___x_4183_; lean_object* v___x_4184_; 
v_isBinder_4182_ = lean_ctor_get_uint8(v_a_4170_, sizeof(void*)*6);
v___x_4183_ = lean_box(v_isBinder_4182_);
v___x_4184_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4184_, 0, v___x_4183_);
v___y_4172_ = v___x_4184_;
goto v___jp_4171_;
}
v___jp_4171_:
{
lean_object* v_ident_4173_; lean_object* v_range_4174_; lean_object* v___x_4175_; lean_object* v___x_4176_; lean_object* v___x_4177_; size_t v___x_4178_; size_t v___x_4179_; 
v_ident_4173_ = lean_ctor_get(v_a_4170_, 0);
v_range_4174_ = lean_ctor_get(v_a_4170_, 2);
lean_inc_ref(v_range_4174_);
v___x_4175_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4175_, 0, v___y_4172_);
lean_ctor_set(v___x_4175_, 1, v_range_4174_);
lean_inc_ref(v_ident_4173_);
v___x_4176_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4176_, 0, v_ident_4173_);
lean_ctor_set(v___x_4176_, 1, v___x_4175_);
lean_inc(v_a_4170_);
v___x_4177_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1(v_a_4170_, v_b_4168_, v___x_4176_);
v___x_4178_ = ((size_t)1ULL);
v___x_4179_ = lean_usize_add(v_i_4167_, v___x_4178_);
v_i_4167_ = v___x_4179_;
v_b_4168_ = v___x_4177_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_dedupReferences_spec__2___boxed(lean_object* v_allowSimultaneousBinderUse_4185_, lean_object* v_as_4186_, lean_object* v_sz_4187_, lean_object* v_i_4188_, lean_object* v_b_4189_){
_start:
{
uint8_t v_allowSimultaneousBinderUse_boxed_4190_; size_t v_sz_boxed_4191_; size_t v_i_boxed_4192_; lean_object* v_res_4193_; 
v_allowSimultaneousBinderUse_boxed_4190_ = lean_unbox(v_allowSimultaneousBinderUse_4185_);
v_sz_boxed_4191_ = lean_unbox_usize(v_sz_4187_);
lean_dec(v_sz_4187_);
v_i_boxed_4192_ = lean_unbox_usize(v_i_4188_);
lean_dec(v_i_4188_);
v_res_4193_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_dedupReferences_spec__2(v_allowSimultaneousBinderUse_boxed_4190_, v_as_4186_, v_sz_boxed_4191_, v_i_boxed_4192_, v_b_4189_);
lean_dec_ref(v_as_4186_);
return v_res_4193_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Server_dedupReferences_spec__3(lean_object* v_x_4194_, lean_object* v_x_4195_){
_start:
{
if (lean_obj_tag(v_x_4195_) == 0)
{
return v_x_4194_;
}
else
{
lean_object* v_value_4196_; lean_object* v_tail_4197_; lean_object* v___x_4198_; 
v_value_4196_ = lean_ctor_get(v_x_4195_, 1);
lean_inc(v_value_4196_);
v_tail_4197_ = lean_ctor_get(v_x_4195_, 2);
lean_inc(v_tail_4197_);
lean_dec_ref_known(v_x_4195_, 3);
v___x_4198_ = lean_array_push(v_x_4194_, v_value_4196_);
v_x_4194_ = v___x_4198_;
v_x_4195_ = v_tail_4197_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_dedupReferences_spec__4(lean_object* v_as_4200_, size_t v_i_4201_, size_t v_stop_4202_, lean_object* v_b_4203_){
_start:
{
uint8_t v___x_4204_; 
v___x_4204_ = lean_usize_dec_eq(v_i_4201_, v_stop_4202_);
if (v___x_4204_ == 0)
{
lean_object* v___x_4205_; lean_object* v___x_4206_; size_t v___x_4207_; size_t v___x_4208_; 
v___x_4205_ = lean_array_uget_borrowed(v_as_4200_, v_i_4201_);
lean_inc(v___x_4205_);
v___x_4206_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Server_dedupReferences_spec__3(v_b_4203_, v___x_4205_);
v___x_4207_ = ((size_t)1ULL);
v___x_4208_ = lean_usize_add(v_i_4201_, v___x_4207_);
v_i_4201_ = v___x_4208_;
v_b_4203_ = v___x_4206_;
goto _start;
}
else
{
return v_b_4203_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_dedupReferences_spec__4___boxed(lean_object* v_as_4210_, lean_object* v_i_4211_, lean_object* v_stop_4212_, lean_object* v_b_4213_){
_start:
{
size_t v_i_boxed_4214_; size_t v_stop_boxed_4215_; lean_object* v_res_4216_; 
v_i_boxed_4214_ = lean_unbox_usize(v_i_4211_);
lean_dec(v_i_4211_);
v_stop_boxed_4215_ = lean_unbox_usize(v_stop_4212_);
lean_dec(v_stop_4212_);
v_res_4216_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_dedupReferences_spec__4(v_as_4210_, v_i_boxed_4214_, v_stop_boxed_4215_, v_b_4213_);
lean_dec_ref(v_as_4210_);
return v_res_4216_;
}
}
static lean_object* _init_l_Lean_Server_dedupReferences___closed__0(void){
_start:
{
lean_object* v___x_4217_; lean_object* v___x_4218_; lean_object* v___x_4219_; 
v___x_4217_ = lean_box(0);
v___x_4218_ = lean_unsigned_to_nat(16u);
v___x_4219_ = lean_mk_array(v___x_4218_, v___x_4217_);
return v___x_4219_;
}
}
static lean_object* _init_l_Lean_Server_dedupReferences___closed__1(void){
_start:
{
lean_object* v___x_4220_; lean_object* v___x_4221_; lean_object* v_refsByIdAndRange_4222_; 
v___x_4220_ = lean_obj_once(&l_Lean_Server_dedupReferences___closed__0, &l_Lean_Server_dedupReferences___closed__0_once, _init_l_Lean_Server_dedupReferences___closed__0);
v___x_4221_ = lean_unsigned_to_nat(0u);
v_refsByIdAndRange_4222_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_refsByIdAndRange_4222_, 0, v___x_4221_);
lean_ctor_set(v_refsByIdAndRange_4222_, 1, v___x_4220_);
return v_refsByIdAndRange_4222_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_dedupReferences(lean_object* v_refs_4223_, uint8_t v_allowSimultaneousBinderUse_4224_){
_start:
{
lean_object* v___y_4226_; lean_object* v___y_4227_; lean_object* v___y_4228_; lean_object* v___y_4229_; lean_object* v___y_4234_; lean_object* v___x_4241_; lean_object* v_refsByIdAndRange_4242_; size_t v_sz_4243_; size_t v___x_4244_; lean_object* v___x_4245_; lean_object* v_buckets_4246_; lean_object* v___x_4247_; lean_object* v___x_4248_; uint8_t v___x_4249_; 
v___x_4241_ = lean_unsigned_to_nat(0u);
v_refsByIdAndRange_4242_ = lean_obj_once(&l_Lean_Server_dedupReferences___closed__1, &l_Lean_Server_dedupReferences___closed__1_once, _init_l_Lean_Server_dedupReferences___closed__1);
v_sz_4243_ = lean_array_size(v_refs_4223_);
v___x_4244_ = ((size_t)0ULL);
v___x_4245_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_dedupReferences_spec__2(v_allowSimultaneousBinderUse_4224_, v_refs_4223_, v_sz_4243_, v___x_4244_, v_refsByIdAndRange_4242_);
v_buckets_4246_ = lean_ctor_get(v___x_4245_, 1);
lean_inc_ref(v_buckets_4246_);
lean_dec_ref(v___x_4245_);
v___x_4247_ = ((lean_object*)(l_Lean_Server_RefInfo_empty___closed__0));
v___x_4248_ = lean_array_get_size(v_buckets_4246_);
v___x_4249_ = lean_nat_dec_lt(v___x_4241_, v___x_4248_);
if (v___x_4249_ == 0)
{
lean_dec_ref(v_buckets_4246_);
v___y_4234_ = v___x_4247_;
goto v___jp_4233_;
}
else
{
size_t v___x_4250_; lean_object* v___x_4251_; 
v___x_4250_ = lean_usize_of_nat(v___x_4248_);
v___x_4251_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_dedupReferences_spec__4(v_buckets_4246_, v___x_4244_, v___x_4250_, v___x_4247_);
lean_dec_ref(v_buckets_4246_);
v___y_4234_ = v___x_4251_;
goto v___jp_4233_;
}
v___jp_4225_:
{
uint8_t v___x_4230_; 
v___x_4230_ = lean_nat_dec_le(v___y_4229_, v___y_4226_);
if (v___x_4230_ == 0)
{
lean_object* v___x_4231_; 
lean_dec(v___y_4226_);
lean_inc(v___y_4229_);
v___x_4231_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0___redArg(v___y_4227_, v___y_4228_, v___y_4229_, v___y_4229_);
lean_dec(v___y_4229_);
lean_dec(v___y_4227_);
return v___x_4231_;
}
else
{
lean_object* v___x_4232_; 
v___x_4232_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0___redArg(v___y_4227_, v___y_4228_, v___y_4229_, v___y_4226_);
lean_dec(v___y_4226_);
lean_dec(v___y_4227_);
return v___x_4232_;
}
}
v___jp_4233_:
{
lean_object* v___x_4235_; lean_object* v___x_4236_; uint8_t v___x_4237_; 
v___x_4235_ = lean_array_get_size(v___y_4234_);
v___x_4236_ = lean_unsigned_to_nat(0u);
v___x_4237_ = lean_nat_dec_eq(v___x_4235_, v___x_4236_);
if (v___x_4237_ == 0)
{
lean_object* v___x_4238_; lean_object* v___x_4239_; uint8_t v___x_4240_; 
v___x_4238_ = lean_unsigned_to_nat(1u);
v___x_4239_ = lean_nat_sub(v___x_4235_, v___x_4238_);
v___x_4240_ = lean_nat_dec_le(v___x_4236_, v___x_4239_);
if (v___x_4240_ == 0)
{
lean_inc(v___x_4239_);
v___y_4226_ = v___x_4239_;
v___y_4227_ = v___x_4235_;
v___y_4228_ = v___y_4234_;
v___y_4229_ = v___x_4239_;
goto v___jp_4225_;
}
else
{
v___y_4226_ = v___x_4239_;
v___y_4227_ = v___x_4235_;
v___y_4228_ = v___y_4234_;
v___y_4229_ = v___x_4236_;
goto v___jp_4225_;
}
}
else
{
return v___y_4234_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_dedupReferences___boxed(lean_object* v_refs_4252_, lean_object* v_allowSimultaneousBinderUse_4253_){
_start:
{
uint8_t v_allowSimultaneousBinderUse_boxed_4254_; lean_object* v_res_4255_; 
v_allowSimultaneousBinderUse_boxed_4254_ = lean_unbox(v_allowSimultaneousBinderUse_4253_);
v_res_4255_ = l_Lean_Server_dedupReferences(v_refs_4252_, v_allowSimultaneousBinderUse_boxed_4254_);
lean_dec_ref(v_refs_4252_);
return v_res_4255_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0(lean_object* v_n_4256_, lean_object* v_as_4257_, lean_object* v_lo_4258_, lean_object* v_hi_4259_, lean_object* v_w_4260_, lean_object* v_hlo_4261_, lean_object* v_hhi_4262_){
_start:
{
lean_object* v___x_4263_; 
v___x_4263_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0___redArg(v_n_4256_, v_as_4257_, v_lo_4258_, v_hi_4259_);
return v___x_4263_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0___boxed(lean_object* v_n_4264_, lean_object* v_as_4265_, lean_object* v_lo_4266_, lean_object* v_hi_4267_, lean_object* v_w_4268_, lean_object* v_hlo_4269_, lean_object* v_hhi_4270_){
_start:
{
lean_object* v_res_4271_; 
v_res_4271_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0(v_n_4264_, v_as_4265_, v_lo_4266_, v_hi_4267_, v_w_4268_, v_hlo_4269_, v_hhi_4270_);
lean_dec(v_hi_4267_);
lean_dec(v_n_4264_);
return v_res_4271_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0_spec__0(lean_object* v_n_4272_, lean_object* v_lo_4273_, lean_object* v_hi_4274_, lean_object* v_hhi_4275_, lean_object* v_pivot_4276_, lean_object* v_as_4277_, lean_object* v_i_4278_, lean_object* v_k_4279_, lean_object* v_ilo_4280_, lean_object* v_ik_4281_, lean_object* v_w_4282_){
_start:
{
lean_object* v___x_4283_; 
v___x_4283_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0_spec__0___redArg(v_hi_4274_, v_pivot_4276_, v_as_4277_, v_i_4278_, v_k_4279_);
return v___x_4283_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0_spec__0___boxed(lean_object* v_n_4284_, lean_object* v_lo_4285_, lean_object* v_hi_4286_, lean_object* v_hhi_4287_, lean_object* v_pivot_4288_, lean_object* v_as_4289_, lean_object* v_i_4290_, lean_object* v_k_4291_, lean_object* v_ilo_4292_, lean_object* v_ik_4293_, lean_object* v_w_4294_){
_start:
{
lean_object* v_res_4295_; 
v_res_4295_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Server_dedupReferences_spec__0_spec__0(v_n_4284_, v_lo_4285_, v_hi_4286_, v_hhi_4287_, v_pivot_4288_, v_as_4289_, v_i_4290_, v_k_4291_, v_ilo_4292_, v_ik_4293_, v_w_4294_);
lean_dec_ref(v_pivot_4288_);
lean_dec(v_hi_4286_);
lean_dec(v_lo_4285_);
lean_dec(v_n_4284_);
return v_res_4295_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__2(lean_object* v_00_u03b2_4296_, lean_object* v_a_4297_, lean_object* v_x_4298_){
_start:
{
uint8_t v___x_4299_; 
v___x_4299_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__2___redArg(v_a_4297_, v_x_4298_);
return v___x_4299_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__2___boxed(lean_object* v_00_u03b2_4300_, lean_object* v_a_4301_, lean_object* v_x_4302_){
_start:
{
uint8_t v_res_4303_; lean_object* v_r_4304_; 
v_res_4303_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__2(v_00_u03b2_4300_, v_a_4301_, v_x_4302_);
lean_dec(v_x_4302_);
lean_dec_ref(v_a_4301_);
v_r_4304_ = lean_box(v_res_4303_);
return v_r_4304_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__3(lean_object* v_00_u03b2_4305_, lean_object* v_data_4306_){
_start:
{
lean_object* v___x_4307_; 
v___x_4307_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__3___redArg(v_data_4306_);
return v___x_4307_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__3_spec__5(lean_object* v_00_u03b2_4308_, lean_object* v_i_4309_, lean_object* v_source_4310_, lean_object* v_target_4311_){
_start:
{
lean_object* v___x_4312_; 
v___x_4312_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__3_spec__5___redArg(v_i_4309_, v_source_4310_, v_target_4311_);
return v___x_4312_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__3_spec__5_spec__9(lean_object* v_00_u03b2_4313_, lean_object* v_x_4314_, lean_object* v_x_4315_){
_start:
{
lean_object* v___x_4316_; 
v___x_4316_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Server_dedupReferences_spec__1_spec__3_spec__5_spec__9___redArg(v_x_4314_, v_x_4315_);
return v___x_4316_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_findModuleRefs_spec__0(lean_object* v_as_4317_, size_t v_i_4318_, size_t v_stop_4319_, lean_object* v_b_4320_){
_start:
{
uint8_t v___x_4321_; 
v___x_4321_ = lean_usize_dec_eq(v_i_4318_, v_stop_4319_);
if (v___x_4321_ == 0)
{
lean_object* v___x_4322_; lean_object* v___x_4323_; size_t v___x_4324_; size_t v___x_4325_; 
v___x_4322_ = lean_array_uget_borrowed(v_as_4317_, v_i_4318_);
lean_inc(v___x_4322_);
v___x_4323_ = l_Lean_Server_ModuleRefs_addRef(v_b_4320_, v___x_4322_);
v___x_4324_ = ((size_t)1ULL);
v___x_4325_ = lean_usize_add(v_i_4318_, v___x_4324_);
v_i_4318_ = v___x_4325_;
v_b_4320_ = v___x_4323_;
goto _start;
}
else
{
return v_b_4320_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_findModuleRefs_spec__0___boxed(lean_object* v_as_4327_, lean_object* v_i_4328_, lean_object* v_stop_4329_, lean_object* v_b_4330_){
_start:
{
size_t v_i_boxed_4331_; size_t v_stop_boxed_4332_; lean_object* v_res_4333_; 
v_i_boxed_4331_ = lean_unbox_usize(v_i_4328_);
lean_dec(v_i_4328_);
v_stop_boxed_4332_ = lean_unbox_usize(v_stop_4329_);
lean_dec(v_stop_4329_);
v_res_4333_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_findModuleRefs_spec__0(v_as_4327_, v_i_boxed_4331_, v_stop_boxed_4332_, v_b_4330_);
lean_dec_ref(v_as_4327_);
return v_res_4333_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_findModuleRefs_spec__1(lean_object* v_as_4334_, size_t v_i_4335_, size_t v_stop_4336_, lean_object* v_b_4337_){
_start:
{
lean_object* v___y_4339_; uint8_t v___x_4343_; 
v___x_4343_ = lean_usize_dec_eq(v_i_4335_, v_stop_4336_);
if (v___x_4343_ == 0)
{
lean_object* v___x_4344_; lean_object* v_ident_4345_; 
v___x_4344_ = lean_array_uget_borrowed(v_as_4334_, v_i_4335_);
v_ident_4345_ = lean_ctor_get(v___x_4344_, 0);
if (lean_obj_tag(v_ident_4345_) == 1)
{
v___y_4339_ = v_b_4337_;
goto v___jp_4338_;
}
else
{
lean_object* v___x_4346_; 
lean_inc(v___x_4344_);
v___x_4346_ = lean_array_push(v_b_4337_, v___x_4344_);
v___y_4339_ = v___x_4346_;
goto v___jp_4338_;
}
}
else
{
return v_b_4337_;
}
v___jp_4338_:
{
size_t v___x_4340_; size_t v___x_4341_; 
v___x_4340_ = ((size_t)1ULL);
v___x_4341_ = lean_usize_add(v_i_4335_, v___x_4340_);
v_i_4335_ = v___x_4341_;
v_b_4337_ = v___y_4339_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_findModuleRefs_spec__1___boxed(lean_object* v_as_4347_, lean_object* v_i_4348_, lean_object* v_stop_4349_, lean_object* v_b_4350_){
_start:
{
size_t v_i_boxed_4351_; size_t v_stop_boxed_4352_; lean_object* v_res_4353_; 
v_i_boxed_4351_ = lean_unbox_usize(v_i_4348_);
lean_dec(v_i_4348_);
v_stop_boxed_4352_ = lean_unbox_usize(v_stop_4349_);
lean_dec(v_stop_4349_);
v_res_4353_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_findModuleRefs_spec__1(v_as_4347_, v_i_boxed_4351_, v_stop_boxed_4352_, v_b_4350_);
lean_dec_ref(v_as_4347_);
return v_res_4353_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_findModuleRefs(lean_object* v_text_4354_, lean_object* v_trees_4355_, uint8_t v_localVars_4356_, uint8_t v_allowSimultaneousBinderUse_4357_){
_start:
{
lean_object* v_refs_4359_; lean_object* v___x_4367_; lean_object* v___x_4368_; lean_object* v_refs_4369_; 
v___x_4367_ = l_Lean_Server_findReferences(v_text_4354_, v_trees_4355_);
v___x_4368_ = l_Lean_Server_combineIdents(v_trees_4355_, v___x_4367_);
lean_dec_ref(v___x_4367_);
v_refs_4369_ = l_Lean_Server_dedupReferences(v___x_4368_, v_allowSimultaneousBinderUse_4357_);
lean_dec_ref(v___x_4368_);
if (v_localVars_4356_ == 0)
{
lean_object* v___x_4370_; lean_object* v___x_4371_; lean_object* v___x_4372_; uint8_t v___x_4373_; 
v___x_4370_ = lean_unsigned_to_nat(0u);
v___x_4371_ = lean_array_get_size(v_refs_4369_);
v___x_4372_ = ((lean_object*)(l_Lean_Server_RefInfo_empty___closed__0));
v___x_4373_ = lean_nat_dec_lt(v___x_4370_, v___x_4371_);
if (v___x_4373_ == 0)
{
lean_dec_ref(v_refs_4369_);
v_refs_4359_ = v___x_4372_;
goto v___jp_4358_;
}
else
{
size_t v___x_4374_; size_t v___x_4375_; lean_object* v___x_4376_; 
v___x_4374_ = ((size_t)0ULL);
v___x_4375_ = lean_usize_of_nat(v___x_4371_);
v___x_4376_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_findModuleRefs_spec__1(v_refs_4369_, v___x_4374_, v___x_4375_, v___x_4372_);
lean_dec_ref(v_refs_4369_);
v_refs_4359_ = v___x_4376_;
goto v___jp_4358_;
}
}
else
{
v_refs_4359_ = v_refs_4369_;
goto v___jp_4358_;
}
v___jp_4358_:
{
lean_object* v___x_4360_; lean_object* v___x_4361_; lean_object* v___x_4362_; uint8_t v___x_4363_; 
v___x_4360_ = lean_box(1);
v___x_4361_ = lean_unsigned_to_nat(0u);
v___x_4362_ = lean_array_get_size(v_refs_4359_);
v___x_4363_ = lean_nat_dec_lt(v___x_4361_, v___x_4362_);
if (v___x_4363_ == 0)
{
lean_dec_ref(v_refs_4359_);
return v___x_4360_;
}
else
{
size_t v___x_4364_; size_t v___x_4365_; lean_object* v___x_4366_; 
v___x_4364_ = ((size_t)0ULL);
v___x_4365_ = lean_usize_of_nat(v___x_4362_);
v___x_4366_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_findModuleRefs_spec__0(v_refs_4359_, v___x_4364_, v___x_4365_, v___x_4360_);
lean_dec_ref(v_refs_4359_);
return v___x_4366_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_findModuleRefs___boxed(lean_object* v_text_4377_, lean_object* v_trees_4378_, lean_object* v_localVars_4379_, lean_object* v_allowSimultaneousBinderUse_4380_){
_start:
{
uint8_t v_localVars_boxed_4381_; uint8_t v_allowSimultaneousBinderUse_boxed_4382_; lean_object* v_res_4383_; 
v_localVars_boxed_4381_ = lean_unbox(v_localVars_4379_);
v_allowSimultaneousBinderUse_boxed_4382_ = lean_unbox(v_allowSimultaneousBinderUse_4380_);
v_res_4383_ = l_Lean_Server_findModuleRefs(v_text_4377_, v_trees_4378_, v_localVars_boxed_4381_, v_allowSimultaneousBinderUse_boxed_4382_);
lean_dec_ref(v_trees_4378_);
return v_res_4383_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Server_References_0__Lean_Server_ModuleImport_collapseIdenticalImports_x3f_collapseMetaKinds(uint8_t v_a_4391_, uint8_t v_a_4392_){
_start:
{
switch(v_a_4391_)
{
case 0:
{
if (v_a_4392_ == 1)
{
uint8_t v___x_4393_; 
v___x_4393_ = 2;
return v___x_4393_;
}
else
{
return v_a_4392_;
}
}
case 1:
{
if (v_a_4392_ == 0)
{
uint8_t v___x_4394_; 
v___x_4394_ = 2;
return v___x_4394_;
}
else
{
return v_a_4392_;
}
}
default: 
{
return v_a_4391_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_References_0__Lean_Server_ModuleImport_collapseIdenticalImports_x3f_collapseMetaKinds___boxed(lean_object* v_a_4395_, lean_object* v_a_4396_){
_start:
{
uint8_t v_a_46__boxed_4397_; uint8_t v_a_47__boxed_4398_; uint8_t v_res_4399_; lean_object* v_r_4400_; 
v_a_46__boxed_4397_ = lean_unbox(v_a_4395_);
v_a_47__boxed_4398_ = lean_unbox(v_a_4396_);
v_res_4399_ = l___private_Lean_Server_References_0__Lean_Server_ModuleImport_collapseIdenticalImports_x3f_collapseMetaKinds(v_a_46__boxed_4397_, v_a_47__boxed_4398_);
v_r_4400_ = lean_box(v_res_4399_);
return v_r_4400_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Server_ModuleImport_collapseIdenticalImports_x3f_spec__0___redArg(lean_object* v_upperBound_4401_, lean_object* v_identicalImports_4402_, lean_object* v_a_4403_, lean_object* v_b_4404_){
_start:
{
uint8_t v___x_4405_; 
v___x_4405_ = lean_nat_dec_lt(v_a_4403_, v_upperBound_4401_);
if (v___x_4405_ == 0)
{
lean_object* v___x_4406_; 
lean_dec(v_a_4403_);
v___x_4406_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4406_, 0, v_b_4404_);
return v___x_4406_;
}
else
{
lean_object* v_module_4407_; lean_object* v_uri_4408_; uint8_t v_isAll_4409_; uint8_t v_isPrivate_4410_; uint8_t v_metaKind_4411_; lean_object* v___x_4412_; lean_object* v_module_4413_; lean_object* v_uri_4414_; uint8_t v_isAll_4415_; uint8_t v_isPrivate_4416_; uint8_t v_metaKind_4417_; lean_object* v___x_4419_; uint8_t v_isShared_4420_; uint8_t v_isSharedCheck_4437_; 
v_module_4407_ = lean_ctor_get(v_b_4404_, 0);
lean_inc(v_module_4407_);
v_uri_4408_ = lean_ctor_get(v_b_4404_, 1);
lean_inc_ref(v_uri_4408_);
v_isAll_4409_ = lean_ctor_get_uint8(v_b_4404_, sizeof(void*)*2);
v_isPrivate_4410_ = lean_ctor_get_uint8(v_b_4404_, sizeof(void*)*2 + 1);
v_metaKind_4411_ = lean_ctor_get_uint8(v_b_4404_, sizeof(void*)*2 + 2);
lean_dec_ref(v_b_4404_);
v___x_4412_ = lean_array_fget(v_identicalImports_4402_, v_a_4403_);
v_module_4413_ = lean_ctor_get(v___x_4412_, 0);
v_uri_4414_ = lean_ctor_get(v___x_4412_, 1);
v_isAll_4415_ = lean_ctor_get_uint8(v___x_4412_, sizeof(void*)*2);
v_isPrivate_4416_ = lean_ctor_get_uint8(v___x_4412_, sizeof(void*)*2 + 1);
v_metaKind_4417_ = lean_ctor_get_uint8(v___x_4412_, sizeof(void*)*2 + 2);
v_isSharedCheck_4437_ = !lean_is_exclusive(v___x_4412_);
if (v_isSharedCheck_4437_ == 0)
{
v___x_4419_ = v___x_4412_;
v_isShared_4420_ = v_isSharedCheck_4437_;
goto v_resetjp_4418_;
}
else
{
lean_inc(v_uri_4414_);
lean_inc(v_module_4413_);
lean_dec(v___x_4412_);
v___x_4419_ = lean_box(0);
v_isShared_4420_ = v_isSharedCheck_4437_;
goto v_resetjp_4418_;
}
v_resetjp_4418_:
{
uint8_t v___y_4422_; uint8_t v___y_4423_; uint8_t v___y_4432_; uint8_t v___x_4433_; 
v___x_4433_ = lean_name_eq(v_module_4407_, v_module_4413_);
lean_dec(v_module_4413_);
if (v___x_4433_ == 0)
{
lean_object* v___x_4434_; 
lean_del_object(v___x_4419_);
lean_dec_ref(v_uri_4414_);
lean_dec_ref(v_uri_4408_);
lean_dec(v_module_4407_);
lean_dec(v_a_4403_);
v___x_4434_ = lean_box(0);
return v___x_4434_;
}
else
{
uint8_t v___x_4435_; 
v___x_4435_ = lean_string_dec_eq(v_uri_4408_, v_uri_4414_);
lean_dec_ref(v_uri_4414_);
if (v___x_4435_ == 0)
{
lean_object* v___x_4436_; 
lean_del_object(v___x_4419_);
lean_dec_ref(v_uri_4408_);
lean_dec(v_module_4407_);
lean_dec(v_a_4403_);
v___x_4436_ = lean_box(0);
return v___x_4436_;
}
else
{
if (v_isAll_4409_ == 0)
{
v___y_4432_ = v_isAll_4415_;
goto v___jp_4431_;
}
else
{
v___y_4432_ = v___x_4405_;
goto v___jp_4431_;
}
}
}
v___jp_4421_:
{
uint8_t v___x_4424_; lean_object* v___x_4426_; 
v___x_4424_ = l___private_Lean_Server_References_0__Lean_Server_ModuleImport_collapseIdenticalImports_x3f_collapseMetaKinds(v_metaKind_4411_, v_metaKind_4417_);
if (v_isShared_4420_ == 0)
{
lean_ctor_set(v___x_4419_, 1, v_uri_4408_);
lean_ctor_set(v___x_4419_, 0, v_module_4407_);
v___x_4426_ = v___x_4419_;
goto v_reusejp_4425_;
}
else
{
lean_object* v_reuseFailAlloc_4430_; 
v_reuseFailAlloc_4430_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v_reuseFailAlloc_4430_, 0, v_module_4407_);
lean_ctor_set(v_reuseFailAlloc_4430_, 1, v_uri_4408_);
v___x_4426_ = v_reuseFailAlloc_4430_;
goto v_reusejp_4425_;
}
v_reusejp_4425_:
{
lean_object* v___x_4427_; lean_object* v___x_4428_; 
lean_ctor_set_uint8(v___x_4426_, sizeof(void*)*2, v___y_4422_);
lean_ctor_set_uint8(v___x_4426_, sizeof(void*)*2 + 1, v___y_4423_);
lean_ctor_set_uint8(v___x_4426_, sizeof(void*)*2 + 2, v___x_4424_);
v___x_4427_ = lean_unsigned_to_nat(1u);
v___x_4428_ = lean_nat_add(v_a_4403_, v___x_4427_);
lean_dec(v_a_4403_);
v_a_4403_ = v___x_4428_;
v_b_4404_ = v___x_4426_;
goto _start;
}
}
v___jp_4431_:
{
if (v_isPrivate_4410_ == 0)
{
v___y_4422_ = v___y_4432_;
v___y_4423_ = v_isPrivate_4410_;
goto v___jp_4421_;
}
else
{
v___y_4422_ = v___y_4432_;
v___y_4423_ = v_isPrivate_4416_;
goto v___jp_4421_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Server_ModuleImport_collapseIdenticalImports_x3f_spec__0___redArg___boxed(lean_object* v_upperBound_4438_, lean_object* v_identicalImports_4439_, lean_object* v_a_4440_, lean_object* v_b_4441_){
_start:
{
lean_object* v_res_4442_; 
v_res_4442_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Server_ModuleImport_collapseIdenticalImports_x3f_spec__0___redArg(v_upperBound_4438_, v_identicalImports_4439_, v_a_4440_, v_b_4441_);
lean_dec_ref(v_identicalImports_4439_);
lean_dec(v_upperBound_4438_);
return v_res_4442_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_ModuleImport_collapseIdenticalImports_x3f(lean_object* v_identicalImports_4443_){
_start:
{
lean_object* v___x_4444_; lean_object* v___x_4445_; uint8_t v___x_4446_; 
v___x_4444_ = lean_unsigned_to_nat(0u);
v___x_4445_ = lean_array_get_size(v_identicalImports_4443_);
v___x_4446_ = lean_nat_dec_lt(v___x_4444_, v___x_4445_);
if (v___x_4446_ == 0)
{
lean_object* v___x_4447_; 
v___x_4447_ = lean_box(0);
return v___x_4447_;
}
else
{
lean_object* v___x_4448_; lean_object* v___x_4449_; lean_object* v___x_4450_; 
v___x_4448_ = lean_unsigned_to_nat(1u);
v___x_4449_ = lean_array_fget_borrowed(v_identicalImports_4443_, v___x_4444_);
lean_inc(v___x_4449_);
v___x_4450_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Server_ModuleImport_collapseIdenticalImports_x3f_spec__0___redArg(v___x_4445_, v_identicalImports_4443_, v___x_4448_, v___x_4449_);
return v___x_4450_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_ModuleImport_collapseIdenticalImports_x3f___boxed(lean_object* v_identicalImports_4451_){
_start:
{
lean_object* v_res_4452_; 
v_res_4452_ = l_Lean_Server_ModuleImport_collapseIdenticalImports_x3f(v_identicalImports_4451_);
lean_dec_ref(v_identicalImports_4451_);
return v_res_4452_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Server_ModuleImport_collapseIdenticalImports_x3f_spec__0(lean_object* v_upperBound_4453_, lean_object* v_identicalImports_4454_, lean_object* v_inst_4455_, lean_object* v_R_4456_, lean_object* v_a_4457_, lean_object* v_b_4458_, lean_object* v_c_4459_){
_start:
{
lean_object* v___x_4460_; 
v___x_4460_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Server_ModuleImport_collapseIdenticalImports_x3f_spec__0___redArg(v_upperBound_4453_, v_identicalImports_4454_, v_a_4457_, v_b_4458_);
return v___x_4460_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Server_ModuleImport_collapseIdenticalImports_x3f_spec__0___boxed(lean_object* v_upperBound_4461_, lean_object* v_identicalImports_4462_, lean_object* v_inst_4463_, lean_object* v_R_4464_, lean_object* v_a_4465_, lean_object* v_b_4466_, lean_object* v_c_4467_){
_start:
{
lean_object* v_res_4468_; 
v_res_4468_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Server_ModuleImport_collapseIdenticalImports_x3f_spec__0(v_upperBound_4461_, v_identicalImports_4462_, v_inst_4463_, v_R_4464_, v_a_4465_, v_b_4466_, v_c_4467_);
lean_dec_ref(v_identicalImports_4462_);
lean_dec(v_upperBound_4461_);
return v_res_4468_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_DirectImports_convertImportInfos___lam__0(lean_object* v_x_4475_){
_start:
{
lean_object* v_module_4476_; 
v_module_4476_ = lean_ctor_get(v_x_4475_, 0);
lean_inc(v_module_4476_);
return v_module_4476_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_DirectImports_convertImportInfos___lam__0___boxed(lean_object* v_x_4477_){
_start:
{
lean_object* v_res_4478_; 
v_res_4478_ = l_Lean_Server_DirectImports_convertImportInfos___lam__0(v_x_4477_);
lean_dec_ref(v_x_4477_);
return v_res_4478_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Server_DirectImports_convertImportInfos_spec__4(lean_object* v_x_4479_, lean_object* v_x_4480_){
_start:
{
if (lean_obj_tag(v_x_4480_) == 0)
{
return v_x_4479_;
}
else
{
lean_object* v_key_4481_; lean_object* v_value_4482_; lean_object* v_tail_4483_; lean_object* v___x_4484_; lean_object* v___x_4485_; 
v_key_4481_ = lean_ctor_get(v_x_4480_, 0);
v_value_4482_ = lean_ctor_get(v_x_4480_, 1);
v_tail_4483_ = lean_ctor_get(v_x_4480_, 2);
lean_inc(v_value_4482_);
lean_inc(v_key_4481_);
v___x_4484_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4484_, 0, v_key_4481_);
lean_ctor_set(v___x_4484_, 1, v_value_4482_);
v___x_4485_ = lean_array_push(v_x_4479_, v___x_4484_);
v_x_4479_ = v___x_4485_;
v_x_4480_ = v_tail_4483_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Server_DirectImports_convertImportInfos_spec__4___boxed(lean_object* v_x_4487_, lean_object* v_x_4488_){
_start:
{
lean_object* v_res_4489_; 
v_res_4489_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Server_DirectImports_convertImportInfos_spec__4(v_x_4487_, v_x_4488_);
lean_dec(v_x_4488_);
return v_res_4489_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_DirectImports_convertImportInfos_spec__5(lean_object* v_as_4490_, size_t v_i_4491_, size_t v_stop_4492_, lean_object* v_b_4493_){
_start:
{
uint8_t v___x_4494_; 
v___x_4494_ = lean_usize_dec_eq(v_i_4491_, v_stop_4492_);
if (v___x_4494_ == 0)
{
lean_object* v___x_4495_; lean_object* v___x_4496_; size_t v___x_4497_; size_t v___x_4498_; 
v___x_4495_ = lean_array_uget_borrowed(v_as_4490_, v_i_4491_);
v___x_4496_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Server_DirectImports_convertImportInfos_spec__4(v_b_4493_, v___x_4495_);
v___x_4497_ = ((size_t)1ULL);
v___x_4498_ = lean_usize_add(v_i_4491_, v___x_4497_);
v_i_4491_ = v___x_4498_;
v_b_4493_ = v___x_4496_;
goto _start;
}
else
{
return v_b_4493_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_DirectImports_convertImportInfos_spec__5___boxed(lean_object* v_as_4500_, lean_object* v_i_4501_, lean_object* v_stop_4502_, lean_object* v_b_4503_){
_start:
{
size_t v_i_boxed_4504_; size_t v_stop_boxed_4505_; lean_object* v_res_4506_; 
v_i_boxed_4504_ = lean_unbox_usize(v_i_4501_);
lean_dec(v_i_4501_);
v_stop_boxed_4505_ = lean_unbox_usize(v_stop_4502_);
lean_dec(v_stop_4502_);
v_res_4506_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_DirectImports_convertImportInfos_spec__5(v_as_4500_, v_i_boxed_4504_, v_stop_boxed_4505_, v_b_4503_);
lean_dec_ref(v_as_4500_);
return v_res_4506_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Server_DirectImports_convertImportInfos_spec__0_spec__0(lean_object* v_as_4507_, size_t v_i_4508_, size_t v_stop_4509_, lean_object* v_b_4510_){
_start:
{
lean_object* v_a_4513_; uint8_t v___x_4517_; 
v___x_4517_ = lean_usize_dec_eq(v_i_4508_, v_stop_4509_);
if (v___x_4517_ == 0)
{
lean_object* v___x_4518_; lean_object* v_module_4519_; uint8_t v_isPrivate_4520_; uint8_t v_isAll_4521_; uint8_t v_isMeta_4522_; lean_object* v_module_4523_; lean_object* v___x_4524_; 
v___x_4518_ = lean_array_uget_borrowed(v_as_4507_, v_i_4508_);
v_module_4519_ = lean_ctor_get(v___x_4518_, 0);
v_isPrivate_4520_ = lean_ctor_get_uint8(v___x_4518_, sizeof(void*)*1);
v_isAll_4521_ = lean_ctor_get_uint8(v___x_4518_, sizeof(void*)*1 + 1);
v_isMeta_4522_ = lean_ctor_get_uint8(v___x_4518_, sizeof(void*)*1 + 2);
lean_inc_ref(v_module_4519_);
v_module_4523_ = l_String_toName(v_module_4519_);
lean_inc(v_module_4523_);
v___x_4524_ = l_Lean_Server_documentUriFromModule_x3f(v_module_4523_);
if (lean_obj_tag(v___x_4524_) == 0)
{
lean_object* v_a_4525_; 
v_a_4525_ = lean_ctor_get(v___x_4524_, 0);
lean_inc(v_a_4525_);
lean_dec_ref_known(v___x_4524_, 1);
if (lean_obj_tag(v_a_4525_) == 1)
{
lean_object* v_val_4526_; uint8_t v___y_4528_; 
v_val_4526_ = lean_ctor_get(v_a_4525_, 0);
lean_inc(v_val_4526_);
lean_dec_ref_known(v_a_4525_, 1);
if (v_isMeta_4522_ == 0)
{
uint8_t v___x_4531_; 
v___x_4531_ = 0;
v___y_4528_ = v___x_4531_;
goto v___jp_4527_;
}
else
{
uint8_t v___x_4532_; 
v___x_4532_ = 1;
v___y_4528_ = v___x_4532_;
goto v___jp_4527_;
}
v___jp_4527_:
{
lean_object* v___x_4529_; lean_object* v___x_4530_; 
v___x_4529_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v___x_4529_, 0, v_module_4523_);
lean_ctor_set(v___x_4529_, 1, v_val_4526_);
lean_ctor_set_uint8(v___x_4529_, sizeof(void*)*2, v_isAll_4521_);
lean_ctor_set_uint8(v___x_4529_, sizeof(void*)*2 + 1, v_isPrivate_4520_);
lean_ctor_set_uint8(v___x_4529_, sizeof(void*)*2 + 2, v___y_4528_);
v___x_4530_ = lean_array_push(v_b_4510_, v___x_4529_);
v_a_4513_ = v___x_4530_;
goto v___jp_4512_;
}
}
else
{
lean_dec(v_a_4525_);
lean_dec(v_module_4523_);
v_a_4513_ = v_b_4510_;
goto v___jp_4512_;
}
}
else
{
lean_object* v_a_4533_; lean_object* v___x_4535_; uint8_t v_isShared_4536_; uint8_t v_isSharedCheck_4540_; 
lean_dec(v_module_4523_);
lean_dec_ref(v_b_4510_);
v_a_4533_ = lean_ctor_get(v___x_4524_, 0);
v_isSharedCheck_4540_ = !lean_is_exclusive(v___x_4524_);
if (v_isSharedCheck_4540_ == 0)
{
v___x_4535_ = v___x_4524_;
v_isShared_4536_ = v_isSharedCheck_4540_;
goto v_resetjp_4534_;
}
else
{
lean_inc(v_a_4533_);
lean_dec(v___x_4524_);
v___x_4535_ = lean_box(0);
v_isShared_4536_ = v_isSharedCheck_4540_;
goto v_resetjp_4534_;
}
v_resetjp_4534_:
{
lean_object* v___x_4538_; 
if (v_isShared_4536_ == 0)
{
v___x_4538_ = v___x_4535_;
goto v_reusejp_4537_;
}
else
{
lean_object* v_reuseFailAlloc_4539_; 
v_reuseFailAlloc_4539_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4539_, 0, v_a_4533_);
v___x_4538_ = v_reuseFailAlloc_4539_;
goto v_reusejp_4537_;
}
v_reusejp_4537_:
{
return v___x_4538_;
}
}
}
}
else
{
lean_object* v___x_4541_; 
v___x_4541_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4541_, 0, v_b_4510_);
return v___x_4541_;
}
v___jp_4512_:
{
size_t v___x_4514_; size_t v___x_4515_; 
v___x_4514_ = ((size_t)1ULL);
v___x_4515_ = lean_usize_add(v_i_4508_, v___x_4514_);
v_i_4508_ = v___x_4515_;
v_b_4510_ = v_a_4513_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Server_DirectImports_convertImportInfos_spec__0_spec__0___boxed(lean_object* v_as_4542_, lean_object* v_i_4543_, lean_object* v_stop_4544_, lean_object* v_b_4545_, lean_object* v___y_4546_){
_start:
{
size_t v_i_boxed_4547_; size_t v_stop_boxed_4548_; lean_object* v_res_4549_; 
v_i_boxed_4547_ = lean_unbox_usize(v_i_4543_);
lean_dec(v_i_4543_);
v_stop_boxed_4548_ = lean_unbox_usize(v_stop_4544_);
lean_dec(v_stop_4544_);
v_res_4549_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Server_DirectImports_convertImportInfos_spec__0_spec__0(v_as_4542_, v_i_boxed_4547_, v_stop_boxed_4548_, v_b_4545_);
lean_dec_ref(v_as_4542_);
return v_res_4549_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Server_DirectImports_convertImportInfos_spec__0(lean_object* v_as_4550_, lean_object* v_start_4551_, lean_object* v_stop_4552_){
_start:
{
lean_object* v___x_4554_; uint8_t v___x_4555_; 
v___x_4554_ = ((lean_object*)(l_Lean_Server_instEmptyCollectionDirectImports___closed__0));
v___x_4555_ = lean_nat_dec_lt(v_start_4551_, v_stop_4552_);
if (v___x_4555_ == 0)
{
lean_object* v___x_4556_; 
v___x_4556_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4556_, 0, v___x_4554_);
return v___x_4556_;
}
else
{
lean_object* v___x_4557_; uint8_t v___x_4558_; 
v___x_4557_ = lean_array_get_size(v_as_4550_);
v___x_4558_ = lean_nat_dec_le(v_stop_4552_, v___x_4557_);
if (v___x_4558_ == 0)
{
uint8_t v___x_4559_; 
v___x_4559_ = lean_nat_dec_lt(v_start_4551_, v___x_4557_);
if (v___x_4559_ == 0)
{
lean_object* v___x_4560_; 
v___x_4560_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4560_, 0, v___x_4554_);
return v___x_4560_;
}
else
{
size_t v___x_4561_; size_t v___x_4562_; lean_object* v___x_4563_; 
v___x_4561_ = lean_usize_of_nat(v_start_4551_);
v___x_4562_ = lean_usize_of_nat(v___x_4557_);
v___x_4563_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Server_DirectImports_convertImportInfos_spec__0_spec__0(v_as_4550_, v___x_4561_, v___x_4562_, v___x_4554_);
return v___x_4563_;
}
}
else
{
size_t v___x_4564_; size_t v___x_4565_; lean_object* v___x_4566_; 
v___x_4564_ = lean_usize_of_nat(v_start_4551_);
v___x_4565_ = lean_usize_of_nat(v_stop_4552_);
v___x_4566_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Server_DirectImports_convertImportInfos_spec__0_spec__0(v_as_4550_, v___x_4564_, v___x_4565_, v___x_4554_);
return v___x_4566_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Server_DirectImports_convertImportInfos_spec__0___boxed(lean_object* v_as_4567_, lean_object* v_start_4568_, lean_object* v_stop_4569_, lean_object* v___y_4570_){
_start:
{
lean_object* v_res_4571_; 
v_res_4571_ = l_Array_filterMapM___at___00Lean_Server_DirectImports_convertImportInfos_spec__0(v_as_4567_, v_start_4568_, v_stop_4569_);
lean_dec(v_stop_4569_);
lean_dec(v_start_4568_);
lean_dec_ref(v_as_4567_);
return v_res_4571_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_DirectImports_convertImportInfos_spec__1___redArg(lean_object* v_k_4572_, lean_object* v_v_4573_, lean_object* v_t_4574_){
_start:
{
if (lean_obj_tag(v_t_4574_) == 0)
{
lean_object* v_size_4575_; lean_object* v_k_4576_; lean_object* v_v_4577_; lean_object* v_l_4578_; lean_object* v_r_4579_; lean_object* v___x_4581_; uint8_t v_isShared_4582_; uint8_t v_isSharedCheck_4859_; 
v_size_4575_ = lean_ctor_get(v_t_4574_, 0);
v_k_4576_ = lean_ctor_get(v_t_4574_, 1);
v_v_4577_ = lean_ctor_get(v_t_4574_, 2);
v_l_4578_ = lean_ctor_get(v_t_4574_, 3);
v_r_4579_ = lean_ctor_get(v_t_4574_, 4);
v_isSharedCheck_4859_ = !lean_is_exclusive(v_t_4574_);
if (v_isSharedCheck_4859_ == 0)
{
v___x_4581_ = v_t_4574_;
v_isShared_4582_ = v_isSharedCheck_4859_;
goto v_resetjp_4580_;
}
else
{
lean_inc(v_r_4579_);
lean_inc(v_l_4578_);
lean_inc(v_v_4577_);
lean_inc(v_k_4576_);
lean_inc(v_size_4575_);
lean_dec(v_t_4574_);
v___x_4581_ = lean_box(0);
v_isShared_4582_ = v_isSharedCheck_4859_;
goto v_resetjp_4580_;
}
v_resetjp_4580_:
{
uint8_t v___x_4583_; 
v___x_4583_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_4572_, v_k_4576_);
switch(v___x_4583_)
{
case 0:
{
lean_object* v_impl_4584_; lean_object* v___x_4585_; 
lean_dec(v_size_4575_);
v_impl_4584_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_DirectImports_convertImportInfos_spec__1___redArg(v_k_4572_, v_v_4573_, v_l_4578_);
v___x_4585_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_4579_) == 0)
{
lean_object* v_size_4586_; lean_object* v_size_4587_; lean_object* v_k_4588_; lean_object* v_v_4589_; lean_object* v_l_4590_; lean_object* v_r_4591_; lean_object* v___x_4592_; lean_object* v___x_4593_; uint8_t v___x_4594_; 
v_size_4586_ = lean_ctor_get(v_r_4579_, 0);
v_size_4587_ = lean_ctor_get(v_impl_4584_, 0);
v_k_4588_ = lean_ctor_get(v_impl_4584_, 1);
v_v_4589_ = lean_ctor_get(v_impl_4584_, 2);
v_l_4590_ = lean_ctor_get(v_impl_4584_, 3);
v_r_4591_ = lean_ctor_get(v_impl_4584_, 4);
lean_inc(v_r_4591_);
v___x_4592_ = lean_unsigned_to_nat(3u);
v___x_4593_ = lean_nat_mul(v___x_4592_, v_size_4586_);
v___x_4594_ = lean_nat_dec_lt(v___x_4593_, v_size_4587_);
lean_dec(v___x_4593_);
if (v___x_4594_ == 0)
{
lean_object* v___x_4595_; lean_object* v___x_4596_; lean_object* v___x_4598_; 
lean_dec(v_r_4591_);
v___x_4595_ = lean_nat_add(v___x_4585_, v_size_4587_);
v___x_4596_ = lean_nat_add(v___x_4595_, v_size_4586_);
lean_dec(v___x_4595_);
if (v_isShared_4582_ == 0)
{
lean_ctor_set(v___x_4581_, 3, v_impl_4584_);
lean_ctor_set(v___x_4581_, 0, v___x_4596_);
v___x_4598_ = v___x_4581_;
goto v_reusejp_4597_;
}
else
{
lean_object* v_reuseFailAlloc_4599_; 
v_reuseFailAlloc_4599_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4599_, 0, v___x_4596_);
lean_ctor_set(v_reuseFailAlloc_4599_, 1, v_k_4576_);
lean_ctor_set(v_reuseFailAlloc_4599_, 2, v_v_4577_);
lean_ctor_set(v_reuseFailAlloc_4599_, 3, v_impl_4584_);
lean_ctor_set(v_reuseFailAlloc_4599_, 4, v_r_4579_);
v___x_4598_ = v_reuseFailAlloc_4599_;
goto v_reusejp_4597_;
}
v_reusejp_4597_:
{
return v___x_4598_;
}
}
else
{
lean_object* v___x_4601_; uint8_t v_isShared_4602_; uint8_t v_isSharedCheck_4665_; 
lean_inc(v_l_4590_);
lean_inc(v_v_4589_);
lean_inc(v_k_4588_);
lean_inc(v_size_4587_);
v_isSharedCheck_4665_ = !lean_is_exclusive(v_impl_4584_);
if (v_isSharedCheck_4665_ == 0)
{
lean_object* v_unused_4666_; lean_object* v_unused_4667_; lean_object* v_unused_4668_; lean_object* v_unused_4669_; lean_object* v_unused_4670_; 
v_unused_4666_ = lean_ctor_get(v_impl_4584_, 4);
lean_dec(v_unused_4666_);
v_unused_4667_ = lean_ctor_get(v_impl_4584_, 3);
lean_dec(v_unused_4667_);
v_unused_4668_ = lean_ctor_get(v_impl_4584_, 2);
lean_dec(v_unused_4668_);
v_unused_4669_ = lean_ctor_get(v_impl_4584_, 1);
lean_dec(v_unused_4669_);
v_unused_4670_ = lean_ctor_get(v_impl_4584_, 0);
lean_dec(v_unused_4670_);
v___x_4601_ = v_impl_4584_;
v_isShared_4602_ = v_isSharedCheck_4665_;
goto v_resetjp_4600_;
}
else
{
lean_dec(v_impl_4584_);
v___x_4601_ = lean_box(0);
v_isShared_4602_ = v_isSharedCheck_4665_;
goto v_resetjp_4600_;
}
v_resetjp_4600_:
{
lean_object* v_size_4603_; lean_object* v_size_4604_; lean_object* v_k_4605_; lean_object* v_v_4606_; lean_object* v_l_4607_; lean_object* v_r_4608_; lean_object* v___x_4609_; lean_object* v___x_4610_; uint8_t v___x_4611_; 
v_size_4603_ = lean_ctor_get(v_l_4590_, 0);
v_size_4604_ = lean_ctor_get(v_r_4591_, 0);
v_k_4605_ = lean_ctor_get(v_r_4591_, 1);
v_v_4606_ = lean_ctor_get(v_r_4591_, 2);
v_l_4607_ = lean_ctor_get(v_r_4591_, 3);
v_r_4608_ = lean_ctor_get(v_r_4591_, 4);
v___x_4609_ = lean_unsigned_to_nat(2u);
v___x_4610_ = lean_nat_mul(v___x_4609_, v_size_4603_);
v___x_4611_ = lean_nat_dec_lt(v_size_4604_, v___x_4610_);
lean_dec(v___x_4610_);
if (v___x_4611_ == 0)
{
lean_object* v___x_4613_; uint8_t v_isShared_4614_; uint8_t v_isSharedCheck_4640_; 
lean_inc(v_r_4608_);
lean_inc(v_l_4607_);
lean_inc(v_v_4606_);
lean_inc(v_k_4605_);
v_isSharedCheck_4640_ = !lean_is_exclusive(v_r_4591_);
if (v_isSharedCheck_4640_ == 0)
{
lean_object* v_unused_4641_; lean_object* v_unused_4642_; lean_object* v_unused_4643_; lean_object* v_unused_4644_; lean_object* v_unused_4645_; 
v_unused_4641_ = lean_ctor_get(v_r_4591_, 4);
lean_dec(v_unused_4641_);
v_unused_4642_ = lean_ctor_get(v_r_4591_, 3);
lean_dec(v_unused_4642_);
v_unused_4643_ = lean_ctor_get(v_r_4591_, 2);
lean_dec(v_unused_4643_);
v_unused_4644_ = lean_ctor_get(v_r_4591_, 1);
lean_dec(v_unused_4644_);
v_unused_4645_ = lean_ctor_get(v_r_4591_, 0);
lean_dec(v_unused_4645_);
v___x_4613_ = v_r_4591_;
v_isShared_4614_ = v_isSharedCheck_4640_;
goto v_resetjp_4612_;
}
else
{
lean_dec(v_r_4591_);
v___x_4613_ = lean_box(0);
v_isShared_4614_ = v_isSharedCheck_4640_;
goto v_resetjp_4612_;
}
v_resetjp_4612_:
{
lean_object* v___x_4615_; lean_object* v___x_4616_; lean_object* v___y_4618_; lean_object* v___y_4619_; lean_object* v___y_4620_; lean_object* v___x_4628_; lean_object* v___y_4630_; 
v___x_4615_ = lean_nat_add(v___x_4585_, v_size_4587_);
lean_dec(v_size_4587_);
v___x_4616_ = lean_nat_add(v___x_4615_, v_size_4586_);
lean_dec(v___x_4615_);
v___x_4628_ = lean_nat_add(v___x_4585_, v_size_4603_);
if (lean_obj_tag(v_l_4607_) == 0)
{
lean_object* v_size_4638_; 
v_size_4638_ = lean_ctor_get(v_l_4607_, 0);
lean_inc(v_size_4638_);
v___y_4630_ = v_size_4638_;
goto v___jp_4629_;
}
else
{
lean_object* v___x_4639_; 
v___x_4639_ = lean_unsigned_to_nat(0u);
v___y_4630_ = v___x_4639_;
goto v___jp_4629_;
}
v___jp_4617_:
{
lean_object* v___x_4621_; lean_object* v___x_4623_; 
v___x_4621_ = lean_nat_add(v___y_4619_, v___y_4620_);
lean_dec(v___y_4620_);
lean_dec(v___y_4619_);
if (v_isShared_4614_ == 0)
{
lean_ctor_set(v___x_4613_, 4, v_r_4579_);
lean_ctor_set(v___x_4613_, 3, v_r_4608_);
lean_ctor_set(v___x_4613_, 2, v_v_4577_);
lean_ctor_set(v___x_4613_, 1, v_k_4576_);
lean_ctor_set(v___x_4613_, 0, v___x_4621_);
v___x_4623_ = v___x_4613_;
goto v_reusejp_4622_;
}
else
{
lean_object* v_reuseFailAlloc_4627_; 
v_reuseFailAlloc_4627_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4627_, 0, v___x_4621_);
lean_ctor_set(v_reuseFailAlloc_4627_, 1, v_k_4576_);
lean_ctor_set(v_reuseFailAlloc_4627_, 2, v_v_4577_);
lean_ctor_set(v_reuseFailAlloc_4627_, 3, v_r_4608_);
lean_ctor_set(v_reuseFailAlloc_4627_, 4, v_r_4579_);
v___x_4623_ = v_reuseFailAlloc_4627_;
goto v_reusejp_4622_;
}
v_reusejp_4622_:
{
lean_object* v___x_4625_; 
if (v_isShared_4602_ == 0)
{
lean_ctor_set(v___x_4601_, 4, v___x_4623_);
lean_ctor_set(v___x_4601_, 3, v___y_4618_);
lean_ctor_set(v___x_4601_, 2, v_v_4606_);
lean_ctor_set(v___x_4601_, 1, v_k_4605_);
lean_ctor_set(v___x_4601_, 0, v___x_4616_);
v___x_4625_ = v___x_4601_;
goto v_reusejp_4624_;
}
else
{
lean_object* v_reuseFailAlloc_4626_; 
v_reuseFailAlloc_4626_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4626_, 0, v___x_4616_);
lean_ctor_set(v_reuseFailAlloc_4626_, 1, v_k_4605_);
lean_ctor_set(v_reuseFailAlloc_4626_, 2, v_v_4606_);
lean_ctor_set(v_reuseFailAlloc_4626_, 3, v___y_4618_);
lean_ctor_set(v_reuseFailAlloc_4626_, 4, v___x_4623_);
v___x_4625_ = v_reuseFailAlloc_4626_;
goto v_reusejp_4624_;
}
v_reusejp_4624_:
{
return v___x_4625_;
}
}
}
v___jp_4629_:
{
lean_object* v___x_4631_; lean_object* v___x_4633_; 
v___x_4631_ = lean_nat_add(v___x_4628_, v___y_4630_);
lean_dec(v___y_4630_);
lean_dec(v___x_4628_);
if (v_isShared_4582_ == 0)
{
lean_ctor_set(v___x_4581_, 4, v_l_4607_);
lean_ctor_set(v___x_4581_, 3, v_l_4590_);
lean_ctor_set(v___x_4581_, 2, v_v_4589_);
lean_ctor_set(v___x_4581_, 1, v_k_4588_);
lean_ctor_set(v___x_4581_, 0, v___x_4631_);
v___x_4633_ = v___x_4581_;
goto v_reusejp_4632_;
}
else
{
lean_object* v_reuseFailAlloc_4637_; 
v_reuseFailAlloc_4637_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4637_, 0, v___x_4631_);
lean_ctor_set(v_reuseFailAlloc_4637_, 1, v_k_4588_);
lean_ctor_set(v_reuseFailAlloc_4637_, 2, v_v_4589_);
lean_ctor_set(v_reuseFailAlloc_4637_, 3, v_l_4590_);
lean_ctor_set(v_reuseFailAlloc_4637_, 4, v_l_4607_);
v___x_4633_ = v_reuseFailAlloc_4637_;
goto v_reusejp_4632_;
}
v_reusejp_4632_:
{
lean_object* v___x_4634_; 
v___x_4634_ = lean_nat_add(v___x_4585_, v_size_4586_);
if (lean_obj_tag(v_r_4608_) == 0)
{
lean_object* v_size_4635_; 
v_size_4635_ = lean_ctor_get(v_r_4608_, 0);
lean_inc(v_size_4635_);
v___y_4618_ = v___x_4633_;
v___y_4619_ = v___x_4634_;
v___y_4620_ = v_size_4635_;
goto v___jp_4617_;
}
else
{
lean_object* v___x_4636_; 
v___x_4636_ = lean_unsigned_to_nat(0u);
v___y_4618_ = v___x_4633_;
v___y_4619_ = v___x_4634_;
v___y_4620_ = v___x_4636_;
goto v___jp_4617_;
}
}
}
}
}
else
{
lean_object* v___x_4646_; lean_object* v___x_4647_; lean_object* v___x_4648_; lean_object* v___x_4649_; lean_object* v___x_4651_; 
lean_del_object(v___x_4581_);
v___x_4646_ = lean_nat_add(v___x_4585_, v_size_4587_);
lean_dec(v_size_4587_);
v___x_4647_ = lean_nat_add(v___x_4646_, v_size_4586_);
lean_dec(v___x_4646_);
v___x_4648_ = lean_nat_add(v___x_4585_, v_size_4586_);
v___x_4649_ = lean_nat_add(v___x_4648_, v_size_4604_);
lean_dec(v___x_4648_);
lean_inc_ref(v_r_4579_);
if (v_isShared_4602_ == 0)
{
lean_ctor_set(v___x_4601_, 4, v_r_4579_);
lean_ctor_set(v___x_4601_, 3, v_r_4591_);
lean_ctor_set(v___x_4601_, 2, v_v_4577_);
lean_ctor_set(v___x_4601_, 1, v_k_4576_);
lean_ctor_set(v___x_4601_, 0, v___x_4649_);
v___x_4651_ = v___x_4601_;
goto v_reusejp_4650_;
}
else
{
lean_object* v_reuseFailAlloc_4664_; 
v_reuseFailAlloc_4664_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4664_, 0, v___x_4649_);
lean_ctor_set(v_reuseFailAlloc_4664_, 1, v_k_4576_);
lean_ctor_set(v_reuseFailAlloc_4664_, 2, v_v_4577_);
lean_ctor_set(v_reuseFailAlloc_4664_, 3, v_r_4591_);
lean_ctor_set(v_reuseFailAlloc_4664_, 4, v_r_4579_);
v___x_4651_ = v_reuseFailAlloc_4664_;
goto v_reusejp_4650_;
}
v_reusejp_4650_:
{
lean_object* v___x_4653_; uint8_t v_isShared_4654_; uint8_t v_isSharedCheck_4658_; 
v_isSharedCheck_4658_ = !lean_is_exclusive(v_r_4579_);
if (v_isSharedCheck_4658_ == 0)
{
lean_object* v_unused_4659_; lean_object* v_unused_4660_; lean_object* v_unused_4661_; lean_object* v_unused_4662_; lean_object* v_unused_4663_; 
v_unused_4659_ = lean_ctor_get(v_r_4579_, 4);
lean_dec(v_unused_4659_);
v_unused_4660_ = lean_ctor_get(v_r_4579_, 3);
lean_dec(v_unused_4660_);
v_unused_4661_ = lean_ctor_get(v_r_4579_, 2);
lean_dec(v_unused_4661_);
v_unused_4662_ = lean_ctor_get(v_r_4579_, 1);
lean_dec(v_unused_4662_);
v_unused_4663_ = lean_ctor_get(v_r_4579_, 0);
lean_dec(v_unused_4663_);
v___x_4653_ = v_r_4579_;
v_isShared_4654_ = v_isSharedCheck_4658_;
goto v_resetjp_4652_;
}
else
{
lean_dec(v_r_4579_);
v___x_4653_ = lean_box(0);
v_isShared_4654_ = v_isSharedCheck_4658_;
goto v_resetjp_4652_;
}
v_resetjp_4652_:
{
lean_object* v___x_4656_; 
if (v_isShared_4654_ == 0)
{
lean_ctor_set(v___x_4653_, 4, v___x_4651_);
lean_ctor_set(v___x_4653_, 3, v_l_4590_);
lean_ctor_set(v___x_4653_, 2, v_v_4589_);
lean_ctor_set(v___x_4653_, 1, v_k_4588_);
lean_ctor_set(v___x_4653_, 0, v___x_4647_);
v___x_4656_ = v___x_4653_;
goto v_reusejp_4655_;
}
else
{
lean_object* v_reuseFailAlloc_4657_; 
v_reuseFailAlloc_4657_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4657_, 0, v___x_4647_);
lean_ctor_set(v_reuseFailAlloc_4657_, 1, v_k_4588_);
lean_ctor_set(v_reuseFailAlloc_4657_, 2, v_v_4589_);
lean_ctor_set(v_reuseFailAlloc_4657_, 3, v_l_4590_);
lean_ctor_set(v_reuseFailAlloc_4657_, 4, v___x_4651_);
v___x_4656_ = v_reuseFailAlloc_4657_;
goto v_reusejp_4655_;
}
v_reusejp_4655_:
{
return v___x_4656_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_4671_; 
v_l_4671_ = lean_ctor_get(v_impl_4584_, 3);
if (lean_obj_tag(v_l_4671_) == 0)
{
lean_object* v_r_4672_; lean_object* v_k_4673_; lean_object* v_v_4674_; lean_object* v___x_4676_; uint8_t v_isShared_4677_; uint8_t v_isSharedCheck_4685_; 
lean_inc_ref(v_l_4671_);
v_r_4672_ = lean_ctor_get(v_impl_4584_, 4);
v_k_4673_ = lean_ctor_get(v_impl_4584_, 1);
v_v_4674_ = lean_ctor_get(v_impl_4584_, 2);
v_isSharedCheck_4685_ = !lean_is_exclusive(v_impl_4584_);
if (v_isSharedCheck_4685_ == 0)
{
lean_object* v_unused_4686_; lean_object* v_unused_4687_; 
v_unused_4686_ = lean_ctor_get(v_impl_4584_, 3);
lean_dec(v_unused_4686_);
v_unused_4687_ = lean_ctor_get(v_impl_4584_, 0);
lean_dec(v_unused_4687_);
v___x_4676_ = v_impl_4584_;
v_isShared_4677_ = v_isSharedCheck_4685_;
goto v_resetjp_4675_;
}
else
{
lean_inc(v_r_4672_);
lean_inc(v_v_4674_);
lean_inc(v_k_4673_);
lean_dec(v_impl_4584_);
v___x_4676_ = lean_box(0);
v_isShared_4677_ = v_isSharedCheck_4685_;
goto v_resetjp_4675_;
}
v_resetjp_4675_:
{
lean_object* v___x_4678_; lean_object* v___x_4680_; 
v___x_4678_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_4672_);
if (v_isShared_4677_ == 0)
{
lean_ctor_set(v___x_4676_, 3, v_r_4672_);
lean_ctor_set(v___x_4676_, 2, v_v_4577_);
lean_ctor_set(v___x_4676_, 1, v_k_4576_);
lean_ctor_set(v___x_4676_, 0, v___x_4585_);
v___x_4680_ = v___x_4676_;
goto v_reusejp_4679_;
}
else
{
lean_object* v_reuseFailAlloc_4684_; 
v_reuseFailAlloc_4684_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4684_, 0, v___x_4585_);
lean_ctor_set(v_reuseFailAlloc_4684_, 1, v_k_4576_);
lean_ctor_set(v_reuseFailAlloc_4684_, 2, v_v_4577_);
lean_ctor_set(v_reuseFailAlloc_4684_, 3, v_r_4672_);
lean_ctor_set(v_reuseFailAlloc_4684_, 4, v_r_4672_);
v___x_4680_ = v_reuseFailAlloc_4684_;
goto v_reusejp_4679_;
}
v_reusejp_4679_:
{
lean_object* v___x_4682_; 
if (v_isShared_4582_ == 0)
{
lean_ctor_set(v___x_4581_, 4, v___x_4680_);
lean_ctor_set(v___x_4581_, 3, v_l_4671_);
lean_ctor_set(v___x_4581_, 2, v_v_4674_);
lean_ctor_set(v___x_4581_, 1, v_k_4673_);
lean_ctor_set(v___x_4581_, 0, v___x_4678_);
v___x_4682_ = v___x_4581_;
goto v_reusejp_4681_;
}
else
{
lean_object* v_reuseFailAlloc_4683_; 
v_reuseFailAlloc_4683_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4683_, 0, v___x_4678_);
lean_ctor_set(v_reuseFailAlloc_4683_, 1, v_k_4673_);
lean_ctor_set(v_reuseFailAlloc_4683_, 2, v_v_4674_);
lean_ctor_set(v_reuseFailAlloc_4683_, 3, v_l_4671_);
lean_ctor_set(v_reuseFailAlloc_4683_, 4, v___x_4680_);
v___x_4682_ = v_reuseFailAlloc_4683_;
goto v_reusejp_4681_;
}
v_reusejp_4681_:
{
return v___x_4682_;
}
}
}
}
else
{
lean_object* v_r_4688_; 
v_r_4688_ = lean_ctor_get(v_impl_4584_, 4);
lean_inc(v_r_4688_);
if (lean_obj_tag(v_r_4688_) == 0)
{
lean_object* v_k_4689_; lean_object* v_v_4690_; lean_object* v___x_4692_; uint8_t v_isShared_4693_; uint8_t v_isSharedCheck_4713_; 
lean_inc(v_l_4671_);
v_k_4689_ = lean_ctor_get(v_impl_4584_, 1);
v_v_4690_ = lean_ctor_get(v_impl_4584_, 2);
v_isSharedCheck_4713_ = !lean_is_exclusive(v_impl_4584_);
if (v_isSharedCheck_4713_ == 0)
{
lean_object* v_unused_4714_; lean_object* v_unused_4715_; lean_object* v_unused_4716_; 
v_unused_4714_ = lean_ctor_get(v_impl_4584_, 4);
lean_dec(v_unused_4714_);
v_unused_4715_ = lean_ctor_get(v_impl_4584_, 3);
lean_dec(v_unused_4715_);
v_unused_4716_ = lean_ctor_get(v_impl_4584_, 0);
lean_dec(v_unused_4716_);
v___x_4692_ = v_impl_4584_;
v_isShared_4693_ = v_isSharedCheck_4713_;
goto v_resetjp_4691_;
}
else
{
lean_inc(v_v_4690_);
lean_inc(v_k_4689_);
lean_dec(v_impl_4584_);
v___x_4692_ = lean_box(0);
v_isShared_4693_ = v_isSharedCheck_4713_;
goto v_resetjp_4691_;
}
v_resetjp_4691_:
{
lean_object* v_k_4694_; lean_object* v_v_4695_; lean_object* v___x_4697_; uint8_t v_isShared_4698_; uint8_t v_isSharedCheck_4709_; 
v_k_4694_ = lean_ctor_get(v_r_4688_, 1);
v_v_4695_ = lean_ctor_get(v_r_4688_, 2);
v_isSharedCheck_4709_ = !lean_is_exclusive(v_r_4688_);
if (v_isSharedCheck_4709_ == 0)
{
lean_object* v_unused_4710_; lean_object* v_unused_4711_; lean_object* v_unused_4712_; 
v_unused_4710_ = lean_ctor_get(v_r_4688_, 4);
lean_dec(v_unused_4710_);
v_unused_4711_ = lean_ctor_get(v_r_4688_, 3);
lean_dec(v_unused_4711_);
v_unused_4712_ = lean_ctor_get(v_r_4688_, 0);
lean_dec(v_unused_4712_);
v___x_4697_ = v_r_4688_;
v_isShared_4698_ = v_isSharedCheck_4709_;
goto v_resetjp_4696_;
}
else
{
lean_inc(v_v_4695_);
lean_inc(v_k_4694_);
lean_dec(v_r_4688_);
v___x_4697_ = lean_box(0);
v_isShared_4698_ = v_isSharedCheck_4709_;
goto v_resetjp_4696_;
}
v_resetjp_4696_:
{
lean_object* v___x_4699_; lean_object* v___x_4701_; 
v___x_4699_ = lean_unsigned_to_nat(3u);
if (v_isShared_4698_ == 0)
{
lean_ctor_set(v___x_4697_, 4, v_l_4671_);
lean_ctor_set(v___x_4697_, 3, v_l_4671_);
lean_ctor_set(v___x_4697_, 2, v_v_4690_);
lean_ctor_set(v___x_4697_, 1, v_k_4689_);
lean_ctor_set(v___x_4697_, 0, v___x_4585_);
v___x_4701_ = v___x_4697_;
goto v_reusejp_4700_;
}
else
{
lean_object* v_reuseFailAlloc_4708_; 
v_reuseFailAlloc_4708_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4708_, 0, v___x_4585_);
lean_ctor_set(v_reuseFailAlloc_4708_, 1, v_k_4689_);
lean_ctor_set(v_reuseFailAlloc_4708_, 2, v_v_4690_);
lean_ctor_set(v_reuseFailAlloc_4708_, 3, v_l_4671_);
lean_ctor_set(v_reuseFailAlloc_4708_, 4, v_l_4671_);
v___x_4701_ = v_reuseFailAlloc_4708_;
goto v_reusejp_4700_;
}
v_reusejp_4700_:
{
lean_object* v___x_4703_; 
if (v_isShared_4693_ == 0)
{
lean_ctor_set(v___x_4692_, 4, v_l_4671_);
lean_ctor_set(v___x_4692_, 2, v_v_4577_);
lean_ctor_set(v___x_4692_, 1, v_k_4576_);
lean_ctor_set(v___x_4692_, 0, v___x_4585_);
v___x_4703_ = v___x_4692_;
goto v_reusejp_4702_;
}
else
{
lean_object* v_reuseFailAlloc_4707_; 
v_reuseFailAlloc_4707_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4707_, 0, v___x_4585_);
lean_ctor_set(v_reuseFailAlloc_4707_, 1, v_k_4576_);
lean_ctor_set(v_reuseFailAlloc_4707_, 2, v_v_4577_);
lean_ctor_set(v_reuseFailAlloc_4707_, 3, v_l_4671_);
lean_ctor_set(v_reuseFailAlloc_4707_, 4, v_l_4671_);
v___x_4703_ = v_reuseFailAlloc_4707_;
goto v_reusejp_4702_;
}
v_reusejp_4702_:
{
lean_object* v___x_4705_; 
if (v_isShared_4582_ == 0)
{
lean_ctor_set(v___x_4581_, 4, v___x_4703_);
lean_ctor_set(v___x_4581_, 3, v___x_4701_);
lean_ctor_set(v___x_4581_, 2, v_v_4695_);
lean_ctor_set(v___x_4581_, 1, v_k_4694_);
lean_ctor_set(v___x_4581_, 0, v___x_4699_);
v___x_4705_ = v___x_4581_;
goto v_reusejp_4704_;
}
else
{
lean_object* v_reuseFailAlloc_4706_; 
v_reuseFailAlloc_4706_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4706_, 0, v___x_4699_);
lean_ctor_set(v_reuseFailAlloc_4706_, 1, v_k_4694_);
lean_ctor_set(v_reuseFailAlloc_4706_, 2, v_v_4695_);
lean_ctor_set(v_reuseFailAlloc_4706_, 3, v___x_4701_);
lean_ctor_set(v_reuseFailAlloc_4706_, 4, v___x_4703_);
v___x_4705_ = v_reuseFailAlloc_4706_;
goto v_reusejp_4704_;
}
v_reusejp_4704_:
{
return v___x_4705_;
}
}
}
}
}
}
else
{
lean_object* v___x_4717_; lean_object* v___x_4719_; 
v___x_4717_ = lean_unsigned_to_nat(2u);
if (v_isShared_4582_ == 0)
{
lean_ctor_set(v___x_4581_, 4, v_r_4688_);
lean_ctor_set(v___x_4581_, 3, v_impl_4584_);
lean_ctor_set(v___x_4581_, 0, v___x_4717_);
v___x_4719_ = v___x_4581_;
goto v_reusejp_4718_;
}
else
{
lean_object* v_reuseFailAlloc_4720_; 
v_reuseFailAlloc_4720_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4720_, 0, v___x_4717_);
lean_ctor_set(v_reuseFailAlloc_4720_, 1, v_k_4576_);
lean_ctor_set(v_reuseFailAlloc_4720_, 2, v_v_4577_);
lean_ctor_set(v_reuseFailAlloc_4720_, 3, v_impl_4584_);
lean_ctor_set(v_reuseFailAlloc_4720_, 4, v_r_4688_);
v___x_4719_ = v_reuseFailAlloc_4720_;
goto v_reusejp_4718_;
}
v_reusejp_4718_:
{
return v___x_4719_;
}
}
}
}
}
case 1:
{
lean_object* v___x_4722_; 
lean_dec(v_v_4577_);
lean_dec(v_k_4576_);
if (v_isShared_4582_ == 0)
{
lean_ctor_set(v___x_4581_, 2, v_v_4573_);
lean_ctor_set(v___x_4581_, 1, v_k_4572_);
v___x_4722_ = v___x_4581_;
goto v_reusejp_4721_;
}
else
{
lean_object* v_reuseFailAlloc_4723_; 
v_reuseFailAlloc_4723_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4723_, 0, v_size_4575_);
lean_ctor_set(v_reuseFailAlloc_4723_, 1, v_k_4572_);
lean_ctor_set(v_reuseFailAlloc_4723_, 2, v_v_4573_);
lean_ctor_set(v_reuseFailAlloc_4723_, 3, v_l_4578_);
lean_ctor_set(v_reuseFailAlloc_4723_, 4, v_r_4579_);
v___x_4722_ = v_reuseFailAlloc_4723_;
goto v_reusejp_4721_;
}
v_reusejp_4721_:
{
return v___x_4722_;
}
}
default: 
{
lean_object* v_impl_4724_; lean_object* v___x_4725_; 
lean_dec(v_size_4575_);
v_impl_4724_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_DirectImports_convertImportInfos_spec__1___redArg(v_k_4572_, v_v_4573_, v_r_4579_);
v___x_4725_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_4578_) == 0)
{
lean_object* v_size_4726_; lean_object* v_size_4727_; lean_object* v_k_4728_; lean_object* v_v_4729_; lean_object* v_l_4730_; lean_object* v_r_4731_; lean_object* v___x_4732_; lean_object* v___x_4733_; uint8_t v___x_4734_; 
v_size_4726_ = lean_ctor_get(v_l_4578_, 0);
v_size_4727_ = lean_ctor_get(v_impl_4724_, 0);
v_k_4728_ = lean_ctor_get(v_impl_4724_, 1);
v_v_4729_ = lean_ctor_get(v_impl_4724_, 2);
v_l_4730_ = lean_ctor_get(v_impl_4724_, 3);
lean_inc(v_l_4730_);
v_r_4731_ = lean_ctor_get(v_impl_4724_, 4);
v___x_4732_ = lean_unsigned_to_nat(3u);
v___x_4733_ = lean_nat_mul(v___x_4732_, v_size_4726_);
v___x_4734_ = lean_nat_dec_lt(v___x_4733_, v_size_4727_);
lean_dec(v___x_4733_);
if (v___x_4734_ == 0)
{
lean_object* v___x_4735_; lean_object* v___x_4736_; lean_object* v___x_4738_; 
lean_dec(v_l_4730_);
v___x_4735_ = lean_nat_add(v___x_4725_, v_size_4726_);
v___x_4736_ = lean_nat_add(v___x_4735_, v_size_4727_);
lean_dec(v___x_4735_);
if (v_isShared_4582_ == 0)
{
lean_ctor_set(v___x_4581_, 4, v_impl_4724_);
lean_ctor_set(v___x_4581_, 0, v___x_4736_);
v___x_4738_ = v___x_4581_;
goto v_reusejp_4737_;
}
else
{
lean_object* v_reuseFailAlloc_4739_; 
v_reuseFailAlloc_4739_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4739_, 0, v___x_4736_);
lean_ctor_set(v_reuseFailAlloc_4739_, 1, v_k_4576_);
lean_ctor_set(v_reuseFailAlloc_4739_, 2, v_v_4577_);
lean_ctor_set(v_reuseFailAlloc_4739_, 3, v_l_4578_);
lean_ctor_set(v_reuseFailAlloc_4739_, 4, v_impl_4724_);
v___x_4738_ = v_reuseFailAlloc_4739_;
goto v_reusejp_4737_;
}
v_reusejp_4737_:
{
return v___x_4738_;
}
}
else
{
lean_object* v___x_4741_; uint8_t v_isShared_4742_; uint8_t v_isSharedCheck_4803_; 
lean_inc(v_r_4731_);
lean_inc(v_v_4729_);
lean_inc(v_k_4728_);
lean_inc(v_size_4727_);
v_isSharedCheck_4803_ = !lean_is_exclusive(v_impl_4724_);
if (v_isSharedCheck_4803_ == 0)
{
lean_object* v_unused_4804_; lean_object* v_unused_4805_; lean_object* v_unused_4806_; lean_object* v_unused_4807_; lean_object* v_unused_4808_; 
v_unused_4804_ = lean_ctor_get(v_impl_4724_, 4);
lean_dec(v_unused_4804_);
v_unused_4805_ = lean_ctor_get(v_impl_4724_, 3);
lean_dec(v_unused_4805_);
v_unused_4806_ = lean_ctor_get(v_impl_4724_, 2);
lean_dec(v_unused_4806_);
v_unused_4807_ = lean_ctor_get(v_impl_4724_, 1);
lean_dec(v_unused_4807_);
v_unused_4808_ = lean_ctor_get(v_impl_4724_, 0);
lean_dec(v_unused_4808_);
v___x_4741_ = v_impl_4724_;
v_isShared_4742_ = v_isSharedCheck_4803_;
goto v_resetjp_4740_;
}
else
{
lean_dec(v_impl_4724_);
v___x_4741_ = lean_box(0);
v_isShared_4742_ = v_isSharedCheck_4803_;
goto v_resetjp_4740_;
}
v_resetjp_4740_:
{
lean_object* v_size_4743_; lean_object* v_k_4744_; lean_object* v_v_4745_; lean_object* v_l_4746_; lean_object* v_r_4747_; lean_object* v_size_4748_; lean_object* v___x_4749_; lean_object* v___x_4750_; uint8_t v___x_4751_; 
v_size_4743_ = lean_ctor_get(v_l_4730_, 0);
v_k_4744_ = lean_ctor_get(v_l_4730_, 1);
v_v_4745_ = lean_ctor_get(v_l_4730_, 2);
v_l_4746_ = lean_ctor_get(v_l_4730_, 3);
v_r_4747_ = lean_ctor_get(v_l_4730_, 4);
v_size_4748_ = lean_ctor_get(v_r_4731_, 0);
v___x_4749_ = lean_unsigned_to_nat(2u);
v___x_4750_ = lean_nat_mul(v___x_4749_, v_size_4748_);
v___x_4751_ = lean_nat_dec_lt(v_size_4743_, v___x_4750_);
lean_dec(v___x_4750_);
if (v___x_4751_ == 0)
{
lean_object* v___x_4753_; uint8_t v_isShared_4754_; uint8_t v_isSharedCheck_4779_; 
lean_inc(v_r_4747_);
lean_inc(v_l_4746_);
lean_inc(v_v_4745_);
lean_inc(v_k_4744_);
v_isSharedCheck_4779_ = !lean_is_exclusive(v_l_4730_);
if (v_isSharedCheck_4779_ == 0)
{
lean_object* v_unused_4780_; lean_object* v_unused_4781_; lean_object* v_unused_4782_; lean_object* v_unused_4783_; lean_object* v_unused_4784_; 
v_unused_4780_ = lean_ctor_get(v_l_4730_, 4);
lean_dec(v_unused_4780_);
v_unused_4781_ = lean_ctor_get(v_l_4730_, 3);
lean_dec(v_unused_4781_);
v_unused_4782_ = lean_ctor_get(v_l_4730_, 2);
lean_dec(v_unused_4782_);
v_unused_4783_ = lean_ctor_get(v_l_4730_, 1);
lean_dec(v_unused_4783_);
v_unused_4784_ = lean_ctor_get(v_l_4730_, 0);
lean_dec(v_unused_4784_);
v___x_4753_ = v_l_4730_;
v_isShared_4754_ = v_isSharedCheck_4779_;
goto v_resetjp_4752_;
}
else
{
lean_dec(v_l_4730_);
v___x_4753_ = lean_box(0);
v_isShared_4754_ = v_isSharedCheck_4779_;
goto v_resetjp_4752_;
}
v_resetjp_4752_:
{
lean_object* v___x_4755_; lean_object* v___x_4756_; lean_object* v___y_4758_; lean_object* v___y_4759_; lean_object* v___y_4760_; lean_object* v___y_4769_; 
v___x_4755_ = lean_nat_add(v___x_4725_, v_size_4726_);
v___x_4756_ = lean_nat_add(v___x_4755_, v_size_4727_);
lean_dec(v_size_4727_);
if (lean_obj_tag(v_l_4746_) == 0)
{
lean_object* v_size_4777_; 
v_size_4777_ = lean_ctor_get(v_l_4746_, 0);
lean_inc(v_size_4777_);
v___y_4769_ = v_size_4777_;
goto v___jp_4768_;
}
else
{
lean_object* v___x_4778_; 
v___x_4778_ = lean_unsigned_to_nat(0u);
v___y_4769_ = v___x_4778_;
goto v___jp_4768_;
}
v___jp_4757_:
{
lean_object* v___x_4761_; lean_object* v___x_4763_; 
v___x_4761_ = lean_nat_add(v___y_4759_, v___y_4760_);
lean_dec(v___y_4760_);
lean_dec(v___y_4759_);
if (v_isShared_4754_ == 0)
{
lean_ctor_set(v___x_4753_, 4, v_r_4731_);
lean_ctor_set(v___x_4753_, 3, v_r_4747_);
lean_ctor_set(v___x_4753_, 2, v_v_4729_);
lean_ctor_set(v___x_4753_, 1, v_k_4728_);
lean_ctor_set(v___x_4753_, 0, v___x_4761_);
v___x_4763_ = v___x_4753_;
goto v_reusejp_4762_;
}
else
{
lean_object* v_reuseFailAlloc_4767_; 
v_reuseFailAlloc_4767_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4767_, 0, v___x_4761_);
lean_ctor_set(v_reuseFailAlloc_4767_, 1, v_k_4728_);
lean_ctor_set(v_reuseFailAlloc_4767_, 2, v_v_4729_);
lean_ctor_set(v_reuseFailAlloc_4767_, 3, v_r_4747_);
lean_ctor_set(v_reuseFailAlloc_4767_, 4, v_r_4731_);
v___x_4763_ = v_reuseFailAlloc_4767_;
goto v_reusejp_4762_;
}
v_reusejp_4762_:
{
lean_object* v___x_4765_; 
if (v_isShared_4742_ == 0)
{
lean_ctor_set(v___x_4741_, 4, v___x_4763_);
lean_ctor_set(v___x_4741_, 3, v___y_4758_);
lean_ctor_set(v___x_4741_, 2, v_v_4745_);
lean_ctor_set(v___x_4741_, 1, v_k_4744_);
lean_ctor_set(v___x_4741_, 0, v___x_4756_);
v___x_4765_ = v___x_4741_;
goto v_reusejp_4764_;
}
else
{
lean_object* v_reuseFailAlloc_4766_; 
v_reuseFailAlloc_4766_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4766_, 0, v___x_4756_);
lean_ctor_set(v_reuseFailAlloc_4766_, 1, v_k_4744_);
lean_ctor_set(v_reuseFailAlloc_4766_, 2, v_v_4745_);
lean_ctor_set(v_reuseFailAlloc_4766_, 3, v___y_4758_);
lean_ctor_set(v_reuseFailAlloc_4766_, 4, v___x_4763_);
v___x_4765_ = v_reuseFailAlloc_4766_;
goto v_reusejp_4764_;
}
v_reusejp_4764_:
{
return v___x_4765_;
}
}
}
v___jp_4768_:
{
lean_object* v___x_4770_; lean_object* v___x_4772_; 
v___x_4770_ = lean_nat_add(v___x_4755_, v___y_4769_);
lean_dec(v___y_4769_);
lean_dec(v___x_4755_);
if (v_isShared_4582_ == 0)
{
lean_ctor_set(v___x_4581_, 4, v_l_4746_);
lean_ctor_set(v___x_4581_, 0, v___x_4770_);
v___x_4772_ = v___x_4581_;
goto v_reusejp_4771_;
}
else
{
lean_object* v_reuseFailAlloc_4776_; 
v_reuseFailAlloc_4776_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4776_, 0, v___x_4770_);
lean_ctor_set(v_reuseFailAlloc_4776_, 1, v_k_4576_);
lean_ctor_set(v_reuseFailAlloc_4776_, 2, v_v_4577_);
lean_ctor_set(v_reuseFailAlloc_4776_, 3, v_l_4578_);
lean_ctor_set(v_reuseFailAlloc_4776_, 4, v_l_4746_);
v___x_4772_ = v_reuseFailAlloc_4776_;
goto v_reusejp_4771_;
}
v_reusejp_4771_:
{
lean_object* v___x_4773_; 
v___x_4773_ = lean_nat_add(v___x_4725_, v_size_4748_);
if (lean_obj_tag(v_r_4747_) == 0)
{
lean_object* v_size_4774_; 
v_size_4774_ = lean_ctor_get(v_r_4747_, 0);
lean_inc(v_size_4774_);
v___y_4758_ = v___x_4772_;
v___y_4759_ = v___x_4773_;
v___y_4760_ = v_size_4774_;
goto v___jp_4757_;
}
else
{
lean_object* v___x_4775_; 
v___x_4775_ = lean_unsigned_to_nat(0u);
v___y_4758_ = v___x_4772_;
v___y_4759_ = v___x_4773_;
v___y_4760_ = v___x_4775_;
goto v___jp_4757_;
}
}
}
}
}
else
{
lean_object* v___x_4785_; lean_object* v___x_4786_; lean_object* v___x_4787_; lean_object* v___x_4789_; 
lean_del_object(v___x_4581_);
v___x_4785_ = lean_nat_add(v___x_4725_, v_size_4726_);
v___x_4786_ = lean_nat_add(v___x_4785_, v_size_4727_);
lean_dec(v_size_4727_);
v___x_4787_ = lean_nat_add(v___x_4785_, v_size_4743_);
lean_dec(v___x_4785_);
lean_inc_ref(v_l_4578_);
if (v_isShared_4742_ == 0)
{
lean_ctor_set(v___x_4741_, 4, v_l_4730_);
lean_ctor_set(v___x_4741_, 3, v_l_4578_);
lean_ctor_set(v___x_4741_, 2, v_v_4577_);
lean_ctor_set(v___x_4741_, 1, v_k_4576_);
lean_ctor_set(v___x_4741_, 0, v___x_4787_);
v___x_4789_ = v___x_4741_;
goto v_reusejp_4788_;
}
else
{
lean_object* v_reuseFailAlloc_4802_; 
v_reuseFailAlloc_4802_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4802_, 0, v___x_4787_);
lean_ctor_set(v_reuseFailAlloc_4802_, 1, v_k_4576_);
lean_ctor_set(v_reuseFailAlloc_4802_, 2, v_v_4577_);
lean_ctor_set(v_reuseFailAlloc_4802_, 3, v_l_4578_);
lean_ctor_set(v_reuseFailAlloc_4802_, 4, v_l_4730_);
v___x_4789_ = v_reuseFailAlloc_4802_;
goto v_reusejp_4788_;
}
v_reusejp_4788_:
{
lean_object* v___x_4791_; uint8_t v_isShared_4792_; uint8_t v_isSharedCheck_4796_; 
v_isSharedCheck_4796_ = !lean_is_exclusive(v_l_4578_);
if (v_isSharedCheck_4796_ == 0)
{
lean_object* v_unused_4797_; lean_object* v_unused_4798_; lean_object* v_unused_4799_; lean_object* v_unused_4800_; lean_object* v_unused_4801_; 
v_unused_4797_ = lean_ctor_get(v_l_4578_, 4);
lean_dec(v_unused_4797_);
v_unused_4798_ = lean_ctor_get(v_l_4578_, 3);
lean_dec(v_unused_4798_);
v_unused_4799_ = lean_ctor_get(v_l_4578_, 2);
lean_dec(v_unused_4799_);
v_unused_4800_ = lean_ctor_get(v_l_4578_, 1);
lean_dec(v_unused_4800_);
v_unused_4801_ = lean_ctor_get(v_l_4578_, 0);
lean_dec(v_unused_4801_);
v___x_4791_ = v_l_4578_;
v_isShared_4792_ = v_isSharedCheck_4796_;
goto v_resetjp_4790_;
}
else
{
lean_dec(v_l_4578_);
v___x_4791_ = lean_box(0);
v_isShared_4792_ = v_isSharedCheck_4796_;
goto v_resetjp_4790_;
}
v_resetjp_4790_:
{
lean_object* v___x_4794_; 
if (v_isShared_4792_ == 0)
{
lean_ctor_set(v___x_4791_, 4, v_r_4731_);
lean_ctor_set(v___x_4791_, 3, v___x_4789_);
lean_ctor_set(v___x_4791_, 2, v_v_4729_);
lean_ctor_set(v___x_4791_, 1, v_k_4728_);
lean_ctor_set(v___x_4791_, 0, v___x_4786_);
v___x_4794_ = v___x_4791_;
goto v_reusejp_4793_;
}
else
{
lean_object* v_reuseFailAlloc_4795_; 
v_reuseFailAlloc_4795_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4795_, 0, v___x_4786_);
lean_ctor_set(v_reuseFailAlloc_4795_, 1, v_k_4728_);
lean_ctor_set(v_reuseFailAlloc_4795_, 2, v_v_4729_);
lean_ctor_set(v_reuseFailAlloc_4795_, 3, v___x_4789_);
lean_ctor_set(v_reuseFailAlloc_4795_, 4, v_r_4731_);
v___x_4794_ = v_reuseFailAlloc_4795_;
goto v_reusejp_4793_;
}
v_reusejp_4793_:
{
return v___x_4794_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_4809_; 
v_l_4809_ = lean_ctor_get(v_impl_4724_, 3);
lean_inc(v_l_4809_);
if (lean_obj_tag(v_l_4809_) == 0)
{
lean_object* v_r_4810_; lean_object* v_k_4811_; lean_object* v_v_4812_; lean_object* v___x_4814_; uint8_t v_isShared_4815_; uint8_t v_isSharedCheck_4835_; 
v_r_4810_ = lean_ctor_get(v_impl_4724_, 4);
v_k_4811_ = lean_ctor_get(v_impl_4724_, 1);
v_v_4812_ = lean_ctor_get(v_impl_4724_, 2);
v_isSharedCheck_4835_ = !lean_is_exclusive(v_impl_4724_);
if (v_isSharedCheck_4835_ == 0)
{
lean_object* v_unused_4836_; lean_object* v_unused_4837_; 
v_unused_4836_ = lean_ctor_get(v_impl_4724_, 3);
lean_dec(v_unused_4836_);
v_unused_4837_ = lean_ctor_get(v_impl_4724_, 0);
lean_dec(v_unused_4837_);
v___x_4814_ = v_impl_4724_;
v_isShared_4815_ = v_isSharedCheck_4835_;
goto v_resetjp_4813_;
}
else
{
lean_inc(v_r_4810_);
lean_inc(v_v_4812_);
lean_inc(v_k_4811_);
lean_dec(v_impl_4724_);
v___x_4814_ = lean_box(0);
v_isShared_4815_ = v_isSharedCheck_4835_;
goto v_resetjp_4813_;
}
v_resetjp_4813_:
{
lean_object* v_k_4816_; lean_object* v_v_4817_; lean_object* v___x_4819_; uint8_t v_isShared_4820_; uint8_t v_isSharedCheck_4831_; 
v_k_4816_ = lean_ctor_get(v_l_4809_, 1);
v_v_4817_ = lean_ctor_get(v_l_4809_, 2);
v_isSharedCheck_4831_ = !lean_is_exclusive(v_l_4809_);
if (v_isSharedCheck_4831_ == 0)
{
lean_object* v_unused_4832_; lean_object* v_unused_4833_; lean_object* v_unused_4834_; 
v_unused_4832_ = lean_ctor_get(v_l_4809_, 4);
lean_dec(v_unused_4832_);
v_unused_4833_ = lean_ctor_get(v_l_4809_, 3);
lean_dec(v_unused_4833_);
v_unused_4834_ = lean_ctor_get(v_l_4809_, 0);
lean_dec(v_unused_4834_);
v___x_4819_ = v_l_4809_;
v_isShared_4820_ = v_isSharedCheck_4831_;
goto v_resetjp_4818_;
}
else
{
lean_inc(v_v_4817_);
lean_inc(v_k_4816_);
lean_dec(v_l_4809_);
v___x_4819_ = lean_box(0);
v_isShared_4820_ = v_isSharedCheck_4831_;
goto v_resetjp_4818_;
}
v_resetjp_4818_:
{
lean_object* v___x_4821_; lean_object* v___x_4823_; 
v___x_4821_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_4810_, 2);
if (v_isShared_4820_ == 0)
{
lean_ctor_set(v___x_4819_, 4, v_r_4810_);
lean_ctor_set(v___x_4819_, 3, v_r_4810_);
lean_ctor_set(v___x_4819_, 2, v_v_4577_);
lean_ctor_set(v___x_4819_, 1, v_k_4576_);
lean_ctor_set(v___x_4819_, 0, v___x_4725_);
v___x_4823_ = v___x_4819_;
goto v_reusejp_4822_;
}
else
{
lean_object* v_reuseFailAlloc_4830_; 
v_reuseFailAlloc_4830_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4830_, 0, v___x_4725_);
lean_ctor_set(v_reuseFailAlloc_4830_, 1, v_k_4576_);
lean_ctor_set(v_reuseFailAlloc_4830_, 2, v_v_4577_);
lean_ctor_set(v_reuseFailAlloc_4830_, 3, v_r_4810_);
lean_ctor_set(v_reuseFailAlloc_4830_, 4, v_r_4810_);
v___x_4823_ = v_reuseFailAlloc_4830_;
goto v_reusejp_4822_;
}
v_reusejp_4822_:
{
lean_object* v___x_4825_; 
lean_inc(v_r_4810_);
if (v_isShared_4815_ == 0)
{
lean_ctor_set(v___x_4814_, 3, v_r_4810_);
lean_ctor_set(v___x_4814_, 0, v___x_4725_);
v___x_4825_ = v___x_4814_;
goto v_reusejp_4824_;
}
else
{
lean_object* v_reuseFailAlloc_4829_; 
v_reuseFailAlloc_4829_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4829_, 0, v___x_4725_);
lean_ctor_set(v_reuseFailAlloc_4829_, 1, v_k_4811_);
lean_ctor_set(v_reuseFailAlloc_4829_, 2, v_v_4812_);
lean_ctor_set(v_reuseFailAlloc_4829_, 3, v_r_4810_);
lean_ctor_set(v_reuseFailAlloc_4829_, 4, v_r_4810_);
v___x_4825_ = v_reuseFailAlloc_4829_;
goto v_reusejp_4824_;
}
v_reusejp_4824_:
{
lean_object* v___x_4827_; 
if (v_isShared_4582_ == 0)
{
lean_ctor_set(v___x_4581_, 4, v___x_4825_);
lean_ctor_set(v___x_4581_, 3, v___x_4823_);
lean_ctor_set(v___x_4581_, 2, v_v_4817_);
lean_ctor_set(v___x_4581_, 1, v_k_4816_);
lean_ctor_set(v___x_4581_, 0, v___x_4821_);
v___x_4827_ = v___x_4581_;
goto v_reusejp_4826_;
}
else
{
lean_object* v_reuseFailAlloc_4828_; 
v_reuseFailAlloc_4828_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4828_, 0, v___x_4821_);
lean_ctor_set(v_reuseFailAlloc_4828_, 1, v_k_4816_);
lean_ctor_set(v_reuseFailAlloc_4828_, 2, v_v_4817_);
lean_ctor_set(v_reuseFailAlloc_4828_, 3, v___x_4823_);
lean_ctor_set(v_reuseFailAlloc_4828_, 4, v___x_4825_);
v___x_4827_ = v_reuseFailAlloc_4828_;
goto v_reusejp_4826_;
}
v_reusejp_4826_:
{
return v___x_4827_;
}
}
}
}
}
}
else
{
lean_object* v_r_4838_; 
v_r_4838_ = lean_ctor_get(v_impl_4724_, 4);
lean_inc(v_r_4838_);
if (lean_obj_tag(v_r_4838_) == 0)
{
lean_object* v_k_4839_; lean_object* v_v_4840_; lean_object* v___x_4842_; uint8_t v_isShared_4843_; uint8_t v_isSharedCheck_4851_; 
v_k_4839_ = lean_ctor_get(v_impl_4724_, 1);
v_v_4840_ = lean_ctor_get(v_impl_4724_, 2);
v_isSharedCheck_4851_ = !lean_is_exclusive(v_impl_4724_);
if (v_isSharedCheck_4851_ == 0)
{
lean_object* v_unused_4852_; lean_object* v_unused_4853_; lean_object* v_unused_4854_; 
v_unused_4852_ = lean_ctor_get(v_impl_4724_, 4);
lean_dec(v_unused_4852_);
v_unused_4853_ = lean_ctor_get(v_impl_4724_, 3);
lean_dec(v_unused_4853_);
v_unused_4854_ = lean_ctor_get(v_impl_4724_, 0);
lean_dec(v_unused_4854_);
v___x_4842_ = v_impl_4724_;
v_isShared_4843_ = v_isSharedCheck_4851_;
goto v_resetjp_4841_;
}
else
{
lean_inc(v_v_4840_);
lean_inc(v_k_4839_);
lean_dec(v_impl_4724_);
v___x_4842_ = lean_box(0);
v_isShared_4843_ = v_isSharedCheck_4851_;
goto v_resetjp_4841_;
}
v_resetjp_4841_:
{
lean_object* v___x_4844_; lean_object* v___x_4846_; 
v___x_4844_ = lean_unsigned_to_nat(3u);
if (v_isShared_4843_ == 0)
{
lean_ctor_set(v___x_4842_, 4, v_l_4809_);
lean_ctor_set(v___x_4842_, 2, v_v_4577_);
lean_ctor_set(v___x_4842_, 1, v_k_4576_);
lean_ctor_set(v___x_4842_, 0, v___x_4725_);
v___x_4846_ = v___x_4842_;
goto v_reusejp_4845_;
}
else
{
lean_object* v_reuseFailAlloc_4850_; 
v_reuseFailAlloc_4850_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4850_, 0, v___x_4725_);
lean_ctor_set(v_reuseFailAlloc_4850_, 1, v_k_4576_);
lean_ctor_set(v_reuseFailAlloc_4850_, 2, v_v_4577_);
lean_ctor_set(v_reuseFailAlloc_4850_, 3, v_l_4809_);
lean_ctor_set(v_reuseFailAlloc_4850_, 4, v_l_4809_);
v___x_4846_ = v_reuseFailAlloc_4850_;
goto v_reusejp_4845_;
}
v_reusejp_4845_:
{
lean_object* v___x_4848_; 
if (v_isShared_4582_ == 0)
{
lean_ctor_set(v___x_4581_, 4, v_r_4838_);
lean_ctor_set(v___x_4581_, 3, v___x_4846_);
lean_ctor_set(v___x_4581_, 2, v_v_4840_);
lean_ctor_set(v___x_4581_, 1, v_k_4839_);
lean_ctor_set(v___x_4581_, 0, v___x_4844_);
v___x_4848_ = v___x_4581_;
goto v_reusejp_4847_;
}
else
{
lean_object* v_reuseFailAlloc_4849_; 
v_reuseFailAlloc_4849_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4849_, 0, v___x_4844_);
lean_ctor_set(v_reuseFailAlloc_4849_, 1, v_k_4839_);
lean_ctor_set(v_reuseFailAlloc_4849_, 2, v_v_4840_);
lean_ctor_set(v_reuseFailAlloc_4849_, 3, v___x_4846_);
lean_ctor_set(v_reuseFailAlloc_4849_, 4, v_r_4838_);
v___x_4848_ = v_reuseFailAlloc_4849_;
goto v_reusejp_4847_;
}
v_reusejp_4847_:
{
return v___x_4848_;
}
}
}
}
else
{
lean_object* v___x_4855_; lean_object* v___x_4857_; 
v___x_4855_ = lean_unsigned_to_nat(2u);
if (v_isShared_4582_ == 0)
{
lean_ctor_set(v___x_4581_, 4, v_impl_4724_);
lean_ctor_set(v___x_4581_, 3, v_r_4838_);
lean_ctor_set(v___x_4581_, 0, v___x_4855_);
v___x_4857_ = v___x_4581_;
goto v_reusejp_4856_;
}
else
{
lean_object* v_reuseFailAlloc_4858_; 
v_reuseFailAlloc_4858_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4858_, 0, v___x_4855_);
lean_ctor_set(v_reuseFailAlloc_4858_, 1, v_k_4576_);
lean_ctor_set(v_reuseFailAlloc_4858_, 2, v_v_4577_);
lean_ctor_set(v_reuseFailAlloc_4858_, 3, v_r_4838_);
lean_ctor_set(v_reuseFailAlloc_4858_, 4, v_impl_4724_);
v___x_4857_ = v_reuseFailAlloc_4858_;
goto v_reusejp_4856_;
}
v_reusejp_4856_:
{
return v___x_4857_;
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
lean_object* v___x_4860_; lean_object* v___x_4861_; 
v___x_4860_ = lean_unsigned_to_nat(1u);
v___x_4861_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4861_, 0, v___x_4860_);
lean_ctor_set(v___x_4861_, 1, v_k_4572_);
lean_ctor_set(v___x_4861_, 2, v_v_4573_);
lean_ctor_set(v___x_4861_, 3, v_t_4574_);
lean_ctor_set(v___x_4861_, 4, v_t_4574_);
return v___x_4861_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_DirectImports_convertImportInfos_spec__2(lean_object* v_as_4862_, size_t v_sz_4863_, size_t v_i_4864_, lean_object* v_b_4865_){
_start:
{
uint8_t v___x_4866_; 
v___x_4866_ = lean_usize_dec_lt(v_i_4864_, v_sz_4863_);
if (v___x_4866_ == 0)
{
return v_b_4865_;
}
else
{
lean_object* v_a_4867_; lean_object* v_fst_4868_; lean_object* v_snd_4869_; lean_object* v_r_4870_; size_t v___x_4871_; size_t v___x_4872_; 
v_a_4867_ = lean_array_uget_borrowed(v_as_4862_, v_i_4864_);
v_fst_4868_ = lean_ctor_get(v_a_4867_, 0);
v_snd_4869_ = lean_ctor_get(v_a_4867_, 1);
lean_inc(v_snd_4869_);
lean_inc(v_fst_4868_);
v_r_4870_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_DirectImports_convertImportInfos_spec__1___redArg(v_fst_4868_, v_snd_4869_, v_b_4865_);
v___x_4871_ = ((size_t)1ULL);
v___x_4872_ = lean_usize_add(v_i_4864_, v___x_4871_);
v_i_4864_ = v___x_4872_;
v_b_4865_ = v_r_4870_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_DirectImports_convertImportInfos_spec__2___boxed(lean_object* v_as_4874_, lean_object* v_sz_4875_, lean_object* v_i_4876_, lean_object* v_b_4877_){
_start:
{
size_t v_sz_boxed_4878_; size_t v_i_boxed_4879_; lean_object* v_res_4880_; 
v_sz_boxed_4878_ = lean_unbox_usize(v_sz_4875_);
lean_dec(v_sz_4875_);
v_i_boxed_4879_ = lean_unbox_usize(v_i_4876_);
lean_dec(v_i_4876_);
v_res_4880_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_DirectImports_convertImportInfos_spec__2(v_as_4874_, v_sz_boxed_4878_, v_i_boxed_4879_, v_b_4877_);
lean_dec_ref(v_as_4874_);
return v_res_4880_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__7___redArg___lam__0(lean_object* v_a_4883_, lean_object* v_x_4884_){
_start:
{
lean_object* v___y_4886_; 
if (lean_obj_tag(v_x_4884_) == 0)
{
lean_object* v___x_4889_; 
v___x_4889_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__7___redArg___lam__0___closed__0));
v___y_4886_ = v___x_4889_;
goto v___jp_4885_;
}
else
{
lean_object* v_val_4890_; 
v_val_4890_ = lean_ctor_get(v_x_4884_, 0);
lean_inc(v_val_4890_);
lean_dec_ref_known(v_x_4884_, 1);
v___y_4886_ = v_val_4890_;
goto v___jp_4885_;
}
v___jp_4885_:
{
lean_object* v___x_4887_; lean_object* v___x_4888_; 
v___x_4887_ = lean_array_push(v___y_4886_, v_a_4883_);
v___x_4888_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4888_, 0, v___x_4887_);
return v___x_4888_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__7___redArg(lean_object* v_a_4891_, lean_object* v_a_4892_, lean_object* v_x_4893_){
_start:
{
if (lean_obj_tag(v_x_4893_) == 0)
{
lean_object* v___x_4894_; lean_object* v___x_4895_; lean_object* v_val_4896_; lean_object* v___x_4897_; 
v___x_4894_ = lean_box(0);
v___x_4895_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__7___redArg___lam__0(v_a_4891_, v___x_4894_);
v_val_4896_ = lean_ctor_get(v___x_4895_, 0);
lean_inc(v_val_4896_);
lean_dec(v___x_4895_);
v___x_4897_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4897_, 0, v_a_4892_);
lean_ctor_set(v___x_4897_, 1, v_val_4896_);
lean_ctor_set(v___x_4897_, 2, v_x_4893_);
return v___x_4897_;
}
else
{
lean_object* v_key_4898_; lean_object* v_value_4899_; lean_object* v_tail_4900_; lean_object* v___x_4902_; uint8_t v_isShared_4903_; uint8_t v_isSharedCheck_4915_; 
v_key_4898_ = lean_ctor_get(v_x_4893_, 0);
v_value_4899_ = lean_ctor_get(v_x_4893_, 1);
v_tail_4900_ = lean_ctor_get(v_x_4893_, 2);
v_isSharedCheck_4915_ = !lean_is_exclusive(v_x_4893_);
if (v_isSharedCheck_4915_ == 0)
{
v___x_4902_ = v_x_4893_;
v_isShared_4903_ = v_isSharedCheck_4915_;
goto v_resetjp_4901_;
}
else
{
lean_inc(v_tail_4900_);
lean_inc(v_value_4899_);
lean_inc(v_key_4898_);
lean_dec(v_x_4893_);
v___x_4902_ = lean_box(0);
v_isShared_4903_ = v_isSharedCheck_4915_;
goto v_resetjp_4901_;
}
v_resetjp_4901_:
{
uint8_t v___x_4904_; 
v___x_4904_ = lean_name_eq(v_key_4898_, v_a_4892_);
if (v___x_4904_ == 0)
{
lean_object* v_tail_4905_; lean_object* v___x_4907_; 
v_tail_4905_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__7___redArg(v_a_4891_, v_a_4892_, v_tail_4900_);
if (v_isShared_4903_ == 0)
{
lean_ctor_set(v___x_4902_, 2, v_tail_4905_);
v___x_4907_ = v___x_4902_;
goto v_reusejp_4906_;
}
else
{
lean_object* v_reuseFailAlloc_4908_; 
v_reuseFailAlloc_4908_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4908_, 0, v_key_4898_);
lean_ctor_set(v_reuseFailAlloc_4908_, 1, v_value_4899_);
lean_ctor_set(v_reuseFailAlloc_4908_, 2, v_tail_4905_);
v___x_4907_ = v_reuseFailAlloc_4908_;
goto v_reusejp_4906_;
}
v_reusejp_4906_:
{
return v___x_4907_;
}
}
else
{
lean_object* v___x_4909_; lean_object* v___x_4910_; lean_object* v_val_4911_; lean_object* v___x_4913_; 
lean_dec(v_key_4898_);
v___x_4909_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4909_, 0, v_value_4899_);
v___x_4910_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__7___redArg___lam__0(v_a_4891_, v___x_4909_);
v_val_4911_ = lean_ctor_get(v___x_4910_, 0);
lean_inc(v_val_4911_);
lean_dec(v___x_4910_);
if (v_isShared_4903_ == 0)
{
lean_ctor_set(v___x_4902_, 1, v_val_4911_);
lean_ctor_set(v___x_4902_, 0, v_a_4892_);
v___x_4913_ = v___x_4902_;
goto v_reusejp_4912_;
}
else
{
lean_object* v_reuseFailAlloc_4914_; 
v_reuseFailAlloc_4914_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4914_, 0, v_a_4892_);
lean_ctor_set(v_reuseFailAlloc_4914_, 1, v_val_4911_);
lean_ctor_set(v_reuseFailAlloc_4914_, 2, v_tail_4900_);
v___x_4913_ = v_reuseFailAlloc_4914_;
goto v_reusejp_4912_;
}
v_reusejp_4912_:
{
return v___x_4913_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__6_spec__9_spec__11___redArg(lean_object* v_x_4916_, lean_object* v_x_4917_){
_start:
{
if (lean_obj_tag(v_x_4917_) == 0)
{
return v_x_4916_;
}
else
{
lean_object* v_key_4918_; lean_object* v_value_4919_; lean_object* v_tail_4920_; lean_object* v___x_4922_; uint8_t v_isShared_4923_; uint8_t v_isSharedCheck_4946_; 
v_key_4918_ = lean_ctor_get(v_x_4917_, 0);
v_value_4919_ = lean_ctor_get(v_x_4917_, 1);
v_tail_4920_ = lean_ctor_get(v_x_4917_, 2);
v_isSharedCheck_4946_ = !lean_is_exclusive(v_x_4917_);
if (v_isSharedCheck_4946_ == 0)
{
v___x_4922_ = v_x_4917_;
v_isShared_4923_ = v_isSharedCheck_4946_;
goto v_resetjp_4921_;
}
else
{
lean_inc(v_tail_4920_);
lean_inc(v_value_4919_);
lean_inc(v_key_4918_);
lean_dec(v_x_4917_);
v___x_4922_ = lean_box(0);
v_isShared_4923_ = v_isSharedCheck_4946_;
goto v_resetjp_4921_;
}
v_resetjp_4921_:
{
lean_object* v___x_4924_; uint64_t v___y_4926_; 
v___x_4924_ = lean_array_get_size(v_x_4916_);
if (lean_obj_tag(v_key_4918_) == 0)
{
uint64_t v___x_4944_; 
v___x_4944_ = 1723ULL;
v___y_4926_ = v___x_4944_;
goto v___jp_4925_;
}
else
{
uint64_t v_hash_4945_; 
v_hash_4945_ = lean_ctor_get_uint64(v_key_4918_, sizeof(void*)*2);
v___y_4926_ = v_hash_4945_;
goto v___jp_4925_;
}
v___jp_4925_:
{
uint64_t v___x_4927_; uint64_t v___x_4928_; uint64_t v_fold_4929_; uint64_t v___x_4930_; uint64_t v___x_4931_; uint64_t v___x_4932_; size_t v___x_4933_; size_t v___x_4934_; size_t v___x_4935_; size_t v___x_4936_; size_t v___x_4937_; lean_object* v___x_4938_; lean_object* v___x_4940_; 
v___x_4927_ = 32ULL;
v___x_4928_ = lean_uint64_shift_right(v___y_4926_, v___x_4927_);
v_fold_4929_ = lean_uint64_xor(v___y_4926_, v___x_4928_);
v___x_4930_ = 16ULL;
v___x_4931_ = lean_uint64_shift_right(v_fold_4929_, v___x_4930_);
v___x_4932_ = lean_uint64_xor(v_fold_4929_, v___x_4931_);
v___x_4933_ = lean_uint64_to_usize(v___x_4932_);
v___x_4934_ = lean_usize_of_nat(v___x_4924_);
v___x_4935_ = ((size_t)1ULL);
v___x_4936_ = lean_usize_sub(v___x_4934_, v___x_4935_);
v___x_4937_ = lean_usize_land(v___x_4933_, v___x_4936_);
v___x_4938_ = lean_array_uget_borrowed(v_x_4916_, v___x_4937_);
lean_inc(v___x_4938_);
if (v_isShared_4923_ == 0)
{
lean_ctor_set(v___x_4922_, 2, v___x_4938_);
v___x_4940_ = v___x_4922_;
goto v_reusejp_4939_;
}
else
{
lean_object* v_reuseFailAlloc_4943_; 
v_reuseFailAlloc_4943_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4943_, 0, v_key_4918_);
lean_ctor_set(v_reuseFailAlloc_4943_, 1, v_value_4919_);
lean_ctor_set(v_reuseFailAlloc_4943_, 2, v___x_4938_);
v___x_4940_ = v_reuseFailAlloc_4943_;
goto v_reusejp_4939_;
}
v_reusejp_4939_:
{
lean_object* v___x_4941_; 
v___x_4941_ = lean_array_uset(v_x_4916_, v___x_4937_, v___x_4940_);
v_x_4916_ = v___x_4941_;
v_x_4917_ = v_tail_4920_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__6_spec__9___redArg(lean_object* v_i_4947_, lean_object* v_source_4948_, lean_object* v_target_4949_){
_start:
{
lean_object* v___x_4950_; uint8_t v___x_4951_; 
v___x_4950_ = lean_array_get_size(v_source_4948_);
v___x_4951_ = lean_nat_dec_lt(v_i_4947_, v___x_4950_);
if (v___x_4951_ == 0)
{
lean_dec_ref(v_source_4948_);
lean_dec(v_i_4947_);
return v_target_4949_;
}
else
{
lean_object* v_es_4952_; lean_object* v___x_4953_; lean_object* v_source_4954_; lean_object* v_target_4955_; lean_object* v___x_4956_; lean_object* v___x_4957_; 
v_es_4952_ = lean_array_fget(v_source_4948_, v_i_4947_);
v___x_4953_ = lean_box(0);
v_source_4954_ = lean_array_fset(v_source_4948_, v_i_4947_, v___x_4953_);
v_target_4955_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__6_spec__9_spec__11___redArg(v_target_4949_, v_es_4952_);
v___x_4956_ = lean_unsigned_to_nat(1u);
v___x_4957_ = lean_nat_add(v_i_4947_, v___x_4956_);
lean_dec(v_i_4947_);
v_i_4947_ = v___x_4957_;
v_source_4948_ = v_source_4954_;
v_target_4949_ = v_target_4955_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__6___redArg(lean_object* v_data_4959_){
_start:
{
lean_object* v___x_4960_; lean_object* v___x_4961_; lean_object* v_nbuckets_4962_; lean_object* v___x_4963_; lean_object* v___x_4964_; lean_object* v___x_4965_; lean_object* v___x_4966_; lean_object* v___x_4967_; 
v___x_4960_ = lean_array_get_size(v_data_4959_);
v___x_4961_ = lean_unsigned_to_nat(2u);
v_nbuckets_4962_ = lean_nat_mul(v___x_4960_, v___x_4961_);
v___x_4963_ = lean_unsigned_to_nat(0u);
v___x_4964_ = lean_box(0);
v___x_4965_ = lean_mk_array(v_nbuckets_4962_, v___x_4964_);
v___x_4966_ = lean_array_propagate_mark(v_data_4959_, v___x_4965_);
v___x_4967_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__6_spec__9___redArg(v___x_4963_, v_data_4959_, v___x_4966_);
return v___x_4967_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__5___redArg(lean_object* v_a_4968_, lean_object* v_x_4969_){
_start:
{
if (lean_obj_tag(v_x_4969_) == 0)
{
uint8_t v___x_4970_; 
v___x_4970_ = 0;
return v___x_4970_;
}
else
{
lean_object* v_key_4971_; lean_object* v_tail_4972_; uint8_t v___x_4973_; 
v_key_4971_ = lean_ctor_get(v_x_4969_, 0);
v_tail_4972_ = lean_ctor_get(v_x_4969_, 2);
v___x_4973_ = lean_name_eq(v_key_4971_, v_a_4968_);
if (v___x_4973_ == 0)
{
v_x_4969_ = v_tail_4972_;
goto _start;
}
else
{
return v___x_4973_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__5___redArg___boxed(lean_object* v_a_4975_, lean_object* v_x_4976_){
_start:
{
uint8_t v_res_4977_; lean_object* v_r_4978_; 
v_res_4977_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__5___redArg(v_a_4975_, v_x_4976_);
lean_dec(v_x_4976_);
lean_dec(v_a_4975_);
v_r_4978_ = lean_box(v_res_4977_);
return v_r_4978_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4___redArg(lean_object* v_a_4979_, lean_object* v_m_4980_, lean_object* v_a_4981_){
_start:
{
lean_object* v___y_4983_; size_t v___y_4984_; lean_object* v___y_4985_; lean_object* v___y_4986_; lean_object* v_size_4989_; lean_object* v_buckets_4990_; lean_object* v___x_4992_; uint8_t v_isShared_4993_; uint8_t v_isSharedCheck_5037_; 
v_size_4989_ = lean_ctor_get(v_m_4980_, 0);
v_buckets_4990_ = lean_ctor_get(v_m_4980_, 1);
v_isSharedCheck_5037_ = !lean_is_exclusive(v_m_4980_);
if (v_isSharedCheck_5037_ == 0)
{
v___x_4992_ = v_m_4980_;
v_isShared_4993_ = v_isSharedCheck_5037_;
goto v_resetjp_4991_;
}
else
{
lean_inc(v_buckets_4990_);
lean_inc(v_size_4989_);
lean_dec(v_m_4980_);
v___x_4992_ = lean_box(0);
v_isShared_4993_ = v_isSharedCheck_5037_;
goto v_resetjp_4991_;
}
v___jp_4982_:
{
lean_object* v___x_4987_; lean_object* v___x_4988_; 
v___x_4987_ = lean_array_uset(v___y_4985_, v___y_4984_, v___y_4983_);
v___x_4988_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4988_, 0, v___y_4986_);
lean_ctor_set(v___x_4988_, 1, v___x_4987_);
return v___x_4988_;
}
v_resetjp_4991_:
{
lean_object* v___x_4994_; uint64_t v___y_4996_; 
v___x_4994_ = lean_array_get_size(v_buckets_4990_);
if (lean_obj_tag(v_a_4981_) == 0)
{
uint64_t v___x_5035_; 
v___x_5035_ = 1723ULL;
v___y_4996_ = v___x_5035_;
goto v___jp_4995_;
}
else
{
uint64_t v_hash_5036_; 
v_hash_5036_ = lean_ctor_get_uint64(v_a_4981_, sizeof(void*)*2);
v___y_4996_ = v_hash_5036_;
goto v___jp_4995_;
}
v___jp_4995_:
{
uint64_t v___x_4997_; uint64_t v___x_4998_; uint64_t v_fold_4999_; uint64_t v___x_5000_; uint64_t v___x_5001_; uint64_t v___x_5002_; size_t v___x_5003_; size_t v___x_5004_; size_t v___x_5005_; size_t v___x_5006_; size_t v___x_5007_; lean_object* v_bkt_5008_; uint8_t v___x_5009_; 
v___x_4997_ = 32ULL;
v___x_4998_ = lean_uint64_shift_right(v___y_4996_, v___x_4997_);
v_fold_4999_ = lean_uint64_xor(v___y_4996_, v___x_4998_);
v___x_5000_ = 16ULL;
v___x_5001_ = lean_uint64_shift_right(v_fold_4999_, v___x_5000_);
v___x_5002_ = lean_uint64_xor(v_fold_4999_, v___x_5001_);
v___x_5003_ = lean_uint64_to_usize(v___x_5002_);
v___x_5004_ = lean_usize_of_nat(v___x_4994_);
v___x_5005_ = ((size_t)1ULL);
v___x_5006_ = lean_usize_sub(v___x_5004_, v___x_5005_);
v___x_5007_ = lean_usize_land(v___x_5003_, v___x_5006_);
v_bkt_5008_ = lean_array_uget_borrowed(v_buckets_4990_, v___x_5007_);
v___x_5009_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__5___redArg(v_a_4981_, v_bkt_5008_);
if (v___x_5009_ == 0)
{
lean_object* v___x_5010_; lean_object* v___x_5011_; lean_object* v___x_5012_; lean_object* v_size_x27_5013_; lean_object* v___x_5014_; lean_object* v_buckets_x27_5015_; lean_object* v___x_5016_; lean_object* v___x_5017_; lean_object* v___x_5018_; lean_object* v___x_5019_; lean_object* v___x_5020_; uint8_t v___x_5021_; 
v___x_5010_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__7___redArg___lam__0___closed__0));
v___x_5011_ = lean_array_push(v___x_5010_, v_a_4979_);
v___x_5012_ = lean_unsigned_to_nat(1u);
v_size_x27_5013_ = lean_nat_add(v_size_4989_, v___x_5012_);
lean_dec(v_size_4989_);
lean_inc(v_bkt_5008_);
v___x_5014_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_5014_, 0, v_a_4981_);
lean_ctor_set(v___x_5014_, 1, v___x_5011_);
lean_ctor_set(v___x_5014_, 2, v_bkt_5008_);
v_buckets_x27_5015_ = lean_array_uset(v_buckets_4990_, v___x_5007_, v___x_5014_);
v___x_5016_ = lean_unsigned_to_nat(4u);
v___x_5017_ = lean_nat_mul(v_size_x27_5013_, v___x_5016_);
v___x_5018_ = lean_unsigned_to_nat(3u);
v___x_5019_ = lean_nat_div(v___x_5017_, v___x_5018_);
lean_dec(v___x_5017_);
v___x_5020_ = lean_array_get_size(v_buckets_x27_5015_);
v___x_5021_ = lean_nat_dec_le(v___x_5019_, v___x_5020_);
lean_dec(v___x_5019_);
if (v___x_5021_ == 0)
{
lean_object* v_val_5022_; lean_object* v___x_5024_; 
v_val_5022_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__6___redArg(v_buckets_x27_5015_);
if (v_isShared_4993_ == 0)
{
lean_ctor_set(v___x_4992_, 1, v_val_5022_);
lean_ctor_set(v___x_4992_, 0, v_size_x27_5013_);
v___x_5024_ = v___x_4992_;
goto v_reusejp_5023_;
}
else
{
lean_object* v_reuseFailAlloc_5025_; 
v_reuseFailAlloc_5025_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5025_, 0, v_size_x27_5013_);
lean_ctor_set(v_reuseFailAlloc_5025_, 1, v_val_5022_);
v___x_5024_ = v_reuseFailAlloc_5025_;
goto v_reusejp_5023_;
}
v_reusejp_5023_:
{
return v___x_5024_;
}
}
else
{
lean_object* v___x_5027_; 
if (v_isShared_4993_ == 0)
{
lean_ctor_set(v___x_4992_, 1, v_buckets_x27_5015_);
lean_ctor_set(v___x_4992_, 0, v_size_x27_5013_);
v___x_5027_ = v___x_4992_;
goto v_reusejp_5026_;
}
else
{
lean_object* v_reuseFailAlloc_5028_; 
v_reuseFailAlloc_5028_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5028_, 0, v_size_x27_5013_);
lean_ctor_set(v_reuseFailAlloc_5028_, 1, v_buckets_x27_5015_);
v___x_5027_ = v_reuseFailAlloc_5028_;
goto v_reusejp_5026_;
}
v_reusejp_5026_:
{
return v___x_5027_;
}
}
}
else
{
lean_object* v___x_5029_; lean_object* v_buckets_x27_5030_; lean_object* v_bkt_x27_5031_; uint8_t v___x_5032_; 
lean_inc(v_bkt_5008_);
lean_del_object(v___x_4992_);
v___x_5029_ = lean_box(0);
v_buckets_x27_5030_ = lean_array_uset(v_buckets_4990_, v___x_5007_, v___x_5029_);
lean_inc(v_a_4981_);
v_bkt_x27_5031_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__7___redArg(v_a_4979_, v_a_4981_, v_bkt_5008_);
v___x_5032_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__5___redArg(v_a_4981_, v_bkt_x27_5031_);
lean_dec(v_a_4981_);
if (v___x_5032_ == 0)
{
lean_object* v___x_5033_; lean_object* v___x_5034_; 
v___x_5033_ = lean_unsigned_to_nat(1u);
v___x_5034_ = lean_nat_sub(v_size_4989_, v___x_5033_);
lean_dec(v_size_4989_);
v___y_4983_ = v_bkt_x27_5031_;
v___y_4984_ = v___x_5007_;
v___y_4985_ = v_buckets_x27_5030_;
v___y_4986_ = v___x_5034_;
goto v___jp_4982_;
}
else
{
v___y_4983_ = v_bkt_x27_5031_;
v___y_4984_ = v___x_5007_;
v___y_4985_ = v_buckets_x27_5030_;
v___y_4986_ = v_size_4989_;
goto v___jp_4982_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__5___redArg(lean_object* v_key_5038_, lean_object* v_as_5039_, size_t v_sz_5040_, size_t v_i_5041_, lean_object* v_b_5042_){
_start:
{
uint8_t v___x_5043_; 
v___x_5043_ = lean_usize_dec_lt(v_i_5041_, v_sz_5040_);
if (v___x_5043_ == 0)
{
lean_dec_ref(v_key_5038_);
return v_b_5042_;
}
else
{
lean_object* v_a_5044_; lean_object* v___x_5045_; lean_object* v___x_5046_; size_t v___x_5047_; size_t v___x_5048_; 
v_a_5044_ = lean_array_uget_borrowed(v_as_5039_, v_i_5041_);
lean_inc_ref(v_key_5038_);
lean_inc_n(v_a_5044_, 2);
v___x_5045_ = lean_apply_1(v_key_5038_, v_a_5044_);
v___x_5046_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4___redArg(v_a_5044_, v_b_5042_, v___x_5045_);
v___x_5047_ = ((size_t)1ULL);
v___x_5048_ = lean_usize_add(v_i_5041_, v___x_5047_);
v_i_5041_ = v___x_5048_;
v_b_5042_ = v___x_5046_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__5___redArg___boxed(lean_object* v_key_5050_, lean_object* v_as_5051_, lean_object* v_sz_5052_, lean_object* v_i_5053_, lean_object* v_b_5054_){
_start:
{
size_t v_sz_boxed_5055_; size_t v_i_boxed_5056_; lean_object* v_res_5057_; 
v_sz_boxed_5055_ = lean_unbox_usize(v_sz_5052_);
lean_dec(v_sz_5052_);
v_i_boxed_5056_ = lean_unbox_usize(v_i_5053_);
lean_dec(v_i_5053_);
v_res_5057_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__5___redArg(v_key_5050_, v_as_5051_, v_sz_boxed_5055_, v_i_boxed_5056_, v_b_5054_);
lean_dec_ref(v_as_5051_);
return v_res_5057_;
}
}
static lean_object* _init_l_Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3___redArg___closed__0(void){
_start:
{
lean_object* v___x_5058_; lean_object* v___x_5059_; lean_object* v___x_5060_; 
v___x_5058_ = lean_box(0);
v___x_5059_ = lean_unsigned_to_nat(16u);
v___x_5060_ = lean_mk_array(v___x_5059_, v___x_5058_);
return v___x_5060_;
}
}
static lean_object* _init_l_Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3___redArg___closed__1(void){
_start:
{
lean_object* v___x_5061_; lean_object* v___x_5062_; lean_object* v_groups_5063_; 
v___x_5061_ = lean_obj_once(&l_Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3___redArg___closed__0, &l_Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3___redArg___closed__0_once, _init_l_Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3___redArg___closed__0);
v___x_5062_ = lean_unsigned_to_nat(0u);
v_groups_5063_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_groups_5063_, 0, v___x_5062_);
lean_ctor_set(v_groups_5063_, 1, v___x_5061_);
return v_groups_5063_;
}
}
LEAN_EXPORT lean_object* l_Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3___redArg(lean_object* v_key_5064_, lean_object* v_xs_5065_){
_start:
{
lean_object* v_groups_5066_; size_t v_sz_5067_; size_t v___x_5068_; lean_object* v___x_5069_; 
v_groups_5066_ = lean_obj_once(&l_Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3___redArg___closed__1, &l_Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3___redArg___closed__1_once, _init_l_Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3___redArg___closed__1);
v_sz_5067_ = lean_array_size(v_xs_5065_);
v___x_5068_ = ((size_t)0ULL);
v___x_5069_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__5___redArg(v_key_5064_, v_xs_5065_, v_sz_5067_, v___x_5068_, v_groups_5066_);
return v___x_5069_;
}
}
LEAN_EXPORT lean_object* l_Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3___redArg___boxed(lean_object* v_key_5070_, lean_object* v_xs_5071_){
_start:
{
lean_object* v_res_5072_; 
v_res_5072_ = l_Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3___redArg(v_key_5070_, v_xs_5071_);
lean_dec_ref(v_xs_5071_);
return v_res_5072_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_DirectImports_convertImportInfos(lean_object* v_infos_5074_){
_start:
{
lean_object* v___f_5076_; lean_object* v___x_5077_; lean_object* v___x_5078_; lean_object* v___x_5079_; 
v___f_5076_ = ((lean_object*)(l_Lean_Server_DirectImports_convertImportInfos___closed__0));
v___x_5077_ = lean_unsigned_to_nat(0u);
v___x_5078_ = lean_array_get_size(v_infos_5074_);
v___x_5079_ = l_Array_filterMapM___at___00Lean_Server_DirectImports_convertImportInfos_spec__0(v_infos_5074_, v___x_5077_, v___x_5078_);
if (lean_obj_tag(v___x_5079_) == 0)
{
lean_object* v_a_5080_; lean_object* v___x_5082_; uint8_t v_isShared_5083_; uint8_t v_isSharedCheck_5103_; 
v_a_5080_ = lean_ctor_get(v___x_5079_, 0);
v_isSharedCheck_5103_ = !lean_is_exclusive(v___x_5079_);
if (v_isSharedCheck_5103_ == 0)
{
v___x_5082_ = v___x_5079_;
v_isShared_5083_ = v_isSharedCheck_5103_;
goto v_resetjp_5081_;
}
else
{
lean_inc(v_a_5080_);
lean_dec(v___x_5079_);
v___x_5082_ = lean_box(0);
v_isShared_5083_ = v_isSharedCheck_5103_;
goto v_resetjp_5081_;
}
v_resetjp_5081_:
{
lean_object* v___y_5085_; lean_object* v___x_5094_; lean_object* v_size_5095_; lean_object* v_buckets_5096_; lean_object* v___x_5097_; lean_object* v___x_5098_; uint8_t v___x_5099_; 
v___x_5094_ = l_Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3___redArg(v___f_5076_, v_a_5080_);
v_size_5095_ = lean_ctor_get(v___x_5094_, 0);
lean_inc(v_size_5095_);
v_buckets_5096_ = lean_ctor_get(v___x_5094_, 1);
lean_inc_ref(v_buckets_5096_);
lean_dec_ref(v___x_5094_);
v___x_5097_ = lean_mk_empty_array_with_capacity(v_size_5095_);
lean_dec(v_size_5095_);
v___x_5098_ = lean_array_get_size(v_buckets_5096_);
v___x_5099_ = lean_nat_dec_lt(v___x_5077_, v___x_5098_);
if (v___x_5099_ == 0)
{
lean_dec_ref(v_buckets_5096_);
v___y_5085_ = v___x_5097_;
goto v___jp_5084_;
}
else
{
size_t v___x_5100_; size_t v___x_5101_; lean_object* v___x_5102_; 
v___x_5100_ = ((size_t)0ULL);
v___x_5101_ = lean_usize_of_nat(v___x_5098_);
v___x_5102_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_DirectImports_convertImportInfos_spec__5(v_buckets_5096_, v___x_5100_, v___x_5101_, v___x_5097_);
lean_dec_ref(v_buckets_5096_);
v___y_5085_ = v___x_5102_;
goto v___jp_5084_;
}
v___jp_5084_:
{
lean_object* v_r_5086_; size_t v_sz_5087_; size_t v___x_5088_; lean_object* v___x_5089_; lean_object* v___x_5090_; lean_object* v___x_5092_; 
v_r_5086_ = lean_box(1);
v_sz_5087_ = lean_array_size(v___y_5085_);
v___x_5088_ = ((size_t)0ULL);
v___x_5089_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_DirectImports_convertImportInfos_spec__2(v___y_5085_, v_sz_5087_, v___x_5088_, v_r_5086_);
lean_dec_ref(v___y_5085_);
v___x_5090_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5090_, 0, v_a_5080_);
lean_ctor_set(v___x_5090_, 1, v___x_5089_);
if (v_isShared_5083_ == 0)
{
lean_ctor_set(v___x_5082_, 0, v___x_5090_);
v___x_5092_ = v___x_5082_;
goto v_reusejp_5091_;
}
else
{
lean_object* v_reuseFailAlloc_5093_; 
v_reuseFailAlloc_5093_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5093_, 0, v___x_5090_);
v___x_5092_ = v_reuseFailAlloc_5093_;
goto v_reusejp_5091_;
}
v_reusejp_5091_:
{
return v___x_5092_;
}
}
}
}
else
{
lean_object* v_a_5104_; lean_object* v___x_5106_; uint8_t v_isShared_5107_; uint8_t v_isSharedCheck_5111_; 
v_a_5104_ = lean_ctor_get(v___x_5079_, 0);
v_isSharedCheck_5111_ = !lean_is_exclusive(v___x_5079_);
if (v_isSharedCheck_5111_ == 0)
{
v___x_5106_ = v___x_5079_;
v_isShared_5107_ = v_isSharedCheck_5111_;
goto v_resetjp_5105_;
}
else
{
lean_inc(v_a_5104_);
lean_dec(v___x_5079_);
v___x_5106_ = lean_box(0);
v_isShared_5107_ = v_isSharedCheck_5111_;
goto v_resetjp_5105_;
}
v_resetjp_5105_:
{
lean_object* v___x_5109_; 
if (v_isShared_5107_ == 0)
{
v___x_5109_ = v___x_5106_;
goto v_reusejp_5108_;
}
else
{
lean_object* v_reuseFailAlloc_5110_; 
v_reuseFailAlloc_5110_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5110_, 0, v_a_5104_);
v___x_5109_ = v_reuseFailAlloc_5110_;
goto v_reusejp_5108_;
}
v_reusejp_5108_:
{
return v___x_5109_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_DirectImports_convertImportInfos___boxed(lean_object* v_infos_5112_, lean_object* v_a_5113_){
_start:
{
lean_object* v_res_5114_; 
v_res_5114_ = l_Lean_Server_DirectImports_convertImportInfos(v_infos_5112_);
lean_dec_ref(v_infos_5112_);
return v_res_5114_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_DirectImports_convertImportInfos_spec__1(lean_object* v_00_u03b2_5115_, lean_object* v_k_5116_, lean_object* v_v_5117_, lean_object* v_t_5118_, lean_object* v_hl_5119_){
_start:
{
lean_object* v___x_5120_; 
v___x_5120_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_DirectImports_convertImportInfos_spec__1___redArg(v_k_5116_, v_v_5117_, v_t_5118_);
return v___x_5120_;
}
}
LEAN_EXPORT lean_object* l_Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3(lean_object* v_00_u03b2_5121_, lean_object* v_key_5122_, lean_object* v_xs_5123_){
_start:
{
lean_object* v___x_5124_; 
v___x_5124_ = l_Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3___redArg(v_key_5122_, v_xs_5123_);
return v___x_5124_;
}
}
LEAN_EXPORT lean_object* l_Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3___boxed(lean_object* v_00_u03b2_5125_, lean_object* v_key_5126_, lean_object* v_xs_5127_){
_start:
{
lean_object* v_res_5128_; 
v_res_5128_ = l_Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3(v_00_u03b2_5125_, v_key_5126_, v_xs_5127_);
lean_dec_ref(v_xs_5127_);
return v_res_5128_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4(lean_object* v_00_u03b2_5129_, lean_object* v_a_5130_, lean_object* v_m_5131_, lean_object* v_a_5132_){
_start:
{
lean_object* v___x_5133_; 
v___x_5133_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4___redArg(v_a_5130_, v_m_5131_, v_a_5132_);
return v___x_5133_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__5(lean_object* v_00_u03b2_5134_, lean_object* v_key_5135_, lean_object* v_as_5136_, size_t v_sz_5137_, size_t v_i_5138_, lean_object* v_b_5139_){
_start:
{
lean_object* v___x_5140_; 
v___x_5140_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__5___redArg(v_key_5135_, v_as_5136_, v_sz_5137_, v_i_5138_, v_b_5139_);
return v___x_5140_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__5___boxed(lean_object* v_00_u03b2_5141_, lean_object* v_key_5142_, lean_object* v_as_5143_, lean_object* v_sz_5144_, lean_object* v_i_5145_, lean_object* v_b_5146_){
_start:
{
size_t v_sz_boxed_5147_; size_t v_i_boxed_5148_; lean_object* v_res_5149_; 
v_sz_boxed_5147_ = lean_unbox_usize(v_sz_5144_);
lean_dec(v_sz_5144_);
v_i_boxed_5148_ = lean_unbox_usize(v_i_5145_);
lean_dec(v_i_5145_);
v_res_5149_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__5(v_00_u03b2_5141_, v_key_5142_, v_as_5143_, v_sz_boxed_5147_, v_i_boxed_5148_, v_b_5146_);
lean_dec_ref(v_as_5143_);
return v_res_5149_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__5(lean_object* v_00_u03b2_5150_, lean_object* v_a_5151_, lean_object* v_x_5152_){
_start:
{
uint8_t v___x_5153_; 
v___x_5153_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__5___redArg(v_a_5151_, v_x_5152_);
return v___x_5153_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__5___boxed(lean_object* v_00_u03b2_5154_, lean_object* v_a_5155_, lean_object* v_x_5156_){
_start:
{
uint8_t v_res_5157_; lean_object* v_r_5158_; 
v_res_5157_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__5(v_00_u03b2_5154_, v_a_5155_, v_x_5156_);
lean_dec(v_x_5156_);
lean_dec(v_a_5155_);
v_r_5158_ = lean_box(v_res_5157_);
return v_r_5158_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__6(lean_object* v_00_u03b2_5159_, lean_object* v_data_5160_){
_start:
{
lean_object* v___x_5161_; 
v___x_5161_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__6___redArg(v_data_5160_);
return v___x_5161_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__7(lean_object* v_00_u03b2_5162_, lean_object* v_a_5163_, lean_object* v_a_5164_, lean_object* v_x_5165_){
_start:
{
lean_object* v___x_5166_; 
v___x_5166_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__7___redArg(v_a_5163_, v_a_5164_, v_x_5165_);
return v___x_5166_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__6_spec__9(lean_object* v_00_u03b2_5167_, lean_object* v_i_5168_, lean_object* v_source_5169_, lean_object* v_target_5170_){
_start:
{
lean_object* v___x_5171_; 
v___x_5171_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__6_spec__9___redArg(v_i_5168_, v_source_5169_, v_target_5170_);
return v___x_5171_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__6_spec__9_spec__11(lean_object* v_00_u03b2_5172_, lean_object* v_x_5173_, lean_object* v_x_5174_){
_start:
{
lean_object* v___x_5175_; 
v___x_5175_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Array_groupByKey___at___00Lean_Server_DirectImports_convertImportInfos_spec__3_spec__4_spec__6_spec__9_spec__11___redArg(v_x_5173_, v_x_5174_);
return v___x_5175_;
}
}
LEAN_EXPORT uint8_t l_Lean_Server_TransientWorkerILean_hasRefs(lean_object* v_i_5176_){
_start:
{
lean_object* v_isSetupFailure_x3f_5177_; 
v_isSetupFailure_x3f_5177_ = lean_ctor_get(v_i_5176_, 3);
if (lean_obj_tag(v_isSetupFailure_x3f_5177_) == 0)
{
uint8_t v___x_5178_; 
v___x_5178_ = 0;
return v___x_5178_;
}
else
{
lean_object* v_val_5179_; uint8_t v___x_5180_; 
v_val_5179_ = lean_ctor_get(v_isSetupFailure_x3f_5177_, 0);
v___x_5180_ = lean_unbox(v_val_5179_);
if (v___x_5180_ == 0)
{
uint8_t v___x_5181_; 
v___x_5181_ = 1;
return v___x_5181_;
}
else
{
uint8_t v___x_5182_; 
v___x_5182_ = 0;
return v___x_5182_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_TransientWorkerILean_hasRefs___boxed(lean_object* v_i_5183_){
_start:
{
uint8_t v_res_5184_; lean_object* v_r_5185_; 
v_res_5184_ = l_Lean_Server_TransientWorkerILean_hasRefs(v_i_5183_);
lean_dec_ref(v_i_5183_);
v_r_5185_ = lean_box(v_res_5184_);
return v_r_5185_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_addIlean(lean_object* v_self_5191_, lean_object* v_path_5192_, lean_object* v_ilean_5193_){
_start:
{
lean_object* v_module_5195_; lean_object* v_directImports_5196_; lean_object* v_references_5197_; lean_object* v_decls_5198_; lean_object* v___x_5200_; uint8_t v_isShared_5201_; uint8_t v_isSharedCheck_5250_; 
v_module_5195_ = lean_ctor_get(v_ilean_5193_, 1);
v_directImports_5196_ = lean_ctor_get(v_ilean_5193_, 2);
v_references_5197_ = lean_ctor_get(v_ilean_5193_, 3);
v_decls_5198_ = lean_ctor_get(v_ilean_5193_, 4);
v_isSharedCheck_5250_ = !lean_is_exclusive(v_ilean_5193_);
if (v_isSharedCheck_5250_ == 0)
{
lean_object* v_unused_5251_; 
v_unused_5251_ = lean_ctor_get(v_ilean_5193_, 0);
lean_dec(v_unused_5251_);
v___x_5200_ = v_ilean_5193_;
v_isShared_5201_ = v_isSharedCheck_5250_;
goto v_resetjp_5199_;
}
else
{
lean_inc(v_decls_5198_);
lean_inc(v_references_5197_);
lean_inc(v_directImports_5196_);
lean_inc(v_module_5195_);
lean_dec(v_ilean_5193_);
v___x_5200_ = lean_box(0);
v_isShared_5201_ = v_isSharedCheck_5250_;
goto v_resetjp_5199_;
}
v_resetjp_5199_:
{
lean_object* v___x_5202_; 
lean_inc(v_module_5195_);
v___x_5202_ = l_Lean_Server_documentUriFromModule_x3f(v_module_5195_);
if (lean_obj_tag(v___x_5202_) == 0)
{
lean_object* v_a_5203_; lean_object* v___x_5205_; uint8_t v_isShared_5206_; uint8_t v_isSharedCheck_5241_; 
v_a_5203_ = lean_ctor_get(v___x_5202_, 0);
v_isSharedCheck_5241_ = !lean_is_exclusive(v___x_5202_);
if (v_isSharedCheck_5241_ == 0)
{
v___x_5205_ = v___x_5202_;
v_isShared_5206_ = v_isSharedCheck_5241_;
goto v_resetjp_5204_;
}
else
{
lean_inc(v_a_5203_);
lean_dec(v___x_5202_);
v___x_5205_ = lean_box(0);
v_isShared_5206_ = v_isSharedCheck_5241_;
goto v_resetjp_5204_;
}
v_resetjp_5204_:
{
if (lean_obj_tag(v_a_5203_) == 1)
{
lean_object* v_val_5207_; lean_object* v___x_5208_; 
lean_del_object(v___x_5205_);
v_val_5207_ = lean_ctor_get(v_a_5203_, 0);
lean_inc(v_val_5207_);
lean_dec_ref_known(v_a_5203_, 1);
v___x_5208_ = l_Lean_Server_DirectImports_convertImportInfos(v_directImports_5196_);
lean_dec_ref(v_directImports_5196_);
if (lean_obj_tag(v___x_5208_) == 0)
{
lean_object* v_a_5209_; lean_object* v___x_5211_; uint8_t v_isShared_5212_; uint8_t v_isSharedCheck_5229_; 
v_a_5209_ = lean_ctor_get(v___x_5208_, 0);
v_isSharedCheck_5229_ = !lean_is_exclusive(v___x_5208_);
if (v_isSharedCheck_5229_ == 0)
{
v___x_5211_ = v___x_5208_;
v_isShared_5212_ = v_isSharedCheck_5229_;
goto v_resetjp_5210_;
}
else
{
lean_inc(v_a_5209_);
lean_dec(v___x_5208_);
v___x_5211_ = lean_box(0);
v_isShared_5212_ = v_isSharedCheck_5229_;
goto v_resetjp_5210_;
}
v_resetjp_5210_:
{
lean_object* v_ileans_5213_; lean_object* v_workers_5214_; lean_object* v___x_5216_; uint8_t v_isShared_5217_; uint8_t v_isSharedCheck_5228_; 
v_ileans_5213_ = lean_ctor_get(v_self_5191_, 0);
v_workers_5214_ = lean_ctor_get(v_self_5191_, 1);
v_isSharedCheck_5228_ = !lean_is_exclusive(v_self_5191_);
if (v_isSharedCheck_5228_ == 0)
{
v___x_5216_ = v_self_5191_;
v_isShared_5217_ = v_isSharedCheck_5228_;
goto v_resetjp_5215_;
}
else
{
lean_inc(v_workers_5214_);
lean_inc(v_ileans_5213_);
lean_dec(v_self_5191_);
v___x_5216_ = lean_box(0);
v_isShared_5217_ = v_isSharedCheck_5228_;
goto v_resetjp_5215_;
}
v_resetjp_5215_:
{
lean_object* v___x_5219_; 
if (v_isShared_5201_ == 0)
{
lean_ctor_set(v___x_5200_, 2, v_a_5209_);
lean_ctor_set(v___x_5200_, 1, v_path_5192_);
lean_ctor_set(v___x_5200_, 0, v_val_5207_);
v___x_5219_ = v___x_5200_;
goto v_reusejp_5218_;
}
else
{
lean_object* v_reuseFailAlloc_5227_; 
v_reuseFailAlloc_5227_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5227_, 0, v_val_5207_);
lean_ctor_set(v_reuseFailAlloc_5227_, 1, v_path_5192_);
lean_ctor_set(v_reuseFailAlloc_5227_, 2, v_a_5209_);
lean_ctor_set(v_reuseFailAlloc_5227_, 3, v_references_5197_);
lean_ctor_set(v_reuseFailAlloc_5227_, 4, v_decls_5198_);
v___x_5219_ = v_reuseFailAlloc_5227_;
goto v_reusejp_5218_;
}
v_reusejp_5218_:
{
lean_object* v___x_5220_; lean_object* v___x_5222_; 
v___x_5220_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_DirectImports_convertImportInfos_spec__1___redArg(v_module_5195_, v___x_5219_, v_ileans_5213_);
if (v_isShared_5217_ == 0)
{
lean_ctor_set(v___x_5216_, 0, v___x_5220_);
v___x_5222_ = v___x_5216_;
goto v_reusejp_5221_;
}
else
{
lean_object* v_reuseFailAlloc_5226_; 
v_reuseFailAlloc_5226_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5226_, 0, v___x_5220_);
lean_ctor_set(v_reuseFailAlloc_5226_, 1, v_workers_5214_);
v___x_5222_ = v_reuseFailAlloc_5226_;
goto v_reusejp_5221_;
}
v_reusejp_5221_:
{
lean_object* v___x_5224_; 
if (v_isShared_5212_ == 0)
{
lean_ctor_set(v___x_5211_, 0, v___x_5222_);
v___x_5224_ = v___x_5211_;
goto v_reusejp_5223_;
}
else
{
lean_object* v_reuseFailAlloc_5225_; 
v_reuseFailAlloc_5225_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5225_, 0, v___x_5222_);
v___x_5224_ = v_reuseFailAlloc_5225_;
goto v_reusejp_5223_;
}
v_reusejp_5223_:
{
return v___x_5224_;
}
}
}
}
}
}
else
{
lean_object* v_a_5230_; lean_object* v___x_5232_; uint8_t v_isShared_5233_; uint8_t v_isSharedCheck_5237_; 
lean_dec(v_val_5207_);
lean_del_object(v___x_5200_);
lean_dec(v_decls_5198_);
lean_dec(v_references_5197_);
lean_dec(v_module_5195_);
lean_dec_ref(v_path_5192_);
lean_dec_ref(v_self_5191_);
v_a_5230_ = lean_ctor_get(v___x_5208_, 0);
v_isSharedCheck_5237_ = !lean_is_exclusive(v___x_5208_);
if (v_isSharedCheck_5237_ == 0)
{
v___x_5232_ = v___x_5208_;
v_isShared_5233_ = v_isSharedCheck_5237_;
goto v_resetjp_5231_;
}
else
{
lean_inc(v_a_5230_);
lean_dec(v___x_5208_);
v___x_5232_ = lean_box(0);
v_isShared_5233_ = v_isSharedCheck_5237_;
goto v_resetjp_5231_;
}
v_resetjp_5231_:
{
lean_object* v___x_5235_; 
if (v_isShared_5233_ == 0)
{
v___x_5235_ = v___x_5232_;
goto v_reusejp_5234_;
}
else
{
lean_object* v_reuseFailAlloc_5236_; 
v_reuseFailAlloc_5236_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5236_, 0, v_a_5230_);
v___x_5235_ = v_reuseFailAlloc_5236_;
goto v_reusejp_5234_;
}
v_reusejp_5234_:
{
return v___x_5235_;
}
}
}
}
else
{
lean_object* v___x_5239_; 
lean_dec(v_a_5203_);
lean_del_object(v___x_5200_);
lean_dec(v_decls_5198_);
lean_dec(v_references_5197_);
lean_dec_ref(v_directImports_5196_);
lean_dec(v_module_5195_);
lean_dec_ref(v_path_5192_);
if (v_isShared_5206_ == 0)
{
lean_ctor_set(v___x_5205_, 0, v_self_5191_);
v___x_5239_ = v___x_5205_;
goto v_reusejp_5238_;
}
else
{
lean_object* v_reuseFailAlloc_5240_; 
v_reuseFailAlloc_5240_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5240_, 0, v_self_5191_);
v___x_5239_ = v_reuseFailAlloc_5240_;
goto v_reusejp_5238_;
}
v_reusejp_5238_:
{
return v___x_5239_;
}
}
}
}
else
{
lean_object* v_a_5242_; lean_object* v___x_5244_; uint8_t v_isShared_5245_; uint8_t v_isSharedCheck_5249_; 
lean_del_object(v___x_5200_);
lean_dec(v_decls_5198_);
lean_dec(v_references_5197_);
lean_dec_ref(v_directImports_5196_);
lean_dec(v_module_5195_);
lean_dec_ref(v_path_5192_);
lean_dec_ref(v_self_5191_);
v_a_5242_ = lean_ctor_get(v___x_5202_, 0);
v_isSharedCheck_5249_ = !lean_is_exclusive(v___x_5202_);
if (v_isSharedCheck_5249_ == 0)
{
v___x_5244_ = v___x_5202_;
v_isShared_5245_ = v_isSharedCheck_5249_;
goto v_resetjp_5243_;
}
else
{
lean_inc(v_a_5242_);
lean_dec(v___x_5202_);
v___x_5244_ = lean_box(0);
v_isShared_5245_ = v_isSharedCheck_5249_;
goto v_resetjp_5243_;
}
v_resetjp_5243_:
{
lean_object* v___x_5247_; 
if (v_isShared_5245_ == 0)
{
v___x_5247_ = v___x_5244_;
goto v_reusejp_5246_;
}
else
{
lean_object* v_reuseFailAlloc_5248_; 
v_reuseFailAlloc_5248_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5248_, 0, v_a_5242_);
v___x_5247_ = v_reuseFailAlloc_5248_;
goto v_reusejp_5246_;
}
v_reusejp_5246_:
{
return v___x_5247_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_addIlean___boxed(lean_object* v_self_5252_, lean_object* v_path_5253_, lean_object* v_ilean_5254_, lean_object* v_a_5255_){
_start:
{
lean_object* v_res_5256_; 
v_res_5256_ = l_Lean_Server_References_addIlean(v_self_5252_, v_path_5253_, v_ilean_5254_);
return v_res_5256_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_Server_References_removeIlean_spec__1___redArg(lean_object* v_path_5257_, lean_object* v_t_5258_){
_start:
{
if (lean_obj_tag(v_t_5258_) == 0)
{
lean_object* v_v_5259_; lean_object* v_k_5260_; lean_object* v_l_5261_; lean_object* v_r_5262_; lean_object* v_ileanPath_5263_; uint8_t v___x_5264_; 
v_v_5259_ = lean_ctor_get(v_t_5258_, 2);
lean_inc(v_v_5259_);
v_k_5260_ = lean_ctor_get(v_t_5258_, 1);
lean_inc(v_k_5260_);
v_l_5261_ = lean_ctor_get(v_t_5258_, 3);
lean_inc(v_l_5261_);
v_r_5262_ = lean_ctor_get(v_t_5258_, 4);
lean_inc(v_r_5262_);
lean_dec_ref_known(v_t_5258_, 5);
v_ileanPath_5263_ = lean_ctor_get(v_v_5259_, 1);
v___x_5264_ = lean_string_dec_eq(v_ileanPath_5263_, v_path_5257_);
if (v___x_5264_ == 0)
{
lean_object* v_impl_5265_; lean_object* v_impl_5266_; lean_object* v___x_5267_; 
lean_dec(v_k_5260_);
lean_dec(v_v_5259_);
v_impl_5265_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_Server_References_removeIlean_spec__1___redArg(v_path_5257_, v_l_5261_);
v_impl_5266_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_Server_References_removeIlean_spec__1___redArg(v_path_5257_, v_r_5262_);
v___x_5267_ = l_Std_DTreeMap_Internal_Impl_link2___redArg(v_impl_5265_, v_impl_5266_);
return v___x_5267_;
}
else
{
lean_object* v_impl_5268_; lean_object* v_impl_5269_; lean_object* v___x_5270_; 
v_impl_5268_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_Server_References_removeIlean_spec__1___redArg(v_path_5257_, v_l_5261_);
v_impl_5269_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_Server_References_removeIlean_spec__1___redArg(v_path_5257_, v_r_5262_);
v___x_5270_ = l_Std_DTreeMap_Internal_Impl_link___redArg(v_k_5260_, v_v_5259_, v_impl_5268_, v_impl_5269_);
return v___x_5270_;
}
}
else
{
return v_t_5258_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_Server_References_removeIlean_spec__1___redArg___boxed(lean_object* v_path_5271_, lean_object* v_t_5272_){
_start:
{
lean_object* v_res_5273_; 
v_res_5273_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_Server_References_removeIlean_spec__1___redArg(v_path_5271_, v_t_5272_);
lean_dec_ref(v_path_5271_);
return v_res_5273_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Server_References_removeIlean_spec__0___redArg(lean_object* v_k_5274_, lean_object* v_t_5275_){
_start:
{
if (lean_obj_tag(v_t_5275_) == 0)
{
lean_object* v_k_5276_; lean_object* v_v_5277_; lean_object* v_l_5278_; lean_object* v_r_5279_; lean_object* v___x_5281_; uint8_t v_isShared_5282_; uint8_t v_isSharedCheck_5933_; 
v_k_5276_ = lean_ctor_get(v_t_5275_, 1);
v_v_5277_ = lean_ctor_get(v_t_5275_, 2);
v_l_5278_ = lean_ctor_get(v_t_5275_, 3);
v_r_5279_ = lean_ctor_get(v_t_5275_, 4);
v_isSharedCheck_5933_ = !lean_is_exclusive(v_t_5275_);
if (v_isSharedCheck_5933_ == 0)
{
lean_object* v_unused_5934_; 
v_unused_5934_ = lean_ctor_get(v_t_5275_, 0);
lean_dec(v_unused_5934_);
v___x_5281_ = v_t_5275_;
v_isShared_5282_ = v_isSharedCheck_5933_;
goto v_resetjp_5280_;
}
else
{
lean_inc(v_r_5279_);
lean_inc(v_l_5278_);
lean_inc(v_v_5277_);
lean_inc(v_k_5276_);
lean_dec(v_t_5275_);
v___x_5281_ = lean_box(0);
v_isShared_5282_ = v_isSharedCheck_5933_;
goto v_resetjp_5280_;
}
v_resetjp_5280_:
{
uint8_t v___x_5283_; 
v___x_5283_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_5274_, v_k_5276_);
switch(v___x_5283_)
{
case 0:
{
lean_object* v_impl_5284_; lean_object* v___x_5285_; 
v_impl_5284_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Server_References_removeIlean_spec__0___redArg(v_k_5274_, v_l_5278_);
v___x_5285_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_5284_) == 0)
{
if (lean_obj_tag(v_r_5279_) == 0)
{
lean_object* v_size_5286_; lean_object* v_size_5287_; lean_object* v_k_5288_; lean_object* v_v_5289_; lean_object* v_l_5290_; lean_object* v_r_5291_; lean_object* v___x_5292_; lean_object* v___x_5293_; uint8_t v___x_5294_; 
v_size_5286_ = lean_ctor_get(v_impl_5284_, 0);
v_size_5287_ = lean_ctor_get(v_r_5279_, 0);
v_k_5288_ = lean_ctor_get(v_r_5279_, 1);
v_v_5289_ = lean_ctor_get(v_r_5279_, 2);
v_l_5290_ = lean_ctor_get(v_r_5279_, 3);
lean_inc(v_l_5290_);
v_r_5291_ = lean_ctor_get(v_r_5279_, 4);
v___x_5292_ = lean_unsigned_to_nat(3u);
v___x_5293_ = lean_nat_mul(v___x_5292_, v_size_5286_);
v___x_5294_ = lean_nat_dec_lt(v___x_5293_, v_size_5287_);
lean_dec(v___x_5293_);
if (v___x_5294_ == 0)
{
lean_object* v___x_5295_; lean_object* v___x_5296_; lean_object* v___x_5298_; 
lean_dec(v_l_5290_);
v___x_5295_ = lean_nat_add(v___x_5285_, v_size_5286_);
v___x_5296_ = lean_nat_add(v___x_5295_, v_size_5287_);
lean_dec(v___x_5295_);
if (v_isShared_5282_ == 0)
{
lean_ctor_set(v___x_5281_, 3, v_impl_5284_);
lean_ctor_set(v___x_5281_, 0, v___x_5296_);
v___x_5298_ = v___x_5281_;
goto v_reusejp_5297_;
}
else
{
lean_object* v_reuseFailAlloc_5299_; 
v_reuseFailAlloc_5299_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5299_, 0, v___x_5296_);
lean_ctor_set(v_reuseFailAlloc_5299_, 1, v_k_5276_);
lean_ctor_set(v_reuseFailAlloc_5299_, 2, v_v_5277_);
lean_ctor_set(v_reuseFailAlloc_5299_, 3, v_impl_5284_);
lean_ctor_set(v_reuseFailAlloc_5299_, 4, v_r_5279_);
v___x_5298_ = v_reuseFailAlloc_5299_;
goto v_reusejp_5297_;
}
v_reusejp_5297_:
{
return v___x_5298_;
}
}
else
{
lean_object* v___x_5301_; uint8_t v_isShared_5302_; uint8_t v_isSharedCheck_5363_; 
lean_inc(v_r_5291_);
lean_inc(v_v_5289_);
lean_inc(v_k_5288_);
lean_inc(v_size_5287_);
v_isSharedCheck_5363_ = !lean_is_exclusive(v_r_5279_);
if (v_isSharedCheck_5363_ == 0)
{
lean_object* v_unused_5364_; lean_object* v_unused_5365_; lean_object* v_unused_5366_; lean_object* v_unused_5367_; lean_object* v_unused_5368_; 
v_unused_5364_ = lean_ctor_get(v_r_5279_, 4);
lean_dec(v_unused_5364_);
v_unused_5365_ = lean_ctor_get(v_r_5279_, 3);
lean_dec(v_unused_5365_);
v_unused_5366_ = lean_ctor_get(v_r_5279_, 2);
lean_dec(v_unused_5366_);
v_unused_5367_ = lean_ctor_get(v_r_5279_, 1);
lean_dec(v_unused_5367_);
v_unused_5368_ = lean_ctor_get(v_r_5279_, 0);
lean_dec(v_unused_5368_);
v___x_5301_ = v_r_5279_;
v_isShared_5302_ = v_isSharedCheck_5363_;
goto v_resetjp_5300_;
}
else
{
lean_dec(v_r_5279_);
v___x_5301_ = lean_box(0);
v_isShared_5302_ = v_isSharedCheck_5363_;
goto v_resetjp_5300_;
}
v_resetjp_5300_:
{
lean_object* v_size_5303_; lean_object* v_k_5304_; lean_object* v_v_5305_; lean_object* v_l_5306_; lean_object* v_r_5307_; lean_object* v_size_5308_; lean_object* v___x_5309_; lean_object* v___x_5310_; uint8_t v___x_5311_; 
v_size_5303_ = lean_ctor_get(v_l_5290_, 0);
v_k_5304_ = lean_ctor_get(v_l_5290_, 1);
v_v_5305_ = lean_ctor_get(v_l_5290_, 2);
v_l_5306_ = lean_ctor_get(v_l_5290_, 3);
v_r_5307_ = lean_ctor_get(v_l_5290_, 4);
v_size_5308_ = lean_ctor_get(v_r_5291_, 0);
v___x_5309_ = lean_unsigned_to_nat(2u);
v___x_5310_ = lean_nat_mul(v___x_5309_, v_size_5308_);
v___x_5311_ = lean_nat_dec_lt(v_size_5303_, v___x_5310_);
lean_dec(v___x_5310_);
if (v___x_5311_ == 0)
{
lean_object* v___x_5313_; uint8_t v_isShared_5314_; uint8_t v_isSharedCheck_5339_; 
lean_inc(v_r_5307_);
lean_inc(v_l_5306_);
lean_inc(v_v_5305_);
lean_inc(v_k_5304_);
v_isSharedCheck_5339_ = !lean_is_exclusive(v_l_5290_);
if (v_isSharedCheck_5339_ == 0)
{
lean_object* v_unused_5340_; lean_object* v_unused_5341_; lean_object* v_unused_5342_; lean_object* v_unused_5343_; lean_object* v_unused_5344_; 
v_unused_5340_ = lean_ctor_get(v_l_5290_, 4);
lean_dec(v_unused_5340_);
v_unused_5341_ = lean_ctor_get(v_l_5290_, 3);
lean_dec(v_unused_5341_);
v_unused_5342_ = lean_ctor_get(v_l_5290_, 2);
lean_dec(v_unused_5342_);
v_unused_5343_ = lean_ctor_get(v_l_5290_, 1);
lean_dec(v_unused_5343_);
v_unused_5344_ = lean_ctor_get(v_l_5290_, 0);
lean_dec(v_unused_5344_);
v___x_5313_ = v_l_5290_;
v_isShared_5314_ = v_isSharedCheck_5339_;
goto v_resetjp_5312_;
}
else
{
lean_dec(v_l_5290_);
v___x_5313_ = lean_box(0);
v_isShared_5314_ = v_isSharedCheck_5339_;
goto v_resetjp_5312_;
}
v_resetjp_5312_:
{
lean_object* v___x_5315_; lean_object* v___x_5316_; lean_object* v___y_5318_; lean_object* v___y_5319_; lean_object* v___y_5320_; lean_object* v___y_5329_; 
v___x_5315_ = lean_nat_add(v___x_5285_, v_size_5286_);
v___x_5316_ = lean_nat_add(v___x_5315_, v_size_5287_);
lean_dec(v_size_5287_);
if (lean_obj_tag(v_l_5306_) == 0)
{
lean_object* v_size_5337_; 
v_size_5337_ = lean_ctor_get(v_l_5306_, 0);
lean_inc(v_size_5337_);
v___y_5329_ = v_size_5337_;
goto v___jp_5328_;
}
else
{
lean_object* v___x_5338_; 
v___x_5338_ = lean_unsigned_to_nat(0u);
v___y_5329_ = v___x_5338_;
goto v___jp_5328_;
}
v___jp_5317_:
{
lean_object* v___x_5321_; lean_object* v___x_5323_; 
v___x_5321_ = lean_nat_add(v___y_5318_, v___y_5320_);
lean_dec(v___y_5320_);
lean_dec(v___y_5318_);
if (v_isShared_5314_ == 0)
{
lean_ctor_set(v___x_5313_, 4, v_r_5291_);
lean_ctor_set(v___x_5313_, 3, v_r_5307_);
lean_ctor_set(v___x_5313_, 2, v_v_5289_);
lean_ctor_set(v___x_5313_, 1, v_k_5288_);
lean_ctor_set(v___x_5313_, 0, v___x_5321_);
v___x_5323_ = v___x_5313_;
goto v_reusejp_5322_;
}
else
{
lean_object* v_reuseFailAlloc_5327_; 
v_reuseFailAlloc_5327_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5327_, 0, v___x_5321_);
lean_ctor_set(v_reuseFailAlloc_5327_, 1, v_k_5288_);
lean_ctor_set(v_reuseFailAlloc_5327_, 2, v_v_5289_);
lean_ctor_set(v_reuseFailAlloc_5327_, 3, v_r_5307_);
lean_ctor_set(v_reuseFailAlloc_5327_, 4, v_r_5291_);
v___x_5323_ = v_reuseFailAlloc_5327_;
goto v_reusejp_5322_;
}
v_reusejp_5322_:
{
lean_object* v___x_5325_; 
if (v_isShared_5302_ == 0)
{
lean_ctor_set(v___x_5301_, 4, v___x_5323_);
lean_ctor_set(v___x_5301_, 3, v___y_5319_);
lean_ctor_set(v___x_5301_, 2, v_v_5305_);
lean_ctor_set(v___x_5301_, 1, v_k_5304_);
lean_ctor_set(v___x_5301_, 0, v___x_5316_);
v___x_5325_ = v___x_5301_;
goto v_reusejp_5324_;
}
else
{
lean_object* v_reuseFailAlloc_5326_; 
v_reuseFailAlloc_5326_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5326_, 0, v___x_5316_);
lean_ctor_set(v_reuseFailAlloc_5326_, 1, v_k_5304_);
lean_ctor_set(v_reuseFailAlloc_5326_, 2, v_v_5305_);
lean_ctor_set(v_reuseFailAlloc_5326_, 3, v___y_5319_);
lean_ctor_set(v_reuseFailAlloc_5326_, 4, v___x_5323_);
v___x_5325_ = v_reuseFailAlloc_5326_;
goto v_reusejp_5324_;
}
v_reusejp_5324_:
{
return v___x_5325_;
}
}
}
v___jp_5328_:
{
lean_object* v___x_5330_; lean_object* v___x_5332_; 
v___x_5330_ = lean_nat_add(v___x_5315_, v___y_5329_);
lean_dec(v___y_5329_);
lean_dec(v___x_5315_);
if (v_isShared_5282_ == 0)
{
lean_ctor_set(v___x_5281_, 4, v_l_5306_);
lean_ctor_set(v___x_5281_, 3, v_impl_5284_);
lean_ctor_set(v___x_5281_, 0, v___x_5330_);
v___x_5332_ = v___x_5281_;
goto v_reusejp_5331_;
}
else
{
lean_object* v_reuseFailAlloc_5336_; 
v_reuseFailAlloc_5336_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5336_, 0, v___x_5330_);
lean_ctor_set(v_reuseFailAlloc_5336_, 1, v_k_5276_);
lean_ctor_set(v_reuseFailAlloc_5336_, 2, v_v_5277_);
lean_ctor_set(v_reuseFailAlloc_5336_, 3, v_impl_5284_);
lean_ctor_set(v_reuseFailAlloc_5336_, 4, v_l_5306_);
v___x_5332_ = v_reuseFailAlloc_5336_;
goto v_reusejp_5331_;
}
v_reusejp_5331_:
{
lean_object* v___x_5333_; 
v___x_5333_ = lean_nat_add(v___x_5285_, v_size_5308_);
if (lean_obj_tag(v_r_5307_) == 0)
{
lean_object* v_size_5334_; 
v_size_5334_ = lean_ctor_get(v_r_5307_, 0);
lean_inc(v_size_5334_);
v___y_5318_ = v___x_5333_;
v___y_5319_ = v___x_5332_;
v___y_5320_ = v_size_5334_;
goto v___jp_5317_;
}
else
{
lean_object* v___x_5335_; 
v___x_5335_ = lean_unsigned_to_nat(0u);
v___y_5318_ = v___x_5333_;
v___y_5319_ = v___x_5332_;
v___y_5320_ = v___x_5335_;
goto v___jp_5317_;
}
}
}
}
}
else
{
lean_object* v___x_5345_; lean_object* v___x_5346_; lean_object* v___x_5347_; lean_object* v___x_5349_; 
lean_del_object(v___x_5281_);
v___x_5345_ = lean_nat_add(v___x_5285_, v_size_5286_);
v___x_5346_ = lean_nat_add(v___x_5345_, v_size_5287_);
lean_dec(v_size_5287_);
v___x_5347_ = lean_nat_add(v___x_5345_, v_size_5303_);
lean_dec(v___x_5345_);
lean_inc_ref(v_impl_5284_);
if (v_isShared_5302_ == 0)
{
lean_ctor_set(v___x_5301_, 4, v_l_5290_);
lean_ctor_set(v___x_5301_, 3, v_impl_5284_);
lean_ctor_set(v___x_5301_, 2, v_v_5277_);
lean_ctor_set(v___x_5301_, 1, v_k_5276_);
lean_ctor_set(v___x_5301_, 0, v___x_5347_);
v___x_5349_ = v___x_5301_;
goto v_reusejp_5348_;
}
else
{
lean_object* v_reuseFailAlloc_5362_; 
v_reuseFailAlloc_5362_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5362_, 0, v___x_5347_);
lean_ctor_set(v_reuseFailAlloc_5362_, 1, v_k_5276_);
lean_ctor_set(v_reuseFailAlloc_5362_, 2, v_v_5277_);
lean_ctor_set(v_reuseFailAlloc_5362_, 3, v_impl_5284_);
lean_ctor_set(v_reuseFailAlloc_5362_, 4, v_l_5290_);
v___x_5349_ = v_reuseFailAlloc_5362_;
goto v_reusejp_5348_;
}
v_reusejp_5348_:
{
lean_object* v___x_5351_; uint8_t v_isShared_5352_; uint8_t v_isSharedCheck_5356_; 
v_isSharedCheck_5356_ = !lean_is_exclusive(v_impl_5284_);
if (v_isSharedCheck_5356_ == 0)
{
lean_object* v_unused_5357_; lean_object* v_unused_5358_; lean_object* v_unused_5359_; lean_object* v_unused_5360_; lean_object* v_unused_5361_; 
v_unused_5357_ = lean_ctor_get(v_impl_5284_, 4);
lean_dec(v_unused_5357_);
v_unused_5358_ = lean_ctor_get(v_impl_5284_, 3);
lean_dec(v_unused_5358_);
v_unused_5359_ = lean_ctor_get(v_impl_5284_, 2);
lean_dec(v_unused_5359_);
v_unused_5360_ = lean_ctor_get(v_impl_5284_, 1);
lean_dec(v_unused_5360_);
v_unused_5361_ = lean_ctor_get(v_impl_5284_, 0);
lean_dec(v_unused_5361_);
v___x_5351_ = v_impl_5284_;
v_isShared_5352_ = v_isSharedCheck_5356_;
goto v_resetjp_5350_;
}
else
{
lean_dec(v_impl_5284_);
v___x_5351_ = lean_box(0);
v_isShared_5352_ = v_isSharedCheck_5356_;
goto v_resetjp_5350_;
}
v_resetjp_5350_:
{
lean_object* v___x_5354_; 
if (v_isShared_5352_ == 0)
{
lean_ctor_set(v___x_5351_, 4, v_r_5291_);
lean_ctor_set(v___x_5351_, 3, v___x_5349_);
lean_ctor_set(v___x_5351_, 2, v_v_5289_);
lean_ctor_set(v___x_5351_, 1, v_k_5288_);
lean_ctor_set(v___x_5351_, 0, v___x_5346_);
v___x_5354_ = v___x_5351_;
goto v_reusejp_5353_;
}
else
{
lean_object* v_reuseFailAlloc_5355_; 
v_reuseFailAlloc_5355_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5355_, 0, v___x_5346_);
lean_ctor_set(v_reuseFailAlloc_5355_, 1, v_k_5288_);
lean_ctor_set(v_reuseFailAlloc_5355_, 2, v_v_5289_);
lean_ctor_set(v_reuseFailAlloc_5355_, 3, v___x_5349_);
lean_ctor_set(v_reuseFailAlloc_5355_, 4, v_r_5291_);
v___x_5354_ = v_reuseFailAlloc_5355_;
goto v_reusejp_5353_;
}
v_reusejp_5353_:
{
return v___x_5354_;
}
}
}
}
}
}
}
else
{
lean_object* v_size_5369_; lean_object* v___x_5370_; lean_object* v___x_5372_; 
v_size_5369_ = lean_ctor_get(v_impl_5284_, 0);
v___x_5370_ = lean_nat_add(v___x_5285_, v_size_5369_);
if (v_isShared_5282_ == 0)
{
lean_ctor_set(v___x_5281_, 3, v_impl_5284_);
lean_ctor_set(v___x_5281_, 0, v___x_5370_);
v___x_5372_ = v___x_5281_;
goto v_reusejp_5371_;
}
else
{
lean_object* v_reuseFailAlloc_5373_; 
v_reuseFailAlloc_5373_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5373_, 0, v___x_5370_);
lean_ctor_set(v_reuseFailAlloc_5373_, 1, v_k_5276_);
lean_ctor_set(v_reuseFailAlloc_5373_, 2, v_v_5277_);
lean_ctor_set(v_reuseFailAlloc_5373_, 3, v_impl_5284_);
lean_ctor_set(v_reuseFailAlloc_5373_, 4, v_r_5279_);
v___x_5372_ = v_reuseFailAlloc_5373_;
goto v_reusejp_5371_;
}
v_reusejp_5371_:
{
return v___x_5372_;
}
}
}
else
{
if (lean_obj_tag(v_r_5279_) == 0)
{
lean_object* v_l_5374_; 
v_l_5374_ = lean_ctor_get(v_r_5279_, 3);
lean_inc(v_l_5374_);
if (lean_obj_tag(v_l_5374_) == 0)
{
lean_object* v_r_5375_; 
v_r_5375_ = lean_ctor_get(v_r_5279_, 4);
lean_inc(v_r_5375_);
if (lean_obj_tag(v_r_5375_) == 0)
{
lean_object* v_size_5376_; lean_object* v_k_5377_; lean_object* v_v_5378_; lean_object* v___x_5380_; uint8_t v_isShared_5381_; uint8_t v_isSharedCheck_5391_; 
v_size_5376_ = lean_ctor_get(v_r_5279_, 0);
v_k_5377_ = lean_ctor_get(v_r_5279_, 1);
v_v_5378_ = lean_ctor_get(v_r_5279_, 2);
v_isSharedCheck_5391_ = !lean_is_exclusive(v_r_5279_);
if (v_isSharedCheck_5391_ == 0)
{
lean_object* v_unused_5392_; lean_object* v_unused_5393_; 
v_unused_5392_ = lean_ctor_get(v_r_5279_, 4);
lean_dec(v_unused_5392_);
v_unused_5393_ = lean_ctor_get(v_r_5279_, 3);
lean_dec(v_unused_5393_);
v___x_5380_ = v_r_5279_;
v_isShared_5381_ = v_isSharedCheck_5391_;
goto v_resetjp_5379_;
}
else
{
lean_inc(v_v_5378_);
lean_inc(v_k_5377_);
lean_inc(v_size_5376_);
lean_dec(v_r_5279_);
v___x_5380_ = lean_box(0);
v_isShared_5381_ = v_isSharedCheck_5391_;
goto v_resetjp_5379_;
}
v_resetjp_5379_:
{
lean_object* v_size_5382_; lean_object* v___x_5383_; lean_object* v___x_5384_; lean_object* v___x_5386_; 
v_size_5382_ = lean_ctor_get(v_l_5374_, 0);
v___x_5383_ = lean_nat_add(v___x_5285_, v_size_5376_);
lean_dec(v_size_5376_);
v___x_5384_ = lean_nat_add(v___x_5285_, v_size_5382_);
if (v_isShared_5381_ == 0)
{
lean_ctor_set(v___x_5380_, 4, v_l_5374_);
lean_ctor_set(v___x_5380_, 3, v_impl_5284_);
lean_ctor_set(v___x_5380_, 2, v_v_5277_);
lean_ctor_set(v___x_5380_, 1, v_k_5276_);
lean_ctor_set(v___x_5380_, 0, v___x_5384_);
v___x_5386_ = v___x_5380_;
goto v_reusejp_5385_;
}
else
{
lean_object* v_reuseFailAlloc_5390_; 
v_reuseFailAlloc_5390_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5390_, 0, v___x_5384_);
lean_ctor_set(v_reuseFailAlloc_5390_, 1, v_k_5276_);
lean_ctor_set(v_reuseFailAlloc_5390_, 2, v_v_5277_);
lean_ctor_set(v_reuseFailAlloc_5390_, 3, v_impl_5284_);
lean_ctor_set(v_reuseFailAlloc_5390_, 4, v_l_5374_);
v___x_5386_ = v_reuseFailAlloc_5390_;
goto v_reusejp_5385_;
}
v_reusejp_5385_:
{
lean_object* v___x_5388_; 
if (v_isShared_5282_ == 0)
{
lean_ctor_set(v___x_5281_, 4, v_r_5375_);
lean_ctor_set(v___x_5281_, 3, v___x_5386_);
lean_ctor_set(v___x_5281_, 2, v_v_5378_);
lean_ctor_set(v___x_5281_, 1, v_k_5377_);
lean_ctor_set(v___x_5281_, 0, v___x_5383_);
v___x_5388_ = v___x_5281_;
goto v_reusejp_5387_;
}
else
{
lean_object* v_reuseFailAlloc_5389_; 
v_reuseFailAlloc_5389_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5389_, 0, v___x_5383_);
lean_ctor_set(v_reuseFailAlloc_5389_, 1, v_k_5377_);
lean_ctor_set(v_reuseFailAlloc_5389_, 2, v_v_5378_);
lean_ctor_set(v_reuseFailAlloc_5389_, 3, v___x_5386_);
lean_ctor_set(v_reuseFailAlloc_5389_, 4, v_r_5375_);
v___x_5388_ = v_reuseFailAlloc_5389_;
goto v_reusejp_5387_;
}
v_reusejp_5387_:
{
return v___x_5388_;
}
}
}
}
else
{
lean_object* v_k_5394_; lean_object* v_v_5395_; lean_object* v___x_5397_; uint8_t v_isShared_5398_; uint8_t v_isSharedCheck_5418_; 
v_k_5394_ = lean_ctor_get(v_r_5279_, 1);
v_v_5395_ = lean_ctor_get(v_r_5279_, 2);
v_isSharedCheck_5418_ = !lean_is_exclusive(v_r_5279_);
if (v_isSharedCheck_5418_ == 0)
{
lean_object* v_unused_5419_; lean_object* v_unused_5420_; lean_object* v_unused_5421_; 
v_unused_5419_ = lean_ctor_get(v_r_5279_, 4);
lean_dec(v_unused_5419_);
v_unused_5420_ = lean_ctor_get(v_r_5279_, 3);
lean_dec(v_unused_5420_);
v_unused_5421_ = lean_ctor_get(v_r_5279_, 0);
lean_dec(v_unused_5421_);
v___x_5397_ = v_r_5279_;
v_isShared_5398_ = v_isSharedCheck_5418_;
goto v_resetjp_5396_;
}
else
{
lean_inc(v_v_5395_);
lean_inc(v_k_5394_);
lean_dec(v_r_5279_);
v___x_5397_ = lean_box(0);
v_isShared_5398_ = v_isSharedCheck_5418_;
goto v_resetjp_5396_;
}
v_resetjp_5396_:
{
lean_object* v_k_5399_; lean_object* v_v_5400_; lean_object* v___x_5402_; uint8_t v_isShared_5403_; uint8_t v_isSharedCheck_5414_; 
v_k_5399_ = lean_ctor_get(v_l_5374_, 1);
v_v_5400_ = lean_ctor_get(v_l_5374_, 2);
v_isSharedCheck_5414_ = !lean_is_exclusive(v_l_5374_);
if (v_isSharedCheck_5414_ == 0)
{
lean_object* v_unused_5415_; lean_object* v_unused_5416_; lean_object* v_unused_5417_; 
v_unused_5415_ = lean_ctor_get(v_l_5374_, 4);
lean_dec(v_unused_5415_);
v_unused_5416_ = lean_ctor_get(v_l_5374_, 3);
lean_dec(v_unused_5416_);
v_unused_5417_ = lean_ctor_get(v_l_5374_, 0);
lean_dec(v_unused_5417_);
v___x_5402_ = v_l_5374_;
v_isShared_5403_ = v_isSharedCheck_5414_;
goto v_resetjp_5401_;
}
else
{
lean_inc(v_v_5400_);
lean_inc(v_k_5399_);
lean_dec(v_l_5374_);
v___x_5402_ = lean_box(0);
v_isShared_5403_ = v_isSharedCheck_5414_;
goto v_resetjp_5401_;
}
v_resetjp_5401_:
{
lean_object* v___x_5404_; lean_object* v___x_5406_; 
v___x_5404_ = lean_unsigned_to_nat(3u);
if (v_isShared_5403_ == 0)
{
lean_ctor_set(v___x_5402_, 4, v_r_5375_);
lean_ctor_set(v___x_5402_, 3, v_r_5375_);
lean_ctor_set(v___x_5402_, 2, v_v_5277_);
lean_ctor_set(v___x_5402_, 1, v_k_5276_);
lean_ctor_set(v___x_5402_, 0, v___x_5285_);
v___x_5406_ = v___x_5402_;
goto v_reusejp_5405_;
}
else
{
lean_object* v_reuseFailAlloc_5413_; 
v_reuseFailAlloc_5413_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5413_, 0, v___x_5285_);
lean_ctor_set(v_reuseFailAlloc_5413_, 1, v_k_5276_);
lean_ctor_set(v_reuseFailAlloc_5413_, 2, v_v_5277_);
lean_ctor_set(v_reuseFailAlloc_5413_, 3, v_r_5375_);
lean_ctor_set(v_reuseFailAlloc_5413_, 4, v_r_5375_);
v___x_5406_ = v_reuseFailAlloc_5413_;
goto v_reusejp_5405_;
}
v_reusejp_5405_:
{
lean_object* v___x_5408_; 
if (v_isShared_5398_ == 0)
{
lean_ctor_set(v___x_5397_, 3, v_r_5375_);
lean_ctor_set(v___x_5397_, 0, v___x_5285_);
v___x_5408_ = v___x_5397_;
goto v_reusejp_5407_;
}
else
{
lean_object* v_reuseFailAlloc_5412_; 
v_reuseFailAlloc_5412_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5412_, 0, v___x_5285_);
lean_ctor_set(v_reuseFailAlloc_5412_, 1, v_k_5394_);
lean_ctor_set(v_reuseFailAlloc_5412_, 2, v_v_5395_);
lean_ctor_set(v_reuseFailAlloc_5412_, 3, v_r_5375_);
lean_ctor_set(v_reuseFailAlloc_5412_, 4, v_r_5375_);
v___x_5408_ = v_reuseFailAlloc_5412_;
goto v_reusejp_5407_;
}
v_reusejp_5407_:
{
lean_object* v___x_5410_; 
if (v_isShared_5282_ == 0)
{
lean_ctor_set(v___x_5281_, 4, v___x_5408_);
lean_ctor_set(v___x_5281_, 3, v___x_5406_);
lean_ctor_set(v___x_5281_, 2, v_v_5400_);
lean_ctor_set(v___x_5281_, 1, v_k_5399_);
lean_ctor_set(v___x_5281_, 0, v___x_5404_);
v___x_5410_ = v___x_5281_;
goto v_reusejp_5409_;
}
else
{
lean_object* v_reuseFailAlloc_5411_; 
v_reuseFailAlloc_5411_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5411_, 0, v___x_5404_);
lean_ctor_set(v_reuseFailAlloc_5411_, 1, v_k_5399_);
lean_ctor_set(v_reuseFailAlloc_5411_, 2, v_v_5400_);
lean_ctor_set(v_reuseFailAlloc_5411_, 3, v___x_5406_);
lean_ctor_set(v_reuseFailAlloc_5411_, 4, v___x_5408_);
v___x_5410_ = v_reuseFailAlloc_5411_;
goto v_reusejp_5409_;
}
v_reusejp_5409_:
{
return v___x_5410_;
}
}
}
}
}
}
}
else
{
lean_object* v_r_5422_; 
v_r_5422_ = lean_ctor_get(v_r_5279_, 4);
lean_inc(v_r_5422_);
if (lean_obj_tag(v_r_5422_) == 0)
{
lean_object* v_k_5423_; lean_object* v_v_5424_; lean_object* v___x_5426_; uint8_t v_isShared_5427_; uint8_t v_isSharedCheck_5435_; 
v_k_5423_ = lean_ctor_get(v_r_5279_, 1);
v_v_5424_ = lean_ctor_get(v_r_5279_, 2);
v_isSharedCheck_5435_ = !lean_is_exclusive(v_r_5279_);
if (v_isSharedCheck_5435_ == 0)
{
lean_object* v_unused_5436_; lean_object* v_unused_5437_; lean_object* v_unused_5438_; 
v_unused_5436_ = lean_ctor_get(v_r_5279_, 4);
lean_dec(v_unused_5436_);
v_unused_5437_ = lean_ctor_get(v_r_5279_, 3);
lean_dec(v_unused_5437_);
v_unused_5438_ = lean_ctor_get(v_r_5279_, 0);
lean_dec(v_unused_5438_);
v___x_5426_ = v_r_5279_;
v_isShared_5427_ = v_isSharedCheck_5435_;
goto v_resetjp_5425_;
}
else
{
lean_inc(v_v_5424_);
lean_inc(v_k_5423_);
lean_dec(v_r_5279_);
v___x_5426_ = lean_box(0);
v_isShared_5427_ = v_isSharedCheck_5435_;
goto v_resetjp_5425_;
}
v_resetjp_5425_:
{
lean_object* v___x_5428_; lean_object* v___x_5430_; 
v___x_5428_ = lean_unsigned_to_nat(3u);
if (v_isShared_5427_ == 0)
{
lean_ctor_set(v___x_5426_, 4, v_l_5374_);
lean_ctor_set(v___x_5426_, 2, v_v_5277_);
lean_ctor_set(v___x_5426_, 1, v_k_5276_);
lean_ctor_set(v___x_5426_, 0, v___x_5285_);
v___x_5430_ = v___x_5426_;
goto v_reusejp_5429_;
}
else
{
lean_object* v_reuseFailAlloc_5434_; 
v_reuseFailAlloc_5434_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5434_, 0, v___x_5285_);
lean_ctor_set(v_reuseFailAlloc_5434_, 1, v_k_5276_);
lean_ctor_set(v_reuseFailAlloc_5434_, 2, v_v_5277_);
lean_ctor_set(v_reuseFailAlloc_5434_, 3, v_l_5374_);
lean_ctor_set(v_reuseFailAlloc_5434_, 4, v_l_5374_);
v___x_5430_ = v_reuseFailAlloc_5434_;
goto v_reusejp_5429_;
}
v_reusejp_5429_:
{
lean_object* v___x_5432_; 
if (v_isShared_5282_ == 0)
{
lean_ctor_set(v___x_5281_, 4, v_r_5422_);
lean_ctor_set(v___x_5281_, 3, v___x_5430_);
lean_ctor_set(v___x_5281_, 2, v_v_5424_);
lean_ctor_set(v___x_5281_, 1, v_k_5423_);
lean_ctor_set(v___x_5281_, 0, v___x_5428_);
v___x_5432_ = v___x_5281_;
goto v_reusejp_5431_;
}
else
{
lean_object* v_reuseFailAlloc_5433_; 
v_reuseFailAlloc_5433_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5433_, 0, v___x_5428_);
lean_ctor_set(v_reuseFailAlloc_5433_, 1, v_k_5423_);
lean_ctor_set(v_reuseFailAlloc_5433_, 2, v_v_5424_);
lean_ctor_set(v_reuseFailAlloc_5433_, 3, v___x_5430_);
lean_ctor_set(v_reuseFailAlloc_5433_, 4, v_r_5422_);
v___x_5432_ = v_reuseFailAlloc_5433_;
goto v_reusejp_5431_;
}
v_reusejp_5431_:
{
return v___x_5432_;
}
}
}
}
else
{
lean_object* v_size_5439_; lean_object* v_k_5440_; lean_object* v_v_5441_; lean_object* v___x_5443_; uint8_t v_isShared_5444_; uint8_t v_isSharedCheck_5452_; 
v_size_5439_ = lean_ctor_get(v_r_5279_, 0);
v_k_5440_ = lean_ctor_get(v_r_5279_, 1);
v_v_5441_ = lean_ctor_get(v_r_5279_, 2);
v_isSharedCheck_5452_ = !lean_is_exclusive(v_r_5279_);
if (v_isSharedCheck_5452_ == 0)
{
lean_object* v_unused_5453_; lean_object* v_unused_5454_; 
v_unused_5453_ = lean_ctor_get(v_r_5279_, 4);
lean_dec(v_unused_5453_);
v_unused_5454_ = lean_ctor_get(v_r_5279_, 3);
lean_dec(v_unused_5454_);
v___x_5443_ = v_r_5279_;
v_isShared_5444_ = v_isSharedCheck_5452_;
goto v_resetjp_5442_;
}
else
{
lean_inc(v_v_5441_);
lean_inc(v_k_5440_);
lean_inc(v_size_5439_);
lean_dec(v_r_5279_);
v___x_5443_ = lean_box(0);
v_isShared_5444_ = v_isSharedCheck_5452_;
goto v_resetjp_5442_;
}
v_resetjp_5442_:
{
lean_object* v___x_5446_; 
if (v_isShared_5444_ == 0)
{
lean_ctor_set(v___x_5443_, 3, v_r_5422_);
v___x_5446_ = v___x_5443_;
goto v_reusejp_5445_;
}
else
{
lean_object* v_reuseFailAlloc_5451_; 
v_reuseFailAlloc_5451_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5451_, 0, v_size_5439_);
lean_ctor_set(v_reuseFailAlloc_5451_, 1, v_k_5440_);
lean_ctor_set(v_reuseFailAlloc_5451_, 2, v_v_5441_);
lean_ctor_set(v_reuseFailAlloc_5451_, 3, v_r_5422_);
lean_ctor_set(v_reuseFailAlloc_5451_, 4, v_r_5422_);
v___x_5446_ = v_reuseFailAlloc_5451_;
goto v_reusejp_5445_;
}
v_reusejp_5445_:
{
lean_object* v___x_5447_; lean_object* v___x_5449_; 
v___x_5447_ = lean_unsigned_to_nat(2u);
if (v_isShared_5282_ == 0)
{
lean_ctor_set(v___x_5281_, 4, v___x_5446_);
lean_ctor_set(v___x_5281_, 3, v_r_5422_);
lean_ctor_set(v___x_5281_, 0, v___x_5447_);
v___x_5449_ = v___x_5281_;
goto v_reusejp_5448_;
}
else
{
lean_object* v_reuseFailAlloc_5450_; 
v_reuseFailAlloc_5450_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5450_, 0, v___x_5447_);
lean_ctor_set(v_reuseFailAlloc_5450_, 1, v_k_5276_);
lean_ctor_set(v_reuseFailAlloc_5450_, 2, v_v_5277_);
lean_ctor_set(v_reuseFailAlloc_5450_, 3, v_r_5422_);
lean_ctor_set(v_reuseFailAlloc_5450_, 4, v___x_5446_);
v___x_5449_ = v_reuseFailAlloc_5450_;
goto v_reusejp_5448_;
}
v_reusejp_5448_:
{
return v___x_5449_;
}
}
}
}
}
}
else
{
lean_object* v___x_5456_; 
if (v_isShared_5282_ == 0)
{
lean_ctor_set(v___x_5281_, 3, v_r_5279_);
lean_ctor_set(v___x_5281_, 0, v___x_5285_);
v___x_5456_ = v___x_5281_;
goto v_reusejp_5455_;
}
else
{
lean_object* v_reuseFailAlloc_5457_; 
v_reuseFailAlloc_5457_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5457_, 0, v___x_5285_);
lean_ctor_set(v_reuseFailAlloc_5457_, 1, v_k_5276_);
lean_ctor_set(v_reuseFailAlloc_5457_, 2, v_v_5277_);
lean_ctor_set(v_reuseFailAlloc_5457_, 3, v_r_5279_);
lean_ctor_set(v_reuseFailAlloc_5457_, 4, v_r_5279_);
v___x_5456_ = v_reuseFailAlloc_5457_;
goto v_reusejp_5455_;
}
v_reusejp_5455_:
{
return v___x_5456_;
}
}
}
}
case 1:
{
lean_del_object(v___x_5281_);
lean_dec(v_v_5277_);
lean_dec(v_k_5276_);
if (lean_obj_tag(v_l_5278_) == 0)
{
if (lean_obj_tag(v_r_5279_) == 0)
{
lean_object* v_size_5458_; lean_object* v_k_5459_; lean_object* v_v_5460_; lean_object* v_l_5461_; lean_object* v_r_5462_; lean_object* v_size_5463_; lean_object* v_k_5464_; lean_object* v_v_5465_; lean_object* v_l_5466_; lean_object* v_r_5467_; lean_object* v___x_5468_; uint8_t v___x_5469_; 
v_size_5458_ = lean_ctor_get(v_l_5278_, 0);
v_k_5459_ = lean_ctor_get(v_l_5278_, 1);
v_v_5460_ = lean_ctor_get(v_l_5278_, 2);
v_l_5461_ = lean_ctor_get(v_l_5278_, 3);
v_r_5462_ = lean_ctor_get(v_l_5278_, 4);
lean_inc(v_r_5462_);
v_size_5463_ = lean_ctor_get(v_r_5279_, 0);
v_k_5464_ = lean_ctor_get(v_r_5279_, 1);
v_v_5465_ = lean_ctor_get(v_r_5279_, 2);
v_l_5466_ = lean_ctor_get(v_r_5279_, 3);
lean_inc(v_l_5466_);
v_r_5467_ = lean_ctor_get(v_r_5279_, 4);
v___x_5468_ = lean_unsigned_to_nat(1u);
v___x_5469_ = lean_nat_dec_lt(v_size_5458_, v_size_5463_);
if (v___x_5469_ == 0)
{
lean_object* v___x_5471_; uint8_t v_isShared_5472_; uint8_t v_isSharedCheck_5605_; 
lean_inc(v_l_5461_);
lean_inc(v_v_5460_);
lean_inc(v_k_5459_);
v_isSharedCheck_5605_ = !lean_is_exclusive(v_l_5278_);
if (v_isSharedCheck_5605_ == 0)
{
lean_object* v_unused_5606_; lean_object* v_unused_5607_; lean_object* v_unused_5608_; lean_object* v_unused_5609_; lean_object* v_unused_5610_; 
v_unused_5606_ = lean_ctor_get(v_l_5278_, 4);
lean_dec(v_unused_5606_);
v_unused_5607_ = lean_ctor_get(v_l_5278_, 3);
lean_dec(v_unused_5607_);
v_unused_5608_ = lean_ctor_get(v_l_5278_, 2);
lean_dec(v_unused_5608_);
v_unused_5609_ = lean_ctor_get(v_l_5278_, 1);
lean_dec(v_unused_5609_);
v_unused_5610_ = lean_ctor_get(v_l_5278_, 0);
lean_dec(v_unused_5610_);
v___x_5471_ = v_l_5278_;
v_isShared_5472_ = v_isSharedCheck_5605_;
goto v_resetjp_5470_;
}
else
{
lean_dec(v_l_5278_);
v___x_5471_ = lean_box(0);
v_isShared_5472_ = v_isSharedCheck_5605_;
goto v_resetjp_5470_;
}
v_resetjp_5470_:
{
lean_object* v___x_5473_; lean_object* v_tree_5474_; 
v___x_5473_ = l_Std_DTreeMap_Internal_Impl_maxView___redArg(v_k_5459_, v_v_5460_, v_l_5461_, v_r_5462_);
v_tree_5474_ = lean_ctor_get(v___x_5473_, 2);
if (lean_obj_tag(v_tree_5474_) == 0)
{
lean_object* v_k_5475_; lean_object* v_v_5476_; lean_object* v_size_5477_; lean_object* v___x_5478_; lean_object* v___x_5479_; uint8_t v___x_5480_; 
lean_inc_ref(v_tree_5474_);
v_k_5475_ = lean_ctor_get(v___x_5473_, 0);
lean_inc(v_k_5475_);
v_v_5476_ = lean_ctor_get(v___x_5473_, 1);
lean_inc(v_v_5476_);
lean_dec_ref(v___x_5473_);
v_size_5477_ = lean_ctor_get(v_tree_5474_, 0);
v___x_5478_ = lean_unsigned_to_nat(3u);
v___x_5479_ = lean_nat_mul(v___x_5478_, v_size_5477_);
v___x_5480_ = lean_nat_dec_lt(v___x_5479_, v_size_5463_);
lean_dec(v___x_5479_);
if (v___x_5480_ == 0)
{
lean_object* v___x_5481_; lean_object* v___x_5482_; lean_object* v___x_5484_; 
lean_dec(v_l_5466_);
v___x_5481_ = lean_nat_add(v___x_5468_, v_size_5477_);
v___x_5482_ = lean_nat_add(v___x_5481_, v_size_5463_);
lean_dec(v___x_5481_);
if (v_isShared_5472_ == 0)
{
lean_ctor_set(v___x_5471_, 4, v_r_5279_);
lean_ctor_set(v___x_5471_, 3, v_tree_5474_);
lean_ctor_set(v___x_5471_, 2, v_v_5476_);
lean_ctor_set(v___x_5471_, 1, v_k_5475_);
lean_ctor_set(v___x_5471_, 0, v___x_5482_);
v___x_5484_ = v___x_5471_;
goto v_reusejp_5483_;
}
else
{
lean_object* v_reuseFailAlloc_5485_; 
v_reuseFailAlloc_5485_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5485_, 0, v___x_5482_);
lean_ctor_set(v_reuseFailAlloc_5485_, 1, v_k_5475_);
lean_ctor_set(v_reuseFailAlloc_5485_, 2, v_v_5476_);
lean_ctor_set(v_reuseFailAlloc_5485_, 3, v_tree_5474_);
lean_ctor_set(v_reuseFailAlloc_5485_, 4, v_r_5279_);
v___x_5484_ = v_reuseFailAlloc_5485_;
goto v_reusejp_5483_;
}
v_reusejp_5483_:
{
return v___x_5484_;
}
}
else
{
lean_object* v___x_5487_; uint8_t v_isShared_5488_; uint8_t v_isSharedCheck_5540_; 
lean_inc(v_r_5467_);
lean_inc(v_v_5465_);
lean_inc(v_k_5464_);
lean_inc(v_size_5463_);
v_isSharedCheck_5540_ = !lean_is_exclusive(v_r_5279_);
if (v_isSharedCheck_5540_ == 0)
{
lean_object* v_unused_5541_; lean_object* v_unused_5542_; lean_object* v_unused_5543_; lean_object* v_unused_5544_; lean_object* v_unused_5545_; 
v_unused_5541_ = lean_ctor_get(v_r_5279_, 4);
lean_dec(v_unused_5541_);
v_unused_5542_ = lean_ctor_get(v_r_5279_, 3);
lean_dec(v_unused_5542_);
v_unused_5543_ = lean_ctor_get(v_r_5279_, 2);
lean_dec(v_unused_5543_);
v_unused_5544_ = lean_ctor_get(v_r_5279_, 1);
lean_dec(v_unused_5544_);
v_unused_5545_ = lean_ctor_get(v_r_5279_, 0);
lean_dec(v_unused_5545_);
v___x_5487_ = v_r_5279_;
v_isShared_5488_ = v_isSharedCheck_5540_;
goto v_resetjp_5486_;
}
else
{
lean_dec(v_r_5279_);
v___x_5487_ = lean_box(0);
v_isShared_5488_ = v_isSharedCheck_5540_;
goto v_resetjp_5486_;
}
v_resetjp_5486_:
{
lean_object* v_size_5489_; lean_object* v_k_5490_; lean_object* v_v_5491_; lean_object* v_l_5492_; lean_object* v_r_5493_; lean_object* v_size_5494_; lean_object* v___x_5495_; lean_object* v___x_5496_; uint8_t v___x_5497_; 
v_size_5489_ = lean_ctor_get(v_l_5466_, 0);
v_k_5490_ = lean_ctor_get(v_l_5466_, 1);
v_v_5491_ = lean_ctor_get(v_l_5466_, 2);
v_l_5492_ = lean_ctor_get(v_l_5466_, 3);
v_r_5493_ = lean_ctor_get(v_l_5466_, 4);
v_size_5494_ = lean_ctor_get(v_r_5467_, 0);
v___x_5495_ = lean_unsigned_to_nat(2u);
v___x_5496_ = lean_nat_mul(v___x_5495_, v_size_5494_);
v___x_5497_ = lean_nat_dec_lt(v_size_5489_, v___x_5496_);
lean_dec(v___x_5496_);
if (v___x_5497_ == 0)
{
lean_object* v___x_5499_; uint8_t v_isShared_5500_; uint8_t v_isSharedCheck_5525_; 
lean_inc(v_r_5493_);
lean_inc(v_l_5492_);
lean_inc(v_v_5491_);
lean_inc(v_k_5490_);
v_isSharedCheck_5525_ = !lean_is_exclusive(v_l_5466_);
if (v_isSharedCheck_5525_ == 0)
{
lean_object* v_unused_5526_; lean_object* v_unused_5527_; lean_object* v_unused_5528_; lean_object* v_unused_5529_; lean_object* v_unused_5530_; 
v_unused_5526_ = lean_ctor_get(v_l_5466_, 4);
lean_dec(v_unused_5526_);
v_unused_5527_ = lean_ctor_get(v_l_5466_, 3);
lean_dec(v_unused_5527_);
v_unused_5528_ = lean_ctor_get(v_l_5466_, 2);
lean_dec(v_unused_5528_);
v_unused_5529_ = lean_ctor_get(v_l_5466_, 1);
lean_dec(v_unused_5529_);
v_unused_5530_ = lean_ctor_get(v_l_5466_, 0);
lean_dec(v_unused_5530_);
v___x_5499_ = v_l_5466_;
v_isShared_5500_ = v_isSharedCheck_5525_;
goto v_resetjp_5498_;
}
else
{
lean_dec(v_l_5466_);
v___x_5499_ = lean_box(0);
v_isShared_5500_ = v_isSharedCheck_5525_;
goto v_resetjp_5498_;
}
v_resetjp_5498_:
{
lean_object* v___x_5501_; lean_object* v___x_5502_; lean_object* v___y_5504_; lean_object* v___y_5505_; lean_object* v___y_5506_; lean_object* v___y_5515_; 
v___x_5501_ = lean_nat_add(v___x_5468_, v_size_5477_);
v___x_5502_ = lean_nat_add(v___x_5501_, v_size_5463_);
lean_dec(v_size_5463_);
if (lean_obj_tag(v_l_5492_) == 0)
{
lean_object* v_size_5523_; 
v_size_5523_ = lean_ctor_get(v_l_5492_, 0);
lean_inc(v_size_5523_);
v___y_5515_ = v_size_5523_;
goto v___jp_5514_;
}
else
{
lean_object* v___x_5524_; 
v___x_5524_ = lean_unsigned_to_nat(0u);
v___y_5515_ = v___x_5524_;
goto v___jp_5514_;
}
v___jp_5503_:
{
lean_object* v___x_5507_; lean_object* v___x_5509_; 
v___x_5507_ = lean_nat_add(v___y_5505_, v___y_5506_);
lean_dec(v___y_5506_);
lean_dec(v___y_5505_);
if (v_isShared_5500_ == 0)
{
lean_ctor_set(v___x_5499_, 4, v_r_5467_);
lean_ctor_set(v___x_5499_, 3, v_r_5493_);
lean_ctor_set(v___x_5499_, 2, v_v_5465_);
lean_ctor_set(v___x_5499_, 1, v_k_5464_);
lean_ctor_set(v___x_5499_, 0, v___x_5507_);
v___x_5509_ = v___x_5499_;
goto v_reusejp_5508_;
}
else
{
lean_object* v_reuseFailAlloc_5513_; 
v_reuseFailAlloc_5513_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5513_, 0, v___x_5507_);
lean_ctor_set(v_reuseFailAlloc_5513_, 1, v_k_5464_);
lean_ctor_set(v_reuseFailAlloc_5513_, 2, v_v_5465_);
lean_ctor_set(v_reuseFailAlloc_5513_, 3, v_r_5493_);
lean_ctor_set(v_reuseFailAlloc_5513_, 4, v_r_5467_);
v___x_5509_ = v_reuseFailAlloc_5513_;
goto v_reusejp_5508_;
}
v_reusejp_5508_:
{
lean_object* v___x_5511_; 
if (v_isShared_5488_ == 0)
{
lean_ctor_set(v___x_5487_, 4, v___x_5509_);
lean_ctor_set(v___x_5487_, 3, v___y_5504_);
lean_ctor_set(v___x_5487_, 2, v_v_5491_);
lean_ctor_set(v___x_5487_, 1, v_k_5490_);
lean_ctor_set(v___x_5487_, 0, v___x_5502_);
v___x_5511_ = v___x_5487_;
goto v_reusejp_5510_;
}
else
{
lean_object* v_reuseFailAlloc_5512_; 
v_reuseFailAlloc_5512_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5512_, 0, v___x_5502_);
lean_ctor_set(v_reuseFailAlloc_5512_, 1, v_k_5490_);
lean_ctor_set(v_reuseFailAlloc_5512_, 2, v_v_5491_);
lean_ctor_set(v_reuseFailAlloc_5512_, 3, v___y_5504_);
lean_ctor_set(v_reuseFailAlloc_5512_, 4, v___x_5509_);
v___x_5511_ = v_reuseFailAlloc_5512_;
goto v_reusejp_5510_;
}
v_reusejp_5510_:
{
return v___x_5511_;
}
}
}
v___jp_5514_:
{
lean_object* v___x_5516_; lean_object* v___x_5518_; 
v___x_5516_ = lean_nat_add(v___x_5501_, v___y_5515_);
lean_dec(v___y_5515_);
lean_dec(v___x_5501_);
if (v_isShared_5472_ == 0)
{
lean_ctor_set(v___x_5471_, 4, v_l_5492_);
lean_ctor_set(v___x_5471_, 3, v_tree_5474_);
lean_ctor_set(v___x_5471_, 2, v_v_5476_);
lean_ctor_set(v___x_5471_, 1, v_k_5475_);
lean_ctor_set(v___x_5471_, 0, v___x_5516_);
v___x_5518_ = v___x_5471_;
goto v_reusejp_5517_;
}
else
{
lean_object* v_reuseFailAlloc_5522_; 
v_reuseFailAlloc_5522_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5522_, 0, v___x_5516_);
lean_ctor_set(v_reuseFailAlloc_5522_, 1, v_k_5475_);
lean_ctor_set(v_reuseFailAlloc_5522_, 2, v_v_5476_);
lean_ctor_set(v_reuseFailAlloc_5522_, 3, v_tree_5474_);
lean_ctor_set(v_reuseFailAlloc_5522_, 4, v_l_5492_);
v___x_5518_ = v_reuseFailAlloc_5522_;
goto v_reusejp_5517_;
}
v_reusejp_5517_:
{
lean_object* v___x_5519_; 
v___x_5519_ = lean_nat_add(v___x_5468_, v_size_5494_);
if (lean_obj_tag(v_r_5493_) == 0)
{
lean_object* v_size_5520_; 
v_size_5520_ = lean_ctor_get(v_r_5493_, 0);
lean_inc(v_size_5520_);
v___y_5504_ = v___x_5518_;
v___y_5505_ = v___x_5519_;
v___y_5506_ = v_size_5520_;
goto v___jp_5503_;
}
else
{
lean_object* v___x_5521_; 
v___x_5521_ = lean_unsigned_to_nat(0u);
v___y_5504_ = v___x_5518_;
v___y_5505_ = v___x_5519_;
v___y_5506_ = v___x_5521_;
goto v___jp_5503_;
}
}
}
}
}
else
{
lean_object* v___x_5531_; lean_object* v___x_5532_; lean_object* v___x_5533_; lean_object* v___x_5535_; 
v___x_5531_ = lean_nat_add(v___x_5468_, v_size_5477_);
v___x_5532_ = lean_nat_add(v___x_5531_, v_size_5463_);
lean_dec(v_size_5463_);
v___x_5533_ = lean_nat_add(v___x_5531_, v_size_5489_);
lean_dec(v___x_5531_);
if (v_isShared_5488_ == 0)
{
lean_ctor_set(v___x_5487_, 4, v_l_5466_);
lean_ctor_set(v___x_5487_, 3, v_tree_5474_);
lean_ctor_set(v___x_5487_, 2, v_v_5476_);
lean_ctor_set(v___x_5487_, 1, v_k_5475_);
lean_ctor_set(v___x_5487_, 0, v___x_5533_);
v___x_5535_ = v___x_5487_;
goto v_reusejp_5534_;
}
else
{
lean_object* v_reuseFailAlloc_5539_; 
v_reuseFailAlloc_5539_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5539_, 0, v___x_5533_);
lean_ctor_set(v_reuseFailAlloc_5539_, 1, v_k_5475_);
lean_ctor_set(v_reuseFailAlloc_5539_, 2, v_v_5476_);
lean_ctor_set(v_reuseFailAlloc_5539_, 3, v_tree_5474_);
lean_ctor_set(v_reuseFailAlloc_5539_, 4, v_l_5466_);
v___x_5535_ = v_reuseFailAlloc_5539_;
goto v_reusejp_5534_;
}
v_reusejp_5534_:
{
lean_object* v___x_5537_; 
if (v_isShared_5472_ == 0)
{
lean_ctor_set(v___x_5471_, 4, v_r_5467_);
lean_ctor_set(v___x_5471_, 3, v___x_5535_);
lean_ctor_set(v___x_5471_, 2, v_v_5465_);
lean_ctor_set(v___x_5471_, 1, v_k_5464_);
lean_ctor_set(v___x_5471_, 0, v___x_5532_);
v___x_5537_ = v___x_5471_;
goto v_reusejp_5536_;
}
else
{
lean_object* v_reuseFailAlloc_5538_; 
v_reuseFailAlloc_5538_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5538_, 0, v___x_5532_);
lean_ctor_set(v_reuseFailAlloc_5538_, 1, v_k_5464_);
lean_ctor_set(v_reuseFailAlloc_5538_, 2, v_v_5465_);
lean_ctor_set(v_reuseFailAlloc_5538_, 3, v___x_5535_);
lean_ctor_set(v_reuseFailAlloc_5538_, 4, v_r_5467_);
v___x_5537_ = v_reuseFailAlloc_5538_;
goto v_reusejp_5536_;
}
v_reusejp_5536_:
{
return v___x_5537_;
}
}
}
}
}
}
else
{
lean_object* v___x_5547_; uint8_t v_isShared_5548_; uint8_t v_isSharedCheck_5599_; 
lean_inc(v_r_5467_);
lean_inc(v_v_5465_);
lean_inc(v_k_5464_);
lean_inc(v_size_5463_);
v_isSharedCheck_5599_ = !lean_is_exclusive(v_r_5279_);
if (v_isSharedCheck_5599_ == 0)
{
lean_object* v_unused_5600_; lean_object* v_unused_5601_; lean_object* v_unused_5602_; lean_object* v_unused_5603_; lean_object* v_unused_5604_; 
v_unused_5600_ = lean_ctor_get(v_r_5279_, 4);
lean_dec(v_unused_5600_);
v_unused_5601_ = lean_ctor_get(v_r_5279_, 3);
lean_dec(v_unused_5601_);
v_unused_5602_ = lean_ctor_get(v_r_5279_, 2);
lean_dec(v_unused_5602_);
v_unused_5603_ = lean_ctor_get(v_r_5279_, 1);
lean_dec(v_unused_5603_);
v_unused_5604_ = lean_ctor_get(v_r_5279_, 0);
lean_dec(v_unused_5604_);
v___x_5547_ = v_r_5279_;
v_isShared_5548_ = v_isSharedCheck_5599_;
goto v_resetjp_5546_;
}
else
{
lean_dec(v_r_5279_);
v___x_5547_ = lean_box(0);
v_isShared_5548_ = v_isSharedCheck_5599_;
goto v_resetjp_5546_;
}
v_resetjp_5546_:
{
if (lean_obj_tag(v_l_5466_) == 0)
{
if (lean_obj_tag(v_r_5467_) == 0)
{
lean_object* v_k_5549_; lean_object* v_v_5550_; lean_object* v_size_5551_; lean_object* v___x_5552_; lean_object* v___x_5553_; lean_object* v___x_5555_; 
lean_inc(v_tree_5474_);
v_k_5549_ = lean_ctor_get(v___x_5473_, 0);
lean_inc(v_k_5549_);
v_v_5550_ = lean_ctor_get(v___x_5473_, 1);
lean_inc(v_v_5550_);
lean_dec_ref(v___x_5473_);
v_size_5551_ = lean_ctor_get(v_l_5466_, 0);
v___x_5552_ = lean_nat_add(v___x_5468_, v_size_5463_);
lean_dec(v_size_5463_);
v___x_5553_ = lean_nat_add(v___x_5468_, v_size_5551_);
if (v_isShared_5548_ == 0)
{
lean_ctor_set(v___x_5547_, 4, v_l_5466_);
lean_ctor_set(v___x_5547_, 3, v_tree_5474_);
lean_ctor_set(v___x_5547_, 2, v_v_5550_);
lean_ctor_set(v___x_5547_, 1, v_k_5549_);
lean_ctor_set(v___x_5547_, 0, v___x_5553_);
v___x_5555_ = v___x_5547_;
goto v_reusejp_5554_;
}
else
{
lean_object* v_reuseFailAlloc_5559_; 
v_reuseFailAlloc_5559_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5559_, 0, v___x_5553_);
lean_ctor_set(v_reuseFailAlloc_5559_, 1, v_k_5549_);
lean_ctor_set(v_reuseFailAlloc_5559_, 2, v_v_5550_);
lean_ctor_set(v_reuseFailAlloc_5559_, 3, v_tree_5474_);
lean_ctor_set(v_reuseFailAlloc_5559_, 4, v_l_5466_);
v___x_5555_ = v_reuseFailAlloc_5559_;
goto v_reusejp_5554_;
}
v_reusejp_5554_:
{
lean_object* v___x_5557_; 
if (v_isShared_5472_ == 0)
{
lean_ctor_set(v___x_5471_, 4, v_r_5467_);
lean_ctor_set(v___x_5471_, 3, v___x_5555_);
lean_ctor_set(v___x_5471_, 2, v_v_5465_);
lean_ctor_set(v___x_5471_, 1, v_k_5464_);
lean_ctor_set(v___x_5471_, 0, v___x_5552_);
v___x_5557_ = v___x_5471_;
goto v_reusejp_5556_;
}
else
{
lean_object* v_reuseFailAlloc_5558_; 
v_reuseFailAlloc_5558_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5558_, 0, v___x_5552_);
lean_ctor_set(v_reuseFailAlloc_5558_, 1, v_k_5464_);
lean_ctor_set(v_reuseFailAlloc_5558_, 2, v_v_5465_);
lean_ctor_set(v_reuseFailAlloc_5558_, 3, v___x_5555_);
lean_ctor_set(v_reuseFailAlloc_5558_, 4, v_r_5467_);
v___x_5557_ = v_reuseFailAlloc_5558_;
goto v_reusejp_5556_;
}
v_reusejp_5556_:
{
return v___x_5557_;
}
}
}
else
{
lean_object* v_k_5560_; lean_object* v_v_5561_; lean_object* v_k_5562_; lean_object* v_v_5563_; lean_object* v___x_5565_; uint8_t v_isShared_5566_; uint8_t v_isSharedCheck_5577_; 
lean_dec(v_size_5463_);
v_k_5560_ = lean_ctor_get(v___x_5473_, 0);
lean_inc(v_k_5560_);
v_v_5561_ = lean_ctor_get(v___x_5473_, 1);
lean_inc(v_v_5561_);
lean_dec_ref(v___x_5473_);
v_k_5562_ = lean_ctor_get(v_l_5466_, 1);
v_v_5563_ = lean_ctor_get(v_l_5466_, 2);
v_isSharedCheck_5577_ = !lean_is_exclusive(v_l_5466_);
if (v_isSharedCheck_5577_ == 0)
{
lean_object* v_unused_5578_; lean_object* v_unused_5579_; lean_object* v_unused_5580_; 
v_unused_5578_ = lean_ctor_get(v_l_5466_, 4);
lean_dec(v_unused_5578_);
v_unused_5579_ = lean_ctor_get(v_l_5466_, 3);
lean_dec(v_unused_5579_);
v_unused_5580_ = lean_ctor_get(v_l_5466_, 0);
lean_dec(v_unused_5580_);
v___x_5565_ = v_l_5466_;
v_isShared_5566_ = v_isSharedCheck_5577_;
goto v_resetjp_5564_;
}
else
{
lean_inc(v_v_5563_);
lean_inc(v_k_5562_);
lean_dec(v_l_5466_);
v___x_5565_ = lean_box(0);
v_isShared_5566_ = v_isSharedCheck_5577_;
goto v_resetjp_5564_;
}
v_resetjp_5564_:
{
lean_object* v___x_5567_; lean_object* v___x_5569_; 
v___x_5567_ = lean_unsigned_to_nat(3u);
if (v_isShared_5566_ == 0)
{
lean_ctor_set(v___x_5565_, 4, v_r_5467_);
lean_ctor_set(v___x_5565_, 3, v_r_5467_);
lean_ctor_set(v___x_5565_, 2, v_v_5561_);
lean_ctor_set(v___x_5565_, 1, v_k_5560_);
lean_ctor_set(v___x_5565_, 0, v___x_5468_);
v___x_5569_ = v___x_5565_;
goto v_reusejp_5568_;
}
else
{
lean_object* v_reuseFailAlloc_5576_; 
v_reuseFailAlloc_5576_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5576_, 0, v___x_5468_);
lean_ctor_set(v_reuseFailAlloc_5576_, 1, v_k_5560_);
lean_ctor_set(v_reuseFailAlloc_5576_, 2, v_v_5561_);
lean_ctor_set(v_reuseFailAlloc_5576_, 3, v_r_5467_);
lean_ctor_set(v_reuseFailAlloc_5576_, 4, v_r_5467_);
v___x_5569_ = v_reuseFailAlloc_5576_;
goto v_reusejp_5568_;
}
v_reusejp_5568_:
{
lean_object* v___x_5571_; 
if (v_isShared_5548_ == 0)
{
lean_ctor_set(v___x_5547_, 3, v_r_5467_);
lean_ctor_set(v___x_5547_, 0, v___x_5468_);
v___x_5571_ = v___x_5547_;
goto v_reusejp_5570_;
}
else
{
lean_object* v_reuseFailAlloc_5575_; 
v_reuseFailAlloc_5575_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5575_, 0, v___x_5468_);
lean_ctor_set(v_reuseFailAlloc_5575_, 1, v_k_5464_);
lean_ctor_set(v_reuseFailAlloc_5575_, 2, v_v_5465_);
lean_ctor_set(v_reuseFailAlloc_5575_, 3, v_r_5467_);
lean_ctor_set(v_reuseFailAlloc_5575_, 4, v_r_5467_);
v___x_5571_ = v_reuseFailAlloc_5575_;
goto v_reusejp_5570_;
}
v_reusejp_5570_:
{
lean_object* v___x_5573_; 
if (v_isShared_5472_ == 0)
{
lean_ctor_set(v___x_5471_, 4, v___x_5571_);
lean_ctor_set(v___x_5471_, 3, v___x_5569_);
lean_ctor_set(v___x_5471_, 2, v_v_5563_);
lean_ctor_set(v___x_5471_, 1, v_k_5562_);
lean_ctor_set(v___x_5471_, 0, v___x_5567_);
v___x_5573_ = v___x_5471_;
goto v_reusejp_5572_;
}
else
{
lean_object* v_reuseFailAlloc_5574_; 
v_reuseFailAlloc_5574_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5574_, 0, v___x_5567_);
lean_ctor_set(v_reuseFailAlloc_5574_, 1, v_k_5562_);
lean_ctor_set(v_reuseFailAlloc_5574_, 2, v_v_5563_);
lean_ctor_set(v_reuseFailAlloc_5574_, 3, v___x_5569_);
lean_ctor_set(v_reuseFailAlloc_5574_, 4, v___x_5571_);
v___x_5573_ = v_reuseFailAlloc_5574_;
goto v_reusejp_5572_;
}
v_reusejp_5572_:
{
return v___x_5573_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_5467_) == 0)
{
lean_object* v_k_5581_; lean_object* v_v_5582_; lean_object* v___x_5583_; lean_object* v___x_5585_; 
lean_dec(v_size_5463_);
v_k_5581_ = lean_ctor_get(v___x_5473_, 0);
lean_inc(v_k_5581_);
v_v_5582_ = lean_ctor_get(v___x_5473_, 1);
lean_inc(v_v_5582_);
lean_dec_ref(v___x_5473_);
v___x_5583_ = lean_unsigned_to_nat(3u);
if (v_isShared_5548_ == 0)
{
lean_ctor_set(v___x_5547_, 4, v_l_5466_);
lean_ctor_set(v___x_5547_, 2, v_v_5582_);
lean_ctor_set(v___x_5547_, 1, v_k_5581_);
lean_ctor_set(v___x_5547_, 0, v___x_5468_);
v___x_5585_ = v___x_5547_;
goto v_reusejp_5584_;
}
else
{
lean_object* v_reuseFailAlloc_5589_; 
v_reuseFailAlloc_5589_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5589_, 0, v___x_5468_);
lean_ctor_set(v_reuseFailAlloc_5589_, 1, v_k_5581_);
lean_ctor_set(v_reuseFailAlloc_5589_, 2, v_v_5582_);
lean_ctor_set(v_reuseFailAlloc_5589_, 3, v_l_5466_);
lean_ctor_set(v_reuseFailAlloc_5589_, 4, v_l_5466_);
v___x_5585_ = v_reuseFailAlloc_5589_;
goto v_reusejp_5584_;
}
v_reusejp_5584_:
{
lean_object* v___x_5587_; 
if (v_isShared_5472_ == 0)
{
lean_ctor_set(v___x_5471_, 4, v_r_5467_);
lean_ctor_set(v___x_5471_, 3, v___x_5585_);
lean_ctor_set(v___x_5471_, 2, v_v_5465_);
lean_ctor_set(v___x_5471_, 1, v_k_5464_);
lean_ctor_set(v___x_5471_, 0, v___x_5583_);
v___x_5587_ = v___x_5471_;
goto v_reusejp_5586_;
}
else
{
lean_object* v_reuseFailAlloc_5588_; 
v_reuseFailAlloc_5588_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5588_, 0, v___x_5583_);
lean_ctor_set(v_reuseFailAlloc_5588_, 1, v_k_5464_);
lean_ctor_set(v_reuseFailAlloc_5588_, 2, v_v_5465_);
lean_ctor_set(v_reuseFailAlloc_5588_, 3, v___x_5585_);
lean_ctor_set(v_reuseFailAlloc_5588_, 4, v_r_5467_);
v___x_5587_ = v_reuseFailAlloc_5588_;
goto v_reusejp_5586_;
}
v_reusejp_5586_:
{
return v___x_5587_;
}
}
}
else
{
lean_object* v_k_5590_; lean_object* v_v_5591_; lean_object* v___x_5593_; 
v_k_5590_ = lean_ctor_get(v___x_5473_, 0);
lean_inc(v_k_5590_);
v_v_5591_ = lean_ctor_get(v___x_5473_, 1);
lean_inc(v_v_5591_);
lean_dec_ref(v___x_5473_);
if (v_isShared_5548_ == 0)
{
lean_ctor_set(v___x_5547_, 3, v_r_5467_);
v___x_5593_ = v___x_5547_;
goto v_reusejp_5592_;
}
else
{
lean_object* v_reuseFailAlloc_5598_; 
v_reuseFailAlloc_5598_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5598_, 0, v_size_5463_);
lean_ctor_set(v_reuseFailAlloc_5598_, 1, v_k_5464_);
lean_ctor_set(v_reuseFailAlloc_5598_, 2, v_v_5465_);
lean_ctor_set(v_reuseFailAlloc_5598_, 3, v_r_5467_);
lean_ctor_set(v_reuseFailAlloc_5598_, 4, v_r_5467_);
v___x_5593_ = v_reuseFailAlloc_5598_;
goto v_reusejp_5592_;
}
v_reusejp_5592_:
{
lean_object* v___x_5594_; lean_object* v___x_5596_; 
v___x_5594_ = lean_unsigned_to_nat(2u);
if (v_isShared_5472_ == 0)
{
lean_ctor_set(v___x_5471_, 4, v___x_5593_);
lean_ctor_set(v___x_5471_, 3, v_r_5467_);
lean_ctor_set(v___x_5471_, 2, v_v_5591_);
lean_ctor_set(v___x_5471_, 1, v_k_5590_);
lean_ctor_set(v___x_5471_, 0, v___x_5594_);
v___x_5596_ = v___x_5471_;
goto v_reusejp_5595_;
}
else
{
lean_object* v_reuseFailAlloc_5597_; 
v_reuseFailAlloc_5597_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5597_, 0, v___x_5594_);
lean_ctor_set(v_reuseFailAlloc_5597_, 1, v_k_5590_);
lean_ctor_set(v_reuseFailAlloc_5597_, 2, v_v_5591_);
lean_ctor_set(v_reuseFailAlloc_5597_, 3, v_r_5467_);
lean_ctor_set(v_reuseFailAlloc_5597_, 4, v___x_5593_);
v___x_5596_ = v_reuseFailAlloc_5597_;
goto v_reusejp_5595_;
}
v_reusejp_5595_:
{
return v___x_5596_;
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
lean_object* v___x_5612_; uint8_t v_isShared_5613_; uint8_t v_isSharedCheck_5763_; 
lean_inc(v_r_5467_);
lean_inc(v_v_5465_);
lean_inc(v_k_5464_);
v_isSharedCheck_5763_ = !lean_is_exclusive(v_r_5279_);
if (v_isSharedCheck_5763_ == 0)
{
lean_object* v_unused_5764_; lean_object* v_unused_5765_; lean_object* v_unused_5766_; lean_object* v_unused_5767_; lean_object* v_unused_5768_; 
v_unused_5764_ = lean_ctor_get(v_r_5279_, 4);
lean_dec(v_unused_5764_);
v_unused_5765_ = lean_ctor_get(v_r_5279_, 3);
lean_dec(v_unused_5765_);
v_unused_5766_ = lean_ctor_get(v_r_5279_, 2);
lean_dec(v_unused_5766_);
v_unused_5767_ = lean_ctor_get(v_r_5279_, 1);
lean_dec(v_unused_5767_);
v_unused_5768_ = lean_ctor_get(v_r_5279_, 0);
lean_dec(v_unused_5768_);
v___x_5612_ = v_r_5279_;
v_isShared_5613_ = v_isSharedCheck_5763_;
goto v_resetjp_5611_;
}
else
{
lean_dec(v_r_5279_);
v___x_5612_ = lean_box(0);
v_isShared_5613_ = v_isSharedCheck_5763_;
goto v_resetjp_5611_;
}
v_resetjp_5611_:
{
lean_object* v___x_5614_; lean_object* v_tree_5615_; 
v___x_5614_ = l_Std_DTreeMap_Internal_Impl_minView___redArg(v_k_5464_, v_v_5465_, v_l_5466_, v_r_5467_);
v_tree_5615_ = lean_ctor_get(v___x_5614_, 2);
lean_inc(v_tree_5615_);
if (lean_obj_tag(v_tree_5615_) == 0)
{
lean_object* v_k_5616_; lean_object* v_v_5617_; lean_object* v_size_5618_; lean_object* v___x_5619_; lean_object* v___x_5620_; uint8_t v___x_5621_; 
v_k_5616_ = lean_ctor_get(v___x_5614_, 0);
lean_inc(v_k_5616_);
v_v_5617_ = lean_ctor_get(v___x_5614_, 1);
lean_inc(v_v_5617_);
lean_dec_ref(v___x_5614_);
v_size_5618_ = lean_ctor_get(v_tree_5615_, 0);
v___x_5619_ = lean_unsigned_to_nat(3u);
v___x_5620_ = lean_nat_mul(v___x_5619_, v_size_5618_);
v___x_5621_ = lean_nat_dec_lt(v___x_5620_, v_size_5458_);
lean_dec(v___x_5620_);
if (v___x_5621_ == 0)
{
lean_object* v___x_5622_; lean_object* v___x_5623_; lean_object* v___x_5625_; 
lean_dec(v_r_5462_);
v___x_5622_ = lean_nat_add(v___x_5468_, v_size_5458_);
v___x_5623_ = lean_nat_add(v___x_5622_, v_size_5618_);
lean_dec(v___x_5622_);
if (v_isShared_5613_ == 0)
{
lean_ctor_set(v___x_5612_, 4, v_tree_5615_);
lean_ctor_set(v___x_5612_, 3, v_l_5278_);
lean_ctor_set(v___x_5612_, 2, v_v_5617_);
lean_ctor_set(v___x_5612_, 1, v_k_5616_);
lean_ctor_set(v___x_5612_, 0, v___x_5623_);
v___x_5625_ = v___x_5612_;
goto v_reusejp_5624_;
}
else
{
lean_object* v_reuseFailAlloc_5626_; 
v_reuseFailAlloc_5626_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5626_, 0, v___x_5623_);
lean_ctor_set(v_reuseFailAlloc_5626_, 1, v_k_5616_);
lean_ctor_set(v_reuseFailAlloc_5626_, 2, v_v_5617_);
lean_ctor_set(v_reuseFailAlloc_5626_, 3, v_l_5278_);
lean_ctor_set(v_reuseFailAlloc_5626_, 4, v_tree_5615_);
v___x_5625_ = v_reuseFailAlloc_5626_;
goto v_reusejp_5624_;
}
v_reusejp_5624_:
{
return v___x_5625_;
}
}
else
{
lean_object* v___x_5628_; uint8_t v_isShared_5629_; uint8_t v_isSharedCheck_5692_; 
lean_inc(v_l_5461_);
lean_inc(v_v_5460_);
lean_inc(v_k_5459_);
lean_inc(v_size_5458_);
v_isSharedCheck_5692_ = !lean_is_exclusive(v_l_5278_);
if (v_isSharedCheck_5692_ == 0)
{
lean_object* v_unused_5693_; lean_object* v_unused_5694_; lean_object* v_unused_5695_; lean_object* v_unused_5696_; lean_object* v_unused_5697_; 
v_unused_5693_ = lean_ctor_get(v_l_5278_, 4);
lean_dec(v_unused_5693_);
v_unused_5694_ = lean_ctor_get(v_l_5278_, 3);
lean_dec(v_unused_5694_);
v_unused_5695_ = lean_ctor_get(v_l_5278_, 2);
lean_dec(v_unused_5695_);
v_unused_5696_ = lean_ctor_get(v_l_5278_, 1);
lean_dec(v_unused_5696_);
v_unused_5697_ = lean_ctor_get(v_l_5278_, 0);
lean_dec(v_unused_5697_);
v___x_5628_ = v_l_5278_;
v_isShared_5629_ = v_isSharedCheck_5692_;
goto v_resetjp_5627_;
}
else
{
lean_dec(v_l_5278_);
v___x_5628_ = lean_box(0);
v_isShared_5629_ = v_isSharedCheck_5692_;
goto v_resetjp_5627_;
}
v_resetjp_5627_:
{
lean_object* v_size_5630_; lean_object* v_size_5631_; lean_object* v_k_5632_; lean_object* v_v_5633_; lean_object* v_l_5634_; lean_object* v_r_5635_; lean_object* v___x_5636_; lean_object* v___x_5637_; uint8_t v___x_5638_; 
v_size_5630_ = lean_ctor_get(v_l_5461_, 0);
v_size_5631_ = lean_ctor_get(v_r_5462_, 0);
v_k_5632_ = lean_ctor_get(v_r_5462_, 1);
v_v_5633_ = lean_ctor_get(v_r_5462_, 2);
v_l_5634_ = lean_ctor_get(v_r_5462_, 3);
v_r_5635_ = lean_ctor_get(v_r_5462_, 4);
v___x_5636_ = lean_unsigned_to_nat(2u);
v___x_5637_ = lean_nat_mul(v___x_5636_, v_size_5630_);
v___x_5638_ = lean_nat_dec_lt(v_size_5631_, v___x_5637_);
lean_dec(v___x_5637_);
if (v___x_5638_ == 0)
{
lean_object* v___x_5640_; uint8_t v_isShared_5641_; uint8_t v_isSharedCheck_5676_; 
lean_inc(v_r_5635_);
lean_inc(v_l_5634_);
lean_inc(v_v_5633_);
lean_inc(v_k_5632_);
lean_del_object(v___x_5628_);
v_isSharedCheck_5676_ = !lean_is_exclusive(v_r_5462_);
if (v_isSharedCheck_5676_ == 0)
{
lean_object* v_unused_5677_; lean_object* v_unused_5678_; lean_object* v_unused_5679_; lean_object* v_unused_5680_; lean_object* v_unused_5681_; 
v_unused_5677_ = lean_ctor_get(v_r_5462_, 4);
lean_dec(v_unused_5677_);
v_unused_5678_ = lean_ctor_get(v_r_5462_, 3);
lean_dec(v_unused_5678_);
v_unused_5679_ = lean_ctor_get(v_r_5462_, 2);
lean_dec(v_unused_5679_);
v_unused_5680_ = lean_ctor_get(v_r_5462_, 1);
lean_dec(v_unused_5680_);
v_unused_5681_ = lean_ctor_get(v_r_5462_, 0);
lean_dec(v_unused_5681_);
v___x_5640_ = v_r_5462_;
v_isShared_5641_ = v_isSharedCheck_5676_;
goto v_resetjp_5639_;
}
else
{
lean_dec(v_r_5462_);
v___x_5640_ = lean_box(0);
v_isShared_5641_ = v_isSharedCheck_5676_;
goto v_resetjp_5639_;
}
v_resetjp_5639_:
{
lean_object* v___x_5642_; lean_object* v___x_5643_; lean_object* v___y_5645_; lean_object* v___y_5646_; lean_object* v___y_5647_; lean_object* v___x_5664_; lean_object* v___y_5666_; 
v___x_5642_ = lean_nat_add(v___x_5468_, v_size_5458_);
lean_dec(v_size_5458_);
v___x_5643_ = lean_nat_add(v___x_5642_, v_size_5618_);
lean_dec(v___x_5642_);
v___x_5664_ = lean_nat_add(v___x_5468_, v_size_5630_);
if (lean_obj_tag(v_l_5634_) == 0)
{
lean_object* v_size_5674_; 
v_size_5674_ = lean_ctor_get(v_l_5634_, 0);
lean_inc(v_size_5674_);
v___y_5666_ = v_size_5674_;
goto v___jp_5665_;
}
else
{
lean_object* v___x_5675_; 
v___x_5675_ = lean_unsigned_to_nat(0u);
v___y_5666_ = v___x_5675_;
goto v___jp_5665_;
}
v___jp_5644_:
{
lean_object* v___x_5648_; lean_object* v___x_5650_; 
v___x_5648_ = lean_nat_add(v___y_5645_, v___y_5647_);
lean_dec(v___y_5647_);
lean_dec(v___y_5645_);
lean_inc_ref(v_tree_5615_);
if (v_isShared_5641_ == 0)
{
lean_ctor_set(v___x_5640_, 4, v_tree_5615_);
lean_ctor_set(v___x_5640_, 3, v_r_5635_);
lean_ctor_set(v___x_5640_, 2, v_v_5617_);
lean_ctor_set(v___x_5640_, 1, v_k_5616_);
lean_ctor_set(v___x_5640_, 0, v___x_5648_);
v___x_5650_ = v___x_5640_;
goto v_reusejp_5649_;
}
else
{
lean_object* v_reuseFailAlloc_5663_; 
v_reuseFailAlloc_5663_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5663_, 0, v___x_5648_);
lean_ctor_set(v_reuseFailAlloc_5663_, 1, v_k_5616_);
lean_ctor_set(v_reuseFailAlloc_5663_, 2, v_v_5617_);
lean_ctor_set(v_reuseFailAlloc_5663_, 3, v_r_5635_);
lean_ctor_set(v_reuseFailAlloc_5663_, 4, v_tree_5615_);
v___x_5650_ = v_reuseFailAlloc_5663_;
goto v_reusejp_5649_;
}
v_reusejp_5649_:
{
lean_object* v___x_5652_; uint8_t v_isShared_5653_; uint8_t v_isSharedCheck_5657_; 
v_isSharedCheck_5657_ = !lean_is_exclusive(v_tree_5615_);
if (v_isSharedCheck_5657_ == 0)
{
lean_object* v_unused_5658_; lean_object* v_unused_5659_; lean_object* v_unused_5660_; lean_object* v_unused_5661_; lean_object* v_unused_5662_; 
v_unused_5658_ = lean_ctor_get(v_tree_5615_, 4);
lean_dec(v_unused_5658_);
v_unused_5659_ = lean_ctor_get(v_tree_5615_, 3);
lean_dec(v_unused_5659_);
v_unused_5660_ = lean_ctor_get(v_tree_5615_, 2);
lean_dec(v_unused_5660_);
v_unused_5661_ = lean_ctor_get(v_tree_5615_, 1);
lean_dec(v_unused_5661_);
v_unused_5662_ = lean_ctor_get(v_tree_5615_, 0);
lean_dec(v_unused_5662_);
v___x_5652_ = v_tree_5615_;
v_isShared_5653_ = v_isSharedCheck_5657_;
goto v_resetjp_5651_;
}
else
{
lean_dec(v_tree_5615_);
v___x_5652_ = lean_box(0);
v_isShared_5653_ = v_isSharedCheck_5657_;
goto v_resetjp_5651_;
}
v_resetjp_5651_:
{
lean_object* v___x_5655_; 
if (v_isShared_5653_ == 0)
{
lean_ctor_set(v___x_5652_, 4, v___x_5650_);
lean_ctor_set(v___x_5652_, 3, v___y_5646_);
lean_ctor_set(v___x_5652_, 2, v_v_5633_);
lean_ctor_set(v___x_5652_, 1, v_k_5632_);
lean_ctor_set(v___x_5652_, 0, v___x_5643_);
v___x_5655_ = v___x_5652_;
goto v_reusejp_5654_;
}
else
{
lean_object* v_reuseFailAlloc_5656_; 
v_reuseFailAlloc_5656_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5656_, 0, v___x_5643_);
lean_ctor_set(v_reuseFailAlloc_5656_, 1, v_k_5632_);
lean_ctor_set(v_reuseFailAlloc_5656_, 2, v_v_5633_);
lean_ctor_set(v_reuseFailAlloc_5656_, 3, v___y_5646_);
lean_ctor_set(v_reuseFailAlloc_5656_, 4, v___x_5650_);
v___x_5655_ = v_reuseFailAlloc_5656_;
goto v_reusejp_5654_;
}
v_reusejp_5654_:
{
return v___x_5655_;
}
}
}
}
v___jp_5665_:
{
lean_object* v___x_5667_; lean_object* v___x_5669_; 
v___x_5667_ = lean_nat_add(v___x_5664_, v___y_5666_);
lean_dec(v___y_5666_);
lean_dec(v___x_5664_);
if (v_isShared_5613_ == 0)
{
lean_ctor_set(v___x_5612_, 4, v_l_5634_);
lean_ctor_set(v___x_5612_, 3, v_l_5461_);
lean_ctor_set(v___x_5612_, 2, v_v_5460_);
lean_ctor_set(v___x_5612_, 1, v_k_5459_);
lean_ctor_set(v___x_5612_, 0, v___x_5667_);
v___x_5669_ = v___x_5612_;
goto v_reusejp_5668_;
}
else
{
lean_object* v_reuseFailAlloc_5673_; 
v_reuseFailAlloc_5673_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5673_, 0, v___x_5667_);
lean_ctor_set(v_reuseFailAlloc_5673_, 1, v_k_5459_);
lean_ctor_set(v_reuseFailAlloc_5673_, 2, v_v_5460_);
lean_ctor_set(v_reuseFailAlloc_5673_, 3, v_l_5461_);
lean_ctor_set(v_reuseFailAlloc_5673_, 4, v_l_5634_);
v___x_5669_ = v_reuseFailAlloc_5673_;
goto v_reusejp_5668_;
}
v_reusejp_5668_:
{
lean_object* v___x_5670_; 
v___x_5670_ = lean_nat_add(v___x_5468_, v_size_5618_);
if (lean_obj_tag(v_r_5635_) == 0)
{
lean_object* v_size_5671_; 
v_size_5671_ = lean_ctor_get(v_r_5635_, 0);
lean_inc(v_size_5671_);
v___y_5645_ = v___x_5670_;
v___y_5646_ = v___x_5669_;
v___y_5647_ = v_size_5671_;
goto v___jp_5644_;
}
else
{
lean_object* v___x_5672_; 
v___x_5672_ = lean_unsigned_to_nat(0u);
v___y_5645_ = v___x_5670_;
v___y_5646_ = v___x_5669_;
v___y_5647_ = v___x_5672_;
goto v___jp_5644_;
}
}
}
}
}
else
{
lean_object* v___x_5682_; lean_object* v___x_5683_; lean_object* v___x_5684_; lean_object* v___x_5685_; lean_object* v___x_5687_; 
v___x_5682_ = lean_nat_add(v___x_5468_, v_size_5458_);
lean_dec(v_size_5458_);
v___x_5683_ = lean_nat_add(v___x_5682_, v_size_5618_);
lean_dec(v___x_5682_);
v___x_5684_ = lean_nat_add(v___x_5468_, v_size_5618_);
v___x_5685_ = lean_nat_add(v___x_5684_, v_size_5631_);
lean_dec(v___x_5684_);
if (v_isShared_5613_ == 0)
{
lean_ctor_set(v___x_5612_, 4, v_tree_5615_);
lean_ctor_set(v___x_5612_, 3, v_r_5462_);
lean_ctor_set(v___x_5612_, 2, v_v_5617_);
lean_ctor_set(v___x_5612_, 1, v_k_5616_);
lean_ctor_set(v___x_5612_, 0, v___x_5685_);
v___x_5687_ = v___x_5612_;
goto v_reusejp_5686_;
}
else
{
lean_object* v_reuseFailAlloc_5691_; 
v_reuseFailAlloc_5691_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5691_, 0, v___x_5685_);
lean_ctor_set(v_reuseFailAlloc_5691_, 1, v_k_5616_);
lean_ctor_set(v_reuseFailAlloc_5691_, 2, v_v_5617_);
lean_ctor_set(v_reuseFailAlloc_5691_, 3, v_r_5462_);
lean_ctor_set(v_reuseFailAlloc_5691_, 4, v_tree_5615_);
v___x_5687_ = v_reuseFailAlloc_5691_;
goto v_reusejp_5686_;
}
v_reusejp_5686_:
{
lean_object* v___x_5689_; 
if (v_isShared_5629_ == 0)
{
lean_ctor_set(v___x_5628_, 4, v___x_5687_);
lean_ctor_set(v___x_5628_, 0, v___x_5683_);
v___x_5689_ = v___x_5628_;
goto v_reusejp_5688_;
}
else
{
lean_object* v_reuseFailAlloc_5690_; 
v_reuseFailAlloc_5690_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5690_, 0, v___x_5683_);
lean_ctor_set(v_reuseFailAlloc_5690_, 1, v_k_5459_);
lean_ctor_set(v_reuseFailAlloc_5690_, 2, v_v_5460_);
lean_ctor_set(v_reuseFailAlloc_5690_, 3, v_l_5461_);
lean_ctor_set(v_reuseFailAlloc_5690_, 4, v___x_5687_);
v___x_5689_ = v_reuseFailAlloc_5690_;
goto v_reusejp_5688_;
}
v_reusejp_5688_:
{
return v___x_5689_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_l_5461_) == 0)
{
lean_object* v___x_5699_; uint8_t v_isShared_5700_; uint8_t v_isSharedCheck_5721_; 
lean_inc_ref(v_l_5461_);
lean_inc(v_v_5460_);
lean_inc(v_k_5459_);
lean_inc(v_size_5458_);
v_isSharedCheck_5721_ = !lean_is_exclusive(v_l_5278_);
if (v_isSharedCheck_5721_ == 0)
{
lean_object* v_unused_5722_; lean_object* v_unused_5723_; lean_object* v_unused_5724_; lean_object* v_unused_5725_; lean_object* v_unused_5726_; 
v_unused_5722_ = lean_ctor_get(v_l_5278_, 4);
lean_dec(v_unused_5722_);
v_unused_5723_ = lean_ctor_get(v_l_5278_, 3);
lean_dec(v_unused_5723_);
v_unused_5724_ = lean_ctor_get(v_l_5278_, 2);
lean_dec(v_unused_5724_);
v_unused_5725_ = lean_ctor_get(v_l_5278_, 1);
lean_dec(v_unused_5725_);
v_unused_5726_ = lean_ctor_get(v_l_5278_, 0);
lean_dec(v_unused_5726_);
v___x_5699_ = v_l_5278_;
v_isShared_5700_ = v_isSharedCheck_5721_;
goto v_resetjp_5698_;
}
else
{
lean_dec(v_l_5278_);
v___x_5699_ = lean_box(0);
v_isShared_5700_ = v_isSharedCheck_5721_;
goto v_resetjp_5698_;
}
v_resetjp_5698_:
{
if (lean_obj_tag(v_r_5462_) == 0)
{
lean_object* v_k_5701_; lean_object* v_v_5702_; lean_object* v_size_5703_; lean_object* v___x_5704_; lean_object* v___x_5705_; lean_object* v___x_5707_; 
v_k_5701_ = lean_ctor_get(v___x_5614_, 0);
lean_inc(v_k_5701_);
v_v_5702_ = lean_ctor_get(v___x_5614_, 1);
lean_inc(v_v_5702_);
lean_dec_ref(v___x_5614_);
v_size_5703_ = lean_ctor_get(v_r_5462_, 0);
v___x_5704_ = lean_nat_add(v___x_5468_, v_size_5458_);
lean_dec(v_size_5458_);
v___x_5705_ = lean_nat_add(v___x_5468_, v_size_5703_);
if (v_isShared_5613_ == 0)
{
lean_ctor_set(v___x_5612_, 4, v_tree_5615_);
lean_ctor_set(v___x_5612_, 3, v_r_5462_);
lean_ctor_set(v___x_5612_, 2, v_v_5702_);
lean_ctor_set(v___x_5612_, 1, v_k_5701_);
lean_ctor_set(v___x_5612_, 0, v___x_5705_);
v___x_5707_ = v___x_5612_;
goto v_reusejp_5706_;
}
else
{
lean_object* v_reuseFailAlloc_5711_; 
v_reuseFailAlloc_5711_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5711_, 0, v___x_5705_);
lean_ctor_set(v_reuseFailAlloc_5711_, 1, v_k_5701_);
lean_ctor_set(v_reuseFailAlloc_5711_, 2, v_v_5702_);
lean_ctor_set(v_reuseFailAlloc_5711_, 3, v_r_5462_);
lean_ctor_set(v_reuseFailAlloc_5711_, 4, v_tree_5615_);
v___x_5707_ = v_reuseFailAlloc_5711_;
goto v_reusejp_5706_;
}
v_reusejp_5706_:
{
lean_object* v___x_5709_; 
if (v_isShared_5700_ == 0)
{
lean_ctor_set(v___x_5699_, 4, v___x_5707_);
lean_ctor_set(v___x_5699_, 0, v___x_5704_);
v___x_5709_ = v___x_5699_;
goto v_reusejp_5708_;
}
else
{
lean_object* v_reuseFailAlloc_5710_; 
v_reuseFailAlloc_5710_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5710_, 0, v___x_5704_);
lean_ctor_set(v_reuseFailAlloc_5710_, 1, v_k_5459_);
lean_ctor_set(v_reuseFailAlloc_5710_, 2, v_v_5460_);
lean_ctor_set(v_reuseFailAlloc_5710_, 3, v_l_5461_);
lean_ctor_set(v_reuseFailAlloc_5710_, 4, v___x_5707_);
v___x_5709_ = v_reuseFailAlloc_5710_;
goto v_reusejp_5708_;
}
v_reusejp_5708_:
{
return v___x_5709_;
}
}
}
else
{
lean_object* v_k_5712_; lean_object* v_v_5713_; lean_object* v___x_5714_; lean_object* v___x_5716_; 
lean_dec(v_size_5458_);
v_k_5712_ = lean_ctor_get(v___x_5614_, 0);
lean_inc(v_k_5712_);
v_v_5713_ = lean_ctor_get(v___x_5614_, 1);
lean_inc(v_v_5713_);
lean_dec_ref(v___x_5614_);
v___x_5714_ = lean_unsigned_to_nat(3u);
if (v_isShared_5613_ == 0)
{
lean_ctor_set(v___x_5612_, 4, v_r_5462_);
lean_ctor_set(v___x_5612_, 3, v_r_5462_);
lean_ctor_set(v___x_5612_, 2, v_v_5713_);
lean_ctor_set(v___x_5612_, 1, v_k_5712_);
lean_ctor_set(v___x_5612_, 0, v___x_5468_);
v___x_5716_ = v___x_5612_;
goto v_reusejp_5715_;
}
else
{
lean_object* v_reuseFailAlloc_5720_; 
v_reuseFailAlloc_5720_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5720_, 0, v___x_5468_);
lean_ctor_set(v_reuseFailAlloc_5720_, 1, v_k_5712_);
lean_ctor_set(v_reuseFailAlloc_5720_, 2, v_v_5713_);
lean_ctor_set(v_reuseFailAlloc_5720_, 3, v_r_5462_);
lean_ctor_set(v_reuseFailAlloc_5720_, 4, v_r_5462_);
v___x_5716_ = v_reuseFailAlloc_5720_;
goto v_reusejp_5715_;
}
v_reusejp_5715_:
{
lean_object* v___x_5718_; 
if (v_isShared_5700_ == 0)
{
lean_ctor_set(v___x_5699_, 4, v___x_5716_);
lean_ctor_set(v___x_5699_, 0, v___x_5714_);
v___x_5718_ = v___x_5699_;
goto v_reusejp_5717_;
}
else
{
lean_object* v_reuseFailAlloc_5719_; 
v_reuseFailAlloc_5719_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5719_, 0, v___x_5714_);
lean_ctor_set(v_reuseFailAlloc_5719_, 1, v_k_5459_);
lean_ctor_set(v_reuseFailAlloc_5719_, 2, v_v_5460_);
lean_ctor_set(v_reuseFailAlloc_5719_, 3, v_l_5461_);
lean_ctor_set(v_reuseFailAlloc_5719_, 4, v___x_5716_);
v___x_5718_ = v_reuseFailAlloc_5719_;
goto v_reusejp_5717_;
}
v_reusejp_5717_:
{
return v___x_5718_;
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_5462_) == 0)
{
lean_object* v___x_5728_; uint8_t v_isShared_5729_; uint8_t v_isSharedCheck_5751_; 
lean_inc(v_l_5461_);
lean_inc(v_v_5460_);
lean_inc(v_k_5459_);
v_isSharedCheck_5751_ = !lean_is_exclusive(v_l_5278_);
if (v_isSharedCheck_5751_ == 0)
{
lean_object* v_unused_5752_; lean_object* v_unused_5753_; lean_object* v_unused_5754_; lean_object* v_unused_5755_; lean_object* v_unused_5756_; 
v_unused_5752_ = lean_ctor_get(v_l_5278_, 4);
lean_dec(v_unused_5752_);
v_unused_5753_ = lean_ctor_get(v_l_5278_, 3);
lean_dec(v_unused_5753_);
v_unused_5754_ = lean_ctor_get(v_l_5278_, 2);
lean_dec(v_unused_5754_);
v_unused_5755_ = lean_ctor_get(v_l_5278_, 1);
lean_dec(v_unused_5755_);
v_unused_5756_ = lean_ctor_get(v_l_5278_, 0);
lean_dec(v_unused_5756_);
v___x_5728_ = v_l_5278_;
v_isShared_5729_ = v_isSharedCheck_5751_;
goto v_resetjp_5727_;
}
else
{
lean_dec(v_l_5278_);
v___x_5728_ = lean_box(0);
v_isShared_5729_ = v_isSharedCheck_5751_;
goto v_resetjp_5727_;
}
v_resetjp_5727_:
{
lean_object* v_k_5730_; lean_object* v_v_5731_; lean_object* v_k_5732_; lean_object* v_v_5733_; lean_object* v___x_5735_; uint8_t v_isShared_5736_; uint8_t v_isSharedCheck_5747_; 
v_k_5730_ = lean_ctor_get(v___x_5614_, 0);
lean_inc(v_k_5730_);
v_v_5731_ = lean_ctor_get(v___x_5614_, 1);
lean_inc(v_v_5731_);
lean_dec_ref(v___x_5614_);
v_k_5732_ = lean_ctor_get(v_r_5462_, 1);
v_v_5733_ = lean_ctor_get(v_r_5462_, 2);
v_isSharedCheck_5747_ = !lean_is_exclusive(v_r_5462_);
if (v_isSharedCheck_5747_ == 0)
{
lean_object* v_unused_5748_; lean_object* v_unused_5749_; lean_object* v_unused_5750_; 
v_unused_5748_ = lean_ctor_get(v_r_5462_, 4);
lean_dec(v_unused_5748_);
v_unused_5749_ = lean_ctor_get(v_r_5462_, 3);
lean_dec(v_unused_5749_);
v_unused_5750_ = lean_ctor_get(v_r_5462_, 0);
lean_dec(v_unused_5750_);
v___x_5735_ = v_r_5462_;
v_isShared_5736_ = v_isSharedCheck_5747_;
goto v_resetjp_5734_;
}
else
{
lean_inc(v_v_5733_);
lean_inc(v_k_5732_);
lean_dec(v_r_5462_);
v___x_5735_ = lean_box(0);
v_isShared_5736_ = v_isSharedCheck_5747_;
goto v_resetjp_5734_;
}
v_resetjp_5734_:
{
lean_object* v___x_5737_; lean_object* v___x_5739_; 
v___x_5737_ = lean_unsigned_to_nat(3u);
if (v_isShared_5736_ == 0)
{
lean_ctor_set(v___x_5735_, 4, v_l_5461_);
lean_ctor_set(v___x_5735_, 3, v_l_5461_);
lean_ctor_set(v___x_5735_, 2, v_v_5460_);
lean_ctor_set(v___x_5735_, 1, v_k_5459_);
lean_ctor_set(v___x_5735_, 0, v___x_5468_);
v___x_5739_ = v___x_5735_;
goto v_reusejp_5738_;
}
else
{
lean_object* v_reuseFailAlloc_5746_; 
v_reuseFailAlloc_5746_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5746_, 0, v___x_5468_);
lean_ctor_set(v_reuseFailAlloc_5746_, 1, v_k_5459_);
lean_ctor_set(v_reuseFailAlloc_5746_, 2, v_v_5460_);
lean_ctor_set(v_reuseFailAlloc_5746_, 3, v_l_5461_);
lean_ctor_set(v_reuseFailAlloc_5746_, 4, v_l_5461_);
v___x_5739_ = v_reuseFailAlloc_5746_;
goto v_reusejp_5738_;
}
v_reusejp_5738_:
{
lean_object* v___x_5741_; 
if (v_isShared_5613_ == 0)
{
lean_ctor_set(v___x_5612_, 4, v_l_5461_);
lean_ctor_set(v___x_5612_, 3, v_l_5461_);
lean_ctor_set(v___x_5612_, 2, v_v_5731_);
lean_ctor_set(v___x_5612_, 1, v_k_5730_);
lean_ctor_set(v___x_5612_, 0, v___x_5468_);
v___x_5741_ = v___x_5612_;
goto v_reusejp_5740_;
}
else
{
lean_object* v_reuseFailAlloc_5745_; 
v_reuseFailAlloc_5745_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5745_, 0, v___x_5468_);
lean_ctor_set(v_reuseFailAlloc_5745_, 1, v_k_5730_);
lean_ctor_set(v_reuseFailAlloc_5745_, 2, v_v_5731_);
lean_ctor_set(v_reuseFailAlloc_5745_, 3, v_l_5461_);
lean_ctor_set(v_reuseFailAlloc_5745_, 4, v_l_5461_);
v___x_5741_ = v_reuseFailAlloc_5745_;
goto v_reusejp_5740_;
}
v_reusejp_5740_:
{
lean_object* v___x_5743_; 
if (v_isShared_5729_ == 0)
{
lean_ctor_set(v___x_5728_, 4, v___x_5741_);
lean_ctor_set(v___x_5728_, 3, v___x_5739_);
lean_ctor_set(v___x_5728_, 2, v_v_5733_);
lean_ctor_set(v___x_5728_, 1, v_k_5732_);
lean_ctor_set(v___x_5728_, 0, v___x_5737_);
v___x_5743_ = v___x_5728_;
goto v_reusejp_5742_;
}
else
{
lean_object* v_reuseFailAlloc_5744_; 
v_reuseFailAlloc_5744_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5744_, 0, v___x_5737_);
lean_ctor_set(v_reuseFailAlloc_5744_, 1, v_k_5732_);
lean_ctor_set(v_reuseFailAlloc_5744_, 2, v_v_5733_);
lean_ctor_set(v_reuseFailAlloc_5744_, 3, v___x_5739_);
lean_ctor_set(v_reuseFailAlloc_5744_, 4, v___x_5741_);
v___x_5743_ = v_reuseFailAlloc_5744_;
goto v_reusejp_5742_;
}
v_reusejp_5742_:
{
return v___x_5743_;
}
}
}
}
}
}
else
{
lean_object* v_k_5757_; lean_object* v_v_5758_; lean_object* v___x_5759_; lean_object* v___x_5761_; 
v_k_5757_ = lean_ctor_get(v___x_5614_, 0);
lean_inc(v_k_5757_);
v_v_5758_ = lean_ctor_get(v___x_5614_, 1);
lean_inc(v_v_5758_);
lean_dec_ref(v___x_5614_);
v___x_5759_ = lean_unsigned_to_nat(2u);
if (v_isShared_5613_ == 0)
{
lean_ctor_set(v___x_5612_, 4, v_r_5462_);
lean_ctor_set(v___x_5612_, 3, v_l_5278_);
lean_ctor_set(v___x_5612_, 2, v_v_5758_);
lean_ctor_set(v___x_5612_, 1, v_k_5757_);
lean_ctor_set(v___x_5612_, 0, v___x_5759_);
v___x_5761_ = v___x_5612_;
goto v_reusejp_5760_;
}
else
{
lean_object* v_reuseFailAlloc_5762_; 
v_reuseFailAlloc_5762_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5762_, 0, v___x_5759_);
lean_ctor_set(v_reuseFailAlloc_5762_, 1, v_k_5757_);
lean_ctor_set(v_reuseFailAlloc_5762_, 2, v_v_5758_);
lean_ctor_set(v_reuseFailAlloc_5762_, 3, v_l_5278_);
lean_ctor_set(v_reuseFailAlloc_5762_, 4, v_r_5462_);
v___x_5761_ = v_reuseFailAlloc_5762_;
goto v_reusejp_5760_;
}
v_reusejp_5760_:
{
return v___x_5761_;
}
}
}
}
}
}
}
else
{
return v_l_5278_;
}
}
else
{
return v_r_5279_;
}
}
default: 
{
lean_object* v_impl_5769_; lean_object* v___x_5770_; 
v_impl_5769_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Server_References_removeIlean_spec__0___redArg(v_k_5274_, v_r_5279_);
v___x_5770_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_5769_) == 0)
{
if (lean_obj_tag(v_l_5278_) == 0)
{
lean_object* v_size_5771_; lean_object* v_size_5772_; lean_object* v_k_5773_; lean_object* v_v_5774_; lean_object* v_l_5775_; lean_object* v_r_5776_; lean_object* v___x_5777_; lean_object* v___x_5778_; uint8_t v___x_5779_; 
v_size_5771_ = lean_ctor_get(v_impl_5769_, 0);
v_size_5772_ = lean_ctor_get(v_l_5278_, 0);
v_k_5773_ = lean_ctor_get(v_l_5278_, 1);
v_v_5774_ = lean_ctor_get(v_l_5278_, 2);
v_l_5775_ = lean_ctor_get(v_l_5278_, 3);
v_r_5776_ = lean_ctor_get(v_l_5278_, 4);
lean_inc(v_r_5776_);
v___x_5777_ = lean_unsigned_to_nat(3u);
v___x_5778_ = lean_nat_mul(v___x_5777_, v_size_5771_);
v___x_5779_ = lean_nat_dec_lt(v___x_5778_, v_size_5772_);
lean_dec(v___x_5778_);
if (v___x_5779_ == 0)
{
lean_object* v___x_5780_; lean_object* v___x_5781_; lean_object* v___x_5783_; 
lean_dec(v_r_5776_);
v___x_5780_ = lean_nat_add(v___x_5770_, v_size_5772_);
v___x_5781_ = lean_nat_add(v___x_5780_, v_size_5771_);
lean_dec(v___x_5780_);
if (v_isShared_5282_ == 0)
{
lean_ctor_set(v___x_5281_, 4, v_impl_5769_);
lean_ctor_set(v___x_5281_, 0, v___x_5781_);
v___x_5783_ = v___x_5281_;
goto v_reusejp_5782_;
}
else
{
lean_object* v_reuseFailAlloc_5784_; 
v_reuseFailAlloc_5784_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5784_, 0, v___x_5781_);
lean_ctor_set(v_reuseFailAlloc_5784_, 1, v_k_5276_);
lean_ctor_set(v_reuseFailAlloc_5784_, 2, v_v_5277_);
lean_ctor_set(v_reuseFailAlloc_5784_, 3, v_l_5278_);
lean_ctor_set(v_reuseFailAlloc_5784_, 4, v_impl_5769_);
v___x_5783_ = v_reuseFailAlloc_5784_;
goto v_reusejp_5782_;
}
v_reusejp_5782_:
{
return v___x_5783_;
}
}
else
{
lean_object* v___x_5786_; uint8_t v_isShared_5787_; uint8_t v_isSharedCheck_5850_; 
lean_inc(v_l_5775_);
lean_inc(v_v_5774_);
lean_inc(v_k_5773_);
lean_inc(v_size_5772_);
v_isSharedCheck_5850_ = !lean_is_exclusive(v_l_5278_);
if (v_isSharedCheck_5850_ == 0)
{
lean_object* v_unused_5851_; lean_object* v_unused_5852_; lean_object* v_unused_5853_; lean_object* v_unused_5854_; lean_object* v_unused_5855_; 
v_unused_5851_ = lean_ctor_get(v_l_5278_, 4);
lean_dec(v_unused_5851_);
v_unused_5852_ = lean_ctor_get(v_l_5278_, 3);
lean_dec(v_unused_5852_);
v_unused_5853_ = lean_ctor_get(v_l_5278_, 2);
lean_dec(v_unused_5853_);
v_unused_5854_ = lean_ctor_get(v_l_5278_, 1);
lean_dec(v_unused_5854_);
v_unused_5855_ = lean_ctor_get(v_l_5278_, 0);
lean_dec(v_unused_5855_);
v___x_5786_ = v_l_5278_;
v_isShared_5787_ = v_isSharedCheck_5850_;
goto v_resetjp_5785_;
}
else
{
lean_dec(v_l_5278_);
v___x_5786_ = lean_box(0);
v_isShared_5787_ = v_isSharedCheck_5850_;
goto v_resetjp_5785_;
}
v_resetjp_5785_:
{
lean_object* v_size_5788_; lean_object* v_size_5789_; lean_object* v_k_5790_; lean_object* v_v_5791_; lean_object* v_l_5792_; lean_object* v_r_5793_; lean_object* v___x_5794_; lean_object* v___x_5795_; uint8_t v___x_5796_; 
v_size_5788_ = lean_ctor_get(v_l_5775_, 0);
v_size_5789_ = lean_ctor_get(v_r_5776_, 0);
v_k_5790_ = lean_ctor_get(v_r_5776_, 1);
v_v_5791_ = lean_ctor_get(v_r_5776_, 2);
v_l_5792_ = lean_ctor_get(v_r_5776_, 3);
v_r_5793_ = lean_ctor_get(v_r_5776_, 4);
v___x_5794_ = lean_unsigned_to_nat(2u);
v___x_5795_ = lean_nat_mul(v___x_5794_, v_size_5788_);
v___x_5796_ = lean_nat_dec_lt(v_size_5789_, v___x_5795_);
lean_dec(v___x_5795_);
if (v___x_5796_ == 0)
{
lean_object* v___x_5798_; uint8_t v_isShared_5799_; uint8_t v_isSharedCheck_5825_; 
lean_inc(v_r_5793_);
lean_inc(v_l_5792_);
lean_inc(v_v_5791_);
lean_inc(v_k_5790_);
v_isSharedCheck_5825_ = !lean_is_exclusive(v_r_5776_);
if (v_isSharedCheck_5825_ == 0)
{
lean_object* v_unused_5826_; lean_object* v_unused_5827_; lean_object* v_unused_5828_; lean_object* v_unused_5829_; lean_object* v_unused_5830_; 
v_unused_5826_ = lean_ctor_get(v_r_5776_, 4);
lean_dec(v_unused_5826_);
v_unused_5827_ = lean_ctor_get(v_r_5776_, 3);
lean_dec(v_unused_5827_);
v_unused_5828_ = lean_ctor_get(v_r_5776_, 2);
lean_dec(v_unused_5828_);
v_unused_5829_ = lean_ctor_get(v_r_5776_, 1);
lean_dec(v_unused_5829_);
v_unused_5830_ = lean_ctor_get(v_r_5776_, 0);
lean_dec(v_unused_5830_);
v___x_5798_ = v_r_5776_;
v_isShared_5799_ = v_isSharedCheck_5825_;
goto v_resetjp_5797_;
}
else
{
lean_dec(v_r_5776_);
v___x_5798_ = lean_box(0);
v_isShared_5799_ = v_isSharedCheck_5825_;
goto v_resetjp_5797_;
}
v_resetjp_5797_:
{
lean_object* v___x_5800_; lean_object* v___x_5801_; lean_object* v___y_5803_; lean_object* v___y_5804_; lean_object* v___y_5805_; lean_object* v___x_5813_; lean_object* v___y_5815_; 
v___x_5800_ = lean_nat_add(v___x_5770_, v_size_5772_);
lean_dec(v_size_5772_);
v___x_5801_ = lean_nat_add(v___x_5800_, v_size_5771_);
lean_dec(v___x_5800_);
v___x_5813_ = lean_nat_add(v___x_5770_, v_size_5788_);
if (lean_obj_tag(v_l_5792_) == 0)
{
lean_object* v_size_5823_; 
v_size_5823_ = lean_ctor_get(v_l_5792_, 0);
lean_inc(v_size_5823_);
v___y_5815_ = v_size_5823_;
goto v___jp_5814_;
}
else
{
lean_object* v___x_5824_; 
v___x_5824_ = lean_unsigned_to_nat(0u);
v___y_5815_ = v___x_5824_;
goto v___jp_5814_;
}
v___jp_5802_:
{
lean_object* v___x_5806_; lean_object* v___x_5808_; 
v___x_5806_ = lean_nat_add(v___y_5804_, v___y_5805_);
lean_dec(v___y_5805_);
lean_dec(v___y_5804_);
if (v_isShared_5799_ == 0)
{
lean_ctor_set(v___x_5798_, 4, v_impl_5769_);
lean_ctor_set(v___x_5798_, 3, v_r_5793_);
lean_ctor_set(v___x_5798_, 2, v_v_5277_);
lean_ctor_set(v___x_5798_, 1, v_k_5276_);
lean_ctor_set(v___x_5798_, 0, v___x_5806_);
v___x_5808_ = v___x_5798_;
goto v_reusejp_5807_;
}
else
{
lean_object* v_reuseFailAlloc_5812_; 
v_reuseFailAlloc_5812_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5812_, 0, v___x_5806_);
lean_ctor_set(v_reuseFailAlloc_5812_, 1, v_k_5276_);
lean_ctor_set(v_reuseFailAlloc_5812_, 2, v_v_5277_);
lean_ctor_set(v_reuseFailAlloc_5812_, 3, v_r_5793_);
lean_ctor_set(v_reuseFailAlloc_5812_, 4, v_impl_5769_);
v___x_5808_ = v_reuseFailAlloc_5812_;
goto v_reusejp_5807_;
}
v_reusejp_5807_:
{
lean_object* v___x_5810_; 
if (v_isShared_5787_ == 0)
{
lean_ctor_set(v___x_5786_, 4, v___x_5808_);
lean_ctor_set(v___x_5786_, 3, v___y_5803_);
lean_ctor_set(v___x_5786_, 2, v_v_5791_);
lean_ctor_set(v___x_5786_, 1, v_k_5790_);
lean_ctor_set(v___x_5786_, 0, v___x_5801_);
v___x_5810_ = v___x_5786_;
goto v_reusejp_5809_;
}
else
{
lean_object* v_reuseFailAlloc_5811_; 
v_reuseFailAlloc_5811_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5811_, 0, v___x_5801_);
lean_ctor_set(v_reuseFailAlloc_5811_, 1, v_k_5790_);
lean_ctor_set(v_reuseFailAlloc_5811_, 2, v_v_5791_);
lean_ctor_set(v_reuseFailAlloc_5811_, 3, v___y_5803_);
lean_ctor_set(v_reuseFailAlloc_5811_, 4, v___x_5808_);
v___x_5810_ = v_reuseFailAlloc_5811_;
goto v_reusejp_5809_;
}
v_reusejp_5809_:
{
return v___x_5810_;
}
}
}
v___jp_5814_:
{
lean_object* v___x_5816_; lean_object* v___x_5818_; 
v___x_5816_ = lean_nat_add(v___x_5813_, v___y_5815_);
lean_dec(v___y_5815_);
lean_dec(v___x_5813_);
if (v_isShared_5282_ == 0)
{
lean_ctor_set(v___x_5281_, 4, v_l_5792_);
lean_ctor_set(v___x_5281_, 3, v_l_5775_);
lean_ctor_set(v___x_5281_, 2, v_v_5774_);
lean_ctor_set(v___x_5281_, 1, v_k_5773_);
lean_ctor_set(v___x_5281_, 0, v___x_5816_);
v___x_5818_ = v___x_5281_;
goto v_reusejp_5817_;
}
else
{
lean_object* v_reuseFailAlloc_5822_; 
v_reuseFailAlloc_5822_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5822_, 0, v___x_5816_);
lean_ctor_set(v_reuseFailAlloc_5822_, 1, v_k_5773_);
lean_ctor_set(v_reuseFailAlloc_5822_, 2, v_v_5774_);
lean_ctor_set(v_reuseFailAlloc_5822_, 3, v_l_5775_);
lean_ctor_set(v_reuseFailAlloc_5822_, 4, v_l_5792_);
v___x_5818_ = v_reuseFailAlloc_5822_;
goto v_reusejp_5817_;
}
v_reusejp_5817_:
{
lean_object* v___x_5819_; 
v___x_5819_ = lean_nat_add(v___x_5770_, v_size_5771_);
if (lean_obj_tag(v_r_5793_) == 0)
{
lean_object* v_size_5820_; 
v_size_5820_ = lean_ctor_get(v_r_5793_, 0);
lean_inc(v_size_5820_);
v___y_5803_ = v___x_5818_;
v___y_5804_ = v___x_5819_;
v___y_5805_ = v_size_5820_;
goto v___jp_5802_;
}
else
{
lean_object* v___x_5821_; 
v___x_5821_ = lean_unsigned_to_nat(0u);
v___y_5803_ = v___x_5818_;
v___y_5804_ = v___x_5819_;
v___y_5805_ = v___x_5821_;
goto v___jp_5802_;
}
}
}
}
}
else
{
lean_object* v___x_5831_; lean_object* v___x_5832_; lean_object* v___x_5833_; lean_object* v___x_5834_; lean_object* v___x_5836_; 
lean_del_object(v___x_5281_);
v___x_5831_ = lean_nat_add(v___x_5770_, v_size_5772_);
lean_dec(v_size_5772_);
v___x_5832_ = lean_nat_add(v___x_5831_, v_size_5771_);
lean_dec(v___x_5831_);
v___x_5833_ = lean_nat_add(v___x_5770_, v_size_5771_);
v___x_5834_ = lean_nat_add(v___x_5833_, v_size_5789_);
lean_dec(v___x_5833_);
lean_inc_ref(v_impl_5769_);
if (v_isShared_5787_ == 0)
{
lean_ctor_set(v___x_5786_, 4, v_impl_5769_);
lean_ctor_set(v___x_5786_, 3, v_r_5776_);
lean_ctor_set(v___x_5786_, 2, v_v_5277_);
lean_ctor_set(v___x_5786_, 1, v_k_5276_);
lean_ctor_set(v___x_5786_, 0, v___x_5834_);
v___x_5836_ = v___x_5786_;
goto v_reusejp_5835_;
}
else
{
lean_object* v_reuseFailAlloc_5849_; 
v_reuseFailAlloc_5849_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5849_, 0, v___x_5834_);
lean_ctor_set(v_reuseFailAlloc_5849_, 1, v_k_5276_);
lean_ctor_set(v_reuseFailAlloc_5849_, 2, v_v_5277_);
lean_ctor_set(v_reuseFailAlloc_5849_, 3, v_r_5776_);
lean_ctor_set(v_reuseFailAlloc_5849_, 4, v_impl_5769_);
v___x_5836_ = v_reuseFailAlloc_5849_;
goto v_reusejp_5835_;
}
v_reusejp_5835_:
{
lean_object* v___x_5838_; uint8_t v_isShared_5839_; uint8_t v_isSharedCheck_5843_; 
v_isSharedCheck_5843_ = !lean_is_exclusive(v_impl_5769_);
if (v_isSharedCheck_5843_ == 0)
{
lean_object* v_unused_5844_; lean_object* v_unused_5845_; lean_object* v_unused_5846_; lean_object* v_unused_5847_; lean_object* v_unused_5848_; 
v_unused_5844_ = lean_ctor_get(v_impl_5769_, 4);
lean_dec(v_unused_5844_);
v_unused_5845_ = lean_ctor_get(v_impl_5769_, 3);
lean_dec(v_unused_5845_);
v_unused_5846_ = lean_ctor_get(v_impl_5769_, 2);
lean_dec(v_unused_5846_);
v_unused_5847_ = lean_ctor_get(v_impl_5769_, 1);
lean_dec(v_unused_5847_);
v_unused_5848_ = lean_ctor_get(v_impl_5769_, 0);
lean_dec(v_unused_5848_);
v___x_5838_ = v_impl_5769_;
v_isShared_5839_ = v_isSharedCheck_5843_;
goto v_resetjp_5837_;
}
else
{
lean_dec(v_impl_5769_);
v___x_5838_ = lean_box(0);
v_isShared_5839_ = v_isSharedCheck_5843_;
goto v_resetjp_5837_;
}
v_resetjp_5837_:
{
lean_object* v___x_5841_; 
if (v_isShared_5839_ == 0)
{
lean_ctor_set(v___x_5838_, 4, v___x_5836_);
lean_ctor_set(v___x_5838_, 3, v_l_5775_);
lean_ctor_set(v___x_5838_, 2, v_v_5774_);
lean_ctor_set(v___x_5838_, 1, v_k_5773_);
lean_ctor_set(v___x_5838_, 0, v___x_5832_);
v___x_5841_ = v___x_5838_;
goto v_reusejp_5840_;
}
else
{
lean_object* v_reuseFailAlloc_5842_; 
v_reuseFailAlloc_5842_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5842_, 0, v___x_5832_);
lean_ctor_set(v_reuseFailAlloc_5842_, 1, v_k_5773_);
lean_ctor_set(v_reuseFailAlloc_5842_, 2, v_v_5774_);
lean_ctor_set(v_reuseFailAlloc_5842_, 3, v_l_5775_);
lean_ctor_set(v_reuseFailAlloc_5842_, 4, v___x_5836_);
v___x_5841_ = v_reuseFailAlloc_5842_;
goto v_reusejp_5840_;
}
v_reusejp_5840_:
{
return v___x_5841_;
}
}
}
}
}
}
}
else
{
lean_object* v_size_5856_; lean_object* v___x_5857_; lean_object* v___x_5859_; 
v_size_5856_ = lean_ctor_get(v_impl_5769_, 0);
v___x_5857_ = lean_nat_add(v___x_5770_, v_size_5856_);
if (v_isShared_5282_ == 0)
{
lean_ctor_set(v___x_5281_, 4, v_impl_5769_);
lean_ctor_set(v___x_5281_, 0, v___x_5857_);
v___x_5859_ = v___x_5281_;
goto v_reusejp_5858_;
}
else
{
lean_object* v_reuseFailAlloc_5860_; 
v_reuseFailAlloc_5860_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5860_, 0, v___x_5857_);
lean_ctor_set(v_reuseFailAlloc_5860_, 1, v_k_5276_);
lean_ctor_set(v_reuseFailAlloc_5860_, 2, v_v_5277_);
lean_ctor_set(v_reuseFailAlloc_5860_, 3, v_l_5278_);
lean_ctor_set(v_reuseFailAlloc_5860_, 4, v_impl_5769_);
v___x_5859_ = v_reuseFailAlloc_5860_;
goto v_reusejp_5858_;
}
v_reusejp_5858_:
{
return v___x_5859_;
}
}
}
else
{
if (lean_obj_tag(v_l_5278_) == 0)
{
lean_object* v_l_5861_; 
v_l_5861_ = lean_ctor_get(v_l_5278_, 3);
if (lean_obj_tag(v_l_5861_) == 0)
{
lean_object* v_r_5862_; 
lean_inc_ref(v_l_5861_);
v_r_5862_ = lean_ctor_get(v_l_5278_, 4);
lean_inc(v_r_5862_);
if (lean_obj_tag(v_r_5862_) == 0)
{
lean_object* v_size_5863_; lean_object* v_k_5864_; lean_object* v_v_5865_; lean_object* v___x_5867_; uint8_t v_isShared_5868_; uint8_t v_isSharedCheck_5878_; 
v_size_5863_ = lean_ctor_get(v_l_5278_, 0);
v_k_5864_ = lean_ctor_get(v_l_5278_, 1);
v_v_5865_ = lean_ctor_get(v_l_5278_, 2);
v_isSharedCheck_5878_ = !lean_is_exclusive(v_l_5278_);
if (v_isSharedCheck_5878_ == 0)
{
lean_object* v_unused_5879_; lean_object* v_unused_5880_; 
v_unused_5879_ = lean_ctor_get(v_l_5278_, 4);
lean_dec(v_unused_5879_);
v_unused_5880_ = lean_ctor_get(v_l_5278_, 3);
lean_dec(v_unused_5880_);
v___x_5867_ = v_l_5278_;
v_isShared_5868_ = v_isSharedCheck_5878_;
goto v_resetjp_5866_;
}
else
{
lean_inc(v_v_5865_);
lean_inc(v_k_5864_);
lean_inc(v_size_5863_);
lean_dec(v_l_5278_);
v___x_5867_ = lean_box(0);
v_isShared_5868_ = v_isSharedCheck_5878_;
goto v_resetjp_5866_;
}
v_resetjp_5866_:
{
lean_object* v_size_5869_; lean_object* v___x_5870_; lean_object* v___x_5871_; lean_object* v___x_5873_; 
v_size_5869_ = lean_ctor_get(v_r_5862_, 0);
v___x_5870_ = lean_nat_add(v___x_5770_, v_size_5863_);
lean_dec(v_size_5863_);
v___x_5871_ = lean_nat_add(v___x_5770_, v_size_5869_);
if (v_isShared_5868_ == 0)
{
lean_ctor_set(v___x_5867_, 4, v_impl_5769_);
lean_ctor_set(v___x_5867_, 3, v_r_5862_);
lean_ctor_set(v___x_5867_, 2, v_v_5277_);
lean_ctor_set(v___x_5867_, 1, v_k_5276_);
lean_ctor_set(v___x_5867_, 0, v___x_5871_);
v___x_5873_ = v___x_5867_;
goto v_reusejp_5872_;
}
else
{
lean_object* v_reuseFailAlloc_5877_; 
v_reuseFailAlloc_5877_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5877_, 0, v___x_5871_);
lean_ctor_set(v_reuseFailAlloc_5877_, 1, v_k_5276_);
lean_ctor_set(v_reuseFailAlloc_5877_, 2, v_v_5277_);
lean_ctor_set(v_reuseFailAlloc_5877_, 3, v_r_5862_);
lean_ctor_set(v_reuseFailAlloc_5877_, 4, v_impl_5769_);
v___x_5873_ = v_reuseFailAlloc_5877_;
goto v_reusejp_5872_;
}
v_reusejp_5872_:
{
lean_object* v___x_5875_; 
if (v_isShared_5282_ == 0)
{
lean_ctor_set(v___x_5281_, 4, v___x_5873_);
lean_ctor_set(v___x_5281_, 3, v_l_5861_);
lean_ctor_set(v___x_5281_, 2, v_v_5865_);
lean_ctor_set(v___x_5281_, 1, v_k_5864_);
lean_ctor_set(v___x_5281_, 0, v___x_5870_);
v___x_5875_ = v___x_5281_;
goto v_reusejp_5874_;
}
else
{
lean_object* v_reuseFailAlloc_5876_; 
v_reuseFailAlloc_5876_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5876_, 0, v___x_5870_);
lean_ctor_set(v_reuseFailAlloc_5876_, 1, v_k_5864_);
lean_ctor_set(v_reuseFailAlloc_5876_, 2, v_v_5865_);
lean_ctor_set(v_reuseFailAlloc_5876_, 3, v_l_5861_);
lean_ctor_set(v_reuseFailAlloc_5876_, 4, v___x_5873_);
v___x_5875_ = v_reuseFailAlloc_5876_;
goto v_reusejp_5874_;
}
v_reusejp_5874_:
{
return v___x_5875_;
}
}
}
}
else
{
lean_object* v_k_5881_; lean_object* v_v_5882_; lean_object* v___x_5884_; uint8_t v_isShared_5885_; uint8_t v_isSharedCheck_5893_; 
v_k_5881_ = lean_ctor_get(v_l_5278_, 1);
v_v_5882_ = lean_ctor_get(v_l_5278_, 2);
v_isSharedCheck_5893_ = !lean_is_exclusive(v_l_5278_);
if (v_isSharedCheck_5893_ == 0)
{
lean_object* v_unused_5894_; lean_object* v_unused_5895_; lean_object* v_unused_5896_; 
v_unused_5894_ = lean_ctor_get(v_l_5278_, 4);
lean_dec(v_unused_5894_);
v_unused_5895_ = lean_ctor_get(v_l_5278_, 3);
lean_dec(v_unused_5895_);
v_unused_5896_ = lean_ctor_get(v_l_5278_, 0);
lean_dec(v_unused_5896_);
v___x_5884_ = v_l_5278_;
v_isShared_5885_ = v_isSharedCheck_5893_;
goto v_resetjp_5883_;
}
else
{
lean_inc(v_v_5882_);
lean_inc(v_k_5881_);
lean_dec(v_l_5278_);
v___x_5884_ = lean_box(0);
v_isShared_5885_ = v_isSharedCheck_5893_;
goto v_resetjp_5883_;
}
v_resetjp_5883_:
{
lean_object* v___x_5886_; lean_object* v___x_5888_; 
v___x_5886_ = lean_unsigned_to_nat(3u);
if (v_isShared_5885_ == 0)
{
lean_ctor_set(v___x_5884_, 3, v_r_5862_);
lean_ctor_set(v___x_5884_, 2, v_v_5277_);
lean_ctor_set(v___x_5884_, 1, v_k_5276_);
lean_ctor_set(v___x_5884_, 0, v___x_5770_);
v___x_5888_ = v___x_5884_;
goto v_reusejp_5887_;
}
else
{
lean_object* v_reuseFailAlloc_5892_; 
v_reuseFailAlloc_5892_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5892_, 0, v___x_5770_);
lean_ctor_set(v_reuseFailAlloc_5892_, 1, v_k_5276_);
lean_ctor_set(v_reuseFailAlloc_5892_, 2, v_v_5277_);
lean_ctor_set(v_reuseFailAlloc_5892_, 3, v_r_5862_);
lean_ctor_set(v_reuseFailAlloc_5892_, 4, v_r_5862_);
v___x_5888_ = v_reuseFailAlloc_5892_;
goto v_reusejp_5887_;
}
v_reusejp_5887_:
{
lean_object* v___x_5890_; 
if (v_isShared_5282_ == 0)
{
lean_ctor_set(v___x_5281_, 4, v___x_5888_);
lean_ctor_set(v___x_5281_, 3, v_l_5861_);
lean_ctor_set(v___x_5281_, 2, v_v_5882_);
lean_ctor_set(v___x_5281_, 1, v_k_5881_);
lean_ctor_set(v___x_5281_, 0, v___x_5886_);
v___x_5890_ = v___x_5281_;
goto v_reusejp_5889_;
}
else
{
lean_object* v_reuseFailAlloc_5891_; 
v_reuseFailAlloc_5891_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5891_, 0, v___x_5886_);
lean_ctor_set(v_reuseFailAlloc_5891_, 1, v_k_5881_);
lean_ctor_set(v_reuseFailAlloc_5891_, 2, v_v_5882_);
lean_ctor_set(v_reuseFailAlloc_5891_, 3, v_l_5861_);
lean_ctor_set(v_reuseFailAlloc_5891_, 4, v___x_5888_);
v___x_5890_ = v_reuseFailAlloc_5891_;
goto v_reusejp_5889_;
}
v_reusejp_5889_:
{
return v___x_5890_;
}
}
}
}
}
else
{
lean_object* v_r_5897_; 
v_r_5897_ = lean_ctor_get(v_l_5278_, 4);
lean_inc(v_r_5897_);
if (lean_obj_tag(v_r_5897_) == 0)
{
lean_object* v_k_5898_; lean_object* v_v_5899_; lean_object* v___x_5901_; uint8_t v_isShared_5902_; uint8_t v_isSharedCheck_5922_; 
lean_inc(v_l_5861_);
v_k_5898_ = lean_ctor_get(v_l_5278_, 1);
v_v_5899_ = lean_ctor_get(v_l_5278_, 2);
v_isSharedCheck_5922_ = !lean_is_exclusive(v_l_5278_);
if (v_isSharedCheck_5922_ == 0)
{
lean_object* v_unused_5923_; lean_object* v_unused_5924_; lean_object* v_unused_5925_; 
v_unused_5923_ = lean_ctor_get(v_l_5278_, 4);
lean_dec(v_unused_5923_);
v_unused_5924_ = lean_ctor_get(v_l_5278_, 3);
lean_dec(v_unused_5924_);
v_unused_5925_ = lean_ctor_get(v_l_5278_, 0);
lean_dec(v_unused_5925_);
v___x_5901_ = v_l_5278_;
v_isShared_5902_ = v_isSharedCheck_5922_;
goto v_resetjp_5900_;
}
else
{
lean_inc(v_v_5899_);
lean_inc(v_k_5898_);
lean_dec(v_l_5278_);
v___x_5901_ = lean_box(0);
v_isShared_5902_ = v_isSharedCheck_5922_;
goto v_resetjp_5900_;
}
v_resetjp_5900_:
{
lean_object* v_k_5903_; lean_object* v_v_5904_; lean_object* v___x_5906_; uint8_t v_isShared_5907_; uint8_t v_isSharedCheck_5918_; 
v_k_5903_ = lean_ctor_get(v_r_5897_, 1);
v_v_5904_ = lean_ctor_get(v_r_5897_, 2);
v_isSharedCheck_5918_ = !lean_is_exclusive(v_r_5897_);
if (v_isSharedCheck_5918_ == 0)
{
lean_object* v_unused_5919_; lean_object* v_unused_5920_; lean_object* v_unused_5921_; 
v_unused_5919_ = lean_ctor_get(v_r_5897_, 4);
lean_dec(v_unused_5919_);
v_unused_5920_ = lean_ctor_get(v_r_5897_, 3);
lean_dec(v_unused_5920_);
v_unused_5921_ = lean_ctor_get(v_r_5897_, 0);
lean_dec(v_unused_5921_);
v___x_5906_ = v_r_5897_;
v_isShared_5907_ = v_isSharedCheck_5918_;
goto v_resetjp_5905_;
}
else
{
lean_inc(v_v_5904_);
lean_inc(v_k_5903_);
lean_dec(v_r_5897_);
v___x_5906_ = lean_box(0);
v_isShared_5907_ = v_isSharedCheck_5918_;
goto v_resetjp_5905_;
}
v_resetjp_5905_:
{
lean_object* v___x_5908_; lean_object* v___x_5910_; 
v___x_5908_ = lean_unsigned_to_nat(3u);
if (v_isShared_5907_ == 0)
{
lean_ctor_set(v___x_5906_, 4, v_l_5861_);
lean_ctor_set(v___x_5906_, 3, v_l_5861_);
lean_ctor_set(v___x_5906_, 2, v_v_5899_);
lean_ctor_set(v___x_5906_, 1, v_k_5898_);
lean_ctor_set(v___x_5906_, 0, v___x_5770_);
v___x_5910_ = v___x_5906_;
goto v_reusejp_5909_;
}
else
{
lean_object* v_reuseFailAlloc_5917_; 
v_reuseFailAlloc_5917_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5917_, 0, v___x_5770_);
lean_ctor_set(v_reuseFailAlloc_5917_, 1, v_k_5898_);
lean_ctor_set(v_reuseFailAlloc_5917_, 2, v_v_5899_);
lean_ctor_set(v_reuseFailAlloc_5917_, 3, v_l_5861_);
lean_ctor_set(v_reuseFailAlloc_5917_, 4, v_l_5861_);
v___x_5910_ = v_reuseFailAlloc_5917_;
goto v_reusejp_5909_;
}
v_reusejp_5909_:
{
lean_object* v___x_5912_; 
if (v_isShared_5902_ == 0)
{
lean_ctor_set(v___x_5901_, 4, v_l_5861_);
lean_ctor_set(v___x_5901_, 2, v_v_5277_);
lean_ctor_set(v___x_5901_, 1, v_k_5276_);
lean_ctor_set(v___x_5901_, 0, v___x_5770_);
v___x_5912_ = v___x_5901_;
goto v_reusejp_5911_;
}
else
{
lean_object* v_reuseFailAlloc_5916_; 
v_reuseFailAlloc_5916_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5916_, 0, v___x_5770_);
lean_ctor_set(v_reuseFailAlloc_5916_, 1, v_k_5276_);
lean_ctor_set(v_reuseFailAlloc_5916_, 2, v_v_5277_);
lean_ctor_set(v_reuseFailAlloc_5916_, 3, v_l_5861_);
lean_ctor_set(v_reuseFailAlloc_5916_, 4, v_l_5861_);
v___x_5912_ = v_reuseFailAlloc_5916_;
goto v_reusejp_5911_;
}
v_reusejp_5911_:
{
lean_object* v___x_5914_; 
if (v_isShared_5282_ == 0)
{
lean_ctor_set(v___x_5281_, 4, v___x_5912_);
lean_ctor_set(v___x_5281_, 3, v___x_5910_);
lean_ctor_set(v___x_5281_, 2, v_v_5904_);
lean_ctor_set(v___x_5281_, 1, v_k_5903_);
lean_ctor_set(v___x_5281_, 0, v___x_5908_);
v___x_5914_ = v___x_5281_;
goto v_reusejp_5913_;
}
else
{
lean_object* v_reuseFailAlloc_5915_; 
v_reuseFailAlloc_5915_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5915_, 0, v___x_5908_);
lean_ctor_set(v_reuseFailAlloc_5915_, 1, v_k_5903_);
lean_ctor_set(v_reuseFailAlloc_5915_, 2, v_v_5904_);
lean_ctor_set(v_reuseFailAlloc_5915_, 3, v___x_5910_);
lean_ctor_set(v_reuseFailAlloc_5915_, 4, v___x_5912_);
v___x_5914_ = v_reuseFailAlloc_5915_;
goto v_reusejp_5913_;
}
v_reusejp_5913_:
{
return v___x_5914_;
}
}
}
}
}
}
else
{
lean_object* v___x_5926_; lean_object* v___x_5928_; 
v___x_5926_ = lean_unsigned_to_nat(2u);
if (v_isShared_5282_ == 0)
{
lean_ctor_set(v___x_5281_, 4, v_r_5897_);
lean_ctor_set(v___x_5281_, 0, v___x_5926_);
v___x_5928_ = v___x_5281_;
goto v_reusejp_5927_;
}
else
{
lean_object* v_reuseFailAlloc_5929_; 
v_reuseFailAlloc_5929_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5929_, 0, v___x_5926_);
lean_ctor_set(v_reuseFailAlloc_5929_, 1, v_k_5276_);
lean_ctor_set(v_reuseFailAlloc_5929_, 2, v_v_5277_);
lean_ctor_set(v_reuseFailAlloc_5929_, 3, v_l_5278_);
lean_ctor_set(v_reuseFailAlloc_5929_, 4, v_r_5897_);
v___x_5928_ = v_reuseFailAlloc_5929_;
goto v_reusejp_5927_;
}
v_reusejp_5927_:
{
return v___x_5928_;
}
}
}
}
else
{
lean_object* v___x_5931_; 
if (v_isShared_5282_ == 0)
{
lean_ctor_set(v___x_5281_, 4, v_l_5278_);
lean_ctor_set(v___x_5281_, 0, v___x_5770_);
v___x_5931_ = v___x_5281_;
goto v_reusejp_5930_;
}
else
{
lean_object* v_reuseFailAlloc_5932_; 
v_reuseFailAlloc_5932_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5932_, 0, v___x_5770_);
lean_ctor_set(v_reuseFailAlloc_5932_, 1, v_k_5276_);
lean_ctor_set(v_reuseFailAlloc_5932_, 2, v_v_5277_);
lean_ctor_set(v_reuseFailAlloc_5932_, 3, v_l_5278_);
lean_ctor_set(v_reuseFailAlloc_5932_, 4, v_l_5278_);
v___x_5931_ = v_reuseFailAlloc_5932_;
goto v_reusejp_5930_;
}
v_reusejp_5930_:
{
return v___x_5931_;
}
}
}
}
}
}
}
else
{
return v_t_5275_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Server_References_removeIlean_spec__0___redArg___boxed(lean_object* v_k_5935_, lean_object* v_t_5936_){
_start:
{
lean_object* v_res_5937_; 
v_res_5937_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Server_References_removeIlean_spec__0___redArg(v_k_5935_, v_t_5936_);
lean_dec(v_k_5935_);
return v_res_5937_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_removeIlean_spec__2_spec__2(lean_object* v_init_5938_, lean_object* v_x_5939_){
_start:
{
if (lean_obj_tag(v_x_5939_) == 0)
{
lean_object* v_k_5940_; lean_object* v_l_5941_; lean_object* v_r_5942_; lean_object* v___x_5943_; lean_object* v_ileans_5944_; lean_object* v_workers_5945_; lean_object* v___x_5947_; uint8_t v_isShared_5948_; uint8_t v_isSharedCheck_5954_; 
v_k_5940_ = lean_ctor_get(v_x_5939_, 1);
v_l_5941_ = lean_ctor_get(v_x_5939_, 3);
v_r_5942_ = lean_ctor_get(v_x_5939_, 4);
v___x_5943_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_removeIlean_spec__2_spec__2(v_init_5938_, v_l_5941_);
v_ileans_5944_ = lean_ctor_get(v___x_5943_, 0);
v_workers_5945_ = lean_ctor_get(v___x_5943_, 1);
v_isSharedCheck_5954_ = !lean_is_exclusive(v___x_5943_);
if (v_isSharedCheck_5954_ == 0)
{
v___x_5947_ = v___x_5943_;
v_isShared_5948_ = v_isSharedCheck_5954_;
goto v_resetjp_5946_;
}
else
{
lean_inc(v_workers_5945_);
lean_inc(v_ileans_5944_);
lean_dec(v___x_5943_);
v___x_5947_ = lean_box(0);
v_isShared_5948_ = v_isSharedCheck_5954_;
goto v_resetjp_5946_;
}
v_resetjp_5946_:
{
lean_object* v___x_5949_; lean_object* v___x_5951_; 
v___x_5949_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Server_References_removeIlean_spec__0___redArg(v_k_5940_, v_ileans_5944_);
if (v_isShared_5948_ == 0)
{
lean_ctor_set(v___x_5947_, 0, v___x_5949_);
v___x_5951_ = v___x_5947_;
goto v_reusejp_5950_;
}
else
{
lean_object* v_reuseFailAlloc_5953_; 
v_reuseFailAlloc_5953_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5953_, 0, v___x_5949_);
lean_ctor_set(v_reuseFailAlloc_5953_, 1, v_workers_5945_);
v___x_5951_ = v_reuseFailAlloc_5953_;
goto v_reusejp_5950_;
}
v_reusejp_5950_:
{
v_init_5938_ = v___x_5951_;
v_x_5939_ = v_r_5942_;
goto _start;
}
}
}
else
{
return v_init_5938_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_removeIlean_spec__2_spec__2___boxed(lean_object* v_init_5955_, lean_object* v_x_5956_){
_start:
{
lean_object* v_res_5957_; 
v_res_5957_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_removeIlean_spec__2_spec__2(v_init_5955_, v_x_5956_);
lean_dec(v_x_5956_);
return v_res_5957_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_removeIlean(lean_object* v_self_5958_, lean_object* v_path_5959_){
_start:
{
lean_object* v_ileans_5960_; lean_object* v___x_5961_; lean_object* v___x_5962_; 
v_ileans_5960_ = lean_ctor_get(v_self_5958_, 0);
lean_inc(v_ileans_5960_);
v___x_5961_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_Server_References_removeIlean_spec__1___redArg(v_path_5959_, v_ileans_5960_);
v___x_5962_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_removeIlean_spec__2_spec__2(v_self_5958_, v___x_5961_);
lean_dec(v___x_5961_);
return v___x_5962_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_removeIlean___boxed(lean_object* v_self_5963_, lean_object* v_path_5964_){
_start:
{
lean_object* v_res_5965_; 
v_res_5965_ = l_Lean_Server_References_removeIlean(v_self_5963_, v_path_5964_);
lean_dec_ref(v_path_5964_);
return v_res_5965_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Server_References_removeIlean_spec__0(lean_object* v_00_u03b2_5966_, lean_object* v_k_5967_, lean_object* v_t_5968_, lean_object* v_h_5969_){
_start:
{
lean_object* v___x_5970_; 
v___x_5970_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Server_References_removeIlean_spec__0___redArg(v_k_5967_, v_t_5968_);
return v___x_5970_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Server_References_removeIlean_spec__0___boxed(lean_object* v_00_u03b2_5971_, lean_object* v_k_5972_, lean_object* v_t_5973_, lean_object* v_h_5974_){
_start:
{
lean_object* v_res_5975_; 
v_res_5975_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Server_References_removeIlean_spec__0(v_00_u03b2_5971_, v_k_5972_, v_t_5973_, v_h_5974_);
lean_dec(v_k_5972_);
return v_res_5975_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_Server_References_removeIlean_spec__1(lean_object* v_path_5976_, lean_object* v_t_5977_, lean_object* v_hl_5978_){
_start:
{
lean_object* v___x_5979_; 
v___x_5979_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_Server_References_removeIlean_spec__1___redArg(v_path_5976_, v_t_5977_);
return v___x_5979_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_Server_References_removeIlean_spec__1___boxed(lean_object* v_path_5980_, lean_object* v_t_5981_, lean_object* v_hl_5982_){
_start:
{
lean_object* v_res_5983_; 
v_res_5983_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Lean_Server_References_removeIlean_spec__1(v_path_5980_, v_t_5981_, v_hl_5982_);
lean_dec_ref(v_path_5980_);
return v_res_5983_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_removeIlean_spec__2(lean_object* v_init_5984_, lean_object* v_t_5985_){
_start:
{
lean_object* v___x_5986_; 
v___x_5986_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_removeIlean_spec__2_spec__2(v_init_5984_, v_t_5985_);
return v___x_5986_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_removeIlean_spec__2___boxed(lean_object* v_init_5987_, lean_object* v_t_5988_){
_start:
{
lean_object* v_res_5989_; 
v_res_5989_ = l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_removeIlean_spec__2(v_init_5987_, v_t_5988_);
lean_dec(v_t_5988_);
return v_res_5989_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_updateWorkerSetupInfo_spec__0___redArg(lean_object* v_t_5990_, lean_object* v_k_5991_){
_start:
{
if (lean_obj_tag(v_t_5990_) == 0)
{
lean_object* v_k_5992_; lean_object* v_v_5993_; lean_object* v_l_5994_; lean_object* v_r_5995_; uint8_t v___x_5996_; 
v_k_5992_ = lean_ctor_get(v_t_5990_, 1);
v_v_5993_ = lean_ctor_get(v_t_5990_, 2);
v_l_5994_ = lean_ctor_get(v_t_5990_, 3);
v_r_5995_ = lean_ctor_get(v_t_5990_, 4);
v___x_5996_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_5991_, v_k_5992_);
switch(v___x_5996_)
{
case 0:
{
v_t_5990_ = v_l_5994_;
goto _start;
}
case 1:
{
lean_object* v___x_5998_; 
lean_inc(v_v_5993_);
v___x_5998_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5998_, 0, v_v_5993_);
return v___x_5998_;
}
default: 
{
v_t_5990_ = v_r_5995_;
goto _start;
}
}
}
else
{
lean_object* v___x_6000_; 
v___x_6000_ = lean_box(0);
return v___x_6000_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_updateWorkerSetupInfo_spec__0___redArg___boxed(lean_object* v_t_6001_, lean_object* v_k_6002_){
_start:
{
lean_object* v_res_6003_; 
v_res_6003_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_updateWorkerSetupInfo_spec__0___redArg(v_t_6001_, v_k_6002_);
lean_dec(v_k_6002_);
lean_dec(v_t_6001_);
return v_res_6003_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_updateWorkerSetupInfo(lean_object* v_self_6004_, lean_object* v_name_6005_, lean_object* v_moduleUri_6006_, lean_object* v_version_6007_, lean_object* v_directImports_6008_, uint8_t v_isSetupFailure_6009_){
_start:
{
lean_object* v___x_6011_; lean_object* v___x_6012_; 
v___x_6011_ = lean_box(1);
v___x_6012_ = l_Lean_Server_DirectImports_convertImportInfos(v_directImports_6008_);
if (lean_obj_tag(v___x_6012_) == 0)
{
lean_object* v_a_6013_; lean_object* v___x_6015_; uint8_t v_isShared_6016_; uint8_t v_isSharedCheck_6078_; 
v_a_6013_ = lean_ctor_get(v___x_6012_, 0);
v_isSharedCheck_6078_ = !lean_is_exclusive(v___x_6012_);
if (v_isSharedCheck_6078_ == 0)
{
v___x_6015_ = v___x_6012_;
v_isShared_6016_ = v_isSharedCheck_6078_;
goto v_resetjp_6014_;
}
else
{
lean_inc(v_a_6013_);
lean_dec(v___x_6012_);
v___x_6015_ = lean_box(0);
v_isShared_6016_ = v_isSharedCheck_6078_;
goto v_resetjp_6014_;
}
v_resetjp_6014_:
{
lean_object* v_ileans_6017_; lean_object* v_workers_6018_; lean_object* v___x_6019_; lean_object* v___x_6020_; lean_object* v___x_6021_; 
v_ileans_6017_ = lean_ctor_get(v_self_6004_, 0);
v_workers_6018_ = lean_ctor_get(v_self_6004_, 1);
v___x_6019_ = lean_box(v_isSetupFailure_6009_);
v___x_6020_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6020_, 0, v___x_6019_);
v___x_6021_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_updateWorkerSetupInfo_spec__0___redArg(v_workers_6018_, v_name_6005_);
if (lean_obj_tag(v___x_6021_) == 1)
{
lean_object* v_val_6022_; lean_object* v_version_6023_; lean_object* v_refs_6024_; lean_object* v_decls_6025_; lean_object* v___x_6027_; uint8_t v_isShared_6028_; uint8_t v_isSharedCheck_6060_; 
v_val_6022_ = lean_ctor_get(v___x_6021_, 0);
lean_inc(v_val_6022_);
lean_dec_ref_known(v___x_6021_, 1);
v_version_6023_ = lean_ctor_get(v_val_6022_, 1);
v_refs_6024_ = lean_ctor_get(v_val_6022_, 4);
v_decls_6025_ = lean_ctor_get(v_val_6022_, 5);
v_isSharedCheck_6060_ = !lean_is_exclusive(v_val_6022_);
if (v_isSharedCheck_6060_ == 0)
{
lean_object* v_unused_6061_; lean_object* v_unused_6062_; lean_object* v_unused_6063_; 
v_unused_6061_ = lean_ctor_get(v_val_6022_, 3);
lean_dec(v_unused_6061_);
v_unused_6062_ = lean_ctor_get(v_val_6022_, 2);
lean_dec(v_unused_6062_);
v_unused_6063_ = lean_ctor_get(v_val_6022_, 0);
lean_dec(v_unused_6063_);
v___x_6027_ = v_val_6022_;
v_isShared_6028_ = v_isSharedCheck_6060_;
goto v_resetjp_6026_;
}
else
{
lean_inc(v_decls_6025_);
lean_inc(v_refs_6024_);
lean_inc(v_version_6023_);
lean_dec(v_val_6022_);
v___x_6027_ = lean_box(0);
v_isShared_6028_ = v_isSharedCheck_6060_;
goto v_resetjp_6026_;
}
v_resetjp_6026_:
{
uint8_t v___x_6029_; 
v___x_6029_ = lean_nat_dec_lt(v_version_6007_, v_version_6023_);
if (v___x_6029_ == 0)
{
lean_object* v___x_6031_; uint8_t v_isShared_6032_; uint8_t v_isSharedCheck_6054_; 
lean_inc(v_workers_6018_);
lean_inc(v_ileans_6017_);
v_isSharedCheck_6054_ = !lean_is_exclusive(v_self_6004_);
if (v_isSharedCheck_6054_ == 0)
{
lean_object* v_unused_6055_; lean_object* v_unused_6056_; 
v_unused_6055_ = lean_ctor_get(v_self_6004_, 1);
lean_dec(v_unused_6055_);
v_unused_6056_ = lean_ctor_get(v_self_6004_, 0);
lean_dec(v_unused_6056_);
v___x_6031_ = v_self_6004_;
v_isShared_6032_ = v_isSharedCheck_6054_;
goto v_resetjp_6030_;
}
else
{
lean_dec(v_self_6004_);
v___x_6031_ = lean_box(0);
v_isShared_6032_ = v_isSharedCheck_6054_;
goto v_resetjp_6030_;
}
v_resetjp_6030_:
{
uint8_t v___x_6033_; 
v___x_6033_ = lean_nat_dec_eq(v_version_6007_, v_version_6023_);
lean_dec(v_version_6023_);
if (v___x_6033_ == 0)
{
lean_object* v___x_6035_; 
lean_dec(v_decls_6025_);
lean_dec(v_refs_6024_);
if (v_isShared_6028_ == 0)
{
lean_ctor_set(v___x_6027_, 5, v___x_6011_);
lean_ctor_set(v___x_6027_, 4, v___x_6011_);
lean_ctor_set(v___x_6027_, 3, v___x_6020_);
lean_ctor_set(v___x_6027_, 2, v_a_6013_);
lean_ctor_set(v___x_6027_, 1, v_version_6007_);
lean_ctor_set(v___x_6027_, 0, v_moduleUri_6006_);
v___x_6035_ = v___x_6027_;
goto v_reusejp_6034_;
}
else
{
lean_object* v_reuseFailAlloc_6043_; 
v_reuseFailAlloc_6043_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_6043_, 0, v_moduleUri_6006_);
lean_ctor_set(v_reuseFailAlloc_6043_, 1, v_version_6007_);
lean_ctor_set(v_reuseFailAlloc_6043_, 2, v_a_6013_);
lean_ctor_set(v_reuseFailAlloc_6043_, 3, v___x_6020_);
lean_ctor_set(v_reuseFailAlloc_6043_, 4, v___x_6011_);
lean_ctor_set(v_reuseFailAlloc_6043_, 5, v___x_6011_);
v___x_6035_ = v_reuseFailAlloc_6043_;
goto v_reusejp_6034_;
}
v_reusejp_6034_:
{
lean_object* v___x_6036_; lean_object* v___x_6038_; 
v___x_6036_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_DirectImports_convertImportInfos_spec__1___redArg(v_name_6005_, v___x_6035_, v_workers_6018_);
if (v_isShared_6032_ == 0)
{
lean_ctor_set(v___x_6031_, 1, v___x_6036_);
v___x_6038_ = v___x_6031_;
goto v_reusejp_6037_;
}
else
{
lean_object* v_reuseFailAlloc_6042_; 
v_reuseFailAlloc_6042_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6042_, 0, v_ileans_6017_);
lean_ctor_set(v_reuseFailAlloc_6042_, 1, v___x_6036_);
v___x_6038_ = v_reuseFailAlloc_6042_;
goto v_reusejp_6037_;
}
v_reusejp_6037_:
{
lean_object* v___x_6040_; 
if (v_isShared_6016_ == 0)
{
lean_ctor_set(v___x_6015_, 0, v___x_6038_);
v___x_6040_ = v___x_6015_;
goto v_reusejp_6039_;
}
else
{
lean_object* v_reuseFailAlloc_6041_; 
v_reuseFailAlloc_6041_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6041_, 0, v___x_6038_);
v___x_6040_ = v_reuseFailAlloc_6041_;
goto v_reusejp_6039_;
}
v_reusejp_6039_:
{
return v___x_6040_;
}
}
}
}
else
{
lean_object* v___x_6045_; 
if (v_isShared_6028_ == 0)
{
lean_ctor_set(v___x_6027_, 3, v___x_6020_);
lean_ctor_set(v___x_6027_, 2, v_a_6013_);
lean_ctor_set(v___x_6027_, 1, v_version_6007_);
lean_ctor_set(v___x_6027_, 0, v_moduleUri_6006_);
v___x_6045_ = v___x_6027_;
goto v_reusejp_6044_;
}
else
{
lean_object* v_reuseFailAlloc_6053_; 
v_reuseFailAlloc_6053_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_6053_, 0, v_moduleUri_6006_);
lean_ctor_set(v_reuseFailAlloc_6053_, 1, v_version_6007_);
lean_ctor_set(v_reuseFailAlloc_6053_, 2, v_a_6013_);
lean_ctor_set(v_reuseFailAlloc_6053_, 3, v___x_6020_);
lean_ctor_set(v_reuseFailAlloc_6053_, 4, v_refs_6024_);
lean_ctor_set(v_reuseFailAlloc_6053_, 5, v_decls_6025_);
v___x_6045_ = v_reuseFailAlloc_6053_;
goto v_reusejp_6044_;
}
v_reusejp_6044_:
{
lean_object* v___x_6046_; lean_object* v___x_6048_; 
v___x_6046_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_DirectImports_convertImportInfos_spec__1___redArg(v_name_6005_, v___x_6045_, v_workers_6018_);
if (v_isShared_6032_ == 0)
{
lean_ctor_set(v___x_6031_, 1, v___x_6046_);
v___x_6048_ = v___x_6031_;
goto v_reusejp_6047_;
}
else
{
lean_object* v_reuseFailAlloc_6052_; 
v_reuseFailAlloc_6052_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6052_, 0, v_ileans_6017_);
lean_ctor_set(v_reuseFailAlloc_6052_, 1, v___x_6046_);
v___x_6048_ = v_reuseFailAlloc_6052_;
goto v_reusejp_6047_;
}
v_reusejp_6047_:
{
lean_object* v___x_6050_; 
if (v_isShared_6016_ == 0)
{
lean_ctor_set(v___x_6015_, 0, v___x_6048_);
v___x_6050_ = v___x_6015_;
goto v_reusejp_6049_;
}
else
{
lean_object* v_reuseFailAlloc_6051_; 
v_reuseFailAlloc_6051_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6051_, 0, v___x_6048_);
v___x_6050_ = v_reuseFailAlloc_6051_;
goto v_reusejp_6049_;
}
v_reusejp_6049_:
{
return v___x_6050_;
}
}
}
}
}
}
else
{
lean_object* v___x_6058_; 
lean_del_object(v___x_6027_);
lean_dec(v_decls_6025_);
lean_dec(v_refs_6024_);
lean_dec(v_version_6023_);
lean_dec_ref_known(v___x_6020_, 1);
lean_dec(v_a_6013_);
lean_dec(v_version_6007_);
lean_dec_ref(v_moduleUri_6006_);
lean_dec(v_name_6005_);
if (v_isShared_6016_ == 0)
{
lean_ctor_set(v___x_6015_, 0, v_self_6004_);
v___x_6058_ = v___x_6015_;
goto v_reusejp_6057_;
}
else
{
lean_object* v_reuseFailAlloc_6059_; 
v_reuseFailAlloc_6059_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6059_, 0, v_self_6004_);
v___x_6058_ = v_reuseFailAlloc_6059_;
goto v_reusejp_6057_;
}
v_reusejp_6057_:
{
return v___x_6058_;
}
}
}
}
else
{
lean_object* v___x_6065_; uint8_t v_isShared_6066_; uint8_t v_isSharedCheck_6075_; 
lean_inc(v_workers_6018_);
lean_inc(v_ileans_6017_);
lean_dec(v___x_6021_);
v_isSharedCheck_6075_ = !lean_is_exclusive(v_self_6004_);
if (v_isSharedCheck_6075_ == 0)
{
lean_object* v_unused_6076_; lean_object* v_unused_6077_; 
v_unused_6076_ = lean_ctor_get(v_self_6004_, 1);
lean_dec(v_unused_6076_);
v_unused_6077_ = lean_ctor_get(v_self_6004_, 0);
lean_dec(v_unused_6077_);
v___x_6065_ = v_self_6004_;
v_isShared_6066_ = v_isSharedCheck_6075_;
goto v_resetjp_6064_;
}
else
{
lean_dec(v_self_6004_);
v___x_6065_ = lean_box(0);
v_isShared_6066_ = v_isSharedCheck_6075_;
goto v_resetjp_6064_;
}
v_resetjp_6064_:
{
lean_object* v___x_6067_; lean_object* v___x_6068_; lean_object* v___x_6070_; 
v___x_6067_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_6067_, 0, v_moduleUri_6006_);
lean_ctor_set(v___x_6067_, 1, v_version_6007_);
lean_ctor_set(v___x_6067_, 2, v_a_6013_);
lean_ctor_set(v___x_6067_, 3, v___x_6020_);
lean_ctor_set(v___x_6067_, 4, v___x_6011_);
lean_ctor_set(v___x_6067_, 5, v___x_6011_);
v___x_6068_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_DirectImports_convertImportInfos_spec__1___redArg(v_name_6005_, v___x_6067_, v_workers_6018_);
if (v_isShared_6066_ == 0)
{
lean_ctor_set(v___x_6065_, 1, v___x_6068_);
v___x_6070_ = v___x_6065_;
goto v_reusejp_6069_;
}
else
{
lean_object* v_reuseFailAlloc_6074_; 
v_reuseFailAlloc_6074_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6074_, 0, v_ileans_6017_);
lean_ctor_set(v_reuseFailAlloc_6074_, 1, v___x_6068_);
v___x_6070_ = v_reuseFailAlloc_6074_;
goto v_reusejp_6069_;
}
v_reusejp_6069_:
{
lean_object* v___x_6072_; 
if (v_isShared_6016_ == 0)
{
lean_ctor_set(v___x_6015_, 0, v___x_6070_);
v___x_6072_ = v___x_6015_;
goto v_reusejp_6071_;
}
else
{
lean_object* v_reuseFailAlloc_6073_; 
v_reuseFailAlloc_6073_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6073_, 0, v___x_6070_);
v___x_6072_ = v_reuseFailAlloc_6073_;
goto v_reusejp_6071_;
}
v_reusejp_6071_:
{
return v___x_6072_;
}
}
}
}
}
}
else
{
lean_object* v_a_6079_; lean_object* v___x_6081_; uint8_t v_isShared_6082_; uint8_t v_isSharedCheck_6086_; 
lean_dec(v_version_6007_);
lean_dec_ref(v_moduleUri_6006_);
lean_dec(v_name_6005_);
lean_dec_ref(v_self_6004_);
v_a_6079_ = lean_ctor_get(v___x_6012_, 0);
v_isSharedCheck_6086_ = !lean_is_exclusive(v___x_6012_);
if (v_isSharedCheck_6086_ == 0)
{
v___x_6081_ = v___x_6012_;
v_isShared_6082_ = v_isSharedCheck_6086_;
goto v_resetjp_6080_;
}
else
{
lean_inc(v_a_6079_);
lean_dec(v___x_6012_);
v___x_6081_ = lean_box(0);
v_isShared_6082_ = v_isSharedCheck_6086_;
goto v_resetjp_6080_;
}
v_resetjp_6080_:
{
lean_object* v___x_6084_; 
if (v_isShared_6082_ == 0)
{
v___x_6084_ = v___x_6081_;
goto v_reusejp_6083_;
}
else
{
lean_object* v_reuseFailAlloc_6085_; 
v_reuseFailAlloc_6085_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6085_, 0, v_a_6079_);
v___x_6084_ = v_reuseFailAlloc_6085_;
goto v_reusejp_6083_;
}
v_reusejp_6083_:
{
return v___x_6084_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_updateWorkerSetupInfo___boxed(lean_object* v_self_6087_, lean_object* v_name_6088_, lean_object* v_moduleUri_6089_, lean_object* v_version_6090_, lean_object* v_directImports_6091_, lean_object* v_isSetupFailure_6092_, lean_object* v_a_6093_){
_start:
{
uint8_t v_isSetupFailure_boxed_6094_; lean_object* v_res_6095_; 
v_isSetupFailure_boxed_6094_ = lean_unbox(v_isSetupFailure_6092_);
v_res_6095_ = l_Lean_Server_References_updateWorkerSetupInfo(v_self_6087_, v_name_6088_, v_moduleUri_6089_, v_version_6090_, v_directImports_6091_, v_isSetupFailure_boxed_6094_);
lean_dec_ref(v_directImports_6091_);
return v_res_6095_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_updateWorkerSetupInfo_spec__0(lean_object* v_00_u03b4_6096_, lean_object* v_t_6097_, lean_object* v_k_6098_){
_start:
{
lean_object* v___x_6099_; 
v___x_6099_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_updateWorkerSetupInfo_spec__0___redArg(v_t_6097_, v_k_6098_);
return v___x_6099_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_updateWorkerSetupInfo_spec__0___boxed(lean_object* v_00_u03b4_6100_, lean_object* v_t_6101_, lean_object* v_k_6102_){
_start:
{
lean_object* v_res_6103_; 
v_res_6103_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_updateWorkerSetupInfo_spec__0(v_00_u03b4_6100_, v_t_6101_, v_k_6102_);
lean_dec(v_k_6102_);
lean_dec(v_t_6101_);
return v_res_6103_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_updateWorkerRefs___lam__0(lean_object* v_x_6104_, lean_object* v_____s_6105_){
_start:
{
lean_object* v_fst_6106_; lean_object* v_snd_6107_; lean_object* v_r_6108_; lean_object* v___x_6109_; 
v_fst_6106_ = lean_ctor_get(v_x_6104_, 0);
lean_inc(v_fst_6106_);
v_snd_6107_ = lean_ctor_get(v_x_6104_, 1);
lean_inc(v_snd_6107_);
lean_dec_ref(v_x_6104_);
v_r_6108_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_RefInfo_toLspRefInfo_spec__0___redArg(v_fst_6106_, v_snd_6107_, v_____s_6105_);
v___x_6109_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6109_, 0, v_r_6108_);
return v___x_6109_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lean_Server_References_updateWorkerRefs_spec__0___redArg(lean_object* v_t_6110_, lean_object* v_k_6111_, lean_object* v_fallback_6112_){
_start:
{
if (lean_obj_tag(v_t_6110_) == 0)
{
lean_object* v_k_6113_; lean_object* v_v_6114_; lean_object* v_l_6115_; lean_object* v_r_6116_; uint8_t v___x_6117_; 
v_k_6113_ = lean_ctor_get(v_t_6110_, 1);
v_v_6114_ = lean_ctor_get(v_t_6110_, 2);
v_l_6115_ = lean_ctor_get(v_t_6110_, 3);
v_r_6116_ = lean_ctor_get(v_t_6110_, 4);
v___x_6117_ = l_Lean_Lsp_instOrdRefIdent_ord(v_k_6111_, v_k_6113_);
switch(v___x_6117_)
{
case 0:
{
v_t_6110_ = v_l_6115_;
goto _start;
}
case 1:
{
lean_inc(v_v_6114_);
return v_v_6114_;
}
default: 
{
v_t_6110_ = v_r_6116_;
goto _start;
}
}
}
else
{
lean_inc(v_fallback_6112_);
return v_fallback_6112_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lean_Server_References_updateWorkerRefs_spec__0___redArg___boxed(lean_object* v_t_6120_, lean_object* v_k_6121_, lean_object* v_fallback_6122_){
_start:
{
lean_object* v_res_6123_; 
v_res_6123_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lean_Server_References_updateWorkerRefs_spec__0___redArg(v_t_6120_, v_k_6121_, v_fallback_6122_);
lean_dec(v_fallback_6122_);
lean_dec_ref(v_k_6121_);
lean_dec(v_t_6120_);
return v_res_6123_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_updateWorkerRefs_spec__1_spec__1(lean_object* v_init_6124_, lean_object* v_x_6125_){
_start:
{
if (lean_obj_tag(v_x_6125_) == 0)
{
lean_object* v_k_6126_; lean_object* v_v_6127_; lean_object* v_l_6128_; lean_object* v_r_6129_; lean_object* v___x_6130_; lean_object* v___x_6131_; lean_object* v___x_6132_; lean_object* v___x_6133_; lean_object* v___x_6134_; 
v_k_6126_ = lean_ctor_get(v_x_6125_, 1);
lean_inc(v_k_6126_);
v_v_6127_ = lean_ctor_get(v_x_6125_, 2);
lean_inc(v_v_6127_);
v_l_6128_ = lean_ctor_get(v_x_6125_, 3);
lean_inc(v_l_6128_);
v_r_6129_ = lean_ctor_get(v_x_6125_, 4);
lean_inc(v_r_6129_);
lean_dec_ref_known(v_x_6125_, 5);
v___x_6130_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_updateWorkerRefs_spec__1_spec__1(v_init_6124_, v_l_6128_);
v___x_6131_ = ((lean_object*)(l_Lean_Lsp_RefInfo_empty));
v___x_6132_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lean_Server_References_updateWorkerRefs_spec__0___redArg(v___x_6130_, v_k_6126_, v___x_6131_);
v___x_6133_ = l_Lean_Lsp_RefInfo_merge(v___x_6132_, v_v_6127_);
v___x_6134_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_ModuleRefs_toLspModuleRefs_spec__0___redArg(v_k_6126_, v___x_6133_, v___x_6130_);
v_init_6124_ = v___x_6134_;
v_x_6125_ = v_r_6129_;
goto _start;
}
else
{
return v_init_6124_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_updateWorkerRefs(lean_object* v_self_6137_, lean_object* v_name_6138_, lean_object* v_moduleUri_6139_, lean_object* v_version_6140_, lean_object* v_refs_6141_, lean_object* v_decls_6142_){
_start:
{
lean_object* v_ileans_6144_; lean_object* v_workers_6145_; lean_object* v___x_6146_; 
v_ileans_6144_ = lean_ctor_get(v_self_6137_, 0);
v_workers_6145_ = lean_ctor_get(v_self_6137_, 1);
v___x_6146_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_updateWorkerSetupInfo_spec__0___redArg(v_workers_6145_, v_name_6138_);
if (lean_obj_tag(v___x_6146_) == 1)
{
lean_object* v_val_6147_; lean_object* v___x_6149_; uint8_t v_isShared_6150_; uint8_t v_isSharedCheck_6195_; 
v_val_6147_ = lean_ctor_get(v___x_6146_, 0);
v_isSharedCheck_6195_ = !lean_is_exclusive(v___x_6146_);
if (v_isSharedCheck_6195_ == 0)
{
v___x_6149_ = v___x_6146_;
v_isShared_6150_ = v_isSharedCheck_6195_;
goto v_resetjp_6148_;
}
else
{
lean_inc(v_val_6147_);
lean_dec(v___x_6146_);
v___x_6149_ = lean_box(0);
v_isShared_6150_ = v_isSharedCheck_6195_;
goto v_resetjp_6148_;
}
v_resetjp_6148_:
{
lean_object* v_version_6151_; lean_object* v_directImports_6152_; lean_object* v_isSetupFailure_x3f_6153_; lean_object* v_refs_6154_; lean_object* v_decls_6155_; lean_object* v___x_6157_; uint8_t v_isShared_6158_; uint8_t v_isSharedCheck_6193_; 
v_version_6151_ = lean_ctor_get(v_val_6147_, 1);
v_directImports_6152_ = lean_ctor_get(v_val_6147_, 2);
v_isSetupFailure_x3f_6153_ = lean_ctor_get(v_val_6147_, 3);
v_refs_6154_ = lean_ctor_get(v_val_6147_, 4);
v_decls_6155_ = lean_ctor_get(v_val_6147_, 5);
v_isSharedCheck_6193_ = !lean_is_exclusive(v_val_6147_);
if (v_isSharedCheck_6193_ == 0)
{
lean_object* v_unused_6194_; 
v_unused_6194_ = lean_ctor_get(v_val_6147_, 0);
lean_dec(v_unused_6194_);
v___x_6157_ = v_val_6147_;
v_isShared_6158_ = v_isSharedCheck_6193_;
goto v_resetjp_6156_;
}
else
{
lean_inc(v_decls_6155_);
lean_inc(v_refs_6154_);
lean_inc(v_isSetupFailure_x3f_6153_);
lean_inc(v_directImports_6152_);
lean_inc(v_version_6151_);
lean_dec(v_val_6147_);
v___x_6157_ = lean_box(0);
v_isShared_6158_ = v_isSharedCheck_6193_;
goto v_resetjp_6156_;
}
v_resetjp_6156_:
{
uint8_t v___x_6159_; 
v___x_6159_ = lean_nat_dec_lt(v_version_6140_, v_version_6151_);
if (v___x_6159_ == 0)
{
lean_object* v___x_6161_; uint8_t v_isShared_6162_; uint8_t v_isSharedCheck_6187_; 
lean_inc(v_workers_6145_);
lean_inc(v_ileans_6144_);
v_isSharedCheck_6187_ = !lean_is_exclusive(v_self_6137_);
if (v_isSharedCheck_6187_ == 0)
{
lean_object* v_unused_6188_; lean_object* v_unused_6189_; 
v_unused_6188_ = lean_ctor_get(v_self_6137_, 1);
lean_dec(v_unused_6188_);
v_unused_6189_ = lean_ctor_get(v_self_6137_, 0);
lean_dec(v_unused_6189_);
v___x_6161_ = v_self_6137_;
v_isShared_6162_ = v_isSharedCheck_6187_;
goto v_resetjp_6160_;
}
else
{
lean_dec(v_self_6137_);
v___x_6161_ = lean_box(0);
v_isShared_6162_ = v_isSharedCheck_6187_;
goto v_resetjp_6160_;
}
v_resetjp_6160_:
{
uint8_t v___x_6163_; 
v___x_6163_ = lean_nat_dec_eq(v_version_6140_, v_version_6151_);
lean_dec(v_version_6151_);
if (v___x_6163_ == 0)
{
lean_object* v___x_6165_; 
lean_dec(v_decls_6155_);
lean_dec(v_refs_6154_);
if (v_isShared_6158_ == 0)
{
lean_ctor_set(v___x_6157_, 5, v_decls_6142_);
lean_ctor_set(v___x_6157_, 4, v_refs_6141_);
lean_ctor_set(v___x_6157_, 1, v_version_6140_);
lean_ctor_set(v___x_6157_, 0, v_moduleUri_6139_);
v___x_6165_ = v___x_6157_;
goto v_reusejp_6164_;
}
else
{
lean_object* v_reuseFailAlloc_6173_; 
v_reuseFailAlloc_6173_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_6173_, 0, v_moduleUri_6139_);
lean_ctor_set(v_reuseFailAlloc_6173_, 1, v_version_6140_);
lean_ctor_set(v_reuseFailAlloc_6173_, 2, v_directImports_6152_);
lean_ctor_set(v_reuseFailAlloc_6173_, 3, v_isSetupFailure_x3f_6153_);
lean_ctor_set(v_reuseFailAlloc_6173_, 4, v_refs_6141_);
lean_ctor_set(v_reuseFailAlloc_6173_, 5, v_decls_6142_);
v___x_6165_ = v_reuseFailAlloc_6173_;
goto v_reusejp_6164_;
}
v_reusejp_6164_:
{
lean_object* v___x_6166_; lean_object* v___x_6168_; 
v___x_6166_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_DirectImports_convertImportInfos_spec__1___redArg(v_name_6138_, v___x_6165_, v_workers_6145_);
if (v_isShared_6162_ == 0)
{
lean_ctor_set(v___x_6161_, 1, v___x_6166_);
v___x_6168_ = v___x_6161_;
goto v_reusejp_6167_;
}
else
{
lean_object* v_reuseFailAlloc_6172_; 
v_reuseFailAlloc_6172_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6172_, 0, v_ileans_6144_);
lean_ctor_set(v_reuseFailAlloc_6172_, 1, v___x_6166_);
v___x_6168_ = v_reuseFailAlloc_6172_;
goto v_reusejp_6167_;
}
v_reusejp_6167_:
{
lean_object* v___x_6170_; 
if (v_isShared_6150_ == 0)
{
lean_ctor_set_tag(v___x_6149_, 0);
lean_ctor_set(v___x_6149_, 0, v___x_6168_);
v___x_6170_ = v___x_6149_;
goto v_reusejp_6169_;
}
else
{
lean_object* v_reuseFailAlloc_6171_; 
v_reuseFailAlloc_6171_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6171_, 0, v___x_6168_);
v___x_6170_ = v_reuseFailAlloc_6171_;
goto v_reusejp_6169_;
}
v_reusejp_6169_:
{
return v___x_6170_;
}
}
}
}
else
{
lean_object* v___f_6174_; lean_object* v_mergedRefs_6175_; lean_object* v_mergedDecls_6176_; lean_object* v___x_6178_; 
v___f_6174_ = ((lean_object*)(l_Lean_Server_References_updateWorkerRefs___closed__0));
v_mergedRefs_6175_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_updateWorkerRefs_spec__1_spec__1(v_refs_6154_, v_refs_6141_);
v_mergedDecls_6176_ = l_Lean_Lsp_instForInIdDeclsProdStringDeclInfo___lam__0(lean_box(0), v_decls_6142_, v_decls_6155_, v___f_6174_);
lean_dec(v_decls_6142_);
if (v_isShared_6158_ == 0)
{
lean_ctor_set(v___x_6157_, 5, v_mergedDecls_6176_);
lean_ctor_set(v___x_6157_, 4, v_mergedRefs_6175_);
lean_ctor_set(v___x_6157_, 1, v_version_6140_);
lean_ctor_set(v___x_6157_, 0, v_moduleUri_6139_);
v___x_6178_ = v___x_6157_;
goto v_reusejp_6177_;
}
else
{
lean_object* v_reuseFailAlloc_6186_; 
v_reuseFailAlloc_6186_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_6186_, 0, v_moduleUri_6139_);
lean_ctor_set(v_reuseFailAlloc_6186_, 1, v_version_6140_);
lean_ctor_set(v_reuseFailAlloc_6186_, 2, v_directImports_6152_);
lean_ctor_set(v_reuseFailAlloc_6186_, 3, v_isSetupFailure_x3f_6153_);
lean_ctor_set(v_reuseFailAlloc_6186_, 4, v_mergedRefs_6175_);
lean_ctor_set(v_reuseFailAlloc_6186_, 5, v_mergedDecls_6176_);
v___x_6178_ = v_reuseFailAlloc_6186_;
goto v_reusejp_6177_;
}
v_reusejp_6177_:
{
lean_object* v___x_6179_; lean_object* v___x_6181_; 
v___x_6179_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_DirectImports_convertImportInfos_spec__1___redArg(v_name_6138_, v___x_6178_, v_workers_6145_);
if (v_isShared_6162_ == 0)
{
lean_ctor_set(v___x_6161_, 1, v___x_6179_);
v___x_6181_ = v___x_6161_;
goto v_reusejp_6180_;
}
else
{
lean_object* v_reuseFailAlloc_6185_; 
v_reuseFailAlloc_6185_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6185_, 0, v_ileans_6144_);
lean_ctor_set(v_reuseFailAlloc_6185_, 1, v___x_6179_);
v___x_6181_ = v_reuseFailAlloc_6185_;
goto v_reusejp_6180_;
}
v_reusejp_6180_:
{
lean_object* v___x_6183_; 
if (v_isShared_6150_ == 0)
{
lean_ctor_set_tag(v___x_6149_, 0);
lean_ctor_set(v___x_6149_, 0, v___x_6181_);
v___x_6183_ = v___x_6149_;
goto v_reusejp_6182_;
}
else
{
lean_object* v_reuseFailAlloc_6184_; 
v_reuseFailAlloc_6184_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6184_, 0, v___x_6181_);
v___x_6183_ = v_reuseFailAlloc_6184_;
goto v_reusejp_6182_;
}
v_reusejp_6182_:
{
return v___x_6183_;
}
}
}
}
}
}
else
{
lean_object* v___x_6191_; 
lean_del_object(v___x_6157_);
lean_dec(v_decls_6155_);
lean_dec(v_refs_6154_);
lean_dec(v_isSetupFailure_x3f_6153_);
lean_dec_ref(v_directImports_6152_);
lean_dec(v_version_6151_);
lean_dec(v_decls_6142_);
lean_dec(v_refs_6141_);
lean_dec(v_version_6140_);
lean_dec_ref(v_moduleUri_6139_);
lean_dec(v_name_6138_);
if (v_isShared_6150_ == 0)
{
lean_ctor_set_tag(v___x_6149_, 0);
lean_ctor_set(v___x_6149_, 0, v_self_6137_);
v___x_6191_ = v___x_6149_;
goto v_reusejp_6190_;
}
else
{
lean_object* v_reuseFailAlloc_6192_; 
v_reuseFailAlloc_6192_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6192_, 0, v_self_6137_);
v___x_6191_ = v_reuseFailAlloc_6192_;
goto v_reusejp_6190_;
}
v_reusejp_6190_:
{
return v___x_6191_;
}
}
}
}
}
else
{
lean_object* v___x_6197_; uint8_t v_isShared_6198_; uint8_t v_isSharedCheck_6207_; 
lean_inc(v_workers_6145_);
lean_inc(v_ileans_6144_);
lean_dec(v___x_6146_);
v_isSharedCheck_6207_ = !lean_is_exclusive(v_self_6137_);
if (v_isSharedCheck_6207_ == 0)
{
lean_object* v_unused_6208_; lean_object* v_unused_6209_; 
v_unused_6208_ = lean_ctor_get(v_self_6137_, 1);
lean_dec(v_unused_6208_);
v_unused_6209_ = lean_ctor_get(v_self_6137_, 0);
lean_dec(v_unused_6209_);
v___x_6197_ = v_self_6137_;
v_isShared_6198_ = v_isSharedCheck_6207_;
goto v_resetjp_6196_;
}
else
{
lean_dec(v_self_6137_);
v___x_6197_ = lean_box(0);
v_isShared_6198_ = v_isSharedCheck_6207_;
goto v_resetjp_6196_;
}
v_resetjp_6196_:
{
lean_object* v___x_6199_; lean_object* v___x_6200_; lean_object* v___x_6201_; lean_object* v___x_6202_; lean_object* v___x_6204_; 
v___x_6199_ = ((lean_object*)(l_Lean_Server_instEmptyCollectionDirectImports___closed__1));
v___x_6200_ = lean_box(0);
v___x_6201_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_6201_, 0, v_moduleUri_6139_);
lean_ctor_set(v___x_6201_, 1, v_version_6140_);
lean_ctor_set(v___x_6201_, 2, v___x_6199_);
lean_ctor_set(v___x_6201_, 3, v___x_6200_);
lean_ctor_set(v___x_6201_, 4, v_refs_6141_);
lean_ctor_set(v___x_6201_, 5, v_decls_6142_);
v___x_6202_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_DirectImports_convertImportInfos_spec__1___redArg(v_name_6138_, v___x_6201_, v_workers_6145_);
if (v_isShared_6198_ == 0)
{
lean_ctor_set(v___x_6197_, 1, v___x_6202_);
v___x_6204_ = v___x_6197_;
goto v_reusejp_6203_;
}
else
{
lean_object* v_reuseFailAlloc_6206_; 
v_reuseFailAlloc_6206_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6206_, 0, v_ileans_6144_);
lean_ctor_set(v_reuseFailAlloc_6206_, 1, v___x_6202_);
v___x_6204_ = v_reuseFailAlloc_6206_;
goto v_reusejp_6203_;
}
v_reusejp_6203_:
{
lean_object* v___x_6205_; 
v___x_6205_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6205_, 0, v___x_6204_);
return v___x_6205_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_updateWorkerRefs___boxed(lean_object* v_self_6210_, lean_object* v_name_6211_, lean_object* v_moduleUri_6212_, lean_object* v_version_6213_, lean_object* v_refs_6214_, lean_object* v_decls_6215_, lean_object* v_a_6216_){
_start:
{
lean_object* v_res_6217_; 
v_res_6217_ = l_Lean_Server_References_updateWorkerRefs(v_self_6210_, v_name_6211_, v_moduleUri_6212_, v_version_6213_, v_refs_6214_, v_decls_6215_);
return v_res_6217_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lean_Server_References_updateWorkerRefs_spec__0(lean_object* v_00_u03b4_6218_, lean_object* v_t_6219_, lean_object* v_k_6220_, lean_object* v_fallback_6221_){
_start:
{
lean_object* v___x_6222_; 
v___x_6222_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lean_Server_References_updateWorkerRefs_spec__0___redArg(v_t_6219_, v_k_6220_, v_fallback_6221_);
return v___x_6222_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lean_Server_References_updateWorkerRefs_spec__0___boxed(lean_object* v_00_u03b4_6223_, lean_object* v_t_6224_, lean_object* v_k_6225_, lean_object* v_fallback_6226_){
_start:
{
lean_object* v_res_6227_; 
v_res_6227_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lean_Server_References_updateWorkerRefs_spec__0(v_00_u03b4_6223_, v_t_6224_, v_k_6225_, v_fallback_6226_);
lean_dec(v_fallback_6226_);
lean_dec_ref(v_k_6225_);
lean_dec(v_t_6224_);
return v_res_6227_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_updateWorkerRefs_spec__1(lean_object* v_init_6228_, lean_object* v_t_6229_){
_start:
{
lean_object* v___x_6230_; 
v___x_6230_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_updateWorkerRefs_spec__1_spec__1(v_init_6228_, v_t_6229_);
return v___x_6230_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_finalizeWorkerRefs(lean_object* v_self_6231_, lean_object* v_name_6232_, lean_object* v_moduleUri_6233_, lean_object* v_version_6234_, lean_object* v_refs_6235_, lean_object* v_decls_6236_){
_start:
{
lean_object* v_ileans_6238_; lean_object* v_workers_6239_; lean_object* v___x_6240_; 
v_ileans_6238_ = lean_ctor_get(v_self_6231_, 0);
v_workers_6239_ = lean_ctor_get(v_self_6231_, 1);
v___x_6240_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_updateWorkerSetupInfo_spec__0___redArg(v_workers_6239_, v_name_6232_);
if (lean_obj_tag(v___x_6240_) == 1)
{
lean_object* v_val_6241_; lean_object* v___x_6243_; uint8_t v_isShared_6244_; uint8_t v_isSharedCheck_6275_; 
v_val_6241_ = lean_ctor_get(v___x_6240_, 0);
v_isSharedCheck_6275_ = !lean_is_exclusive(v___x_6240_);
if (v_isSharedCheck_6275_ == 0)
{
v___x_6243_ = v___x_6240_;
v_isShared_6244_ = v_isSharedCheck_6275_;
goto v_resetjp_6242_;
}
else
{
lean_inc(v_val_6241_);
lean_dec(v___x_6240_);
v___x_6243_ = lean_box(0);
v_isShared_6244_ = v_isSharedCheck_6275_;
goto v_resetjp_6242_;
}
v_resetjp_6242_:
{
lean_object* v_version_6245_; lean_object* v_directImports_6246_; lean_object* v_isSetupFailure_x3f_6247_; lean_object* v___x_6249_; uint8_t v_isShared_6250_; uint8_t v_isSharedCheck_6271_; 
v_version_6245_ = lean_ctor_get(v_val_6241_, 1);
v_directImports_6246_ = lean_ctor_get(v_val_6241_, 2);
v_isSetupFailure_x3f_6247_ = lean_ctor_get(v_val_6241_, 3);
v_isSharedCheck_6271_ = !lean_is_exclusive(v_val_6241_);
if (v_isSharedCheck_6271_ == 0)
{
lean_object* v_unused_6272_; lean_object* v_unused_6273_; lean_object* v_unused_6274_; 
v_unused_6272_ = lean_ctor_get(v_val_6241_, 5);
lean_dec(v_unused_6272_);
v_unused_6273_ = lean_ctor_get(v_val_6241_, 4);
lean_dec(v_unused_6273_);
v_unused_6274_ = lean_ctor_get(v_val_6241_, 0);
lean_dec(v_unused_6274_);
v___x_6249_ = v_val_6241_;
v_isShared_6250_ = v_isSharedCheck_6271_;
goto v_resetjp_6248_;
}
else
{
lean_inc(v_isSetupFailure_x3f_6247_);
lean_inc(v_directImports_6246_);
lean_inc(v_version_6245_);
lean_dec(v_val_6241_);
v___x_6249_ = lean_box(0);
v_isShared_6250_ = v_isSharedCheck_6271_;
goto v_resetjp_6248_;
}
v_resetjp_6248_:
{
uint8_t v___x_6251_; 
v___x_6251_ = lean_nat_dec_lt(v_version_6234_, v_version_6245_);
lean_dec(v_version_6245_);
if (v___x_6251_ == 0)
{
lean_object* v___x_6253_; uint8_t v_isShared_6254_; uint8_t v_isSharedCheck_6265_; 
lean_inc(v_workers_6239_);
lean_inc(v_ileans_6238_);
v_isSharedCheck_6265_ = !lean_is_exclusive(v_self_6231_);
if (v_isSharedCheck_6265_ == 0)
{
lean_object* v_unused_6266_; lean_object* v_unused_6267_; 
v_unused_6266_ = lean_ctor_get(v_self_6231_, 1);
lean_dec(v_unused_6266_);
v_unused_6267_ = lean_ctor_get(v_self_6231_, 0);
lean_dec(v_unused_6267_);
v___x_6253_ = v_self_6231_;
v_isShared_6254_ = v_isSharedCheck_6265_;
goto v_resetjp_6252_;
}
else
{
lean_dec(v_self_6231_);
v___x_6253_ = lean_box(0);
v_isShared_6254_ = v_isSharedCheck_6265_;
goto v_resetjp_6252_;
}
v_resetjp_6252_:
{
lean_object* v___x_6256_; 
if (v_isShared_6250_ == 0)
{
lean_ctor_set(v___x_6249_, 5, v_decls_6236_);
lean_ctor_set(v___x_6249_, 4, v_refs_6235_);
lean_ctor_set(v___x_6249_, 1, v_version_6234_);
lean_ctor_set(v___x_6249_, 0, v_moduleUri_6233_);
v___x_6256_ = v___x_6249_;
goto v_reusejp_6255_;
}
else
{
lean_object* v_reuseFailAlloc_6264_; 
v_reuseFailAlloc_6264_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_6264_, 0, v_moduleUri_6233_);
lean_ctor_set(v_reuseFailAlloc_6264_, 1, v_version_6234_);
lean_ctor_set(v_reuseFailAlloc_6264_, 2, v_directImports_6246_);
lean_ctor_set(v_reuseFailAlloc_6264_, 3, v_isSetupFailure_x3f_6247_);
lean_ctor_set(v_reuseFailAlloc_6264_, 4, v_refs_6235_);
lean_ctor_set(v_reuseFailAlloc_6264_, 5, v_decls_6236_);
v___x_6256_ = v_reuseFailAlloc_6264_;
goto v_reusejp_6255_;
}
v_reusejp_6255_:
{
lean_object* v___x_6257_; lean_object* v___x_6259_; 
v___x_6257_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_DirectImports_convertImportInfos_spec__1___redArg(v_name_6232_, v___x_6256_, v_workers_6239_);
if (v_isShared_6254_ == 0)
{
lean_ctor_set(v___x_6253_, 1, v___x_6257_);
v___x_6259_ = v___x_6253_;
goto v_reusejp_6258_;
}
else
{
lean_object* v_reuseFailAlloc_6263_; 
v_reuseFailAlloc_6263_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6263_, 0, v_ileans_6238_);
lean_ctor_set(v_reuseFailAlloc_6263_, 1, v___x_6257_);
v___x_6259_ = v_reuseFailAlloc_6263_;
goto v_reusejp_6258_;
}
v_reusejp_6258_:
{
lean_object* v___x_6261_; 
if (v_isShared_6244_ == 0)
{
lean_ctor_set_tag(v___x_6243_, 0);
lean_ctor_set(v___x_6243_, 0, v___x_6259_);
v___x_6261_ = v___x_6243_;
goto v_reusejp_6260_;
}
else
{
lean_object* v_reuseFailAlloc_6262_; 
v_reuseFailAlloc_6262_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6262_, 0, v___x_6259_);
v___x_6261_ = v_reuseFailAlloc_6262_;
goto v_reusejp_6260_;
}
v_reusejp_6260_:
{
return v___x_6261_;
}
}
}
}
}
else
{
lean_object* v___x_6269_; 
lean_del_object(v___x_6249_);
lean_dec(v_isSetupFailure_x3f_6247_);
lean_dec_ref(v_directImports_6246_);
lean_dec(v_decls_6236_);
lean_dec(v_refs_6235_);
lean_dec(v_version_6234_);
lean_dec_ref(v_moduleUri_6233_);
lean_dec(v_name_6232_);
if (v_isShared_6244_ == 0)
{
lean_ctor_set_tag(v___x_6243_, 0);
lean_ctor_set(v___x_6243_, 0, v_self_6231_);
v___x_6269_ = v___x_6243_;
goto v_reusejp_6268_;
}
else
{
lean_object* v_reuseFailAlloc_6270_; 
v_reuseFailAlloc_6270_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6270_, 0, v_self_6231_);
v___x_6269_ = v_reuseFailAlloc_6270_;
goto v_reusejp_6268_;
}
v_reusejp_6268_:
{
return v___x_6269_;
}
}
}
}
}
else
{
lean_object* v___x_6277_; uint8_t v_isShared_6278_; uint8_t v_isSharedCheck_6287_; 
lean_inc(v_workers_6239_);
lean_inc(v_ileans_6238_);
lean_dec(v___x_6240_);
v_isSharedCheck_6287_ = !lean_is_exclusive(v_self_6231_);
if (v_isSharedCheck_6287_ == 0)
{
lean_object* v_unused_6288_; lean_object* v_unused_6289_; 
v_unused_6288_ = lean_ctor_get(v_self_6231_, 1);
lean_dec(v_unused_6288_);
v_unused_6289_ = lean_ctor_get(v_self_6231_, 0);
lean_dec(v_unused_6289_);
v___x_6277_ = v_self_6231_;
v_isShared_6278_ = v_isSharedCheck_6287_;
goto v_resetjp_6276_;
}
else
{
lean_dec(v_self_6231_);
v___x_6277_ = lean_box(0);
v_isShared_6278_ = v_isSharedCheck_6287_;
goto v_resetjp_6276_;
}
v_resetjp_6276_:
{
lean_object* v___x_6279_; lean_object* v___x_6280_; lean_object* v___x_6281_; lean_object* v___x_6282_; lean_object* v___x_6284_; 
v___x_6279_ = ((lean_object*)(l_Lean_Server_instEmptyCollectionDirectImports___closed__1));
v___x_6280_ = lean_box(0);
v___x_6281_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_6281_, 0, v_moduleUri_6233_);
lean_ctor_set(v___x_6281_, 1, v_version_6234_);
lean_ctor_set(v___x_6281_, 2, v___x_6279_);
lean_ctor_set(v___x_6281_, 3, v___x_6280_);
lean_ctor_set(v___x_6281_, 4, v_refs_6235_);
lean_ctor_set(v___x_6281_, 5, v_decls_6236_);
v___x_6282_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_DirectImports_convertImportInfos_spec__1___redArg(v_name_6232_, v___x_6281_, v_workers_6239_);
if (v_isShared_6278_ == 0)
{
lean_ctor_set(v___x_6277_, 1, v___x_6282_);
v___x_6284_ = v___x_6277_;
goto v_reusejp_6283_;
}
else
{
lean_object* v_reuseFailAlloc_6286_; 
v_reuseFailAlloc_6286_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6286_, 0, v_ileans_6238_);
lean_ctor_set(v_reuseFailAlloc_6286_, 1, v___x_6282_);
v___x_6284_ = v_reuseFailAlloc_6286_;
goto v_reusejp_6283_;
}
v_reusejp_6283_:
{
lean_object* v___x_6285_; 
v___x_6285_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6285_, 0, v___x_6284_);
return v___x_6285_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_finalizeWorkerRefs___boxed(lean_object* v_self_6290_, lean_object* v_name_6291_, lean_object* v_moduleUri_6292_, lean_object* v_version_6293_, lean_object* v_refs_6294_, lean_object* v_decls_6295_, lean_object* v_a_6296_){
_start:
{
lean_object* v_res_6297_; 
v_res_6297_ = l_Lean_Server_References_finalizeWorkerRefs(v_self_6290_, v_name_6291_, v_moduleUri_6292_, v_version_6293_, v_refs_6294_, v_decls_6295_);
return v_res_6297_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_removeWorkerRefs(lean_object* v_self_6298_, lean_object* v_name_6299_){
_start:
{
lean_object* v_ileans_6300_; lean_object* v_workers_6301_; lean_object* v___x_6303_; uint8_t v_isShared_6304_; uint8_t v_isSharedCheck_6309_; 
v_ileans_6300_ = lean_ctor_get(v_self_6298_, 0);
v_workers_6301_ = lean_ctor_get(v_self_6298_, 1);
v_isSharedCheck_6309_ = !lean_is_exclusive(v_self_6298_);
if (v_isSharedCheck_6309_ == 0)
{
v___x_6303_ = v_self_6298_;
v_isShared_6304_ = v_isSharedCheck_6309_;
goto v_resetjp_6302_;
}
else
{
lean_inc(v_workers_6301_);
lean_inc(v_ileans_6300_);
lean_dec(v_self_6298_);
v___x_6303_ = lean_box(0);
v_isShared_6304_ = v_isSharedCheck_6309_;
goto v_resetjp_6302_;
}
v_resetjp_6302_:
{
lean_object* v___x_6305_; lean_object* v___x_6307_; 
v___x_6305_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Server_References_removeIlean_spec__0___redArg(v_name_6299_, v_workers_6301_);
if (v_isShared_6304_ == 0)
{
lean_ctor_set(v___x_6303_, 1, v___x_6305_);
v___x_6307_ = v___x_6303_;
goto v_reusejp_6306_;
}
else
{
lean_object* v_reuseFailAlloc_6308_; 
v_reuseFailAlloc_6308_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6308_, 0, v_ileans_6300_);
lean_ctor_set(v_reuseFailAlloc_6308_, 1, v___x_6305_);
v___x_6307_ = v_reuseFailAlloc_6308_;
goto v_reusejp_6306_;
}
v_reusejp_6306_:
{
return v___x_6307_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_removeWorkerRefs___boxed(lean_object* v_self_6310_, lean_object* v_name_6311_){
_start:
{
lean_object* v_res_6312_; 
v_res_6312_ = l_Lean_Server_References_removeWorkerRefs(v_self_6310_, v_name_6311_);
lean_dec(v_name_6311_);
return v_res_6312_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_allRefs_spec__0_spec__0(lean_object* v_init_6313_, lean_object* v_x_6314_){
_start:
{
if (lean_obj_tag(v_x_6314_) == 0)
{
lean_object* v_v_6315_; lean_object* v_k_6316_; lean_object* v_l_6317_; lean_object* v_r_6318_; lean_object* v_moduleUri_6319_; lean_object* v_refs_6320_; lean_object* v_decls_6321_; lean_object* v___x_6322_; lean_object* v___x_6323_; lean_object* v___x_6324_; lean_object* v___x_6325_; 
v_v_6315_ = lean_ctor_get(v_x_6314_, 2);
lean_inc(v_v_6315_);
v_k_6316_ = lean_ctor_get(v_x_6314_, 1);
lean_inc(v_k_6316_);
v_l_6317_ = lean_ctor_get(v_x_6314_, 3);
lean_inc(v_l_6317_);
v_r_6318_ = lean_ctor_get(v_x_6314_, 4);
lean_inc(v_r_6318_);
lean_dec_ref_known(v_x_6314_, 5);
v_moduleUri_6319_ = lean_ctor_get(v_v_6315_, 0);
lean_inc_ref(v_moduleUri_6319_);
v_refs_6320_ = lean_ctor_get(v_v_6315_, 3);
lean_inc(v_refs_6320_);
v_decls_6321_ = lean_ctor_get(v_v_6315_, 4);
lean_inc(v_decls_6321_);
lean_dec(v_v_6315_);
v___x_6322_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_allRefs_spec__0_spec__0(v_init_6313_, v_l_6317_);
v___x_6323_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6323_, 0, v_refs_6320_);
lean_ctor_set(v___x_6323_, 1, v_decls_6321_);
v___x_6324_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6324_, 0, v_moduleUri_6319_);
lean_ctor_set(v___x_6324_, 1, v___x_6323_);
v___x_6325_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_DirectImports_convertImportInfos_spec__1___redArg(v_k_6316_, v___x_6324_, v___x_6322_);
v_init_6313_ = v___x_6325_;
v_x_6314_ = v_r_6318_;
goto _start;
}
else
{
return v_init_6313_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_allRefs_spec__1_spec__2(lean_object* v_init_6327_, lean_object* v_x_6328_){
_start:
{
if (lean_obj_tag(v_x_6328_) == 0)
{
lean_object* v_v_6329_; lean_object* v_k_6330_; lean_object* v_l_6331_; lean_object* v_r_6332_; lean_object* v_moduleUri_6333_; lean_object* v_refs_6334_; lean_object* v_decls_6335_; lean_object* v___x_6336_; uint8_t v___x_6337_; 
v_v_6329_ = lean_ctor_get(v_x_6328_, 2);
lean_inc(v_v_6329_);
v_k_6330_ = lean_ctor_get(v_x_6328_, 1);
lean_inc(v_k_6330_);
v_l_6331_ = lean_ctor_get(v_x_6328_, 3);
lean_inc(v_l_6331_);
v_r_6332_ = lean_ctor_get(v_x_6328_, 4);
lean_inc(v_r_6332_);
lean_dec_ref_known(v_x_6328_, 5);
v_moduleUri_6333_ = lean_ctor_get(v_v_6329_, 0);
lean_inc_ref(v_moduleUri_6333_);
v_refs_6334_ = lean_ctor_get(v_v_6329_, 4);
lean_inc(v_refs_6334_);
v_decls_6335_ = lean_ctor_get(v_v_6329_, 5);
lean_inc(v_decls_6335_);
v___x_6336_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_allRefs_spec__1_spec__2(v_init_6327_, v_l_6331_);
v___x_6337_ = l_Lean_Server_TransientWorkerILean_hasRefs(v_v_6329_);
lean_dec(v_v_6329_);
if (v___x_6337_ == 0)
{
lean_dec(v_decls_6335_);
lean_dec(v_refs_6334_);
lean_dec_ref(v_moduleUri_6333_);
lean_dec(v_k_6330_);
v_init_6327_ = v___x_6336_;
v_x_6328_ = v_r_6332_;
goto _start;
}
else
{
lean_object* v___x_6339_; lean_object* v___x_6340_; lean_object* v___x_6341_; 
v___x_6339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6339_, 0, v_refs_6334_);
lean_ctor_set(v___x_6339_, 1, v_decls_6335_);
v___x_6340_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6340_, 0, v_moduleUri_6333_);
lean_ctor_set(v___x_6340_, 1, v___x_6339_);
v___x_6341_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_DirectImports_convertImportInfos_spec__1___redArg(v_k_6330_, v___x_6340_, v___x_6336_);
v_init_6327_ = v___x_6341_;
v_x_6328_ = v_r_6332_;
goto _start;
}
}
else
{
return v_init_6327_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_allRefs(lean_object* v_self_6343_){
_start:
{
lean_object* v_ileans_6344_; lean_object* v_workers_6345_; lean_object* v___x_6346_; lean_object* v_ileanRefs_6347_; lean_object* v___x_6348_; 
v_ileans_6344_ = lean_ctor_get(v_self_6343_, 0);
lean_inc(v_ileans_6344_);
v_workers_6345_ = lean_ctor_get(v_self_6343_, 1);
lean_inc(v_workers_6345_);
lean_dec_ref(v_self_6343_);
v___x_6346_ = lean_box(1);
v_ileanRefs_6347_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_allRefs_spec__0_spec__0(v___x_6346_, v_ileans_6344_);
v___x_6348_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_allRefs_spec__1_spec__2(v_ileanRefs_6347_, v_workers_6345_);
return v___x_6348_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_allRefs_spec__0(lean_object* v_init_6349_, lean_object* v_t_6350_){
_start:
{
lean_object* v___x_6351_; 
v___x_6351_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_allRefs_spec__0_spec__0(v_init_6349_, v_t_6350_);
return v___x_6351_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_allRefs_spec__1(lean_object* v_init_6352_, lean_object* v_t_6353_){
_start:
{
lean_object* v___x_6354_; 
v___x_6354_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_allRefs_spec__1_spec__2(v_init_6352_, v_t_6353_);
return v___x_6354_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_allDirectImports_spec__0(lean_object* v_init_6355_, lean_object* v_x_6356_){
_start:
{
if (lean_obj_tag(v_x_6356_) == 0)
{
lean_object* v_k_6357_; lean_object* v_v_6358_; lean_object* v_l_6359_; lean_object* v_r_6360_; lean_object* v___x_6361_; lean_object* v_a_6362_; uint8_t v___x_6363_; 
v_k_6357_ = lean_ctor_get(v_x_6356_, 1);
lean_inc(v_k_6357_);
v_v_6358_ = lean_ctor_get(v_x_6356_, 2);
lean_inc(v_v_6358_);
v_l_6359_ = lean_ctor_get(v_x_6356_, 3);
lean_inc(v_l_6359_);
v_r_6360_ = lean_ctor_get(v_x_6356_, 4);
lean_inc(v_r_6360_);
lean_dec_ref_known(v_x_6356_, 5);
v___x_6361_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_allDirectImports_spec__0(v_init_6355_, v_l_6359_);
v_a_6362_ = lean_ctor_get(v___x_6361_, 0);
lean_inc(v_a_6362_);
lean_dec_ref(v___x_6361_);
v___x_6363_ = l_Lean_Server_TransientWorkerILean_hasRefs(v_v_6358_);
if (v___x_6363_ == 0)
{
lean_dec(v_v_6358_);
lean_dec(v_k_6357_);
v_init_6355_ = v_a_6362_;
v_x_6356_ = v_r_6360_;
goto _start;
}
else
{
lean_object* v_moduleUri_6365_; lean_object* v_directImports_6366_; lean_object* v___x_6367_; lean_object* v___x_6368_; 
v_moduleUri_6365_ = lean_ctor_get(v_v_6358_, 0);
lean_inc_ref(v_moduleUri_6365_);
v_directImports_6366_ = lean_ctor_get(v_v_6358_, 2);
lean_inc_ref(v_directImports_6366_);
lean_dec(v_v_6358_);
v___x_6367_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6367_, 0, v_moduleUri_6365_);
lean_ctor_set(v___x_6367_, 1, v_directImports_6366_);
v___x_6368_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_DirectImports_convertImportInfos_spec__1___redArg(v_k_6357_, v___x_6367_, v_a_6362_);
v_init_6355_ = v___x_6368_;
v_x_6356_ = v_r_6360_;
goto _start;
}
}
else
{
lean_object* v___x_6370_; 
v___x_6370_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6370_, 0, v_init_6355_);
return v___x_6370_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_allDirectImports_spec__1(lean_object* v_init_6371_, lean_object* v_x_6372_){
_start:
{
if (lean_obj_tag(v_x_6372_) == 0)
{
lean_object* v_k_6373_; lean_object* v_v_6374_; lean_object* v_l_6375_; lean_object* v_r_6376_; lean_object* v___x_6377_; lean_object* v_a_6378_; lean_object* v_moduleUri_6379_; lean_object* v_directImports_6380_; lean_object* v___x_6381_; lean_object* v___x_6382_; 
v_k_6373_ = lean_ctor_get(v_x_6372_, 1);
lean_inc(v_k_6373_);
v_v_6374_ = lean_ctor_get(v_x_6372_, 2);
lean_inc(v_v_6374_);
v_l_6375_ = lean_ctor_get(v_x_6372_, 3);
lean_inc(v_l_6375_);
v_r_6376_ = lean_ctor_get(v_x_6372_, 4);
lean_inc(v_r_6376_);
lean_dec_ref_known(v_x_6372_, 5);
v___x_6377_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_allDirectImports_spec__1(v_init_6371_, v_l_6375_);
v_a_6378_ = lean_ctor_get(v___x_6377_, 0);
lean_inc(v_a_6378_);
lean_dec_ref(v___x_6377_);
v_moduleUri_6379_ = lean_ctor_get(v_v_6374_, 0);
lean_inc_ref(v_moduleUri_6379_);
v_directImports_6380_ = lean_ctor_get(v_v_6374_, 2);
lean_inc_ref(v_directImports_6380_);
lean_dec(v_v_6374_);
v___x_6381_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6381_, 0, v_moduleUri_6379_);
lean_ctor_set(v___x_6381_, 1, v_directImports_6380_);
v___x_6382_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Server_DirectImports_convertImportInfos_spec__1___redArg(v_k_6373_, v___x_6381_, v_a_6378_);
v_init_6371_ = v___x_6382_;
v_x_6372_ = v_r_6376_;
goto _start;
}
else
{
lean_object* v___x_6384_; 
v___x_6384_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6384_, 0, v_init_6371_);
return v___x_6384_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_allDirectImports(lean_object* v_self_6385_){
_start:
{
lean_object* v_ileans_6386_; lean_object* v_workers_6387_; lean_object* v___y_6389_; lean_object* v_allDirectImports_6392_; lean_object* v___x_6393_; lean_object* v_a_6394_; 
v_ileans_6386_ = lean_ctor_get(v_self_6385_, 0);
lean_inc(v_ileans_6386_);
v_workers_6387_ = lean_ctor_get(v_self_6385_, 1);
lean_inc(v_workers_6387_);
lean_dec_ref(v_self_6385_);
v_allDirectImports_6392_ = lean_box(1);
v___x_6393_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_allDirectImports_spec__1(v_allDirectImports_6392_, v_ileans_6386_);
v_a_6394_ = lean_ctor_get(v___x_6393_, 0);
lean_inc(v_a_6394_);
lean_dec_ref(v___x_6393_);
v___y_6389_ = v_a_6394_;
goto v___jp_6388_;
v___jp_6388_:
{
lean_object* v___x_6390_; lean_object* v_a_6391_; 
v___x_6390_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_allDirectImports_spec__0(v___y_6389_, v_workers_6387_);
v_a_6391_ = lean_ctor_get(v___x_6390_, 0);
lean_inc(v_a_6391_);
lean_dec_ref(v___x_6390_);
return v_a_6391_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_getModuleRefs_x3f(lean_object* v_self_6395_, lean_object* v_mod_6396_){
_start:
{
lean_object* v_ileans_6397_; lean_object* v_workers_6398_; lean_object* v___x_6400_; uint8_t v_isShared_6401_; uint8_t v_isSharedCheck_6435_; 
v_ileans_6397_ = lean_ctor_get(v_self_6395_, 0);
v_workers_6398_ = lean_ctor_get(v_self_6395_, 1);
v_isSharedCheck_6435_ = !lean_is_exclusive(v_self_6395_);
if (v_isSharedCheck_6435_ == 0)
{
v___x_6400_ = v_self_6395_;
v_isShared_6401_ = v_isSharedCheck_6435_;
goto v_resetjp_6399_;
}
else
{
lean_inc(v_workers_6398_);
lean_inc(v_ileans_6397_);
lean_dec(v_self_6395_);
v___x_6400_ = lean_box(0);
v_isShared_6401_ = v_isSharedCheck_6435_;
goto v_resetjp_6399_;
}
v_resetjp_6399_:
{
lean_object* v___x_6420_; 
v___x_6420_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_updateWorkerSetupInfo_spec__0___redArg(v_workers_6398_, v_mod_6396_);
lean_dec(v_workers_6398_);
if (lean_obj_tag(v___x_6420_) == 1)
{
lean_object* v_val_6421_; lean_object* v___x_6423_; uint8_t v_isShared_6424_; uint8_t v_isSharedCheck_6434_; 
v_val_6421_ = lean_ctor_get(v___x_6420_, 0);
v_isSharedCheck_6434_ = !lean_is_exclusive(v___x_6420_);
if (v_isSharedCheck_6434_ == 0)
{
v___x_6423_ = v___x_6420_;
v_isShared_6424_ = v_isSharedCheck_6434_;
goto v_resetjp_6422_;
}
else
{
lean_inc(v_val_6421_);
lean_dec(v___x_6420_);
v___x_6423_ = lean_box(0);
v_isShared_6424_ = v_isSharedCheck_6434_;
goto v_resetjp_6422_;
}
v_resetjp_6422_:
{
uint8_t v___x_6425_; 
v___x_6425_ = l_Lean_Server_TransientWorkerILean_hasRefs(v_val_6421_);
if (v___x_6425_ == 0)
{
lean_del_object(v___x_6423_);
lean_dec(v_val_6421_);
goto v___jp_6402_;
}
else
{
lean_object* v_moduleUri_6426_; lean_object* v_refs_6427_; lean_object* v_decls_6428_; lean_object* v___x_6429_; lean_object* v___x_6430_; lean_object* v___x_6432_; 
lean_del_object(v___x_6400_);
lean_dec(v_ileans_6397_);
v_moduleUri_6426_ = lean_ctor_get(v_val_6421_, 0);
lean_inc_ref(v_moduleUri_6426_);
v_refs_6427_ = lean_ctor_get(v_val_6421_, 4);
lean_inc(v_refs_6427_);
v_decls_6428_ = lean_ctor_get(v_val_6421_, 5);
lean_inc(v_decls_6428_);
lean_dec(v_val_6421_);
v___x_6429_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6429_, 0, v_refs_6427_);
lean_ctor_set(v___x_6429_, 1, v_decls_6428_);
v___x_6430_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6430_, 0, v_moduleUri_6426_);
lean_ctor_set(v___x_6430_, 1, v___x_6429_);
if (v_isShared_6424_ == 0)
{
lean_ctor_set(v___x_6423_, 0, v___x_6430_);
v___x_6432_ = v___x_6423_;
goto v_reusejp_6431_;
}
else
{
lean_object* v_reuseFailAlloc_6433_; 
v_reuseFailAlloc_6433_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6433_, 0, v___x_6430_);
v___x_6432_ = v_reuseFailAlloc_6433_;
goto v_reusejp_6431_;
}
v_reusejp_6431_:
{
return v___x_6432_;
}
}
}
}
else
{
lean_dec(v___x_6420_);
goto v___jp_6402_;
}
v___jp_6402_:
{
lean_object* v___x_6403_; 
v___x_6403_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_updateWorkerSetupInfo_spec__0___redArg(v_ileans_6397_, v_mod_6396_);
lean_dec(v_ileans_6397_);
if (lean_obj_tag(v___x_6403_) == 1)
{
lean_object* v_val_6404_; lean_object* v___x_6406_; uint8_t v_isShared_6407_; uint8_t v_isSharedCheck_6418_; 
v_val_6404_ = lean_ctor_get(v___x_6403_, 0);
v_isSharedCheck_6418_ = !lean_is_exclusive(v___x_6403_);
if (v_isSharedCheck_6418_ == 0)
{
v___x_6406_ = v___x_6403_;
v_isShared_6407_ = v_isSharedCheck_6418_;
goto v_resetjp_6405_;
}
else
{
lean_inc(v_val_6404_);
lean_dec(v___x_6403_);
v___x_6406_ = lean_box(0);
v_isShared_6407_ = v_isSharedCheck_6418_;
goto v_resetjp_6405_;
}
v_resetjp_6405_:
{
lean_object* v_moduleUri_6408_; lean_object* v_refs_6409_; lean_object* v_decls_6410_; lean_object* v___x_6412_; 
v_moduleUri_6408_ = lean_ctor_get(v_val_6404_, 0);
lean_inc_ref(v_moduleUri_6408_);
v_refs_6409_ = lean_ctor_get(v_val_6404_, 3);
lean_inc(v_refs_6409_);
v_decls_6410_ = lean_ctor_get(v_val_6404_, 4);
lean_inc(v_decls_6410_);
lean_dec(v_val_6404_);
if (v_isShared_6401_ == 0)
{
lean_ctor_set(v___x_6400_, 1, v_decls_6410_);
lean_ctor_set(v___x_6400_, 0, v_refs_6409_);
v___x_6412_ = v___x_6400_;
goto v_reusejp_6411_;
}
else
{
lean_object* v_reuseFailAlloc_6417_; 
v_reuseFailAlloc_6417_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6417_, 0, v_refs_6409_);
lean_ctor_set(v_reuseFailAlloc_6417_, 1, v_decls_6410_);
v___x_6412_ = v_reuseFailAlloc_6417_;
goto v_reusejp_6411_;
}
v_reusejp_6411_:
{
lean_object* v___x_6413_; lean_object* v___x_6415_; 
v___x_6413_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6413_, 0, v_moduleUri_6408_);
lean_ctor_set(v___x_6413_, 1, v___x_6412_);
if (v_isShared_6407_ == 0)
{
lean_ctor_set(v___x_6406_, 0, v___x_6413_);
v___x_6415_ = v___x_6406_;
goto v_reusejp_6414_;
}
else
{
lean_object* v_reuseFailAlloc_6416_; 
v_reuseFailAlloc_6416_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6416_, 0, v___x_6413_);
v___x_6415_ = v_reuseFailAlloc_6416_;
goto v_reusejp_6414_;
}
v_reusejp_6414_:
{
return v___x_6415_;
}
}
}
}
else
{
lean_object* v___x_6419_; 
lean_dec(v___x_6403_);
lean_del_object(v___x_6400_);
v___x_6419_ = lean_box(0);
return v___x_6419_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_getModuleRefs_x3f___boxed(lean_object* v_self_6436_, lean_object* v_mod_6437_){
_start:
{
lean_object* v_res_6438_; 
v_res_6438_ = l_Lean_Server_References_getModuleRefs_x3f(v_self_6436_, v_mod_6437_);
lean_dec(v_mod_6437_);
return v_res_6438_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_getDirectImports_x3f(lean_object* v_self_6439_, lean_object* v_mod_6440_){
_start:
{
lean_object* v_ileans_6441_; lean_object* v_workers_6442_; lean_object* v___x_6455_; 
v_ileans_6441_ = lean_ctor_get(v_self_6439_, 0);
v_workers_6442_ = lean_ctor_get(v_self_6439_, 1);
v___x_6455_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_updateWorkerSetupInfo_spec__0___redArg(v_workers_6442_, v_mod_6440_);
if (lean_obj_tag(v___x_6455_) == 1)
{
lean_object* v_val_6456_; lean_object* v___x_6458_; uint8_t v_isShared_6459_; uint8_t v_isSharedCheck_6465_; 
v_val_6456_ = lean_ctor_get(v___x_6455_, 0);
v_isSharedCheck_6465_ = !lean_is_exclusive(v___x_6455_);
if (v_isSharedCheck_6465_ == 0)
{
v___x_6458_ = v___x_6455_;
v_isShared_6459_ = v_isSharedCheck_6465_;
goto v_resetjp_6457_;
}
else
{
lean_inc(v_val_6456_);
lean_dec(v___x_6455_);
v___x_6458_ = lean_box(0);
v_isShared_6459_ = v_isSharedCheck_6465_;
goto v_resetjp_6457_;
}
v_resetjp_6457_:
{
uint8_t v___x_6460_; 
v___x_6460_ = l_Lean_Server_TransientWorkerILean_hasRefs(v_val_6456_);
if (v___x_6460_ == 0)
{
lean_del_object(v___x_6458_);
lean_dec(v_val_6456_);
goto v___jp_6443_;
}
else
{
lean_object* v_directImports_6461_; lean_object* v___x_6463_; 
v_directImports_6461_ = lean_ctor_get(v_val_6456_, 2);
lean_inc_ref(v_directImports_6461_);
lean_dec(v_val_6456_);
if (v_isShared_6459_ == 0)
{
lean_ctor_set(v___x_6458_, 0, v_directImports_6461_);
v___x_6463_ = v___x_6458_;
goto v_reusejp_6462_;
}
else
{
lean_object* v_reuseFailAlloc_6464_; 
v_reuseFailAlloc_6464_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6464_, 0, v_directImports_6461_);
v___x_6463_ = v_reuseFailAlloc_6464_;
goto v_reusejp_6462_;
}
v_reusejp_6462_:
{
return v___x_6463_;
}
}
}
}
else
{
lean_dec(v___x_6455_);
goto v___jp_6443_;
}
v___jp_6443_:
{
lean_object* v___x_6444_; 
v___x_6444_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_updateWorkerSetupInfo_spec__0___redArg(v_ileans_6441_, v_mod_6440_);
if (lean_obj_tag(v___x_6444_) == 1)
{
lean_object* v_val_6445_; lean_object* v___x_6447_; uint8_t v_isShared_6448_; uint8_t v_isSharedCheck_6453_; 
v_val_6445_ = lean_ctor_get(v___x_6444_, 0);
v_isSharedCheck_6453_ = !lean_is_exclusive(v___x_6444_);
if (v_isSharedCheck_6453_ == 0)
{
v___x_6447_ = v___x_6444_;
v_isShared_6448_ = v_isSharedCheck_6453_;
goto v_resetjp_6446_;
}
else
{
lean_inc(v_val_6445_);
lean_dec(v___x_6444_);
v___x_6447_ = lean_box(0);
v_isShared_6448_ = v_isSharedCheck_6453_;
goto v_resetjp_6446_;
}
v_resetjp_6446_:
{
lean_object* v_directImports_6449_; lean_object* v___x_6451_; 
v_directImports_6449_ = lean_ctor_get(v_val_6445_, 2);
lean_inc_ref(v_directImports_6449_);
lean_dec(v_val_6445_);
if (v_isShared_6448_ == 0)
{
lean_ctor_set(v___x_6447_, 0, v_directImports_6449_);
v___x_6451_ = v___x_6447_;
goto v_reusejp_6450_;
}
else
{
lean_object* v_reuseFailAlloc_6452_; 
v_reuseFailAlloc_6452_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6452_, 0, v_directImports_6449_);
v___x_6451_ = v_reuseFailAlloc_6452_;
goto v_reusejp_6450_;
}
v_reusejp_6450_:
{
return v___x_6451_;
}
}
}
else
{
lean_object* v___x_6454_; 
lean_dec(v___x_6444_);
v___x_6454_ = lean_box(0);
return v___x_6454_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_getDirectImports_x3f___boxed(lean_object* v_self_6466_, lean_object* v_mod_6467_){
_start:
{
lean_object* v_res_6468_; 
v_res_6468_ = l_Lean_Server_References_getDirectImports_x3f(v_self_6466_, v_mod_6467_);
lean_dec(v_mod_6467_);
lean_dec_ref(v_self_6466_);
return v_res_6468_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_getDecls_x3f(lean_object* v_self_6469_, lean_object* v_mod_6470_){
_start:
{
lean_object* v_ileans_6471_; lean_object* v_workers_6472_; lean_object* v___x_6485_; 
v_ileans_6471_ = lean_ctor_get(v_self_6469_, 0);
v_workers_6472_ = lean_ctor_get(v_self_6469_, 1);
v___x_6485_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_updateWorkerSetupInfo_spec__0___redArg(v_workers_6472_, v_mod_6470_);
if (lean_obj_tag(v___x_6485_) == 1)
{
lean_object* v_val_6486_; lean_object* v___x_6488_; uint8_t v_isShared_6489_; uint8_t v_isSharedCheck_6495_; 
v_val_6486_ = lean_ctor_get(v___x_6485_, 0);
v_isSharedCheck_6495_ = !lean_is_exclusive(v___x_6485_);
if (v_isSharedCheck_6495_ == 0)
{
v___x_6488_ = v___x_6485_;
v_isShared_6489_ = v_isSharedCheck_6495_;
goto v_resetjp_6487_;
}
else
{
lean_inc(v_val_6486_);
lean_dec(v___x_6485_);
v___x_6488_ = lean_box(0);
v_isShared_6489_ = v_isSharedCheck_6495_;
goto v_resetjp_6487_;
}
v_resetjp_6487_:
{
uint8_t v___x_6490_; 
v___x_6490_ = l_Lean_Server_TransientWorkerILean_hasRefs(v_val_6486_);
if (v___x_6490_ == 0)
{
lean_del_object(v___x_6488_);
lean_dec(v_val_6486_);
goto v___jp_6473_;
}
else
{
lean_object* v_decls_6491_; lean_object* v___x_6493_; 
v_decls_6491_ = lean_ctor_get(v_val_6486_, 5);
lean_inc(v_decls_6491_);
lean_dec(v_val_6486_);
if (v_isShared_6489_ == 0)
{
lean_ctor_set(v___x_6488_, 0, v_decls_6491_);
v___x_6493_ = v___x_6488_;
goto v_reusejp_6492_;
}
else
{
lean_object* v_reuseFailAlloc_6494_; 
v_reuseFailAlloc_6494_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6494_, 0, v_decls_6491_);
v___x_6493_ = v_reuseFailAlloc_6494_;
goto v_reusejp_6492_;
}
v_reusejp_6492_:
{
return v___x_6493_;
}
}
}
}
else
{
lean_dec(v___x_6485_);
goto v___jp_6473_;
}
v___jp_6473_:
{
lean_object* v___x_6474_; 
v___x_6474_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_updateWorkerSetupInfo_spec__0___redArg(v_ileans_6471_, v_mod_6470_);
if (lean_obj_tag(v___x_6474_) == 1)
{
lean_object* v_val_6475_; lean_object* v___x_6477_; uint8_t v_isShared_6478_; uint8_t v_isSharedCheck_6483_; 
v_val_6475_ = lean_ctor_get(v___x_6474_, 0);
v_isSharedCheck_6483_ = !lean_is_exclusive(v___x_6474_);
if (v_isSharedCheck_6483_ == 0)
{
v___x_6477_ = v___x_6474_;
v_isShared_6478_ = v_isSharedCheck_6483_;
goto v_resetjp_6476_;
}
else
{
lean_inc(v_val_6475_);
lean_dec(v___x_6474_);
v___x_6477_ = lean_box(0);
v_isShared_6478_ = v_isSharedCheck_6483_;
goto v_resetjp_6476_;
}
v_resetjp_6476_:
{
lean_object* v_decls_6479_; lean_object* v___x_6481_; 
v_decls_6479_ = lean_ctor_get(v_val_6475_, 4);
lean_inc(v_decls_6479_);
lean_dec(v_val_6475_);
if (v_isShared_6478_ == 0)
{
lean_ctor_set(v___x_6477_, 0, v_decls_6479_);
v___x_6481_ = v___x_6477_;
goto v_reusejp_6480_;
}
else
{
lean_object* v_reuseFailAlloc_6482_; 
v_reuseFailAlloc_6482_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6482_, 0, v_decls_6479_);
v___x_6481_ = v_reuseFailAlloc_6482_;
goto v_reusejp_6480_;
}
v_reusejp_6480_:
{
return v___x_6481_;
}
}
}
else
{
lean_object* v___x_6484_; 
lean_dec(v___x_6474_);
v___x_6484_ = lean_box(0);
return v___x_6484_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_getDecls_x3f___boxed(lean_object* v_self_6496_, lean_object* v_mod_6497_){
_start:
{
lean_object* v_res_6498_; 
v_res_6498_ = l_Lean_Server_References_getDecls_x3f(v_self_6496_, v_mod_6497_);
lean_dec(v_mod_6497_);
lean_dec_ref(v_self_6496_);
return v_res_6498_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_allRefsFor_spec__2_spec__2(lean_object* v_init_6499_, lean_object* v_x_6500_){
_start:
{
if (lean_obj_tag(v_x_6500_) == 0)
{
lean_object* v_k_6501_; lean_object* v_v_6502_; lean_object* v_l_6503_; lean_object* v_r_6504_; lean_object* v___x_6505_; lean_object* v___x_6506_; lean_object* v___x_6507_; 
v_k_6501_ = lean_ctor_get(v_x_6500_, 1);
v_v_6502_ = lean_ctor_get(v_x_6500_, 2);
v_l_6503_ = lean_ctor_get(v_x_6500_, 3);
v_r_6504_ = lean_ctor_get(v_x_6500_, 4);
v___x_6505_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_allRefsFor_spec__2_spec__2(v_init_6499_, v_l_6503_);
lean_inc(v_v_6502_);
lean_inc(v_k_6501_);
v___x_6506_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6506_, 0, v_k_6501_);
lean_ctor_set(v___x_6506_, 1, v_v_6502_);
v___x_6507_ = lean_array_push(v___x_6505_, v___x_6506_);
v_init_6499_ = v___x_6507_;
v_x_6500_ = v_r_6504_;
goto _start;
}
else
{
return v_init_6499_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_allRefsFor_spec__2_spec__2___boxed(lean_object* v_init_6509_, lean_object* v_x_6510_){
_start:
{
lean_object* v_res_6511_; 
v_res_6511_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_allRefsFor_spec__2_spec__2(v_init_6509_, v_x_6510_);
lean_dec(v_x_6510_);
return v_res_6511_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_allRefsFor_spec__0___redArg(lean_object* v_t_6512_, lean_object* v_k_6513_){
_start:
{
if (lean_obj_tag(v_t_6512_) == 0)
{
lean_object* v_k_6514_; lean_object* v_v_6515_; lean_object* v_l_6516_; lean_object* v_r_6517_; uint8_t v___x_6518_; 
v_k_6514_ = lean_ctor_get(v_t_6512_, 1);
v_v_6515_ = lean_ctor_get(v_t_6512_, 2);
v_l_6516_ = lean_ctor_get(v_t_6512_, 3);
v_r_6517_ = lean_ctor_get(v_t_6512_, 4);
v___x_6518_ = l_Lean_Lsp_instOrdRefIdent_ord(v_k_6513_, v_k_6514_);
switch(v___x_6518_)
{
case 0:
{
v_t_6512_ = v_l_6516_;
goto _start;
}
case 1:
{
lean_object* v___x_6520_; 
lean_inc(v_v_6515_);
v___x_6520_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6520_, 0, v_v_6515_);
return v___x_6520_;
}
default: 
{
v_t_6512_ = v_r_6517_;
goto _start;
}
}
}
else
{
lean_object* v___x_6522_; 
v___x_6522_ = lean_box(0);
return v___x_6522_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_allRefsFor_spec__0___redArg___boxed(lean_object* v_t_6523_, lean_object* v_k_6524_){
_start:
{
lean_object* v_res_6525_; 
v_res_6525_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_allRefsFor_spec__0___redArg(v_t_6523_, v_k_6524_);
lean_dec_ref(v_k_6524_);
lean_dec(v_t_6523_);
return v_res_6525_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_allRefsFor_spec__1(lean_object* v_ident_6526_, lean_object* v_as_6527_, size_t v_sz_6528_, size_t v_i_6529_, lean_object* v_b_6530_){
_start:
{
lean_object* v_a_6532_; uint8_t v___x_6536_; 
v___x_6536_ = lean_usize_dec_lt(v_i_6529_, v_sz_6528_);
if (v___x_6536_ == 0)
{
return v_b_6530_;
}
else
{
lean_object* v_a_6537_; lean_object* v_snd_6538_; lean_object* v_snd_6539_; lean_object* v_fst_6540_; lean_object* v___x_6542_; uint8_t v_isShared_6543_; uint8_t v_isSharedCheck_6568_; 
v_a_6537_ = lean_array_uget(v_as_6527_, v_i_6529_);
v_snd_6538_ = lean_ctor_get(v_a_6537_, 1);
lean_inc(v_snd_6538_);
v_snd_6539_ = lean_ctor_get(v_snd_6538_, 1);
lean_inc(v_snd_6539_);
v_fst_6540_ = lean_ctor_get(v_a_6537_, 0);
v_isSharedCheck_6568_ = !lean_is_exclusive(v_a_6537_);
if (v_isSharedCheck_6568_ == 0)
{
lean_object* v_unused_6569_; 
v_unused_6569_ = lean_ctor_get(v_a_6537_, 1);
lean_dec(v_unused_6569_);
v___x_6542_ = v_a_6537_;
v_isShared_6543_ = v_isSharedCheck_6568_;
goto v_resetjp_6541_;
}
else
{
lean_inc(v_fst_6540_);
lean_dec(v_a_6537_);
v___x_6542_ = lean_box(0);
v_isShared_6543_ = v_isSharedCheck_6568_;
goto v_resetjp_6541_;
}
v_resetjp_6541_:
{
lean_object* v_fst_6544_; lean_object* v___x_6546_; uint8_t v_isShared_6547_; uint8_t v_isSharedCheck_6566_; 
v_fst_6544_ = lean_ctor_get(v_snd_6538_, 0);
v_isSharedCheck_6566_ = !lean_is_exclusive(v_snd_6538_);
if (v_isSharedCheck_6566_ == 0)
{
lean_object* v_unused_6567_; 
v_unused_6567_ = lean_ctor_get(v_snd_6538_, 1);
lean_dec(v_unused_6567_);
v___x_6546_ = v_snd_6538_;
v_isShared_6547_ = v_isSharedCheck_6566_;
goto v_resetjp_6545_;
}
else
{
lean_inc(v_fst_6544_);
lean_dec(v_snd_6538_);
v___x_6546_ = lean_box(0);
v_isShared_6547_ = v_isSharedCheck_6566_;
goto v_resetjp_6545_;
}
v_resetjp_6545_:
{
lean_object* v_fst_6548_; lean_object* v_snd_6549_; lean_object* v___x_6551_; uint8_t v_isShared_6552_; uint8_t v_isSharedCheck_6565_; 
v_fst_6548_ = lean_ctor_get(v_snd_6539_, 0);
v_snd_6549_ = lean_ctor_get(v_snd_6539_, 1);
v_isSharedCheck_6565_ = !lean_is_exclusive(v_snd_6539_);
if (v_isSharedCheck_6565_ == 0)
{
v___x_6551_ = v_snd_6539_;
v_isShared_6552_ = v_isSharedCheck_6565_;
goto v_resetjp_6550_;
}
else
{
lean_inc(v_snd_6549_);
lean_inc(v_fst_6548_);
lean_dec(v_snd_6539_);
v___x_6551_ = lean_box(0);
v_isShared_6552_ = v_isSharedCheck_6565_;
goto v_resetjp_6550_;
}
v_resetjp_6550_:
{
lean_object* v___x_6553_; 
v___x_6553_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_allRefsFor_spec__0___redArg(v_fst_6548_, v_ident_6526_);
lean_dec(v_fst_6548_);
if (lean_obj_tag(v___x_6553_) == 1)
{
lean_object* v_val_6554_; lean_object* v___x_6556_; 
v_val_6554_ = lean_ctor_get(v___x_6553_, 0);
lean_inc(v_val_6554_);
lean_dec_ref_known(v___x_6553_, 1);
if (v_isShared_6552_ == 0)
{
lean_ctor_set(v___x_6551_, 0, v_val_6554_);
v___x_6556_ = v___x_6551_;
goto v_reusejp_6555_;
}
else
{
lean_object* v_reuseFailAlloc_6564_; 
v_reuseFailAlloc_6564_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6564_, 0, v_val_6554_);
lean_ctor_set(v_reuseFailAlloc_6564_, 1, v_snd_6549_);
v___x_6556_ = v_reuseFailAlloc_6564_;
goto v_reusejp_6555_;
}
v_reusejp_6555_:
{
lean_object* v___x_6558_; 
if (v_isShared_6547_ == 0)
{
lean_ctor_set(v___x_6546_, 1, v___x_6556_);
lean_ctor_set(v___x_6546_, 0, v_fst_6540_);
v___x_6558_ = v___x_6546_;
goto v_reusejp_6557_;
}
else
{
lean_object* v_reuseFailAlloc_6563_; 
v_reuseFailAlloc_6563_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6563_, 0, v_fst_6540_);
lean_ctor_set(v_reuseFailAlloc_6563_, 1, v___x_6556_);
v___x_6558_ = v_reuseFailAlloc_6563_;
goto v_reusejp_6557_;
}
v_reusejp_6557_:
{
lean_object* v___x_6560_; 
if (v_isShared_6543_ == 0)
{
lean_ctor_set(v___x_6542_, 1, v___x_6558_);
lean_ctor_set(v___x_6542_, 0, v_fst_6544_);
v___x_6560_ = v___x_6542_;
goto v_reusejp_6559_;
}
else
{
lean_object* v_reuseFailAlloc_6562_; 
v_reuseFailAlloc_6562_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6562_, 0, v_fst_6544_);
lean_ctor_set(v_reuseFailAlloc_6562_, 1, v___x_6558_);
v___x_6560_ = v_reuseFailAlloc_6562_;
goto v_reusejp_6559_;
}
v_reusejp_6559_:
{
lean_object* v___x_6561_; 
v___x_6561_ = lean_array_push(v_b_6530_, v___x_6560_);
v_a_6532_ = v___x_6561_;
goto v___jp_6531_;
}
}
}
}
else
{
lean_dec(v___x_6553_);
lean_del_object(v___x_6551_);
lean_dec(v_snd_6549_);
lean_del_object(v___x_6546_);
lean_dec(v_fst_6544_);
lean_del_object(v___x_6542_);
lean_dec(v_fst_6540_);
v_a_6532_ = v_b_6530_;
goto v___jp_6531_;
}
}
}
}
}
v___jp_6531_:
{
size_t v___x_6533_; size_t v___x_6534_; 
v___x_6533_ = ((size_t)1ULL);
v___x_6534_ = lean_usize_add(v_i_6529_, v___x_6533_);
v_i_6529_ = v___x_6534_;
v_b_6530_ = v_a_6532_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_allRefsFor_spec__1___boxed(lean_object* v_ident_6570_, lean_object* v_as_6571_, lean_object* v_sz_6572_, lean_object* v_i_6573_, lean_object* v_b_6574_){
_start:
{
size_t v_sz_boxed_6575_; size_t v_i_boxed_6576_; lean_object* v_res_6577_; 
v_sz_boxed_6575_ = lean_unbox_usize(v_sz_6572_);
lean_dec(v_sz_6572_);
v_i_boxed_6576_ = lean_unbox_usize(v_i_6573_);
lean_dec(v_i_6573_);
v_res_6577_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_allRefsFor_spec__1(v_ident_6570_, v_as_6571_, v_sz_boxed_6575_, v_i_boxed_6576_, v_b_6574_);
lean_dec_ref(v_as_6571_);
lean_dec_ref(v_ident_6570_);
return v_res_6577_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_allRefsFor(lean_object* v_self_6584_, lean_object* v_ident_6585_){
_start:
{
lean_object* v___y_6587_; 
if (lean_obj_tag(v_ident_6585_) == 0)
{
lean_object* v___x_6592_; lean_object* v___x_6593_; lean_object* v___x_6594_; 
v___x_6592_ = l_Lean_Server_References_allRefs(v_self_6584_);
v___x_6593_ = ((lean_object*)(l_Lean_Server_References_allRefsFor___closed__1));
v___x_6594_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_allRefsFor_spec__2_spec__2(v___x_6593_, v___x_6592_);
lean_dec(v___x_6592_);
v___y_6587_ = v___x_6594_;
goto v___jp_6586_;
}
else
{
lean_object* v_moduleName_6595_; lean_object* v_identModuleName_6596_; lean_object* v___x_6597_; 
v_moduleName_6595_ = lean_ctor_get(v_ident_6585_, 0);
lean_inc_ref(v_moduleName_6595_);
v_identModuleName_6596_ = l_String_toName(v_moduleName_6595_);
v___x_6597_ = l_Lean_Server_References_getModuleRefs_x3f(v_self_6584_, v_identModuleName_6596_);
if (lean_obj_tag(v___x_6597_) == 0)
{
lean_object* v___x_6598_; 
lean_dec(v_identModuleName_6596_);
v___x_6598_ = ((lean_object*)(l_Lean_Server_References_allRefsFor___closed__2));
v___y_6587_ = v___x_6598_;
goto v___jp_6586_;
}
else
{
lean_object* v_val_6599_; lean_object* v___x_6600_; lean_object* v___x_6601_; lean_object* v___x_6602_; lean_object* v___x_6603_; 
v_val_6599_ = lean_ctor_get(v___x_6597_, 0);
lean_inc(v_val_6599_);
lean_dec_ref_known(v___x_6597_, 1);
v___x_6600_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6600_, 0, v_identModuleName_6596_);
lean_ctor_set(v___x_6600_, 1, v_val_6599_);
v___x_6601_ = lean_unsigned_to_nat(1u);
v___x_6602_ = lean_mk_empty_array_with_capacity(v___x_6601_);
v___x_6603_ = lean_array_push(v___x_6602_, v___x_6600_);
v___y_6587_ = v___x_6603_;
goto v___jp_6586_;
}
}
v___jp_6586_:
{
lean_object* v_result_6588_; size_t v_sz_6589_; size_t v___x_6590_; lean_object* v___x_6591_; 
v_result_6588_ = ((lean_object*)(l_Lean_Server_References_allRefsFor___closed__0));
v_sz_6589_ = lean_array_size(v___y_6587_);
v___x_6590_ = ((size_t)0ULL);
v___x_6591_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_allRefsFor_spec__1(v_ident_6585_, v___y_6587_, v_sz_6589_, v___x_6590_, v_result_6588_);
lean_dec_ref(v___y_6587_);
lean_dec_ref(v_ident_6585_);
return v___x_6591_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_allRefsFor_spec__0(lean_object* v_00_u03b4_6604_, lean_object* v_t_6605_, lean_object* v_k_6606_){
_start:
{
lean_object* v___x_6607_; 
v___x_6607_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_allRefsFor_spec__0___redArg(v_t_6605_, v_k_6606_);
return v___x_6607_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_allRefsFor_spec__0___boxed(lean_object* v_00_u03b4_6608_, lean_object* v_t_6609_, lean_object* v_k_6610_){
_start:
{
lean_object* v_res_6611_; 
v_res_6611_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_allRefsFor_spec__0(v_00_u03b4_6608_, v_t_6609_, v_k_6610_);
lean_dec_ref(v_k_6610_);
lean_dec(v_t_6609_);
return v_res_6611_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_allRefsFor_spec__2(lean_object* v_init_6612_, lean_object* v_t_6613_){
_start:
{
lean_object* v___x_6614_; 
v___x_6614_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_allRefsFor_spec__2_spec__2(v_init_6612_, v_t_6613_);
return v___x_6614_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_allRefsFor_spec__2___boxed(lean_object* v_init_6615_, lean_object* v_t_6616_){
_start:
{
lean_object* v_res_6617_; 
v_res_6617_ = l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Server_References_allRefsFor_spec__2(v_init_6615_, v_t_6616_);
lean_dec(v_t_6616_);
return v_res_6617_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_findAt(lean_object* v_self_6618_, lean_object* v_module_6619_, lean_object* v_pos_6620_, uint8_t v_includeStop_6621_){
_start:
{
lean_object* v___x_6622_; 
v___x_6622_ = l_Lean_Server_References_getModuleRefs_x3f(v_self_6618_, v_module_6619_);
if (lean_obj_tag(v___x_6622_) == 1)
{
lean_object* v_val_6623_; lean_object* v_snd_6624_; lean_object* v_fst_6625_; lean_object* v___x_6626_; 
v_val_6623_ = lean_ctor_get(v___x_6622_, 0);
lean_inc(v_val_6623_);
lean_dec_ref_known(v___x_6622_, 1);
v_snd_6624_ = lean_ctor_get(v_val_6623_, 1);
lean_inc(v_snd_6624_);
lean_dec(v_val_6623_);
v_fst_6625_ = lean_ctor_get(v_snd_6624_, 0);
lean_inc(v_fst_6625_);
lean_dec(v_snd_6624_);
v___x_6626_ = l_Lean_Lsp_ModuleRefs_findAt(v_fst_6625_, v_pos_6620_, v_includeStop_6621_);
return v___x_6626_;
}
else
{
lean_object* v___x_6627_; 
lean_dec(v___x_6622_);
v___x_6627_ = ((lean_object*)(l_Lean_Lsp_ModuleRefs_findAt___closed__0));
return v___x_6627_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_findAt___boxed(lean_object* v_self_6628_, lean_object* v_module_6629_, lean_object* v_pos_6630_, lean_object* v_includeStop_6631_){
_start:
{
uint8_t v_includeStop_boxed_6632_; lean_object* v_res_6633_; 
v_includeStop_boxed_6632_ = lean_unbox(v_includeStop_6631_);
v_res_6633_ = l_Lean_Server_References_findAt(v_self_6628_, v_module_6629_, v_pos_6630_, v_includeStop_boxed_6632_);
lean_dec_ref(v_pos_6630_);
lean_dec(v_module_6629_);
return v_res_6633_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_findRange_x3f(lean_object* v_self_6634_, lean_object* v_module_6635_, lean_object* v_pos_6636_, uint8_t v_includeStop_6637_){
_start:
{
lean_object* v___x_6638_; 
v___x_6638_ = l_Lean_Server_References_getModuleRefs_x3f(v_self_6634_, v_module_6635_);
if (lean_obj_tag(v___x_6638_) == 0)
{
lean_object* v___x_6639_; 
v___x_6639_ = lean_box(0);
return v___x_6639_;
}
else
{
lean_object* v_val_6640_; lean_object* v_snd_6641_; lean_object* v_fst_6642_; lean_object* v___x_6643_; 
v_val_6640_ = lean_ctor_get(v___x_6638_, 0);
lean_inc(v_val_6640_);
lean_dec_ref_known(v___x_6638_, 1);
v_snd_6641_ = lean_ctor_get(v_val_6640_, 1);
lean_inc(v_snd_6641_);
lean_dec(v_val_6640_);
v_fst_6642_ = lean_ctor_get(v_snd_6641_, 0);
lean_inc(v_fst_6642_);
lean_dec(v_snd_6641_);
v___x_6643_ = l_Lean_Lsp_ModuleRefs_findRange_x3f(v_fst_6642_, v_pos_6636_, v_includeStop_6637_);
lean_dec(v_fst_6642_);
return v___x_6643_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_findRange_x3f___boxed(lean_object* v_self_6644_, lean_object* v_module_6645_, lean_object* v_pos_6646_, lean_object* v_includeStop_6647_){
_start:
{
uint8_t v_includeStop_boxed_6648_; lean_object* v_res_6649_; 
v_includeStop_boxed_6648_ = lean_unbox(v_includeStop_6647_);
v_res_6649_ = l_Lean_Server_References_findRange_x3f(v_self_6644_, v_module_6645_, v_pos_6646_, v_includeStop_boxed_6648_);
lean_dec_ref(v_pos_6646_);
lean_dec(v_module_6645_);
return v_res_6649_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_ParentDecl_ofDecls_x3f_spec__0___redArg(lean_object* v_t_6650_, lean_object* v_k_6651_){
_start:
{
if (lean_obj_tag(v_t_6650_) == 0)
{
lean_object* v_k_6652_; lean_object* v_v_6653_; lean_object* v_l_6654_; lean_object* v_r_6655_; uint8_t v___x_6656_; 
v_k_6652_ = lean_ctor_get(v_t_6650_, 1);
v_v_6653_ = lean_ctor_get(v_t_6650_, 2);
v_l_6654_ = lean_ctor_get(v_t_6650_, 3);
v_r_6655_ = lean_ctor_get(v_t_6650_, 4);
v___x_6656_ = lean_string_compare(v_k_6651_, v_k_6652_);
switch(v___x_6656_)
{
case 0:
{
v_t_6650_ = v_l_6654_;
goto _start;
}
case 1:
{
lean_object* v___x_6658_; 
lean_inc(v_v_6653_);
v___x_6658_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6658_, 0, v_v_6653_);
return v___x_6658_;
}
default: 
{
v_t_6650_ = v_r_6655_;
goto _start;
}
}
}
else
{
lean_object* v___x_6660_; 
v___x_6660_ = lean_box(0);
return v___x_6660_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_ParentDecl_ofDecls_x3f_spec__0___redArg___boxed(lean_object* v_t_6661_, lean_object* v_k_6662_){
_start:
{
lean_object* v_res_6663_; 
v_res_6663_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_ParentDecl_ofDecls_x3f_spec__0___redArg(v_t_6661_, v_k_6662_);
lean_dec_ref(v_k_6662_);
lean_dec(v_t_6661_);
return v_res_6663_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_ParentDecl_ofDecls_x3f(lean_object* v_ds_6664_, lean_object* v_name_6665_){
_start:
{
lean_object* v___x_6666_; 
v___x_6666_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_ParentDecl_ofDecls_x3f_spec__0___redArg(v_ds_6664_, v_name_6665_);
if (lean_obj_tag(v___x_6666_) == 0)
{
lean_object* v___x_6667_; 
lean_dec_ref(v_name_6665_);
v___x_6667_ = lean_box(0);
return v___x_6667_;
}
else
{
lean_object* v_val_6668_; lean_object* v___x_6670_; uint8_t v_isShared_6671_; uint8_t v_isSharedCheck_6678_; 
v_val_6668_ = lean_ctor_get(v___x_6666_, 0);
v_isSharedCheck_6678_ = !lean_is_exclusive(v___x_6666_);
if (v_isSharedCheck_6678_ == 0)
{
v___x_6670_ = v___x_6666_;
v_isShared_6671_ = v_isSharedCheck_6678_;
goto v_resetjp_6669_;
}
else
{
lean_inc(v_val_6668_);
lean_dec(v___x_6666_);
v___x_6670_ = lean_box(0);
v_isShared_6671_ = v_isSharedCheck_6678_;
goto v_resetjp_6669_;
}
v_resetjp_6669_:
{
lean_object* v___x_6672_; lean_object* v___x_6673_; lean_object* v___x_6674_; lean_object* v___x_6676_; 
v___x_6672_ = l_Lean_Lsp_DeclInfo_range(v_val_6668_);
v___x_6673_ = l_Lean_Lsp_DeclInfo_selectionRange(v_val_6668_);
lean_dec(v_val_6668_);
v___x_6674_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_6674_, 0, v_name_6665_);
lean_ctor_set(v___x_6674_, 1, v___x_6672_);
lean_ctor_set(v___x_6674_, 2, v___x_6673_);
if (v_isShared_6671_ == 0)
{
lean_ctor_set(v___x_6670_, 0, v___x_6674_);
v___x_6676_ = v___x_6670_;
goto v_reusejp_6675_;
}
else
{
lean_object* v_reuseFailAlloc_6677_; 
v_reuseFailAlloc_6677_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6677_, 0, v___x_6674_);
v___x_6676_ = v_reuseFailAlloc_6677_;
goto v_reusejp_6675_;
}
v_reusejp_6675_:
{
return v___x_6676_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_ParentDecl_ofDecls_x3f___boxed(lean_object* v_ds_6679_, lean_object* v_name_6680_){
_start:
{
lean_object* v_res_6681_; 
v_res_6681_ = l_Lean_Server_References_ParentDecl_ofDecls_x3f(v_ds_6679_, v_name_6680_);
lean_dec(v_ds_6679_);
return v_res_6681_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_ParentDecl_ofDecls_x3f_spec__0(lean_object* v_00_u03b4_6682_, lean_object* v_t_6683_, lean_object* v_k_6684_){
_start:
{
lean_object* v___x_6685_; 
v___x_6685_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_ParentDecl_ofDecls_x3f_spec__0___redArg(v_t_6683_, v_k_6684_);
return v___x_6685_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_ParentDecl_ofDecls_x3f_spec__0___boxed(lean_object* v_00_u03b4_6686_, lean_object* v_t_6687_, lean_object* v_k_6688_){
_start:
{
lean_object* v_res_6689_; 
v_res_6689_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_ParentDecl_ofDecls_x3f_spec__0(v_00_u03b4_6686_, v_t_6687_, v_k_6688_);
lean_dec_ref(v_k_6688_);
lean_dec(v_t_6687_);
return v_res_6689_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_referringTo_spec__0(lean_object* v_fst_6690_, lean_object* v_fst_6691_, lean_object* v_snd_6692_, lean_object* v_as_6693_, size_t v_sz_6694_, size_t v_i_6695_, lean_object* v_b_6696_){
_start:
{
uint8_t v___x_6697_; 
v___x_6697_ = lean_usize_dec_lt(v_i_6695_, v_sz_6694_);
if (v___x_6697_ == 0)
{
lean_dec(v_fst_6691_);
lean_dec_ref(v_fst_6690_);
return v_b_6696_;
}
else
{
lean_object* v_a_6698_; lean_object* v___y_6700_; lean_object* v___x_6708_; 
v_a_6698_ = lean_array_uget_borrowed(v_as_6693_, v_i_6695_);
v___x_6708_ = l_Lean_Lsp_RefInfo_Location_parentDecl_x3f(v_a_6698_);
if (lean_obj_tag(v___x_6708_) == 0)
{
lean_object* v___x_6709_; 
v___x_6709_ = lean_box(0);
v___y_6700_ = v___x_6709_;
goto v___jp_6699_;
}
else
{
lean_object* v_val_6710_; lean_object* v___x_6711_; 
v_val_6710_ = lean_ctor_get(v___x_6708_, 0);
lean_inc(v_val_6710_);
lean_dec_ref_known(v___x_6708_, 1);
v___x_6711_ = l_Lean_Server_References_ParentDecl_ofDecls_x3f(v_snd_6692_, v_val_6710_);
v___y_6700_ = v___x_6711_;
goto v___jp_6699_;
}
v___jp_6699_:
{
lean_object* v___x_6701_; lean_object* v___x_6702_; lean_object* v___x_6703_; lean_object* v___x_6704_; size_t v___x_6705_; size_t v___x_6706_; 
v___x_6701_ = l_Lean_Lsp_RefInfo_Location_range(v_a_6698_);
lean_inc_ref(v_fst_6690_);
v___x_6702_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6702_, 0, v_fst_6690_);
lean_ctor_set(v___x_6702_, 1, v___x_6701_);
lean_inc(v_fst_6691_);
v___x_6703_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_6703_, 0, v___x_6702_);
lean_ctor_set(v___x_6703_, 1, v_fst_6691_);
lean_ctor_set(v___x_6703_, 2, v___y_6700_);
v___x_6704_ = lean_array_push(v_b_6696_, v___x_6703_);
v___x_6705_ = ((size_t)1ULL);
v___x_6706_ = lean_usize_add(v_i_6695_, v___x_6705_);
v_i_6695_ = v___x_6706_;
v_b_6696_ = v___x_6704_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_referringTo_spec__0___boxed(lean_object* v_fst_6712_, lean_object* v_fst_6713_, lean_object* v_snd_6714_, lean_object* v_as_6715_, lean_object* v_sz_6716_, lean_object* v_i_6717_, lean_object* v_b_6718_){
_start:
{
size_t v_sz_boxed_6719_; size_t v_i_boxed_6720_; lean_object* v_res_6721_; 
v_sz_boxed_6719_ = lean_unbox_usize(v_sz_6716_);
lean_dec(v_sz_6716_);
v_i_boxed_6720_ = lean_unbox_usize(v_i_6717_);
lean_dec(v_i_6717_);
v_res_6721_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_referringTo_spec__0(v_fst_6712_, v_fst_6713_, v_snd_6714_, v_as_6715_, v_sz_boxed_6719_, v_i_boxed_6720_, v_b_6718_);
lean_dec_ref(v_as_6715_);
lean_dec(v_snd_6714_);
return v_res_6721_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_referringTo_spec__1(uint8_t v_includeDefinition_6722_, lean_object* v_as_6723_, size_t v_sz_6724_, size_t v_i_6725_, lean_object* v_b_6726_){
_start:
{
uint8_t v___x_6727_; 
v___x_6727_ = lean_usize_dec_lt(v_i_6725_, v_sz_6724_);
if (v___x_6727_ == 0)
{
return v_b_6726_;
}
else
{
lean_object* v_a_6728_; lean_object* v_snd_6729_; lean_object* v_snd_6730_; lean_object* v_fst_6731_; lean_object* v_fst_6732_; lean_object* v_fst_6733_; lean_object* v_snd_6734_; lean_object* v___x_6736_; uint8_t v_isShared_6737_; uint8_t v_isSharedCheck_6761_; 
v_a_6728_ = lean_array_uget_borrowed(v_as_6723_, v_i_6725_);
v_snd_6729_ = lean_ctor_get(v_a_6728_, 1);
v_snd_6730_ = lean_ctor_get(v_snd_6729_, 1);
lean_inc(v_snd_6730_);
v_fst_6731_ = lean_ctor_get(v_a_6728_, 0);
v_fst_6732_ = lean_ctor_get(v_snd_6729_, 0);
v_fst_6733_ = lean_ctor_get(v_snd_6730_, 0);
v_snd_6734_ = lean_ctor_get(v_snd_6730_, 1);
v_isSharedCheck_6761_ = !lean_is_exclusive(v_snd_6730_);
if (v_isSharedCheck_6761_ == 0)
{
v___x_6736_ = v_snd_6730_;
v_isShared_6737_ = v_isSharedCheck_6761_;
goto v_resetjp_6735_;
}
else
{
lean_inc(v_snd_6734_);
lean_inc(v_fst_6733_);
lean_dec(v_snd_6730_);
v___x_6736_ = lean_box(0);
v_isShared_6737_ = v_isSharedCheck_6761_;
goto v_resetjp_6735_;
}
v_resetjp_6735_:
{
lean_object* v_result_6739_; 
if (v_includeDefinition_6722_ == 0)
{
lean_del_object(v___x_6736_);
v_result_6739_ = v_b_6726_;
goto v___jp_6738_;
}
else
{
lean_object* v_definition_x3f_6747_; 
v_definition_x3f_6747_ = lean_ctor_get(v_fst_6733_, 0);
if (lean_obj_tag(v_definition_x3f_6747_) == 1)
{
lean_object* v_val_6748_; lean_object* v___y_6750_; lean_object* v___x_6757_; 
v_val_6748_ = lean_ctor_get(v_definition_x3f_6747_, 0);
v___x_6757_ = l_Lean_Lsp_RefInfo_Location_parentDecl_x3f(v_val_6748_);
if (lean_obj_tag(v___x_6757_) == 0)
{
lean_object* v___x_6758_; 
v___x_6758_ = lean_box(0);
v___y_6750_ = v___x_6758_;
goto v___jp_6749_;
}
else
{
lean_object* v_val_6759_; lean_object* v___x_6760_; 
v_val_6759_ = lean_ctor_get(v___x_6757_, 0);
lean_inc(v_val_6759_);
lean_dec_ref_known(v___x_6757_, 1);
v___x_6760_ = l_Lean_Server_References_ParentDecl_ofDecls_x3f(v_snd_6734_, v_val_6759_);
v___y_6750_ = v___x_6760_;
goto v___jp_6749_;
}
v___jp_6749_:
{
lean_object* v___x_6751_; lean_object* v___x_6753_; 
v___x_6751_ = l_Lean_Lsp_RefInfo_Location_range(v_val_6748_);
lean_inc(v_fst_6731_);
if (v_isShared_6737_ == 0)
{
lean_ctor_set(v___x_6736_, 1, v___x_6751_);
lean_ctor_set(v___x_6736_, 0, v_fst_6731_);
v___x_6753_ = v___x_6736_;
goto v_reusejp_6752_;
}
else
{
lean_object* v_reuseFailAlloc_6756_; 
v_reuseFailAlloc_6756_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6756_, 0, v_fst_6731_);
lean_ctor_set(v_reuseFailAlloc_6756_, 1, v___x_6751_);
v___x_6753_ = v_reuseFailAlloc_6756_;
goto v_reusejp_6752_;
}
v_reusejp_6752_:
{
lean_object* v___x_6754_; lean_object* v___x_6755_; 
lean_inc(v_fst_6732_);
v___x_6754_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_6754_, 0, v___x_6753_);
lean_ctor_set(v___x_6754_, 1, v_fst_6732_);
lean_ctor_set(v___x_6754_, 2, v___y_6750_);
v___x_6755_ = lean_array_push(v_b_6726_, v___x_6754_);
v_result_6739_ = v___x_6755_;
goto v___jp_6738_;
}
}
}
else
{
lean_del_object(v___x_6736_);
v_result_6739_ = v_b_6726_;
goto v___jp_6738_;
}
}
v___jp_6738_:
{
lean_object* v_usages_6740_; size_t v_sz_6741_; size_t v___x_6742_; lean_object* v___x_6743_; size_t v___x_6744_; size_t v___x_6745_; 
v_usages_6740_ = lean_ctor_get(v_fst_6733_, 1);
lean_inc_ref(v_usages_6740_);
lean_dec(v_fst_6733_);
v_sz_6741_ = lean_array_size(v_usages_6740_);
v___x_6742_ = ((size_t)0ULL);
lean_inc(v_fst_6732_);
lean_inc(v_fst_6731_);
v___x_6743_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_referringTo_spec__0(v_fst_6731_, v_fst_6732_, v_snd_6734_, v_usages_6740_, v_sz_6741_, v___x_6742_, v_result_6739_);
lean_dec_ref(v_usages_6740_);
lean_dec(v_snd_6734_);
v___x_6744_ = ((size_t)1ULL);
v___x_6745_ = lean_usize_add(v_i_6725_, v___x_6744_);
v_i_6725_ = v___x_6745_;
v_b_6726_ = v___x_6743_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_referringTo_spec__1___boxed(lean_object* v_includeDefinition_6762_, lean_object* v_as_6763_, lean_object* v_sz_6764_, lean_object* v_i_6765_, lean_object* v_b_6766_){
_start:
{
uint8_t v_includeDefinition_boxed_6767_; size_t v_sz_boxed_6768_; size_t v_i_boxed_6769_; lean_object* v_res_6770_; 
v_includeDefinition_boxed_6767_ = lean_unbox(v_includeDefinition_6762_);
v_sz_boxed_6768_ = lean_unbox_usize(v_sz_6764_);
lean_dec(v_sz_6764_);
v_i_boxed_6769_ = lean_unbox_usize(v_i_6765_);
lean_dec(v_i_6765_);
v_res_6770_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_referringTo_spec__1(v_includeDefinition_boxed_6767_, v_as_6763_, v_sz_boxed_6768_, v_i_boxed_6769_, v_b_6766_);
lean_dec_ref(v_as_6763_);
return v_res_6770_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_referringTo(lean_object* v_self_6773_, lean_object* v_ident_6774_, uint8_t v_includeDefinition_6775_){
_start:
{
lean_object* v_result_6776_; lean_object* v___x_6777_; size_t v_sz_6778_; size_t v___x_6779_; lean_object* v___x_6780_; 
v_result_6776_ = ((lean_object*)(l_Lean_Server_References_referringTo___closed__0));
v___x_6777_ = l_Lean_Server_References_allRefsFor(v_self_6773_, v_ident_6774_);
v_sz_6778_ = lean_array_size(v___x_6777_);
v___x_6779_ = ((size_t)0ULL);
v___x_6780_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_referringTo_spec__1(v_includeDefinition_6775_, v___x_6777_, v_sz_6778_, v___x_6779_, v_result_6776_);
lean_dec_ref(v___x_6777_);
return v___x_6780_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_referringTo___boxed(lean_object* v_self_6781_, lean_object* v_ident_6782_, lean_object* v_includeDefinition_6783_){
_start:
{
uint8_t v_includeDefinition_boxed_6784_; lean_object* v_res_6785_; 
v_includeDefinition_boxed_6784_ = lean_unbox(v_includeDefinition_6783_);
v_res_6785_ = l_Lean_Server_References_referringTo(v_self_6781_, v_ident_6782_, v_includeDefinition_boxed_6784_);
return v_res_6785_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_definitionOf_x3f_spec__0(lean_object* v_as_6789_, size_t v_sz_6790_, size_t v_i_6791_, lean_object* v_b_6792_){
_start:
{
uint8_t v___x_6793_; 
v___x_6793_ = lean_usize_dec_lt(v_i_6791_, v_sz_6790_);
if (v___x_6793_ == 0)
{
lean_inc_ref(v_b_6792_);
return v_b_6792_;
}
else
{
lean_object* v_a_6794_; lean_object* v_snd_6795_; lean_object* v_snd_6796_; lean_object* v_fst_6797_; lean_object* v_fst_6798_; lean_object* v_fst_6799_; lean_object* v_snd_6800_; lean_object* v___x_6802_; uint8_t v_isShared_6803_; uint8_t v_isSharedCheck_6838_; 
v_a_6794_ = lean_array_uget_borrowed(v_as_6789_, v_i_6791_);
v_snd_6795_ = lean_ctor_get(v_a_6794_, 1);
v_snd_6796_ = lean_ctor_get(v_snd_6795_, 1);
lean_inc(v_snd_6796_);
v_fst_6797_ = lean_ctor_get(v_snd_6796_, 0);
lean_inc(v_fst_6797_);
v_fst_6798_ = lean_ctor_get(v_a_6794_, 0);
v_fst_6799_ = lean_ctor_get(v_snd_6795_, 0);
v_snd_6800_ = lean_ctor_get(v_snd_6796_, 1);
v_isSharedCheck_6838_ = !lean_is_exclusive(v_snd_6796_);
if (v_isSharedCheck_6838_ == 0)
{
lean_object* v_unused_6839_; 
v_unused_6839_ = lean_ctor_get(v_snd_6796_, 0);
lean_dec(v_unused_6839_);
v___x_6802_ = v_snd_6796_;
v_isShared_6803_ = v_isSharedCheck_6838_;
goto v_resetjp_6801_;
}
else
{
lean_inc(v_snd_6800_);
lean_dec(v_snd_6796_);
v___x_6802_ = lean_box(0);
v_isShared_6803_ = v_isSharedCheck_6838_;
goto v_resetjp_6801_;
}
v_resetjp_6801_:
{
lean_object* v_definition_x3f_6804_; lean_object* v___x_6806_; uint8_t v_isShared_6807_; uint8_t v_isSharedCheck_6836_; 
v_definition_x3f_6804_ = lean_ctor_get(v_fst_6797_, 0);
v_isSharedCheck_6836_ = !lean_is_exclusive(v_fst_6797_);
if (v_isSharedCheck_6836_ == 0)
{
lean_object* v_unused_6837_; 
v_unused_6837_ = lean_ctor_get(v_fst_6797_, 1);
lean_dec(v_unused_6837_);
v___x_6806_ = v_fst_6797_;
v_isShared_6807_ = v_isSharedCheck_6836_;
goto v_resetjp_6805_;
}
else
{
lean_inc(v_definition_x3f_6804_);
lean_dec(v_fst_6797_);
v___x_6806_ = lean_box(0);
v_isShared_6807_ = v_isSharedCheck_6836_;
goto v_resetjp_6805_;
}
v_resetjp_6805_:
{
lean_object* v___x_6808_; 
v___x_6808_ = lean_box(0);
if (lean_obj_tag(v_definition_x3f_6804_) == 1)
{
lean_object* v_val_6809_; lean_object* v___x_6811_; uint8_t v_isShared_6812_; uint8_t v_isSharedCheck_6831_; 
v_val_6809_ = lean_ctor_get(v_definition_x3f_6804_, 0);
v_isSharedCheck_6831_ = !lean_is_exclusive(v_definition_x3f_6804_);
if (v_isSharedCheck_6831_ == 0)
{
v___x_6811_ = v_definition_x3f_6804_;
v_isShared_6812_ = v_isSharedCheck_6831_;
goto v_resetjp_6810_;
}
else
{
lean_inc(v_val_6809_);
lean_dec(v_definition_x3f_6804_);
v___x_6811_ = lean_box(0);
v_isShared_6812_ = v_isSharedCheck_6831_;
goto v_resetjp_6810_;
}
v_resetjp_6810_:
{
lean_object* v___y_6814_; lean_object* v___x_6827_; 
v___x_6827_ = l_Lean_Lsp_RefInfo_Location_parentDecl_x3f(v_val_6809_);
if (lean_obj_tag(v___x_6827_) == 0)
{
lean_object* v___x_6828_; 
lean_dec(v_snd_6800_);
v___x_6828_ = lean_box(0);
v___y_6814_ = v___x_6828_;
goto v___jp_6813_;
}
else
{
lean_object* v_val_6829_; lean_object* v___x_6830_; 
v_val_6829_ = lean_ctor_get(v___x_6827_, 0);
lean_inc(v_val_6829_);
lean_dec_ref_known(v___x_6827_, 1);
v___x_6830_ = l_Lean_Server_References_ParentDecl_ofDecls_x3f(v_snd_6800_, v_val_6829_);
lean_dec(v_snd_6800_);
v___y_6814_ = v___x_6830_;
goto v___jp_6813_;
}
v___jp_6813_:
{
lean_object* v___x_6815_; lean_object* v___x_6817_; 
v___x_6815_ = l_Lean_Lsp_RefInfo_Location_range(v_val_6809_);
lean_dec(v_val_6809_);
lean_inc(v_fst_6798_);
if (v_isShared_6807_ == 0)
{
lean_ctor_set(v___x_6806_, 1, v___x_6815_);
lean_ctor_set(v___x_6806_, 0, v_fst_6798_);
v___x_6817_ = v___x_6806_;
goto v_reusejp_6816_;
}
else
{
lean_object* v_reuseFailAlloc_6826_; 
v_reuseFailAlloc_6826_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6826_, 0, v_fst_6798_);
lean_ctor_set(v_reuseFailAlloc_6826_, 1, v___x_6815_);
v___x_6817_ = v_reuseFailAlloc_6826_;
goto v_reusejp_6816_;
}
v_reusejp_6816_:
{
lean_object* v___x_6818_; lean_object* v___x_6820_; 
lean_inc(v_fst_6799_);
v___x_6818_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_6818_, 0, v___x_6817_);
lean_ctor_set(v___x_6818_, 1, v_fst_6799_);
lean_ctor_set(v___x_6818_, 2, v___y_6814_);
if (v_isShared_6812_ == 0)
{
lean_ctor_set(v___x_6811_, 0, v___x_6818_);
v___x_6820_ = v___x_6811_;
goto v_reusejp_6819_;
}
else
{
lean_object* v_reuseFailAlloc_6825_; 
v_reuseFailAlloc_6825_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6825_, 0, v___x_6818_);
v___x_6820_ = v_reuseFailAlloc_6825_;
goto v_reusejp_6819_;
}
v_reusejp_6819_:
{
lean_object* v___x_6821_; lean_object* v___x_6823_; 
v___x_6821_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6821_, 0, v___x_6820_);
if (v_isShared_6803_ == 0)
{
lean_ctor_set(v___x_6802_, 1, v___x_6808_);
lean_ctor_set(v___x_6802_, 0, v___x_6821_);
v___x_6823_ = v___x_6802_;
goto v_reusejp_6822_;
}
else
{
lean_object* v_reuseFailAlloc_6824_; 
v_reuseFailAlloc_6824_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6824_, 0, v___x_6821_);
lean_ctor_set(v_reuseFailAlloc_6824_, 1, v___x_6808_);
v___x_6823_ = v_reuseFailAlloc_6824_;
goto v_reusejp_6822_;
}
v_reusejp_6822_:
{
return v___x_6823_;
}
}
}
}
}
}
else
{
lean_object* v___x_6832_; size_t v___x_6833_; size_t v___x_6834_; 
lean_del_object(v___x_6806_);
lean_dec(v_definition_x3f_6804_);
lean_del_object(v___x_6802_);
lean_dec(v_snd_6800_);
v___x_6832_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_definitionOf_x3f_spec__0___closed__0));
v___x_6833_ = ((size_t)1ULL);
v___x_6834_ = lean_usize_add(v_i_6791_, v___x_6833_);
v_i_6791_ = v___x_6834_;
v_b_6792_ = v___x_6832_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_definitionOf_x3f_spec__0___boxed(lean_object* v_as_6840_, lean_object* v_sz_6841_, lean_object* v_i_6842_, lean_object* v_b_6843_){
_start:
{
size_t v_sz_boxed_6844_; size_t v_i_boxed_6845_; lean_object* v_res_6846_; 
v_sz_boxed_6844_ = lean_unbox_usize(v_sz_6841_);
lean_dec(v_sz_6841_);
v_i_boxed_6845_ = lean_unbox_usize(v_i_6842_);
lean_dec(v_i_6842_);
v_res_6846_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_definitionOf_x3f_spec__0(v_as_6840_, v_sz_boxed_6844_, v_i_boxed_6845_, v_b_6843_);
lean_dec_ref(v_b_6843_);
lean_dec_ref(v_as_6840_);
return v_res_6846_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_definitionOf_x3f(lean_object* v_self_6847_, lean_object* v_ident_6848_){
_start:
{
lean_object* v___x_6849_; lean_object* v___x_6850_; lean_object* v___x_6851_; size_t v_sz_6852_; size_t v___x_6853_; lean_object* v___x_6854_; lean_object* v_fst_6855_; 
v___x_6849_ = l_Lean_Server_References_allRefsFor(v_self_6847_, v_ident_6848_);
v___x_6850_ = lean_box(0);
v___x_6851_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_definitionOf_x3f_spec__0___closed__0));
v_sz_6852_ = lean_array_size(v___x_6849_);
v___x_6853_ = ((size_t)0ULL);
v___x_6854_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_References_definitionOf_x3f_spec__0(v___x_6849_, v_sz_6852_, v___x_6853_, v___x_6851_);
lean_dec_ref(v___x_6849_);
v_fst_6855_ = lean_ctor_get(v___x_6854_, 0);
lean_inc(v_fst_6855_);
lean_dec_ref(v___x_6854_);
if (lean_obj_tag(v_fst_6855_) == 0)
{
return v___x_6850_;
}
else
{
lean_object* v_val_6856_; 
v_val_6856_ = lean_ctor_get(v_fst_6855_, 0);
lean_inc(v_val_6856_);
lean_dec_ref_known(v_fst_6855_, 1);
return v_val_6856_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_definitionsMatching_spec__0___redArg(lean_object* v_filterMapIdent_6857_, lean_object* v_a_6858_, lean_object* v_fst_6859_, lean_object* v_init_6860_, lean_object* v_x_6861_){
_start:
{
if (lean_obj_tag(v_x_6861_) == 0)
{
lean_object* v_k_6863_; lean_object* v_v_6864_; lean_object* v_l_6865_; lean_object* v_r_6866_; lean_object* v___x_6867_; 
v_k_6863_ = lean_ctor_get(v_x_6861_, 1);
lean_inc(v_k_6863_);
v_v_6864_ = lean_ctor_get(v_x_6861_, 2);
lean_inc(v_v_6864_);
v_l_6865_ = lean_ctor_get(v_x_6861_, 3);
lean_inc(v_l_6865_);
v_r_6866_ = lean_ctor_get(v_x_6861_, 4);
lean_inc(v_r_6866_);
lean_dec_ref_known(v_x_6861_, 5);
lean_inc_ref(v_fst_6859_);
lean_inc(v_a_6858_);
lean_inc_ref(v_filterMapIdent_6857_);
v___x_6867_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_definitionsMatching_spec__0___redArg(v_filterMapIdent_6857_, v_a_6858_, v_fst_6859_, v_init_6860_, v_l_6865_);
if (lean_obj_tag(v_k_6863_) == 0)
{
lean_object* v_definition_x3f_6868_; 
v_definition_x3f_6868_ = lean_ctor_get(v_v_6864_, 0);
lean_inc(v_definition_x3f_6868_);
lean_dec(v_v_6864_);
if (lean_obj_tag(v_definition_x3f_6868_) == 1)
{
lean_object* v_a_6869_; lean_object* v_identName_6870_; lean_object* v_val_6871_; lean_object* v___x_6872_; lean_object* v___x_6873_; 
v_a_6869_ = lean_ctor_get(v___x_6867_, 0);
lean_inc(v_a_6869_);
lean_dec_ref(v___x_6867_);
v_identName_6870_ = lean_ctor_get(v_k_6863_, 1);
lean_inc_ref(v_identName_6870_);
lean_dec_ref_known(v_k_6863_, 2);
v_val_6871_ = lean_ctor_get(v_definition_x3f_6868_, 0);
lean_inc(v_val_6871_);
lean_dec_ref_known(v_definition_x3f_6868_, 1);
v___x_6872_ = l_String_toName(v_identName_6870_);
lean_inc_ref(v_filterMapIdent_6857_);
v___x_6873_ = lean_apply_1(v_filterMapIdent_6857_, v___x_6872_);
if (lean_obj_tag(v___x_6873_) == 1)
{
lean_object* v_val_6874_; lean_object* v___x_6875_; lean_object* v___x_6876_; lean_object* v___x_6877_; 
v_val_6874_ = lean_ctor_get(v___x_6873_, 0);
lean_inc(v_val_6874_);
lean_dec_ref_known(v___x_6873_, 1);
v___x_6875_ = l_Lean_Lsp_RefInfo_Location_range(v_val_6871_);
lean_dec(v_val_6871_);
lean_inc_ref(v_fst_6859_);
lean_inc(v_a_6858_);
v___x_6876_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_6876_, 0, v_a_6858_);
lean_ctor_set(v___x_6876_, 1, v_fst_6859_);
lean_ctor_set(v___x_6876_, 2, v_val_6874_);
lean_ctor_set(v___x_6876_, 3, v___x_6875_);
v___x_6877_ = lean_array_push(v_a_6869_, v___x_6876_);
v_init_6860_ = v___x_6877_;
v_x_6861_ = v_r_6866_;
goto _start;
}
else
{
lean_dec(v___x_6873_);
lean_dec(v_val_6871_);
v_init_6860_ = v_a_6869_;
v_x_6861_ = v_r_6866_;
goto _start;
}
}
else
{
lean_object* v_a_6880_; 
lean_dec(v_definition_x3f_6868_);
lean_dec_ref_known(v_k_6863_, 2);
v_a_6880_ = lean_ctor_get(v___x_6867_, 0);
lean_inc(v_a_6880_);
lean_dec_ref(v___x_6867_);
v_init_6860_ = v_a_6880_;
v_x_6861_ = v_r_6866_;
goto _start;
}
}
else
{
lean_object* v_a_6882_; 
lean_dec(v_v_6864_);
lean_dec(v_k_6863_);
v_a_6882_ = lean_ctor_get(v___x_6867_, 0);
lean_inc(v_a_6882_);
lean_dec_ref(v___x_6867_);
v_init_6860_ = v_a_6882_;
v_x_6861_ = v_r_6866_;
goto _start;
}
}
else
{
lean_object* v___x_6884_; 
lean_dec_ref(v_fst_6859_);
lean_dec(v_a_6858_);
lean_dec_ref(v_filterMapIdent_6857_);
v___x_6884_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6884_, 0, v_init_6860_);
return v___x_6884_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_definitionsMatching_spec__0___redArg___boxed(lean_object* v_filterMapIdent_6885_, lean_object* v_a_6886_, lean_object* v_fst_6887_, lean_object* v_init_6888_, lean_object* v_x_6889_, lean_object* v___y_6890_){
_start:
{
lean_object* v_res_6891_; 
v_res_6891_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_definitionsMatching_spec__0___redArg(v_filterMapIdent_6885_, v_a_6886_, v_fst_6887_, v_init_6888_, v_x_6889_);
return v_res_6891_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_definitionsMatching_spec__1___redArg(lean_object* v_filterMapIdent_6892_, lean_object* v_cancelTk_x3f_6893_, lean_object* v_init_6894_, lean_object* v_x_6895_){
_start:
{
lean_object* v_d_6898_; 
if (lean_obj_tag(v_x_6895_) == 0)
{
lean_object* v_k_6900_; lean_object* v_v_6901_; lean_object* v_l_6902_; lean_object* v_r_6903_; lean_object* v___x_6904_; lean_object* v_val_6906_; lean_object* v___x_6909_; 
v_k_6900_ = lean_ctor_get(v_x_6895_, 1);
lean_inc(v_k_6900_);
v_v_6901_ = lean_ctor_get(v_x_6895_, 2);
lean_inc(v_v_6901_);
v_l_6902_ = lean_ctor_get(v_x_6895_, 3);
lean_inc(v_l_6902_);
v_r_6903_ = lean_ctor_get(v_x_6895_, 4);
lean_inc(v_r_6903_);
lean_dec_ref_known(v_x_6895_, 5);
v___x_6904_ = lean_box(0);
lean_inc(v_cancelTk_x3f_6893_);
lean_inc_ref(v_filterMapIdent_6892_);
v___x_6909_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_definitionsMatching_spec__1___redArg(v_filterMapIdent_6892_, v_cancelTk_x3f_6893_, v_init_6894_, v_l_6902_);
if (lean_obj_tag(v___x_6909_) == 0)
{
lean_object* v_a_6910_; 
lean_dec(v_r_6903_);
lean_dec(v_v_6901_);
lean_dec(v_k_6900_);
lean_dec(v_cancelTk_x3f_6893_);
lean_dec_ref(v_filterMapIdent_6892_);
v_a_6910_ = lean_ctor_get(v___x_6909_, 0);
lean_inc(v_a_6910_);
lean_dec_ref_known(v___x_6909_, 1);
v_d_6898_ = v_a_6910_;
goto v___jp_6897_;
}
else
{
lean_object* v_snd_6911_; lean_object* v_a_6912_; lean_object* v_fst_6913_; lean_object* v_fst_6914_; lean_object* v_snd_6915_; lean_object* v___x_6917_; uint8_t v_isShared_6918_; uint8_t v_isSharedCheck_6935_; 
v_snd_6911_ = lean_ctor_get(v_v_6901_, 1);
lean_inc(v_snd_6911_);
v_a_6912_ = lean_ctor_get(v___x_6909_, 0);
lean_inc(v_a_6912_);
lean_dec_ref_known(v___x_6909_, 1);
v_fst_6913_ = lean_ctor_get(v_v_6901_, 0);
lean_inc(v_fst_6913_);
lean_dec(v_v_6901_);
v_fst_6914_ = lean_ctor_get(v_snd_6911_, 0);
lean_inc(v_fst_6914_);
lean_dec(v_snd_6911_);
v_snd_6915_ = lean_ctor_get(v_a_6912_, 1);
v_isSharedCheck_6935_ = !lean_is_exclusive(v_a_6912_);
if (v_isSharedCheck_6935_ == 0)
{
lean_object* v_unused_6936_; 
v_unused_6936_ = lean_ctor_get(v_a_6912_, 0);
lean_dec(v_unused_6936_);
v___x_6917_ = v_a_6912_;
v_isShared_6918_ = v_isSharedCheck_6935_;
goto v_resetjp_6916_;
}
else
{
lean_inc(v_snd_6915_);
lean_dec(v_a_6912_);
v___x_6917_ = lean_box(0);
v_isShared_6918_ = v_isSharedCheck_6935_;
goto v_resetjp_6916_;
}
v_resetjp_6916_:
{
if (lean_obj_tag(v_cancelTk_x3f_6893_) == 1)
{
lean_object* v_val_6922_; uint8_t v___x_6923_; 
v_val_6922_ = lean_ctor_get(v_cancelTk_x3f_6893_, 0);
v___x_6923_ = l_IO_CancelToken_isSet(v_val_6922_);
if (v___x_6923_ == 0)
{
lean_del_object(v___x_6917_);
goto v___jp_6919_;
}
else
{
lean_object* v___x_6925_; uint8_t v_isShared_6926_; uint8_t v_isSharedCheck_6933_; 
lean_dec(v_fst_6914_);
lean_dec(v_fst_6913_);
lean_dec(v_r_6903_);
lean_dec(v_k_6900_);
lean_dec_ref(v_filterMapIdent_6892_);
v_isSharedCheck_6933_ = !lean_is_exclusive(v_cancelTk_x3f_6893_);
if (v_isSharedCheck_6933_ == 0)
{
lean_object* v_unused_6934_; 
v_unused_6934_ = lean_ctor_get(v_cancelTk_x3f_6893_, 0);
lean_dec(v_unused_6934_);
v___x_6925_ = v_cancelTk_x3f_6893_;
v_isShared_6926_ = v_isSharedCheck_6933_;
goto v_resetjp_6924_;
}
else
{
lean_dec(v_cancelTk_x3f_6893_);
v___x_6925_ = lean_box(0);
v_isShared_6926_ = v_isSharedCheck_6933_;
goto v_resetjp_6924_;
}
v_resetjp_6924_:
{
lean_object* v___x_6928_; 
lean_inc(v_snd_6915_);
if (v_isShared_6926_ == 0)
{
lean_ctor_set(v___x_6925_, 0, v_snd_6915_);
v___x_6928_ = v___x_6925_;
goto v_reusejp_6927_;
}
else
{
lean_object* v_reuseFailAlloc_6932_; 
v_reuseFailAlloc_6932_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6932_, 0, v_snd_6915_);
v___x_6928_ = v_reuseFailAlloc_6932_;
goto v_reusejp_6927_;
}
v_reusejp_6927_:
{
lean_object* v___x_6930_; 
if (v_isShared_6918_ == 0)
{
lean_ctor_set(v___x_6917_, 0, v___x_6928_);
v___x_6930_ = v___x_6917_;
goto v_reusejp_6929_;
}
else
{
lean_object* v_reuseFailAlloc_6931_; 
v_reuseFailAlloc_6931_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6931_, 0, v___x_6928_);
lean_ctor_set(v_reuseFailAlloc_6931_, 1, v_snd_6915_);
v___x_6930_ = v_reuseFailAlloc_6931_;
goto v_reusejp_6929_;
}
v_reusejp_6929_:
{
v_d_6898_ = v___x_6930_;
goto v___jp_6897_;
}
}
}
}
}
else
{
lean_del_object(v___x_6917_);
goto v___jp_6919_;
}
v___jp_6919_:
{
lean_object* v___x_6920_; lean_object* v_a_6921_; 
lean_inc_ref(v_filterMapIdent_6892_);
v___x_6920_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_definitionsMatching_spec__0___redArg(v_filterMapIdent_6892_, v_k_6900_, v_fst_6913_, v_snd_6915_, v_fst_6914_);
v_a_6921_ = lean_ctor_get(v___x_6920_, 0);
lean_inc(v_a_6921_);
lean_dec_ref(v___x_6920_);
v_val_6906_ = v_a_6921_;
goto v___jp_6905_;
}
}
}
v___jp_6905_:
{
lean_object* v___x_6907_; 
v___x_6907_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6907_, 0, v___x_6904_);
lean_ctor_set(v___x_6907_, 1, v_val_6906_);
v_init_6894_ = v___x_6907_;
v_x_6895_ = v_r_6903_;
goto _start;
}
}
else
{
lean_object* v___x_6937_; 
lean_dec(v_cancelTk_x3f_6893_);
lean_dec_ref(v_filterMapIdent_6892_);
v___x_6937_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6937_, 0, v_init_6894_);
return v___x_6937_;
}
v___jp_6897_:
{
lean_object* v___x_6899_; 
v___x_6899_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6899_, 0, v_d_6898_);
return v___x_6899_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_definitionsMatching_spec__1___redArg___boxed(lean_object* v_filterMapIdent_6938_, lean_object* v_cancelTk_x3f_6939_, lean_object* v_init_6940_, lean_object* v_x_6941_, lean_object* v___y_6942_){
_start:
{
lean_object* v_res_6943_; 
v_res_6943_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_definitionsMatching_spec__1___redArg(v_filterMapIdent_6938_, v_cancelTk_x3f_6939_, v_init_6940_, v_x_6941_);
return v_res_6943_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_definitionsMatching___redArg(lean_object* v_self_6949_, lean_object* v_filterMapIdent_6950_, lean_object* v_cancelTk_x3f_6951_){
_start:
{
lean_object* v_val_6954_; lean_object* v___x_6958_; lean_object* v___x_6959_; lean_object* v___x_6960_; lean_object* v_a_6961_; 
v___x_6958_ = l_Lean_Server_References_allRefs(v_self_6949_);
v___x_6959_ = ((lean_object*)(l_Lean_Server_References_definitionsMatching___redArg___closed__1));
v___x_6960_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_definitionsMatching_spec__1___redArg(v_filterMapIdent_6950_, v_cancelTk_x3f_6951_, v___x_6959_, v___x_6958_);
v_a_6961_ = lean_ctor_get(v___x_6960_, 0);
lean_inc(v_a_6961_);
lean_dec_ref(v___x_6960_);
v_val_6954_ = v_a_6961_;
goto v___jp_6953_;
v___jp_6953_:
{
lean_object* v_fst_6955_; 
v_fst_6955_ = lean_ctor_get(v_val_6954_, 0);
if (lean_obj_tag(v_fst_6955_) == 0)
{
lean_object* v_snd_6956_; 
v_snd_6956_ = lean_ctor_get(v_val_6954_, 1);
lean_inc(v_snd_6956_);
lean_dec_ref(v_val_6954_);
return v_snd_6956_;
}
else
{
lean_object* v_val_6957_; 
lean_inc_ref(v_fst_6955_);
lean_dec_ref(v_val_6954_);
v_val_6957_ = lean_ctor_get(v_fst_6955_, 0);
lean_inc(v_val_6957_);
lean_dec_ref_known(v_fst_6955_, 1);
return v_val_6957_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_definitionsMatching___redArg___boxed(lean_object* v_self_6962_, lean_object* v_filterMapIdent_6963_, lean_object* v_cancelTk_x3f_6964_, lean_object* v_a_6965_){
_start:
{
lean_object* v_res_6966_; 
v_res_6966_ = l_Lean_Server_References_definitionsMatching___redArg(v_self_6962_, v_filterMapIdent_6963_, v_cancelTk_x3f_6964_);
return v_res_6966_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_definitionsMatching(lean_object* v_00_u03b1_6967_, lean_object* v_self_6968_, lean_object* v_filterMapIdent_6969_, lean_object* v_cancelTk_x3f_6970_){
_start:
{
lean_object* v___x_6972_; 
v___x_6972_ = l_Lean_Server_References_definitionsMatching___redArg(v_self_6968_, v_filterMapIdent_6969_, v_cancelTk_x3f_6970_);
return v___x_6972_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_definitionsMatching___boxed(lean_object* v_00_u03b1_6973_, lean_object* v_self_6974_, lean_object* v_filterMapIdent_6975_, lean_object* v_cancelTk_x3f_6976_, lean_object* v_a_6977_){
_start:
{
lean_object* v_res_6978_; 
v_res_6978_ = l_Lean_Server_References_definitionsMatching(v_00_u03b1_6973_, v_self_6974_, v_filterMapIdent_6975_, v_cancelTk_x3f_6976_);
return v_res_6978_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_definitionsMatching_spec__0(lean_object* v_00_u03b1_6979_, lean_object* v_filterMapIdent_6980_, lean_object* v_a_6981_, lean_object* v_fst_6982_, lean_object* v_init_6983_, lean_object* v_x_6984_){
_start:
{
lean_object* v___x_6986_; 
v___x_6986_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_definitionsMatching_spec__0___redArg(v_filterMapIdent_6980_, v_a_6981_, v_fst_6982_, v_init_6983_, v_x_6984_);
return v___x_6986_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_definitionsMatching_spec__0___boxed(lean_object* v_00_u03b1_6987_, lean_object* v_filterMapIdent_6988_, lean_object* v_a_6989_, lean_object* v_fst_6990_, lean_object* v_init_6991_, lean_object* v_x_6992_, lean_object* v___y_6993_){
_start:
{
lean_object* v_res_6994_; 
v_res_6994_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_definitionsMatching_spec__0(v_00_u03b1_6987_, v_filterMapIdent_6988_, v_a_6989_, v_fst_6990_, v_init_6991_, v_x_6992_);
return v_res_6994_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_definitionsMatching_spec__1(lean_object* v_00_u03b1_6995_, lean_object* v_filterMapIdent_6996_, lean_object* v_cancelTk_x3f_6997_, lean_object* v_init_6998_, lean_object* v_x_6999_){
_start:
{
lean_object* v___x_7001_; 
v___x_7001_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_definitionsMatching_spec__1___redArg(v_filterMapIdent_6996_, v_cancelTk_x3f_6997_, v_init_6998_, v_x_6999_);
return v___x_7001_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_definitionsMatching_spec__1___boxed(lean_object* v_00_u03b1_7002_, lean_object* v_filterMapIdent_7003_, lean_object* v_cancelTk_x3f_7004_, lean_object* v_init_7005_, lean_object* v_x_7006_, lean_object* v___y_7007_){
_start:
{
lean_object* v_res_7008_; 
v_res_7008_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_definitionsMatching_spec__1(v_00_u03b1_7002_, v_filterMapIdent_7003_, v_cancelTk_x3f_7004_, v_init_7005_, v_x_7006_);
return v_res_7008_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Server_References_importedBy_spec__0(lean_object* v_msg_7009_){
_start:
{
lean_object* v___x_7010_; lean_object* v___x_7011_; 
v___x_7010_ = ((lean_object*)(l_Lean_Server_instInhabitedModuleImport_default));
v___x_7011_ = lean_panic_fn_borrowed(v___x_7010_, v_msg_7009_);
return v___x_7011_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_importedBy_spec__1___closed__3(void){
_start:
{
lean_object* v___x_7015_; lean_object* v___x_7016_; lean_object* v___x_7017_; lean_object* v___x_7018_; lean_object* v___x_7019_; lean_object* v___x_7020_; 
v___x_7015_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_importedBy_spec__1___closed__2));
v___x_7016_ = lean_unsigned_to_nat(14u);
v___x_7017_ = lean_unsigned_to_nat(22u);
v___x_7018_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_importedBy_spec__1___closed__1));
v___x_7019_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_importedBy_spec__1___closed__0));
v___x_7020_ = l_mkPanicMessageWithDecl(v___x_7019_, v___x_7018_, v___x_7017_, v___x_7016_, v___x_7015_);
return v___x_7020_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_importedBy_spec__1(lean_object* v_requestedMod_7021_, lean_object* v_init_7022_, lean_object* v_x_7023_){
_start:
{
if (lean_obj_tag(v_x_7023_) == 0)
{
lean_object* v_k_7024_; lean_object* v_v_7025_; lean_object* v_l_7026_; lean_object* v_r_7027_; lean_object* v___x_7028_; lean_object* v_a_7029_; lean_object* v_fst_7030_; lean_object* v_snd_7031_; lean_object* v___y_7033_; lean_object* v_index_7048_; lean_object* v___x_7049_; 
v_k_7024_ = lean_ctor_get(v_x_7023_, 1);
v_v_7025_ = lean_ctor_get(v_x_7023_, 2);
v_l_7026_ = lean_ctor_get(v_x_7023_, 3);
v_r_7027_ = lean_ctor_get(v_x_7023_, 4);
v___x_7028_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_importedBy_spec__1(v_requestedMod_7021_, v_init_7022_, v_l_7026_);
v_a_7029_ = lean_ctor_get(v___x_7028_, 0);
lean_inc(v_a_7029_);
lean_dec_ref(v___x_7028_);
v_fst_7030_ = lean_ctor_get(v_v_7025_, 0);
v_snd_7031_ = lean_ctor_get(v_v_7025_, 1);
v_index_7048_ = lean_ctor_get(v_snd_7031_, 1);
v___x_7049_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Server_References_updateWorkerSetupInfo_spec__0___redArg(v_index_7048_, v_requestedMod_7021_);
if (lean_obj_tag(v___x_7049_) == 1)
{
lean_object* v_val_7050_; lean_object* v___x_7051_; 
v_val_7050_ = lean_ctor_get(v___x_7049_, 0);
lean_inc(v_val_7050_);
lean_dec_ref_known(v___x_7049_, 1);
v___x_7051_ = l_Lean_Server_ModuleImport_collapseIdenticalImports_x3f(v_val_7050_);
lean_dec(v_val_7050_);
if (lean_obj_tag(v___x_7051_) == 0)
{
lean_object* v___x_7052_; lean_object* v___x_7053_; 
v___x_7052_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_importedBy_spec__1___closed__3, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_importedBy_spec__1___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_importedBy_spec__1___closed__3);
v___x_7053_ = l_panic___at___00Lean_Server_References_importedBy_spec__0(v___x_7052_);
v___y_7033_ = v___x_7053_;
goto v___jp_7032_;
}
else
{
lean_object* v_val_7054_; 
v_val_7054_ = lean_ctor_get(v___x_7051_, 0);
lean_inc(v_val_7054_);
lean_dec_ref_known(v___x_7051_, 1);
v___y_7033_ = v_val_7054_;
goto v___jp_7032_;
}
}
else
{
lean_dec(v___x_7049_);
v_init_7022_ = v_a_7029_;
v_x_7023_ = v_r_7027_;
goto _start;
}
v___jp_7032_:
{
uint8_t v_isAll_7034_; uint8_t v_isPrivate_7035_; uint8_t v_metaKind_7036_; lean_object* v___x_7038_; uint8_t v_isShared_7039_; uint8_t v_isSharedCheck_7045_; 
v_isAll_7034_ = lean_ctor_get_uint8(v___y_7033_, sizeof(void*)*2);
v_isPrivate_7035_ = lean_ctor_get_uint8(v___y_7033_, sizeof(void*)*2 + 1);
v_metaKind_7036_ = lean_ctor_get_uint8(v___y_7033_, sizeof(void*)*2 + 2);
v_isSharedCheck_7045_ = !lean_is_exclusive(v___y_7033_);
if (v_isSharedCheck_7045_ == 0)
{
lean_object* v_unused_7046_; lean_object* v_unused_7047_; 
v_unused_7046_ = lean_ctor_get(v___y_7033_, 1);
lean_dec(v_unused_7046_);
v_unused_7047_ = lean_ctor_get(v___y_7033_, 0);
lean_dec(v_unused_7047_);
v___x_7038_ = v___y_7033_;
v_isShared_7039_ = v_isSharedCheck_7045_;
goto v_resetjp_7037_;
}
else
{
lean_dec(v___y_7033_);
v___x_7038_ = lean_box(0);
v_isShared_7039_ = v_isSharedCheck_7045_;
goto v_resetjp_7037_;
}
v_resetjp_7037_:
{
lean_object* v___x_7041_; 
lean_inc(v_fst_7030_);
lean_inc(v_k_7024_);
if (v_isShared_7039_ == 0)
{
lean_ctor_set(v___x_7038_, 1, v_fst_7030_);
lean_ctor_set(v___x_7038_, 0, v_k_7024_);
v___x_7041_ = v___x_7038_;
goto v_reusejp_7040_;
}
else
{
lean_object* v_reuseFailAlloc_7044_; 
v_reuseFailAlloc_7044_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v_reuseFailAlloc_7044_, 0, v_k_7024_);
lean_ctor_set(v_reuseFailAlloc_7044_, 1, v_fst_7030_);
lean_ctor_set_uint8(v_reuseFailAlloc_7044_, sizeof(void*)*2, v_isAll_7034_);
lean_ctor_set_uint8(v_reuseFailAlloc_7044_, sizeof(void*)*2 + 1, v_isPrivate_7035_);
lean_ctor_set_uint8(v_reuseFailAlloc_7044_, sizeof(void*)*2 + 2, v_metaKind_7036_);
v___x_7041_ = v_reuseFailAlloc_7044_;
goto v_reusejp_7040_;
}
v_reusejp_7040_:
{
lean_object* v___x_7042_; 
v___x_7042_ = lean_array_push(v_a_7029_, v___x_7041_);
v_init_7022_ = v___x_7042_;
v_x_7023_ = v_r_7027_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_7056_; 
v___x_7056_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_7056_, 0, v_init_7022_);
return v___x_7056_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_importedBy_spec__1___boxed(lean_object* v_requestedMod_7057_, lean_object* v_init_7058_, lean_object* v_x_7059_){
_start:
{
lean_object* v_res_7060_; 
v_res_7060_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_importedBy_spec__1(v_requestedMod_7057_, v_init_7058_, v_x_7059_);
lean_dec(v_x_7059_);
lean_dec(v_requestedMod_7057_);
return v_res_7060_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_importedBy(lean_object* v_self_7061_, lean_object* v_requestedMod_7062_){
_start:
{
lean_object* v_result_7063_; lean_object* v___x_7064_; lean_object* v___x_7065_; lean_object* v_a_7066_; 
v_result_7063_ = ((lean_object*)(l_Lean_Server_instEmptyCollectionDirectImports___closed__0));
v___x_7064_ = l_Lean_Server_References_allDirectImports(v_self_7061_);
v___x_7065_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Server_References_importedBy_spec__1(v_requestedMod_7062_, v_result_7063_, v___x_7064_);
lean_dec(v___x_7064_);
v_a_7066_ = lean_ctor_get(v___x_7065_, 0);
lean_inc(v_a_7066_);
lean_dec_ref(v___x_7065_);
return v_a_7066_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_References_importedBy___boxed(lean_object* v_self_7067_, lean_object* v_requestedMod_7068_){
_start:
{
lean_object* v_res_7069_; 
v_res_7069_ = l_Lean_Server_References_importedBy(v_self_7067_, v_requestedMod_7068_);
lean_dec(v_requestedMod_7068_);
return v_res_7069_;
}
}
lean_object* runtime_initialize_Lean_Data_Lsp_Internal(uint8_t builtin);
lean_object* runtime_initialize_Lean_Server_Utils(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_Import(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Server_References(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Data_Lsp_Internal(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_Utils(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Import(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Server_References(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Data_Lsp_Internal(uint8_t builtin);
lean_object* initialize_Lean_Server_Utils(uint8_t builtin);
lean_object* initialize_Lean_Elab_Import(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Server_References(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Data_Lsp_Internal(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Server_Utils(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_Import(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_References(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Server_References(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Server_References(builtin);
}
#ifdef __cplusplus
}
#endif
