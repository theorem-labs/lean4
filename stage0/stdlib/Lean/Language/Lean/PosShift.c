// Lean compiler output
// Module: Lean.Language.Lean.PosShift
// Imports: public import Lean.Language.Lean.Types public import Lean.Meta.TryThis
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
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_io_get_task_state(lean_object*);
lean_object* lean_task_get_own(lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_register_option(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_String_firstDiffPos(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_Expr_isConstOf(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
uint8_t l_Lean_MessageData_hasTag(lean_object*, lean_object*);
uint64_t lean_usize_to_uint64(size_t);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
size_t lean_ptr_addr(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t l_String_Pos_Raw_substrEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_instInhabitedPersistentArrayNode_default___redArg();
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_left(size_t, size_t);
uint8_t l_Lean_Expr_isConst(lean_object*);
lean_object* l_Lean_Expr_constName_x21(lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* lean_byte_array_size(lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* l_outOfBounds___redArg(lean_object*);
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Lean_MessageLog_reportedPlusUnreported(lean_object*);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
uint8_t lean_uint8_land(uint8_t, uint8_t);
extern lean_object* l_Lean_Meta_Tactic_TryThis_instImpl_00___x40_Lean_Meta_TryThis_3141183573____hygCtx___hyg_12_;
lean_object* l___private_Init_Dynamic_0__Dynamic_get_x3fImpl___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_Meta_Tactic_TryThis_instImpl_00___x40_Lean_Meta_TryThis_1606167582____hygCtx___hyg_12_;
lean_object* l_Lean_FileMap_lspPosToUtf8Pos(lean_object*, lean_object*);
lean_object* l_Lean_FileMap_utf8PosToLspPos(lean_object*, lean_object*);
uint8_t l_Lean_Lsp_instBEqPosition_beq(lean_object*, lean_object*);
extern lean_object* l_Lean_Meta_Tactic_TryThis_deferredHintTag;
uint8_t lean_string_compare(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Lsp_instFromJsonRange_fromJson(lean_object*);
lean_object* l_Lean_Lsp_instToJsonRange_toJson(lean_object*);
extern lean_object* l_Lean_instImpl_00___x40_Lean_Message_4238524789____hygCtx___hyg_139_;
lean_object* l_Lean_FileMap_ofPosition(lean_object*, lean_object*);
uint8_t l_Lean_instDecidableEqPosition_decEq(lean_object*, lean_object*);
uint8_t l_Lean_instBEqMessageSeverity_beq(uint8_t, uint8_t);
lean_object* l_Lean_Language_Snapshot_Diagnostics_ofMessageLog(lean_object*);
uint8_t l_Lean_PersistentArray_isEmpty___redArg(lean_object*);
lean_object* l_Lean_MessageData_toString(lean_object*);
lean_object* l_Lean_Language_SnapshotTask_get___redArg(lean_object*);
extern lean_object* l_Lean_Language_instInhabitedSnapshotTreeTransform_default;
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Language_SnapshotTask_finished___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Language_SnapshotTree_transform___boxed(lean_object*, lean_object*);
extern lean_object* l_Lean_Language_instImpl_00___x40_Lean_Language_Basic_3093936625____hygCtx___hyg_8_;
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
extern lean_object* l_Lean_Language_Snapshot_Diagnostics_empty;
lean_object* l_Lean_Language_Snapshot_transform(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTrailingTailPos_x3f(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_getTailPos_x3f(lean_object*, uint8_t);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_Language_SnapshotTree_getAll(lean_object*);
uint8_t l_Lean_MessageLog_hasErrors(lean_object*);
extern lean_object* l_Lean_Elab_Command_instInhabitedScope_default;
lean_object* l_List_head_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_DeclarationRange_ofStringPositions(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_instBEqPreresolved_beq(lean_object*, lean_object*);
extern lean_object* l_Lean_declRangeExt;
lean_object* l_Lean_PersistentEnvExtension_modifyState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_thunk_get_own(lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Array_zip___redArg(lean_object*, lean_object*);
uint8_t l_Substring_Raw_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__0_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "server"};
static const lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__0_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__0_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__1_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "reuseMovedPositions"};
static const lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__1_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__1_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__2_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__0_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(89, 100, 227, 197, 251, 10, 145, 187)}};
static const lean_ctor_object l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__2_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__2_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__1_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(156, 182, 26, 80, 1, 67, 169, 181)}};
static const lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__2_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__2_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__3_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 390, .m_capacity = 390, .m_length = 389, .m_data = "reuse the elaboration of commands whose positions moved after an edit of whitespace and comments only, and move the positions of their reported messages and info trees, declaration ranges and section variables; the info trees in the reused command states keep their old positions (editor requests read them through `Server.Snapshots.Snapshot.infoTree`), so this is meant for checking tools"};
static const lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__3_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__3_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__4_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__3_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__4_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__4_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__5_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__5_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__5_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__6_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Language"};
static const lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__6_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__6_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__7_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__5_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__7_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__7_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__6_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(91, 167, 200, 3, 29, 231, 56, 85)}};
static const lean_ctor_object l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__7_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__7_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__5_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(102, 222, 85, 59, 197, 113, 89, 237)}};
static const lean_ctor_object l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__7_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__7_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value_aux_2),((lean_object*)&l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__0_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(136, 90, 79, 137, 180, 82, 40, 157)}};
static const lean_ctor_object l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__7_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__7_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value_aux_3),((lean_object*)&l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__1_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(65, 135, 66, 35, 244, 81, 5, 224)}};
static const lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__7_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__7_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4_();
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_server_reuseMovedPositions;
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_isContByte(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_isContByte___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_isWsByte(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_isWsByte___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Language_Lean_PosShift_compute___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Language_Lean_PosShift_compute___closed__0 = (const lean_object*)&l_Lean_Language_Lean_PosShift_compute___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_compute(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapPos_x3f(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapPos_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapPos(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapPos___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapPosition_x3f(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapPosition_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapLspPos_x3f(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapLspPos_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapLspRange(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0_spec__0___redArg(lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.Data.DTreeMap.Internal.Balancing"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.balanceL!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "balanceL! input was not balanced"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__2_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__3;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__4;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.balanceR!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__5 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__5_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "balanceR! input was not balanced"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__6 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__6_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__7;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__8;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__1_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "range"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__1_spec__2___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__1_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapJsonRanges(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_isOldSlice(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_isOldSlice___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_sliceStartStays(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_sliceStartStays___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapInfo___lam__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapInfo___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapInfo___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapRawVal(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapRawVal___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Language_Lean_PosShift_instBEqObjAddr_beq(size_t, size_t);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_instBEqObjAddr_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Language_Lean_PosShift_instBEqObjAddr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Language_Lean_PosShift_instBEqObjAddr_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Language_Lean_PosShift_instBEqObjAddr___closed__0 = (const lean_object*)&l_Lean_Language_Lean_PosShift_instBEqObjAddr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Language_Lean_PosShift_instBEqObjAddr = (const lean_object*)&l_Lean_Language_Lean_PosShift_instBEqObjAddr___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_Language_Lean_PosShift_instHashableObjAddr___lam__0(size_t);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_instHashableObjAddr___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Language_Lean_PosShift_instHashableObjAddr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Language_Lean_PosShift_instHashableObjAddr___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Language_Lean_PosShift_instHashableObjAddr___closed__0 = (const lean_object*)&l_Lean_Language_Lean_PosShift_instHashableObjAddr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Language_Lean_PosShift_instHashableObjAddr = (const lean_object*)&l_Lean_Language_Lean_PosShift_instHashableObjAddr___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl_spec__0_spec__0___redArg(size_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl_spec__0___redArg(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl_spec__0(lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl_spec__0_spec__0(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__0___redArg(size_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__2___redArg(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__0(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__2(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_memo___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_memo(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapSyntaxM(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Language_Lean_PosShift_mapSyntaxM_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Language_Lean_PosShift_mapSyntaxM_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapSyntaxM___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Language_Lean_PosShift_mapSyntax___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Language_Lean_PosShift_mapSyntax___closed__0;
static lean_once_cell_t l_Lean_Language_Lean_PosShift_mapSyntax___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Language_Lean_PosShift_mapSyntax___closed__1;
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapSyntax(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapSyntax___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_syntaxMoved_infoMoved_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_syntaxMoved_infoMoved_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_syntaxMoved_infoMoved(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_syntaxMoved_infoMoved___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_Language_Lean_PosShift_syntaxMoved_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_Language_Lean_PosShift_syntaxMoved_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Language_Lean_PosShift_syntaxMoved(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_PosShift_syntaxMoved_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_PosShift_syntaxMoved_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_syntaxMoved___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapElabInfoM(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapElabInfoM___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapCompletionInfoM(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapCompletionInfoM___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapCustomInfoM_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapCustomInfoM_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapCustomInfoM___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapCustomInfoM___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapCustomInfoM(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapInfoNodeM(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapInfoTreeM_spec__0_spec__0_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapInfoTreeM(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapInfoTreeM_spec__0_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapInfoTreeM_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapInfoTreeM_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapInfoTreeM_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapInfoTreeM_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapDeclarationRange(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapDeclarationRanges(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Language_Lean_PosShift_mapScope_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Language_Lean_PosShift_mapScope_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Language_Lean_PosShift_mapScope_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Language_Lean_PosShift_mapScope_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapScope(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapScope___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Language_Lean_InfoTree_holdsUnmovablePositions___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "panicWithPosWithDecl"};
static const lean_object* l_Lean_Language_Lean_InfoTree_holdsUnmovablePositions___closed__0 = (const lean_object*)&l_Lean_Language_Lean_InfoTree_holdsUnmovablePositions___closed__0_value;
static const lean_ctor_object l_Lean_Language_Lean_InfoTree_holdsUnmovablePositions___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Language_Lean_InfoTree_holdsUnmovablePositions___closed__0_value),LEAN_SCALAR_PTR_LITERAL(124, 111, 74, 64, 251, 49, 139, 60)}};
static const lean_object* l_Lean_Language_Lean_InfoTree_holdsUnmovablePositions___closed__1 = (const lean_object*)&l_Lean_Language_Lean_InfoTree_holdsUnmovablePositions___closed__1_value;
static const lean_string_object l_Lean_Language_Lean_InfoTree_holdsUnmovablePositions___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "panicWithPos"};
static const lean_object* l_Lean_Language_Lean_InfoTree_holdsUnmovablePositions___closed__2 = (const lean_object*)&l_Lean_Language_Lean_InfoTree_holdsUnmovablePositions___closed__2_value;
static const lean_ctor_object l_Lean_Language_Lean_InfoTree_holdsUnmovablePositions___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Language_Lean_InfoTree_holdsUnmovablePositions___closed__2_value),LEAN_SCALAR_PTR_LITERAL(21, 25, 189, 42, 241, 108, 196, 73)}};
static const lean_object* l_Lean_Language_Lean_InfoTree_holdsUnmovablePositions___closed__3 = (const lean_object*)&l_Lean_Language_Lean_InfoTree_holdsUnmovablePositions___closed__3_value;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_InfoTree_holdsUnmovablePositions_spec__0_spec__0_spec__1(lean_object*, size_t, size_t);
LEAN_EXPORT uint8_t l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_InfoTree_holdsUnmovablePositions_spec__0_spec__0(lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentArray_anyM___at___00Lean_Language_Lean_InfoTree_holdsUnmovablePositions_spec__0(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Language_Lean_InfoTree_holdsUnmovablePositions(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_InfoTree_holdsUnmovablePositions_spec__0_spec__1(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_InfoTree_holdsUnmovablePositions_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_InfoTree_holdsUnmovablePositions_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyM___at___00Lean_Language_Lean_InfoTree_holdsUnmovablePositions_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_InfoTree_holdsUnmovablePositions_spec__0_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_InfoTree_holdsUnmovablePositions___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_snapshotTreeFinished_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT uint8_t l_Lean_Language_Lean_snapshotTreeFinished(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_snapshotTreeFinished___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_snapshotTreeFinished_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Language_Lean_MessageData_hasWidget(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_MessageData_hasWidget_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_MessageData_hasWidget_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_MessageData_hasWidget___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Language_Lean_MessageData_isFixedText(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_MessageData_isFixedText___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapMessageData___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapMessageData___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Language_Lean_PosShift_mapMessageData_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapMessageData(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapMessageData___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Language_Lean_PosShift_mapMessageData_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___lam__1(uint8_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___lam__1___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "line := "};
static const lean_object* l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___closed__1;
LEAN_EXPORT uint8_t l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___closed__0;
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___closed__1;
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___closed__2;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Language_Lean_textHoldsLineCol___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Language_Lean_textHoldsLineCol___closed__0 = (const lean_object*)&l_Lean_Language_Lean_textHoldsLineCol___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Language_Lean_textHoldsLineCol(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_textHoldsLineCol___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "message position in the changed bytes"};
static const lean_object* l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f___closed__0 = (const lean_object*)&l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f___closed__0_value)}};
static const lean_object* l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f___closed__1 = (const lean_object*)&l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f___closed__1_value;
static const lean_string_object l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "message position outside the old input"};
static const lean_object* l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f___closed__2 = (const lean_object*)&l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f___closed__2_value;
static const lean_ctor_object l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f___closed__2_value)}};
static const lean_object* l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f___closed__3 = (const lean_object*)&l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f___closed__3_value;
static const lean_string_object l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "message at an insertion point between two tokens"};
static const lean_object* l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f___closed__4 = (const lean_object*)&l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f___closed__4_value;
static const lean_ctor_object l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f___closed__4_value)}};
static const lean_object* l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f___closed__5 = (const lean_object*)&l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Language_Lean_PosShift_mapMessage_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Language_Lean_PosShift_mapMessage_x3f_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Language_Lean_PosShift_mapMessage_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 61, .m_capacity = 61, .m_length = 60, .m_data = "message other than fixed text on a line whose columns change"};
static const lean_object* l_Lean_Language_Lean_PosShift_mapMessage_x3f___closed__0 = (const lean_object*)&l_Lean_Language_Lean_PosShift_mapMessage_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Language_Lean_PosShift_mapMessage_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_PosShift_mapMessage_x3f___closed__0_value)}};
static const lean_object* l_Lean_Language_Lean_PosShift_mapMessage_x3f___closed__1 = (const lean_object*)&l_Lean_Language_Lean_PosShift_mapMessage_x3f___closed__1_value;
static const lean_string_object l_Lean_Language_Lean_PosShift_mapMessage_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = "message other than fixed text in the changed command"};
static const lean_object* l_Lean_Language_Lean_PosShift_mapMessage_x3f___closed__2 = (const lean_object*)&l_Lean_Language_Lean_PosShift_mapMessage_x3f___closed__2_value;
static const lean_ctor_object l_Lean_Language_Lean_PosShift_mapMessage_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_PosShift_mapMessage_x3f___closed__2_value)}};
static const lean_object* l_Lean_Language_Lean_PosShift_mapMessage_x3f___closed__3 = (const lean_object*)&l_Lean_Language_Lean_PosShift_mapMessage_x3f___closed__3_value;
static const lean_string_object l_Lean_Language_Lean_PosShift_mapMessage_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "error in the changed command"};
static const lean_object* l_Lean_Language_Lean_PosShift_mapMessage_x3f___closed__4 = (const lean_object*)&l_Lean_Language_Lean_PosShift_mapMessage_x3f___closed__4_value;
static const lean_ctor_object l_Lean_Language_Lean_PosShift_mapMessage_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_PosShift_mapMessage_x3f___closed__4_value)}};
static const lean_object* l_Lean_Language_Lean_PosShift_mapMessage_x3f___closed__5 = (const lean_object*)&l_Lean_Language_Lean_PosShift_mapMessage_x3f___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapMessage_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapMessage_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapMessageLog_x3f_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapMessageLog_x3f_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapMessageLog_x3f_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapMessageLog_x3f_spec__0_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapMessageLog_x3f_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapMessageLog_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapMessageLog_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapMessageLog_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapMessageLog_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapMessageLog_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM_spec__0_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM_spec__0_spec__0_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_liftMove___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_liftMove___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_liftMove(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_liftMove___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapSnapshot_x3f___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__1_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__1_spec__4___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__1_spec__4___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__1_spec__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "message text holds LINE:COL"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__1_spec__4___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__1_spec__4___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__1_spec__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__1_spec__4___closed__1_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__1_spec__4___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__1_spec__4___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__1_spec__4(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__2_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__2_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__2_spec__3___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__2_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__1_spec__4___closed__1_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__2_spec__3___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__2_spec__3___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__2_spec__3(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Language_Lean_PosShift_mapSnapshot_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "info tree holds a panel widget or a panic position"};
static const lean_object* l_Lean_Language_Lean_PosShift_mapSnapshot_x3f___closed__0 = (const lean_object*)&l_Lean_Language_Lean_PosShift_mapSnapshot_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Language_Lean_PosShift_mapSnapshot_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_PosShift_mapSnapshot_x3f___closed__0_value)}};
static const lean_object* l_Lean_Language_Lean_PosShift_mapSnapshot_x3f___closed__1 = (const lean_object*)&l_Lean_Language_Lean_PosShift_mapSnapshot_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapSnapshot_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapSnapshot_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Language_Lean_PosShift_mapTree_x3f_spec__0___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Language_Lean_PosShift_mapTree_x3f_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Language_Lean_PosShift_mapTree_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Language_Lean_PosShift_mapTree_x3f___closed__0 = (const lean_object*)&l_Lean_Language_Lean_PosShift_mapTree_x3f___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Language_Lean_PosShift_mapTree_x3f_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapTree_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapTree_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Language_Lean_PosShift_mapTree_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_moveScope(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_moveScope___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_sameObjectImpl___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_sameObjectImpl___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_sameObjectImpl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_sameObjectImpl___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_rangesMove___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_rangesMove___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_rangesMove(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_rangesMove___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__0___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__0_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Language_Lean_PosShift_declaredNames_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Language_Lean_PosShift_declaredNames_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Language_Lean_PosShift_declaredNames___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Language_Lean_PosShift_declaredNames___closed__0 = (const lean_object*)&l_Lean_Language_Lean_PosShift_declaredNames___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_declaredNames(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapDeclRangeExt___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapDeclRangeExt___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapDeclRangeExt___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapDeclRangeExt___lam__1___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_PosShift_mapDeclRangeExt_spec__1(lean_object*, uint8_t, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_PosShift_mapDeclRangeExt_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Language_Lean_PosShift_mapDeclRangeExt_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Language_Lean_PosShift_mapDeclRangeExt_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_PosShift_mapDeclRangeExt_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_PosShift_mapDeclRangeExt_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Language_Lean_PosShift_mapDeclRangeExt_spec__2(lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Language_Lean_PosShift_mapDeclRangeExt_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Language_Lean_PosShift_mapDeclRangeExt___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Language_Lean_PosShift_mapDeclRangeExt___closed__0 = (const lean_object*)&l_Lean_Language_Lean_PosShift_mapDeclRangeExt___closed__0_value;
static lean_once_cell_t l_Lean_Language_Lean_PosShift_mapDeclRangeExt___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Language_Lean_PosShift_mapDeclRangeExt___closed__1;
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapDeclRangeExt(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapDeclRangeExt___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Language_Lean_PosShift_mapCmdState_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Language_Lean_PosShift_mapCmdState_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapCmdState(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapCmdState___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_toSnapshotTree___at___00Lean_Language_Lean_PosShift_mapElabSnap_x3f_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_DynamicSnapshot_ofTyped___at___00Lean_Language_Lean_PosShift_mapElabSnap_x3f_spec__1___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_DynamicSnapshot_ofTyped___at___00Lean_Language_Lean_PosShift_mapElabSnap_x3f_spec__1___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_DynamicSnapshot_ofTyped___at___00Lean_Language_Lean_PosShift_mapElabSnap_x3f_spec__1(lean_object*, lean_object*);
static const lean_string_object l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "instInhabitedDynamicSnapshot"};
static const lean_object* l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__0 = (const lean_object*)&l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__5_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__6_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(91, 167, 200, 3, 29, 231, 56, 85)}};
static const lean_ctor_object l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__1_value_aux_1),((lean_object*)&l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(214, 233, 253, 247, 44, 199, 244, 14)}};
static const lean_object* l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__1 = (const lean_object*)&l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__1_value;
static lean_once_cell_t l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__2;
static lean_once_cell_t l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__3;
static lean_once_cell_t l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__4;
static lean_once_cell_t l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__5;
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapElabSnap_x3f(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_mentionsOption(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_mentionsOption_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_mentionsOption_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_mentionsOption___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__1___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "hasSorry"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__1___lam__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__1___lam__0___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__1___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__1___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 250, 94, 52, 248, 92, 138, 251)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__1___lam__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__1___lam__0___closed__1_value;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__1___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__1___lam__0___boxed(lean_object*);
static const lean_closure_object l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__1___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__1___closed__0_value;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__1(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__0(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__0_spec__1(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__1(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Language_Lean_holdsUnmovedPositions___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "warn"};
static const lean_object* l_Lean_Language_Lean_holdsUnmovedPositions___closed__0 = (const lean_object*)&l_Lean_Language_Lean_holdsUnmovedPositions___closed__0_value;
static const lean_string_object l_Lean_Language_Lean_holdsUnmovedPositions___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "sorry"};
static const lean_object* l_Lean_Language_Lean_holdsUnmovedPositions___closed__1 = (const lean_object*)&l_Lean_Language_Lean_holdsUnmovedPositions___closed__1_value;
static const lean_ctor_object l_Lean_Language_Lean_holdsUnmovedPositions___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Language_Lean_holdsUnmovedPositions___closed__0_value),LEAN_SCALAR_PTR_LITERAL(187, 250, 156, 61, 219, 107, 141, 135)}};
static const lean_ctor_object l_Lean_Language_Lean_holdsUnmovedPositions___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_holdsUnmovedPositions___closed__2_value_aux_0),((lean_object*)&l_Lean_Language_Lean_holdsUnmovedPositions___closed__1_value),LEAN_SCALAR_PTR_LITERAL(122, 28, 133, 152, 90, 118, 109, 25)}};
static const lean_object* l_Lean_Language_Lean_holdsUnmovedPositions___closed__2 = (const lean_object*)&l_Lean_Language_Lean_holdsUnmovedPositions___closed__2_value;
LEAN_EXPORT uint8_t l_Lean_Language_Lean_holdsUnmovedPositions(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_holdsUnmovedPositions___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Language_Lean_positionSensitiveAtoms___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "#eval"};
static const lean_object* l_Lean_Language_Lean_positionSensitiveAtoms___closed__0 = (const lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__0_value;
static const lean_string_object l_Lean_Language_Lean_positionSensitiveAtoms___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "#eval!"};
static const lean_object* l_Lean_Language_Lean_positionSensitiveAtoms___closed__1 = (const lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__1_value;
static const lean_string_object l_Lean_Language_Lean_positionSensitiveAtoms___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "run_cmd"};
static const lean_object* l_Lean_Language_Lean_positionSensitiveAtoms___closed__2 = (const lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__2_value;
static const lean_string_object l_Lean_Language_Lean_positionSensitiveAtoms___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "run_elab"};
static const lean_object* l_Lean_Language_Lean_positionSensitiveAtoms___closed__3 = (const lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__3_value;
static const lean_string_object l_Lean_Language_Lean_positionSensitiveAtoms___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "run_meta"};
static const lean_object* l_Lean_Language_Lean_positionSensitiveAtoms___closed__4 = (const lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__4_value;
static const lean_string_object l_Lean_Language_Lean_positionSensitiveAtoms___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "run_tac"};
static const lean_object* l_Lean_Language_Lean_positionSensitiveAtoms___closed__5 = (const lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__5_value;
static const lean_string_object l_Lean_Language_Lean_positionSensitiveAtoms___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "panic!"};
static const lean_object* l_Lean_Language_Lean_positionSensitiveAtoms___closed__6 = (const lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__6_value;
static const lean_string_object l_Lean_Language_Lean_positionSensitiveAtoms___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "assert!"};
static const lean_object* l_Lean_Language_Lean_positionSensitiveAtoms___closed__7 = (const lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__7_value;
static const lean_string_object l_Lean_Language_Lean_positionSensitiveAtoms___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "unreachable!"};
static const lean_object* l_Lean_Language_Lean_positionSensitiveAtoms___closed__8 = (const lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__8_value;
static const lean_string_object l_Lean_Language_Lean_positionSensitiveAtoms___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "#guard_msgs"};
static const lean_object* l_Lean_Language_Lean_positionSensitiveAtoms___closed__9 = (const lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__9_value;
static const lean_string_object l_Lean_Language_Lean_positionSensitiveAtoms___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "#where"};
static const lean_object* l_Lean_Language_Lean_positionSensitiveAtoms___closed__10 = (const lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__10_value;
static const lean_string_object l_Lean_Language_Lean_positionSensitiveAtoms___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "bv_decide\?"};
static const lean_object* l_Lean_Language_Lean_positionSensitiveAtoms___closed__11 = (const lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__11_value;
static const lean_string_object l_Lean_Language_Lean_positionSensitiveAtoms___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "store_traces_as"};
static const lean_object* l_Lean_Language_Lean_positionSensitiveAtoms___closed__12 = (const lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__12_value;
static const lean_ctor_object l_Lean_Language_Lean_positionSensitiveAtoms___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__12_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Language_Lean_positionSensitiveAtoms___closed__13 = (const lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__13_value;
static const lean_ctor_object l_Lean_Language_Lean_positionSensitiveAtoms___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__11_value),((lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__13_value)}};
static const lean_object* l_Lean_Language_Lean_positionSensitiveAtoms___closed__14 = (const lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__14_value;
static const lean_ctor_object l_Lean_Language_Lean_positionSensitiveAtoms___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__10_value),((lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__14_value)}};
static const lean_object* l_Lean_Language_Lean_positionSensitiveAtoms___closed__15 = (const lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__15_value;
static const lean_ctor_object l_Lean_Language_Lean_positionSensitiveAtoms___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__9_value),((lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__15_value)}};
static const lean_object* l_Lean_Language_Lean_positionSensitiveAtoms___closed__16 = (const lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__16_value;
static const lean_ctor_object l_Lean_Language_Lean_positionSensitiveAtoms___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__8_value),((lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__16_value)}};
static const lean_object* l_Lean_Language_Lean_positionSensitiveAtoms___closed__17 = (const lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__17_value;
static const lean_ctor_object l_Lean_Language_Lean_positionSensitiveAtoms___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__7_value),((lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__17_value)}};
static const lean_object* l_Lean_Language_Lean_positionSensitiveAtoms___closed__18 = (const lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__18_value;
static const lean_ctor_object l_Lean_Language_Lean_positionSensitiveAtoms___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__6_value),((lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__18_value)}};
static const lean_object* l_Lean_Language_Lean_positionSensitiveAtoms___closed__19 = (const lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__19_value;
static const lean_ctor_object l_Lean_Language_Lean_positionSensitiveAtoms___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__5_value),((lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__19_value)}};
static const lean_object* l_Lean_Language_Lean_positionSensitiveAtoms___closed__20 = (const lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__20_value;
static const lean_ctor_object l_Lean_Language_Lean_positionSensitiveAtoms___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__4_value),((lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__20_value)}};
static const lean_object* l_Lean_Language_Lean_positionSensitiveAtoms___closed__21 = (const lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__21_value;
static const lean_ctor_object l_Lean_Language_Lean_positionSensitiveAtoms___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__3_value),((lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__21_value)}};
static const lean_object* l_Lean_Language_Lean_positionSensitiveAtoms___closed__22 = (const lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__22_value;
static const lean_ctor_object l_Lean_Language_Lean_positionSensitiveAtoms___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__2_value),((lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__22_value)}};
static const lean_object* l_Lean_Language_Lean_positionSensitiveAtoms___closed__23 = (const lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__23_value;
static const lean_ctor_object l_Lean_Language_Lean_positionSensitiveAtoms___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__1_value),((lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__23_value)}};
static const lean_object* l_Lean_Language_Lean_positionSensitiveAtoms___closed__24 = (const lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__24_value;
static const lean_ctor_object l_Lean_Language_Lean_positionSensitiveAtoms___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__0_value),((lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__24_value)}};
static const lean_object* l_Lean_Language_Lean_positionSensitiveAtoms___closed__25 = (const lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__25_value;
LEAN_EXPORT const lean_object* l_Lean_Language_Lean_positionSensitiveAtoms = (const lean_object*)&l_Lean_Language_Lean_positionSensitiveAtoms___closed__25_value;
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Language_Lean_hasPositionSensitiveSyntax_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Language_Lean_hasPositionSensitiveSyntax_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "sorrySource"};
static const lean_object* l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__1 = (const lean_object*)&l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__1_value;
static const lean_string_object l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "pp"};
static const lean_object* l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__0 = (const lean_object*)&l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__0_value;
static const lean_ctor_object l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__0_value),LEAN_SCALAR_PTR_LITERAL(249, 51, 192, 169, 230, 180, 160, 93)}};
static const lean_ctor_object l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__2_value_aux_0),((lean_object*)&l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__1_value),LEAN_SCALAR_PTR_LITERAL(82, 162, 200, 16, 81, 143, 114, 149)}};
static const lean_object* l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__2 = (const lean_object*)&l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__2_value;
static const lean_string_object l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "verso"};
static const lean_object* l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__4 = (const lean_object*)&l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__4_value;
static const lean_string_object l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "doc"};
static const lean_object* l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__3 = (const lean_object*)&l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__3_value;
static const lean_ctor_object l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__3_value),LEAN_SCALAR_PTR_LITERAL(146, 8, 133, 236, 68, 139, 240, 234)}};
static const lean_ctor_object l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__5_value_aux_0),((lean_object*)&l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__4_value),LEAN_SCALAR_PTR_LITERAL(153, 72, 77, 160, 222, 42, 129, 126)}};
static const lean_object* l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__5 = (const lean_object*)&l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__5_value;
LEAN_EXPORT uint8_t l_Lean_Language_Lean_hasPositionSensitiveSyntax(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_hasPositionSensitiveSyntax_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_hasPositionSensitiveSyntax_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_hasPositionSensitiveSyntax___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Language_Lean_elabSourceMatches(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_elabSourceMatches___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__spec__0(lean_object* v_name_1_, lean_object* v_decl_2_, lean_object* v_ref_3_){
_start:
{
lean_object* v_defValue_5_; lean_object* v_descr_6_; lean_object* v_deprecation_x3f_7_; lean_object* v___x_8_; uint8_t v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; 
v_defValue_5_ = lean_ctor_get(v_decl_2_, 0);
v_descr_6_ = lean_ctor_get(v_decl_2_, 1);
v_deprecation_x3f_7_ = lean_ctor_get(v_decl_2_, 2);
v___x_8_ = lean_alloc_ctor(1, 0, 1);
v___x_9_ = lean_unbox(v_defValue_5_);
lean_ctor_set_uint8(v___x_8_, 0, v___x_9_);
lean_inc(v_deprecation_x3f_7_);
lean_inc_ref(v_descr_6_);
lean_inc_n(v_name_1_, 2);
v___x_10_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_10_, 0, v_name_1_);
lean_ctor_set(v___x_10_, 1, v_ref_3_);
lean_ctor_set(v___x_10_, 2, v___x_8_);
lean_ctor_set(v___x_10_, 3, v_descr_6_);
lean_ctor_set(v___x_10_, 4, v_deprecation_x3f_7_);
v___x_11_ = lean_register_option(v_name_1_, v___x_10_);
if (lean_obj_tag(v___x_11_) == 0)
{
lean_object* v___x_13_; uint8_t v_isShared_14_; uint8_t v_isSharedCheck_19_; 
v_isSharedCheck_19_ = !lean_is_exclusive(v___x_11_);
if (v_isSharedCheck_19_ == 0)
{
lean_object* v_unused_20_; 
v_unused_20_ = lean_ctor_get(v___x_11_, 0);
lean_dec(v_unused_20_);
v___x_13_ = v___x_11_;
v_isShared_14_ = v_isSharedCheck_19_;
goto v_resetjp_12_;
}
else
{
lean_dec(v___x_11_);
v___x_13_ = lean_box(0);
v_isShared_14_ = v_isSharedCheck_19_;
goto v_resetjp_12_;
}
v_resetjp_12_:
{
lean_object* v___x_15_; lean_object* v___x_17_; 
lean_inc(v_defValue_5_);
v___x_15_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_15_, 0, v_name_1_);
lean_ctor_set(v___x_15_, 1, v_defValue_5_);
if (v_isShared_14_ == 0)
{
lean_ctor_set(v___x_13_, 0, v___x_15_);
v___x_17_ = v___x_13_;
goto v_reusejp_16_;
}
else
{
lean_object* v_reuseFailAlloc_18_; 
v_reuseFailAlloc_18_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_18_, 0, v___x_15_);
v___x_17_ = v_reuseFailAlloc_18_;
goto v_reusejp_16_;
}
v_reusejp_16_:
{
return v___x_17_;
}
}
}
else
{
lean_object* v_a_21_; lean_object* v___x_23_; uint8_t v_isShared_24_; uint8_t v_isSharedCheck_28_; 
lean_dec(v_name_1_);
v_a_21_ = lean_ctor_get(v___x_11_, 0);
v_isSharedCheck_28_ = !lean_is_exclusive(v___x_11_);
if (v_isSharedCheck_28_ == 0)
{
v___x_23_ = v___x_11_;
v_isShared_24_ = v_isSharedCheck_28_;
goto v_resetjp_22_;
}
else
{
lean_inc(v_a_21_);
lean_dec(v___x_11_);
v___x_23_ = lean_box(0);
v_isShared_24_ = v_isSharedCheck_28_;
goto v_resetjp_22_;
}
v_resetjp_22_:
{
lean_object* v___x_26_; 
if (v_isShared_24_ == 0)
{
v___x_26_ = v___x_23_;
goto v_reusejp_25_;
}
else
{
lean_object* v_reuseFailAlloc_27_; 
v_reuseFailAlloc_27_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_27_, 0, v_a_21_);
v___x_26_ = v_reuseFailAlloc_27_;
goto v_reusejp_25_;
}
v_reusejp_25_:
{
return v___x_26_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__spec__0___boxed(lean_object* v_name_29_, lean_object* v_decl_30_, lean_object* v_ref_31_, lean_object* v_a_32_){
_start:
{
lean_object* v_res_33_; 
v_res_33_ = l_Lean_Option_register___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__spec__0(v_name_29_, v_decl_30_, v_ref_31_);
lean_dec_ref(v_decl_30_);
return v_res_33_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4_(){
_start:
{
lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; 
v___x_53_ = ((lean_object*)(l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__2_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4_));
v___x_54_ = ((lean_object*)(l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__4_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4_));
v___x_55_ = ((lean_object*)(l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn___closed__7_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4_));
v___x_56_ = l_Lean_Option_register___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4__spec__0(v___x_53_, v___x_54_, v___x_55_);
return v___x_56_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4____boxed(lean_object* v_a_57_){
_start:
{
lean_object* v_res_58_; 
v_res_58_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4_();
return v_res_58_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_isContByte(uint8_t v_b_59_){
_start:
{
uint8_t v___x_60_; uint8_t v___x_61_; uint8_t v___x_62_; uint8_t v___x_63_; 
v___x_60_ = 192;
v___x_61_ = lean_uint8_land(v_b_59_, v___x_60_);
v___x_62_ = 128;
v___x_63_ = lean_uint8_dec_eq(v___x_61_, v___x_62_);
return v___x_63_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_isContByte___boxed(lean_object* v_b_64_){
_start:
{
uint8_t v_b_boxed_65_; uint8_t v_res_66_; lean_object* v_r_67_; 
v_b_boxed_65_ = lean_unbox(v_b_64_);
v_res_66_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_isContByte(v_b_boxed_65_);
v_r_67_ = lean_box(v_res_66_);
return v_r_67_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_isWsByte(uint8_t v_b_68_){
_start:
{
uint8_t v___x_69_; uint8_t v___x_70_; 
v___x_69_ = 32;
v___x_70_ = lean_uint8_dec_eq(v_b_68_, v___x_69_);
if (v___x_70_ == 0)
{
uint8_t v___x_71_; uint8_t v___x_72_; 
v___x_71_ = 10;
v___x_72_ = lean_uint8_dec_eq(v_b_68_, v___x_71_);
if (v___x_72_ == 0)
{
uint8_t v___x_73_; uint8_t v___x_74_; 
v___x_73_ = 9;
v___x_74_ = lean_uint8_dec_eq(v_b_68_, v___x_73_);
if (v___x_74_ == 0)
{
uint8_t v___x_75_; uint8_t v___x_76_; 
v___x_75_ = 13;
v___x_76_ = lean_uint8_dec_eq(v_b_68_, v___x_75_);
return v___x_76_;
}
else
{
return v___x_74_;
}
}
else
{
return v___x_72_;
}
}
else
{
return v___x_70_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_isWsByte___boxed(lean_object* v_b_77_){
_start:
{
uint8_t v_b_boxed_78_; uint8_t v_res_79_; lean_object* v_r_80_; 
v_b_boxed_78_ = lean_unbox(v_b_77_);
v_res_79_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_isWsByte(v_b_boxed_78_);
v_r_80_ = lean_box(v_res_79_);
return v_r_80_;
}
}
LEAN_EXPORT uint8_t l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__0___redArg___lam__0(lean_object* v_xs_81_, lean_object* v_i_82_){
_start:
{
lean_object* v___x_83_; uint8_t v___x_84_; 
v___x_83_ = lean_byte_array_size(v_xs_81_);
v___x_84_ = lean_nat_dec_lt(v_i_82_, v___x_83_);
return v___x_84_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__0___redArg___lam__0___boxed(lean_object* v_xs_85_, lean_object* v_i_86_){
_start:
{
uint8_t v_res_87_; lean_object* v_r_88_; 
v_res_87_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__0___redArg___lam__0(v_xs_85_, v_i_86_);
lean_dec(v_i_86_);
lean_dec_ref(v_xs_85_);
v_r_88_ = lean_box(v_res_87_);
return v_r_88_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__0___redArg(lean_object* v_n_89_, lean_object* v___y_90_, lean_object* v_o_91_, lean_object* v_a_92_){
_start:
{
uint8_t v___y_94_; uint8_t v___y_95_; uint8_t v___x_100_; 
v___x_100_ = lean_nat_dec_lt(v_a_92_, v___y_90_);
if (v___x_100_ == 0)
{
return v_a_92_;
}
else
{
uint8_t v___x_101_; uint8_t v___y_103_; uint8_t v___x_109_; 
v___x_101_ = 0;
v___x_109_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__0___redArg___lam__0(v_o_91_, v_a_92_);
if (v___x_109_ == 0)
{
lean_object* v___x_110_; lean_object* v___x_111_; uint8_t v___x_112_; 
v___x_110_ = lean_box(v___x_101_);
v___x_111_ = l_outOfBounds___redArg(v___x_110_);
lean_dec(v___x_110_);
v___x_112_ = lean_unbox(v___x_111_);
lean_dec(v___x_111_);
v___y_103_ = v___x_112_;
goto v___jp_102_;
}
else
{
uint8_t v___x_113_; 
v___x_113_ = lean_byte_array_fget(v_o_91_, v_a_92_);
v___y_103_ = v___x_113_;
goto v___jp_102_;
}
v___jp_102_:
{
uint8_t v___x_104_; 
v___x_104_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__0___redArg___lam__0(v_n_89_, v_a_92_);
if (v___x_104_ == 0)
{
lean_object* v___x_105_; lean_object* v___x_106_; uint8_t v___x_107_; 
v___x_105_ = lean_box(v___x_101_);
v___x_106_ = l_outOfBounds___redArg(v___x_105_);
lean_dec(v___x_105_);
v___x_107_ = lean_unbox(v___x_106_);
lean_dec(v___x_106_);
v___y_94_ = v___y_103_;
v___y_95_ = v___x_107_;
goto v___jp_93_;
}
else
{
uint8_t v___x_108_; 
v___x_108_ = lean_byte_array_fget(v_n_89_, v_a_92_);
v___y_94_ = v___y_103_;
v___y_95_ = v___x_108_;
goto v___jp_93_;
}
}
}
v___jp_93_:
{
uint8_t v___x_96_; 
v___x_96_ = lean_uint8_dec_eq(v___y_94_, v___y_95_);
if (v___x_96_ == 0)
{
return v_a_92_;
}
else
{
lean_object* v___x_97_; lean_object* v___x_98_; 
v___x_97_ = lean_unsigned_to_nat(1u);
v___x_98_ = lean_nat_add(v_a_92_, v___x_97_);
lean_dec(v_a_92_);
v_a_92_ = v___x_98_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__0___redArg___boxed(lean_object* v_n_114_, lean_object* v___y_115_, lean_object* v_o_116_, lean_object* v_a_117_){
_start:
{
lean_object* v_res_118_; 
v_res_118_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__0___redArg(v_n_114_, v___y_115_, v_o_116_, v_a_117_);
lean_dec_ref(v_o_116_);
lean_dec(v___y_115_);
lean_dec_ref(v_n_114_);
return v_res_118_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__3___redArg(lean_object* v___x_119_, lean_object* v_o_120_, lean_object* v_a_121_){
_start:
{
uint8_t v___y_123_; lean_object* v_p_127_; uint8_t v___x_128_; 
v_p_127_ = lean_unsigned_to_nat(0u);
v___x_128_ = lean_nat_dec_lt(v_p_127_, v_a_121_);
if (v___x_128_ == 0)
{
return v_a_121_;
}
else
{
lean_object* v___x_129_; lean_object* v___x_130_; uint8_t v___x_131_; 
v___x_129_ = lean_nat_sub(v___x_119_, v_a_121_);
v___x_130_ = lean_byte_array_size(v_o_120_);
v___x_131_ = lean_nat_dec_lt(v___x_129_, v___x_130_);
if (v___x_131_ == 0)
{
uint8_t v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; uint8_t v___x_135_; uint8_t v___x_136_; 
lean_dec(v___x_129_);
v___x_132_ = 0;
v___x_133_ = lean_box(v___x_132_);
v___x_134_ = l_outOfBounds___redArg(v___x_133_);
lean_dec(v___x_133_);
v___x_135_ = lean_unbox(v___x_134_);
lean_dec(v___x_134_);
v___x_136_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_isContByte(v___x_135_);
v___y_123_ = v___x_136_;
goto v___jp_122_;
}
else
{
uint8_t v___x_137_; uint8_t v___x_138_; 
v___x_137_ = lean_byte_array_fget(v_o_120_, v___x_129_);
lean_dec(v___x_129_);
v___x_138_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_isContByte(v___x_137_);
v___y_123_ = v___x_138_;
goto v___jp_122_;
}
}
v___jp_122_:
{
if (v___y_123_ == 0)
{
return v_a_121_;
}
else
{
lean_object* v___x_124_; lean_object* v___x_125_; 
v___x_124_ = lean_unsigned_to_nat(1u);
v___x_125_ = lean_nat_sub(v_a_121_, v___x_124_);
lean_dec(v_a_121_);
v_a_121_ = v___x_125_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__3___redArg___boxed(lean_object* v___x_139_, lean_object* v_o_140_, lean_object* v_a_141_){
_start:
{
lean_object* v_res_142_; 
v_res_142_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__3___redArg(v___x_139_, v_o_140_, v_a_141_);
lean_dec_ref(v_o_140_);
lean_dec(v___x_139_);
return v_res_142_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__2___redArg(lean_object* v___y_143_, lean_object* v___x_144_, lean_object* v___x_145_, lean_object* v_n_146_, lean_object* v___x_147_, lean_object* v_o_148_, lean_object* v_a_149_){
_start:
{
lean_object* v___x_150_; uint8_t v___x_151_; 
v___x_150_ = lean_nat_sub(v___y_143_, v___x_144_);
v___x_151_ = lean_nat_dec_lt(v_a_149_, v___x_150_);
lean_dec(v___x_150_);
if (v___x_151_ == 0)
{
return v_a_149_;
}
else
{
uint8_t v___x_152_; lean_object* v___x_153_; uint8_t v___y_155_; uint8_t v___y_156_; uint8_t v___y_161_; lean_object* v___x_169_; lean_object* v___x_170_; uint8_t v___x_171_; 
v___x_152_ = 0;
v___x_153_ = lean_unsigned_to_nat(1u);
v___x_169_ = lean_nat_sub(v___x_147_, v___x_153_);
v___x_170_ = lean_nat_sub(v___x_169_, v_a_149_);
lean_dec(v___x_169_);
v___x_171_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__0___redArg___lam__0(v_o_148_, v___x_170_);
if (v___x_171_ == 0)
{
lean_object* v___x_172_; lean_object* v___x_173_; uint8_t v___x_174_; 
lean_dec(v___x_170_);
v___x_172_ = lean_box(v___x_152_);
v___x_173_ = l_outOfBounds___redArg(v___x_172_);
lean_dec(v___x_172_);
v___x_174_ = lean_unbox(v___x_173_);
lean_dec(v___x_173_);
v___y_161_ = v___x_174_;
goto v___jp_160_;
}
else
{
uint8_t v___x_175_; 
v___x_175_ = lean_byte_array_fget(v_o_148_, v___x_170_);
lean_dec(v___x_170_);
v___y_161_ = v___x_175_;
goto v___jp_160_;
}
v___jp_154_:
{
uint8_t v___x_157_; 
v___x_157_ = lean_uint8_dec_eq(v___y_155_, v___y_156_);
if (v___x_157_ == 0)
{
return v_a_149_;
}
else
{
lean_object* v___x_158_; 
v___x_158_ = lean_nat_add(v_a_149_, v___x_153_);
lean_dec(v_a_149_);
v_a_149_ = v___x_158_;
goto _start;
}
}
v___jp_160_:
{
lean_object* v___x_162_; lean_object* v___x_163_; uint8_t v___x_164_; 
v___x_162_ = lean_nat_sub(v___x_145_, v___x_153_);
v___x_163_ = lean_nat_sub(v___x_162_, v_a_149_);
lean_dec(v___x_162_);
v___x_164_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__0___redArg___lam__0(v_n_146_, v___x_163_);
if (v___x_164_ == 0)
{
lean_object* v___x_165_; lean_object* v___x_166_; uint8_t v___x_167_; 
lean_dec(v___x_163_);
v___x_165_ = lean_box(v___x_152_);
v___x_166_ = l_outOfBounds___redArg(v___x_165_);
lean_dec(v___x_165_);
v___x_167_ = lean_unbox(v___x_166_);
lean_dec(v___x_166_);
v___y_155_ = v___y_161_;
v___y_156_ = v___x_167_;
goto v___jp_154_;
}
else
{
uint8_t v___x_168_; 
v___x_168_ = lean_byte_array_fget(v_n_146_, v___x_163_);
lean_dec(v___x_163_);
v___y_155_ = v___y_161_;
v___y_156_ = v___x_168_;
goto v___jp_154_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__2___redArg___boxed(lean_object* v___y_176_, lean_object* v___x_177_, lean_object* v___x_178_, lean_object* v_n_179_, lean_object* v___x_180_, lean_object* v_o_181_, lean_object* v_a_182_){
_start:
{
lean_object* v_res_183_; 
v_res_183_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__2___redArg(v___y_176_, v___x_177_, v___x_178_, v_n_179_, v___x_180_, v_o_181_, v_a_182_);
lean_dec_ref(v_o_181_);
lean_dec(v___x_180_);
lean_dec_ref(v_n_179_);
lean_dec(v___x_178_);
lean_dec(v___x_177_);
lean_dec(v___y_176_);
return v_res_183_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__1___redArg(lean_object* v___x_184_, lean_object* v_o_185_, lean_object* v_a_186_){
_start:
{
uint8_t v___y_188_; lean_object* v_p_192_; uint8_t v___x_193_; 
v_p_192_ = lean_unsigned_to_nat(0u);
v___x_193_ = lean_nat_dec_lt(v_p_192_, v_a_186_);
if (v___x_193_ == 0)
{
return v_a_186_;
}
else
{
uint8_t v___x_194_; 
v___x_194_ = lean_nat_dec_lt(v_a_186_, v___x_184_);
if (v___x_194_ == 0)
{
return v_a_186_;
}
else
{
lean_object* v___x_195_; uint8_t v___x_196_; 
v___x_195_ = lean_byte_array_size(v_o_185_);
v___x_196_ = lean_nat_dec_lt(v_a_186_, v___x_195_);
if (v___x_196_ == 0)
{
uint8_t v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; uint8_t v___x_200_; uint8_t v___x_201_; 
v___x_197_ = 0;
v___x_198_ = lean_box(v___x_197_);
v___x_199_ = l_outOfBounds___redArg(v___x_198_);
lean_dec(v___x_198_);
v___x_200_ = lean_unbox(v___x_199_);
lean_dec(v___x_199_);
v___x_201_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_isContByte(v___x_200_);
v___y_188_ = v___x_201_;
goto v___jp_187_;
}
else
{
uint8_t v___x_202_; uint8_t v___x_203_; 
v___x_202_ = lean_byte_array_fget(v_o_185_, v_a_186_);
v___x_203_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_isContByte(v___x_202_);
v___y_188_ = v___x_203_;
goto v___jp_187_;
}
}
}
v___jp_187_:
{
if (v___y_188_ == 0)
{
return v_a_186_;
}
else
{
lean_object* v___x_189_; lean_object* v___x_190_; 
v___x_189_ = lean_unsigned_to_nat(1u);
v___x_190_ = lean_nat_sub(v_a_186_, v___x_189_);
lean_dec(v_a_186_);
v_a_186_ = v___x_190_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__1___redArg___boxed(lean_object* v___x_204_, lean_object* v_o_205_, lean_object* v_a_206_){
_start:
{
lean_object* v_res_207_; 
v_res_207_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__1___redArg(v___x_204_, v_o_205_, v_a_206_);
lean_dec_ref(v_o_205_);
lean_dec(v___x_204_);
return v_res_207_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_compute(lean_object* v_oldMap_211_, lean_object* v_newMap_212_){
_start:
{
lean_object* v___y_214_; lean_object* v___y_215_; lean_object* v___y_216_; lean_object* v___y_217_; lean_object* v___y_218_; lean_object* v___y_229_; lean_object* v___y_230_; lean_object* v___y_231_; lean_object* v___y_232_; lean_object* v___y_235_; lean_object* v___y_236_; lean_object* v___y_237_; lean_object* v___y_238_; lean_object* v_source_240_; lean_object* v_source_241_; uint8_t v___x_242_; lean_object* v_o_243_; lean_object* v_n_244_; lean_object* v___x_245_; lean_object* v___y_247_; lean_object* v___y_248_; lean_object* v___y_249_; lean_object* v___y_250_; uint8_t v___y_251_; lean_object* v___x_257_; lean_object* v___y_259_; uint8_t v___x_278_; 
v_source_240_ = lean_ctor_get(v_oldMap_211_, 0);
v_source_241_ = lean_ctor_get(v_newMap_212_, 0);
v___x_242_ = 0;
lean_inc_ref(v_source_240_);
v_o_243_ = lean_string_to_utf8(v_source_240_);
lean_inc_ref(v_source_241_);
v_n_244_ = lean_string_to_utf8(v_source_241_);
v___x_245_ = lean_byte_array_size(v_o_243_);
v___x_257_ = lean_byte_array_size(v_n_244_);
v___x_278_ = lean_nat_dec_le(v___x_245_, v___x_257_);
if (v___x_278_ == 0)
{
v___y_259_ = v___x_257_;
goto v___jp_258_;
}
else
{
v___y_259_ = v___x_245_;
goto v___jp_258_;
}
v___jp_213_:
{
lean_object* v_line_219_; lean_object* v_column_220_; lean_object* v___x_221_; lean_object* v_column_222_; uint8_t v___x_223_; 
v_line_219_ = lean_ctor_get(v___y_216_, 0);
lean_inc(v_line_219_);
v_column_220_ = lean_ctor_get(v___y_216_, 1);
lean_inc(v_column_220_);
lean_dec_ref(v___y_216_);
lean_inc_ref(v_newMap_212_);
v___x_221_ = l_Lean_FileMap_toPosition(v_newMap_212_, v___y_215_);
v_column_222_ = lean_ctor_get(v___x_221_, 1);
lean_inc(v_column_222_);
lean_dec_ref(v___x_221_);
v___x_223_ = lean_nat_dec_eq(v_column_220_, v_column_222_);
lean_dec(v_column_222_);
lean_dec(v_column_220_);
if (v___x_223_ == 0)
{
lean_object* v___x_224_; lean_object* v___x_225_; 
v___x_224_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_224_, 0, v_line_219_);
v___x_225_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_225_, 0, v_oldMap_211_);
lean_ctor_set(v___x_225_, 1, v_newMap_212_);
lean_ctor_set(v___x_225_, 2, v___y_217_);
lean_ctor_set(v___x_225_, 3, v___y_214_);
lean_ctor_set(v___x_225_, 4, v___y_215_);
lean_ctor_set(v___x_225_, 5, v___y_218_);
lean_ctor_set(v___x_225_, 6, v___x_224_);
return v___x_225_;
}
else
{
lean_object* v___x_226_; lean_object* v___x_227_; 
lean_dec(v_line_219_);
v___x_226_ = lean_box(0);
v___x_227_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_227_, 0, v_oldMap_211_);
lean_ctor_set(v___x_227_, 1, v_newMap_212_);
lean_ctor_set(v___x_227_, 2, v___y_217_);
lean_ctor_set(v___x_227_, 3, v___y_214_);
lean_ctor_set(v___x_227_, 4, v___y_215_);
lean_ctor_set(v___x_227_, 5, v___y_218_);
lean_ctor_set(v___x_227_, 6, v___x_226_);
return v___x_227_;
}
}
v___jp_228_:
{
lean_object* v___x_233_; 
v___x_233_ = lean_box(0);
v___y_214_ = v___y_229_;
v___y_215_ = v___y_230_;
v___y_216_ = v___y_231_;
v___y_217_ = v___y_232_;
v___y_218_ = v___x_233_;
goto v___jp_213_;
}
v___jp_234_:
{
lean_object* v___x_239_; 
v___x_239_ = ((lean_object*)(l_Lean_Language_Lean_PosShift_compute___closed__0));
v___y_214_ = v___y_235_;
v___y_215_ = v___y_236_;
v___y_216_ = v___y_237_;
v___y_217_ = v___y_238_;
v___y_218_ = v___x_239_;
goto v___jp_213_;
}
v___jp_246_:
{
if (v___y_251_ == 0)
{
uint8_t v___x_252_; 
v___x_252_ = lean_nat_dec_lt(v___y_250_, v___x_245_);
if (v___x_252_ == 0)
{
lean_dec_ref(v_o_243_);
v___y_229_ = v___y_247_;
v___y_230_ = v___y_248_;
v___y_231_ = v___y_249_;
v___y_232_ = v___y_250_;
goto v___jp_228_;
}
else
{
uint8_t v___x_253_; uint8_t v___x_254_; 
v___x_253_ = lean_byte_array_fget(v_o_243_, v___y_250_);
lean_dec_ref(v_o_243_);
v___x_254_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_isWsByte(v___x_253_);
if (v___x_254_ == 0)
{
v___y_229_ = v___y_247_;
v___y_230_ = v___y_248_;
v___y_231_ = v___y_249_;
v___y_232_ = v___y_250_;
goto v___jp_228_;
}
else
{
lean_object* v___x_255_; lean_object* v___x_256_; 
v___x_255_ = lean_box(v___x_252_);
v___x_256_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_256_, 0, v___x_255_);
v___y_214_ = v___y_247_;
v___y_215_ = v___y_248_;
v___y_216_ = v___y_249_;
v___y_217_ = v___y_250_;
v___y_218_ = v___x_256_;
goto v___jp_213_;
}
}
}
else
{
lean_dec_ref(v_o_243_);
v___y_235_ = v___y_247_;
v___y_236_ = v___y_248_;
v___y_237_ = v___y_249_;
v___y_238_ = v___y_250_;
goto v___jp_234_;
}
}
v___jp_258_:
{
lean_object* v_p_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; uint8_t v___x_268_; 
v_p_260_ = lean_unsigned_to_nat(0u);
v___x_261_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__0___redArg(v_n_244_, v___y_259_, v_o_243_, v_p_260_);
v___x_262_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__1___redArg(v___x_245_, v_o_243_, v___x_261_);
v___x_263_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__2___redArg(v___y_259_, v___x_262_, v___x_257_, v_n_244_, v___x_245_, v_o_243_, v_p_260_);
lean_dec_ref(v_n_244_);
lean_dec(v___y_259_);
v___x_264_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__3___redArg(v___x_245_, v_o_243_, v___x_263_);
v___x_265_ = lean_nat_sub(v___x_245_, v___x_264_);
v___x_266_ = lean_nat_sub(v___x_257_, v___x_264_);
lean_dec(v___x_264_);
lean_inc_ref(v_oldMap_211_);
v___x_267_ = l_Lean_FileMap_toPosition(v_oldMap_211_, v___x_265_);
v___x_268_ = lean_nat_dec_eq(v___x_262_, v_p_260_);
if (v___x_268_ == 0)
{
lean_object* v___x_269_; lean_object* v___x_270_; uint8_t v___x_271_; 
v___x_269_ = lean_unsigned_to_nat(1u);
v___x_270_ = lean_nat_sub(v___x_262_, v___x_269_);
v___x_271_ = lean_nat_dec_lt(v___x_270_, v___x_245_);
if (v___x_271_ == 0)
{
lean_object* v___x_272_; lean_object* v___x_273_; uint8_t v___x_274_; uint8_t v___x_275_; 
lean_dec(v___x_270_);
v___x_272_ = lean_box(v___x_242_);
v___x_273_ = l_outOfBounds___redArg(v___x_272_);
lean_dec(v___x_272_);
v___x_274_ = lean_unbox(v___x_273_);
lean_dec(v___x_273_);
v___x_275_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_isWsByte(v___x_274_);
v___y_247_ = v___x_265_;
v___y_248_ = v___x_266_;
v___y_249_ = v___x_267_;
v___y_250_ = v___x_262_;
v___y_251_ = v___x_275_;
goto v___jp_246_;
}
else
{
uint8_t v___x_276_; uint8_t v___x_277_; 
v___x_276_ = lean_byte_array_fget(v_o_243_, v___x_270_);
lean_dec(v___x_270_);
v___x_277_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_isWsByte(v___x_276_);
v___y_247_ = v___x_265_;
v___y_248_ = v___x_266_;
v___y_249_ = v___x_267_;
v___y_250_ = v___x_262_;
v___y_251_ = v___x_277_;
goto v___jp_246_;
}
}
else
{
lean_dec_ref(v_o_243_);
v___y_235_ = v___x_265_;
v___y_236_ = v___x_266_;
v___y_237_ = v___x_267_;
v___y_238_ = v___x_262_;
goto v___jp_234_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__0(lean_object* v_n_279_, lean_object* v___y_280_, lean_object* v_o_281_, lean_object* v_inst_282_, lean_object* v_a_283_){
_start:
{
lean_object* v___x_284_; 
v___x_284_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__0___redArg(v_n_279_, v___y_280_, v_o_281_, v_a_283_);
return v___x_284_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__0___boxed(lean_object* v_n_285_, lean_object* v___y_286_, lean_object* v_o_287_, lean_object* v_inst_288_, lean_object* v_a_289_){
_start:
{
lean_object* v_res_290_; 
v_res_290_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__0(v_n_285_, v___y_286_, v_o_287_, v_inst_288_, v_a_289_);
lean_dec_ref(v_o_287_);
lean_dec(v___y_286_);
lean_dec_ref(v_n_285_);
return v_res_290_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__1(lean_object* v___x_291_, lean_object* v_o_292_, lean_object* v_inst_293_, lean_object* v_a_294_){
_start:
{
lean_object* v___x_295_; 
v___x_295_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__1___redArg(v___x_291_, v_o_292_, v_a_294_);
return v___x_295_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__1___boxed(lean_object* v___x_296_, lean_object* v_o_297_, lean_object* v_inst_298_, lean_object* v_a_299_){
_start:
{
lean_object* v_res_300_; 
v_res_300_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__1(v___x_296_, v_o_297_, v_inst_298_, v_a_299_);
lean_dec_ref(v_o_297_);
lean_dec(v___x_296_);
return v_res_300_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__2(lean_object* v___y_301_, lean_object* v___x_302_, lean_object* v___x_303_, lean_object* v_n_304_, lean_object* v___x_305_, lean_object* v_o_306_, lean_object* v_inst_307_, lean_object* v_a_308_){
_start:
{
lean_object* v___x_309_; 
v___x_309_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__2___redArg(v___y_301_, v___x_302_, v___x_303_, v_n_304_, v___x_305_, v_o_306_, v_a_308_);
return v___x_309_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__2___boxed(lean_object* v___y_310_, lean_object* v___x_311_, lean_object* v___x_312_, lean_object* v_n_313_, lean_object* v___x_314_, lean_object* v_o_315_, lean_object* v_inst_316_, lean_object* v_a_317_){
_start:
{
lean_object* v_res_318_; 
v_res_318_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__2(v___y_310_, v___x_311_, v___x_312_, v_n_313_, v___x_314_, v_o_315_, v_inst_316_, v_a_317_);
lean_dec_ref(v_o_315_);
lean_dec(v___x_314_);
lean_dec_ref(v_n_313_);
lean_dec(v___x_312_);
lean_dec(v___x_311_);
lean_dec(v___y_310_);
return v_res_318_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__3(lean_object* v___x_319_, lean_object* v_o_320_, lean_object* v_inst_321_, lean_object* v_a_322_){
_start:
{
lean_object* v___x_323_; 
v___x_323_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__3___redArg(v___x_319_, v_o_320_, v_a_322_);
return v___x_323_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__3___boxed(lean_object* v___x_324_, lean_object* v_o_325_, lean_object* v_inst_326_, lean_object* v_a_327_){
_start:
{
lean_object* v_res_328_; 
v_res_328_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__3(v___x_324_, v_o_325_, v_inst_326_, v_a_327_);
lean_dec_ref(v_o_325_);
lean_dec(v___x_324_);
return v_res_328_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapPos_x3f(lean_object* v_s_329_, lean_object* v_p_330_, uint8_t v_stays_331_){
_start:
{
lean_object* v_start_332_; lean_object* v_oldStop_333_; lean_object* v_newStop_334_; lean_object* v___x_341_; lean_object* v___x_342_; uint8_t v___x_343_; 
v_start_332_ = lean_ctor_get(v_s_329_, 2);
v_oldStop_333_ = lean_ctor_get(v_s_329_, 3);
v_newStop_334_ = lean_ctor_get(v_s_329_, 4);
v___x_341_ = lean_unsigned_to_nat(1u);
v___x_342_ = lean_nat_add(v_p_330_, v___x_341_);
v___x_343_ = lean_nat_dec_le(v___x_342_, v_start_332_);
lean_dec(v___x_342_);
if (v___x_343_ == 0)
{
uint8_t v_decide_344_; 
v_decide_344_ = lean_nat_dec_eq(v_p_330_, v_start_332_);
if (v_decide_344_ == 0)
{
goto v___jp_335_;
}
else
{
if (v_stays_331_ == 0)
{
lean_object* v___x_345_; uint8_t v___x_346_; 
v___x_345_ = lean_nat_add(v_start_332_, v___x_341_);
v___x_346_ = lean_nat_dec_le(v___x_345_, v_oldStop_333_);
lean_dec(v___x_345_);
if (v___x_346_ == 0)
{
goto v___jp_335_;
}
else
{
lean_object* v___x_347_; 
v___x_347_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_347_, 0, v_p_330_);
return v___x_347_;
}
}
else
{
lean_object* v___x_348_; 
v___x_348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_348_, 0, v_p_330_);
return v___x_348_;
}
}
}
else
{
lean_object* v___x_349_; 
v___x_349_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_349_, 0, v_p_330_);
return v___x_349_;
}
v___jp_335_:
{
uint8_t v___x_336_; 
v___x_336_ = lean_nat_dec_le(v_oldStop_333_, v_p_330_);
if (v___x_336_ == 0)
{
lean_object* v___x_337_; 
lean_dec(v_p_330_);
v___x_337_ = lean_box(0);
return v___x_337_;
}
else
{
lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; 
v___x_338_ = lean_nat_sub(v_p_330_, v_oldStop_333_);
lean_dec(v_p_330_);
v___x_339_ = lean_nat_add(v___x_338_, v_newStop_334_);
lean_dec(v___x_338_);
v___x_340_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_340_, 0, v___x_339_);
return v___x_340_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapPos_x3f___boxed(lean_object* v_s_350_, lean_object* v_p_351_, lean_object* v_stays_352_){
_start:
{
uint8_t v_stays_boxed_353_; lean_object* v_res_354_; 
v_stays_boxed_353_ = lean_unbox(v_stays_352_);
v_res_354_ = l_Lean_Language_Lean_PosShift_mapPos_x3f(v_s_350_, v_p_351_, v_stays_boxed_353_);
lean_dec_ref(v_s_350_);
return v_res_354_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapPos(lean_object* v_s_355_, lean_object* v_p_356_, uint8_t v_stays_357_){
_start:
{
lean_object* v___x_358_; 
v___x_358_ = l_Lean_Language_Lean_PosShift_mapPos_x3f(v_s_355_, v_p_356_, v_stays_357_);
if (lean_obj_tag(v___x_358_) == 0)
{
lean_object* v_start_359_; 
v_start_359_ = lean_ctor_get(v_s_355_, 2);
lean_inc(v_start_359_);
return v_start_359_;
}
else
{
lean_object* v_val_360_; 
v_val_360_ = lean_ctor_get(v___x_358_, 0);
lean_inc(v_val_360_);
lean_dec_ref_known(v___x_358_, 1);
return v_val_360_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapPos___boxed(lean_object* v_s_361_, lean_object* v_p_362_, lean_object* v_stays_363_){
_start:
{
uint8_t v_stays_boxed_364_; lean_object* v_res_365_; 
v_stays_boxed_364_ = lean_unbox(v_stays_363_);
v_res_365_ = l_Lean_Language_Lean_PosShift_mapPos(v_s_361_, v_p_362_, v_stays_boxed_364_);
lean_dec_ref(v_s_361_);
return v_res_365_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapPosition_x3f(lean_object* v_s_366_, lean_object* v_pos_367_, uint8_t v_stays_368_){
_start:
{
lean_object* v_oldMap_369_; lean_object* v_newMap_370_; lean_object* v_b_371_; lean_object* v___x_372_; uint8_t v___x_373_; 
v_oldMap_369_ = lean_ctor_get(v_s_366_, 0);
v_newMap_370_ = lean_ctor_get(v_s_366_, 1);
lean_inc_ref(v_newMap_370_);
lean_inc_ref(v_pos_367_);
v_b_371_ = l_Lean_FileMap_ofPosition(v_oldMap_369_, v_pos_367_);
lean_inc_ref(v_oldMap_369_);
v___x_372_ = l_Lean_FileMap_toPosition(v_oldMap_369_, v_b_371_);
v___x_373_ = l_Lean_instDecidableEqPosition_decEq(v___x_372_, v_pos_367_);
lean_dec_ref(v_pos_367_);
lean_dec_ref(v___x_372_);
if (v___x_373_ == 0)
{
lean_object* v___x_374_; 
lean_dec(v_b_371_);
lean_dec_ref(v_newMap_370_);
lean_dec_ref(v_s_366_);
v___x_374_ = lean_box(0);
return v___x_374_;
}
else
{
lean_object* v___x_375_; 
v___x_375_ = l_Lean_Language_Lean_PosShift_mapPos_x3f(v_s_366_, v_b_371_, v_stays_368_);
lean_dec_ref(v_s_366_);
if (lean_obj_tag(v___x_375_) == 0)
{
lean_object* v___x_376_; 
lean_dec_ref(v_newMap_370_);
v___x_376_ = lean_box(0);
return v___x_376_;
}
else
{
lean_object* v_val_377_; lean_object* v___x_379_; uint8_t v_isShared_380_; uint8_t v_isSharedCheck_385_; 
v_val_377_ = lean_ctor_get(v___x_375_, 0);
v_isSharedCheck_385_ = !lean_is_exclusive(v___x_375_);
if (v_isSharedCheck_385_ == 0)
{
v___x_379_ = v___x_375_;
v_isShared_380_ = v_isSharedCheck_385_;
goto v_resetjp_378_;
}
else
{
lean_inc(v_val_377_);
lean_dec(v___x_375_);
v___x_379_ = lean_box(0);
v_isShared_380_ = v_isSharedCheck_385_;
goto v_resetjp_378_;
}
v_resetjp_378_:
{
lean_object* v___x_381_; lean_object* v___x_383_; 
v___x_381_ = l_Lean_FileMap_toPosition(v_newMap_370_, v_val_377_);
lean_dec(v_val_377_);
if (v_isShared_380_ == 0)
{
lean_ctor_set(v___x_379_, 0, v___x_381_);
v___x_383_ = v___x_379_;
goto v_reusejp_382_;
}
else
{
lean_object* v_reuseFailAlloc_384_; 
v_reuseFailAlloc_384_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_384_, 0, v___x_381_);
v___x_383_ = v_reuseFailAlloc_384_;
goto v_reusejp_382_;
}
v_reusejp_382_:
{
return v___x_383_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapPosition_x3f___boxed(lean_object* v_s_386_, lean_object* v_pos_387_, lean_object* v_stays_388_){
_start:
{
uint8_t v_stays_boxed_389_; lean_object* v_res_390_; 
v_stays_boxed_389_ = lean_unbox(v_stays_388_);
v_res_390_ = l_Lean_Language_Lean_PosShift_mapPosition_x3f(v_s_386_, v_pos_387_, v_stays_boxed_389_);
return v_res_390_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapLspPos_x3f(lean_object* v_s_391_, lean_object* v_pos_392_, uint8_t v_stays_393_){
_start:
{
lean_object* v_oldMap_394_; lean_object* v_newMap_395_; lean_object* v_b_396_; lean_object* v___x_397_; uint8_t v___x_398_; 
v_oldMap_394_ = lean_ctor_get(v_s_391_, 0);
v_newMap_395_ = lean_ctor_get(v_s_391_, 1);
lean_inc_ref(v_newMap_395_);
lean_inc_ref(v_pos_392_);
v_b_396_ = l_Lean_FileMap_lspPosToUtf8Pos(v_oldMap_394_, v_pos_392_);
lean_inc_ref(v_oldMap_394_);
v___x_397_ = l_Lean_FileMap_utf8PosToLspPos(v_oldMap_394_, v_b_396_);
v___x_398_ = l_Lean_Lsp_instBEqPosition_beq(v___x_397_, v_pos_392_);
lean_dec_ref(v_pos_392_);
lean_dec_ref(v___x_397_);
if (v___x_398_ == 0)
{
lean_object* v___x_399_; 
lean_dec(v_b_396_);
lean_dec_ref(v_newMap_395_);
lean_dec_ref(v_s_391_);
v___x_399_ = lean_box(0);
return v___x_399_;
}
else
{
lean_object* v___x_400_; 
v___x_400_ = l_Lean_Language_Lean_PosShift_mapPos_x3f(v_s_391_, v_b_396_, v_stays_393_);
lean_dec_ref(v_s_391_);
if (lean_obj_tag(v___x_400_) == 0)
{
lean_object* v___x_401_; 
lean_dec_ref(v_newMap_395_);
v___x_401_ = lean_box(0);
return v___x_401_;
}
else
{
lean_object* v_val_402_; lean_object* v___x_404_; uint8_t v_isShared_405_; uint8_t v_isSharedCheck_410_; 
v_val_402_ = lean_ctor_get(v___x_400_, 0);
v_isSharedCheck_410_ = !lean_is_exclusive(v___x_400_);
if (v_isSharedCheck_410_ == 0)
{
v___x_404_ = v___x_400_;
v_isShared_405_ = v_isSharedCheck_410_;
goto v_resetjp_403_;
}
else
{
lean_inc(v_val_402_);
lean_dec(v___x_400_);
v___x_404_ = lean_box(0);
v_isShared_405_ = v_isSharedCheck_410_;
goto v_resetjp_403_;
}
v_resetjp_403_:
{
lean_object* v___x_406_; lean_object* v___x_408_; 
v___x_406_ = l_Lean_FileMap_utf8PosToLspPos(v_newMap_395_, v_val_402_);
lean_dec(v_val_402_);
if (v_isShared_405_ == 0)
{
lean_ctor_set(v___x_404_, 0, v___x_406_);
v___x_408_ = v___x_404_;
goto v_reusejp_407_;
}
else
{
lean_object* v_reuseFailAlloc_409_; 
v_reuseFailAlloc_409_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_409_, 0, v___x_406_);
v___x_408_ = v_reuseFailAlloc_409_;
goto v_reusejp_407_;
}
v_reusejp_407_:
{
return v___x_408_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapLspPos_x3f___boxed(lean_object* v_s_411_, lean_object* v_pos_412_, lean_object* v_stays_413_){
_start:
{
uint8_t v_stays_boxed_414_; lean_object* v_res_415_; 
v_stays_boxed_414_ = lean_unbox(v_stays_413_);
v_res_415_ = l_Lean_Language_Lean_PosShift_mapLspPos_x3f(v_s_411_, v_pos_412_, v_stays_boxed_414_);
return v_res_415_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapLspRange(lean_object* v_s_416_, lean_object* v_r_417_){
_start:
{
lean_object* v_start_418_; lean_object* v_end_419_; uint8_t v___x_420_; lean_object* v___x_421_; 
v_start_418_ = lean_ctor_get(v_r_417_, 0);
v_end_419_ = lean_ctor_get(v_r_417_, 1);
v___x_420_ = 0;
lean_inc_ref(v_start_418_);
lean_inc_ref(v_s_416_);
v___x_421_ = l_Lean_Language_Lean_PosShift_mapLspPos_x3f(v_s_416_, v_start_418_, v___x_420_);
if (lean_obj_tag(v___x_421_) == 0)
{
lean_dec_ref(v_s_416_);
return v_r_417_;
}
else
{
lean_object* v_val_422_; uint8_t v___x_423_; lean_object* v___x_424_; 
v_val_422_ = lean_ctor_get(v___x_421_, 0);
lean_inc(v_val_422_);
lean_dec_ref_known(v___x_421_, 1);
v___x_423_ = 1;
lean_inc_ref(v_end_419_);
v___x_424_ = l_Lean_Language_Lean_PosShift_mapLspPos_x3f(v_s_416_, v_end_419_, v___x_423_);
if (lean_obj_tag(v___x_424_) == 0)
{
lean_dec(v_val_422_);
return v_r_417_;
}
else
{
lean_object* v___x_426_; uint8_t v_isShared_427_; uint8_t v_isSharedCheck_432_; 
v_isSharedCheck_432_ = !lean_is_exclusive(v_r_417_);
if (v_isSharedCheck_432_ == 0)
{
lean_object* v_unused_433_; lean_object* v_unused_434_; 
v_unused_433_ = lean_ctor_get(v_r_417_, 1);
lean_dec(v_unused_433_);
v_unused_434_ = lean_ctor_get(v_r_417_, 0);
lean_dec(v_unused_434_);
v___x_426_ = v_r_417_;
v_isShared_427_ = v_isSharedCheck_432_;
goto v_resetjp_425_;
}
else
{
lean_dec(v_r_417_);
v___x_426_ = lean_box(0);
v_isShared_427_ = v_isSharedCheck_432_;
goto v_resetjp_425_;
}
v_resetjp_425_:
{
lean_object* v_val_428_; lean_object* v___x_430_; 
v_val_428_ = lean_ctor_get(v___x_424_, 0);
lean_inc(v_val_428_);
lean_dec_ref_known(v___x_424_, 1);
if (v_isShared_427_ == 0)
{
lean_ctor_set(v___x_426_, 1, v_val_428_);
lean_ctor_set(v___x_426_, 0, v_val_422_);
v___x_430_ = v___x_426_;
goto v_reusejp_429_;
}
else
{
lean_object* v_reuseFailAlloc_431_; 
v_reuseFailAlloc_431_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_431_, 0, v_val_422_);
lean_ctor_set(v_reuseFailAlloc_431_, 1, v_val_428_);
v___x_430_ = v_reuseFailAlloc_431_;
goto v_reusejp_429_;
}
v_reusejp_429_:
{
return v___x_430_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0_spec__0___redArg(lean_object* v_msg_435_){
_start:
{
lean_object* v___x_436_; lean_object* v___x_437_; 
v___x_436_ = lean_box(1);
v___x_437_ = lean_panic_fn_borrowed(v___x_436_, v_msg_435_);
return v___x_437_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__3(void){
_start:
{
lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v___x_444_; lean_object* v___x_445_; lean_object* v___x_446_; 
v___x_441_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__2));
v___x_442_ = lean_unsigned_to_nat(35u);
v___x_443_ = lean_unsigned_to_nat(182u);
v___x_444_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__1));
v___x_445_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__0));
v___x_446_ = l_mkPanicMessageWithDecl(v___x_445_, v___x_444_, v___x_443_, v___x_442_, v___x_441_);
return v___x_446_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__4(void){
_start:
{
lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; 
v___x_447_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__2));
v___x_448_ = lean_unsigned_to_nat(21u);
v___x_449_ = lean_unsigned_to_nat(183u);
v___x_450_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__1));
v___x_451_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__0));
v___x_452_ = l_mkPanicMessageWithDecl(v___x_451_, v___x_450_, v___x_449_, v___x_448_, v___x_447_);
return v___x_452_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__7(void){
_start:
{
lean_object* v___x_455_; lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; 
v___x_455_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__6));
v___x_456_ = lean_unsigned_to_nat(35u);
v___x_457_ = lean_unsigned_to_nat(276u);
v___x_458_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__5));
v___x_459_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__0));
v___x_460_ = l_mkPanicMessageWithDecl(v___x_459_, v___x_458_, v___x_457_, v___x_456_, v___x_455_);
return v___x_460_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__8(void){
_start:
{
lean_object* v___x_461_; lean_object* v___x_462_; lean_object* v___x_463_; lean_object* v___x_464_; lean_object* v___x_465_; lean_object* v___x_466_; 
v___x_461_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__6));
v___x_462_ = lean_unsigned_to_nat(21u);
v___x_463_ = lean_unsigned_to_nat(277u);
v___x_464_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__5));
v___x_465_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__0));
v___x_466_ = l_mkPanicMessageWithDecl(v___x_465_, v___x_464_, v___x_463_, v___x_462_, v___x_461_);
return v___x_466_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg(lean_object* v_k_467_, lean_object* v_v_468_, lean_object* v_t_469_){
_start:
{
if (lean_obj_tag(v_t_469_) == 0)
{
lean_object* v_size_470_; lean_object* v_k_471_; lean_object* v_v_472_; lean_object* v_l_473_; lean_object* v_r_474_; lean_object* v___x_476_; uint8_t v_isShared_477_; uint8_t v_isSharedCheck_830_; 
v_size_470_ = lean_ctor_get(v_t_469_, 0);
v_k_471_ = lean_ctor_get(v_t_469_, 1);
v_v_472_ = lean_ctor_get(v_t_469_, 2);
v_l_473_ = lean_ctor_get(v_t_469_, 3);
v_r_474_ = lean_ctor_get(v_t_469_, 4);
v_isSharedCheck_830_ = !lean_is_exclusive(v_t_469_);
if (v_isSharedCheck_830_ == 0)
{
v___x_476_ = v_t_469_;
v_isShared_477_ = v_isSharedCheck_830_;
goto v_resetjp_475_;
}
else
{
lean_inc(v_r_474_);
lean_inc(v_l_473_);
lean_inc(v_v_472_);
lean_inc(v_k_471_);
lean_inc(v_size_470_);
lean_dec(v_t_469_);
v___x_476_ = lean_box(0);
v_isShared_477_ = v_isSharedCheck_830_;
goto v_resetjp_475_;
}
v_resetjp_475_:
{
uint8_t v___x_478_; 
v___x_478_ = lean_string_compare(v_k_467_, v_k_471_);
switch(v___x_478_)
{
case 0:
{
lean_object* v___x_479_; 
lean_dec(v_size_470_);
v___x_479_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg(v_k_467_, v_v_468_, v_l_473_);
if (lean_obj_tag(v_r_474_) == 0)
{
if (lean_obj_tag(v___x_479_) == 0)
{
lean_object* v_size_480_; lean_object* v_size_481_; lean_object* v_k_482_; lean_object* v_v_483_; lean_object* v_l_484_; lean_object* v_r_485_; lean_object* v___x_486_; lean_object* v___x_487_; uint8_t v___x_488_; 
v_size_480_ = lean_ctor_get(v_r_474_, 0);
v_size_481_ = lean_ctor_get(v___x_479_, 0);
v_k_482_ = lean_ctor_get(v___x_479_, 1);
v_v_483_ = lean_ctor_get(v___x_479_, 2);
v_l_484_ = lean_ctor_get(v___x_479_, 3);
v_r_485_ = lean_ctor_get(v___x_479_, 4);
lean_inc(v_r_485_);
v___x_486_ = lean_unsigned_to_nat(3u);
v___x_487_ = lean_nat_mul(v___x_486_, v_size_480_);
v___x_488_ = lean_nat_dec_lt(v___x_487_, v_size_481_);
lean_dec(v___x_487_);
if (v___x_488_ == 0)
{
lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___x_491_; lean_object* v___x_493_; 
lean_dec(v_r_485_);
v___x_489_ = lean_unsigned_to_nat(1u);
v___x_490_ = lean_nat_add(v___x_489_, v_size_481_);
v___x_491_ = lean_nat_add(v___x_490_, v_size_480_);
lean_dec(v___x_490_);
if (v_isShared_477_ == 0)
{
lean_ctor_set(v___x_476_, 3, v___x_479_);
lean_ctor_set(v___x_476_, 0, v___x_491_);
v___x_493_ = v___x_476_;
goto v_reusejp_492_;
}
else
{
lean_object* v_reuseFailAlloc_494_; 
v_reuseFailAlloc_494_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_494_, 0, v___x_491_);
lean_ctor_set(v_reuseFailAlloc_494_, 1, v_k_471_);
lean_ctor_set(v_reuseFailAlloc_494_, 2, v_v_472_);
lean_ctor_set(v_reuseFailAlloc_494_, 3, v___x_479_);
lean_ctor_set(v_reuseFailAlloc_494_, 4, v_r_474_);
v___x_493_ = v_reuseFailAlloc_494_;
goto v_reusejp_492_;
}
v_reusejp_492_:
{
return v___x_493_;
}
}
else
{
lean_object* v___x_496_; uint8_t v_isShared_497_; uint8_t v_isSharedCheck_566_; 
lean_inc(v_l_484_);
lean_inc(v_v_483_);
lean_inc(v_k_482_);
lean_inc(v_size_481_);
v_isSharedCheck_566_ = !lean_is_exclusive(v___x_479_);
if (v_isSharedCheck_566_ == 0)
{
lean_object* v_unused_567_; lean_object* v_unused_568_; lean_object* v_unused_569_; lean_object* v_unused_570_; lean_object* v_unused_571_; 
v_unused_567_ = lean_ctor_get(v___x_479_, 4);
lean_dec(v_unused_567_);
v_unused_568_ = lean_ctor_get(v___x_479_, 3);
lean_dec(v_unused_568_);
v_unused_569_ = lean_ctor_get(v___x_479_, 2);
lean_dec(v_unused_569_);
v_unused_570_ = lean_ctor_get(v___x_479_, 1);
lean_dec(v_unused_570_);
v_unused_571_ = lean_ctor_get(v___x_479_, 0);
lean_dec(v_unused_571_);
v___x_496_ = v___x_479_;
v_isShared_497_ = v_isSharedCheck_566_;
goto v_resetjp_495_;
}
else
{
lean_dec(v___x_479_);
v___x_496_ = lean_box(0);
v_isShared_497_ = v_isSharedCheck_566_;
goto v_resetjp_495_;
}
v_resetjp_495_:
{
if (lean_obj_tag(v_l_484_) == 0)
{
if (lean_obj_tag(v_r_485_) == 0)
{
lean_object* v_size_498_; lean_object* v_size_499_; lean_object* v_k_500_; lean_object* v_v_501_; lean_object* v_l_502_; lean_object* v_r_503_; lean_object* v___x_504_; lean_object* v___x_505_; uint8_t v___x_506_; 
v_size_498_ = lean_ctor_get(v_l_484_, 0);
v_size_499_ = lean_ctor_get(v_r_485_, 0);
v_k_500_ = lean_ctor_get(v_r_485_, 1);
v_v_501_ = lean_ctor_get(v_r_485_, 2);
v_l_502_ = lean_ctor_get(v_r_485_, 3);
v_r_503_ = lean_ctor_get(v_r_485_, 4);
v___x_504_ = lean_unsigned_to_nat(2u);
v___x_505_ = lean_nat_mul(v___x_504_, v_size_498_);
v___x_506_ = lean_nat_dec_lt(v_size_499_, v___x_505_);
lean_dec(v___x_505_);
if (v___x_506_ == 0)
{
lean_object* v___x_508_; uint8_t v_isShared_509_; uint8_t v_isSharedCheck_536_; 
lean_inc(v_r_503_);
lean_inc(v_l_502_);
lean_inc(v_v_501_);
lean_inc(v_k_500_);
v_isSharedCheck_536_ = !lean_is_exclusive(v_r_485_);
if (v_isSharedCheck_536_ == 0)
{
lean_object* v_unused_537_; lean_object* v_unused_538_; lean_object* v_unused_539_; lean_object* v_unused_540_; lean_object* v_unused_541_; 
v_unused_537_ = lean_ctor_get(v_r_485_, 4);
lean_dec(v_unused_537_);
v_unused_538_ = lean_ctor_get(v_r_485_, 3);
lean_dec(v_unused_538_);
v_unused_539_ = lean_ctor_get(v_r_485_, 2);
lean_dec(v_unused_539_);
v_unused_540_ = lean_ctor_get(v_r_485_, 1);
lean_dec(v_unused_540_);
v_unused_541_ = lean_ctor_get(v_r_485_, 0);
lean_dec(v_unused_541_);
v___x_508_ = v_r_485_;
v_isShared_509_ = v_isSharedCheck_536_;
goto v_resetjp_507_;
}
else
{
lean_dec(v_r_485_);
v___x_508_ = lean_box(0);
v_isShared_509_ = v_isSharedCheck_536_;
goto v_resetjp_507_;
}
v_resetjp_507_:
{
lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___y_514_; lean_object* v___y_515_; lean_object* v___y_516_; lean_object* v___x_524_; lean_object* v___y_526_; 
v___x_510_ = lean_unsigned_to_nat(1u);
v___x_511_ = lean_nat_add(v___x_510_, v_size_481_);
lean_dec(v_size_481_);
v___x_512_ = lean_nat_add(v___x_511_, v_size_480_);
lean_dec(v___x_511_);
v___x_524_ = lean_nat_add(v___x_510_, v_size_498_);
if (lean_obj_tag(v_l_502_) == 0)
{
lean_object* v_size_534_; 
v_size_534_ = lean_ctor_get(v_l_502_, 0);
lean_inc(v_size_534_);
v___y_526_ = v_size_534_;
goto v___jp_525_;
}
else
{
lean_object* v___x_535_; 
v___x_535_ = lean_unsigned_to_nat(0u);
v___y_526_ = v___x_535_;
goto v___jp_525_;
}
v___jp_513_:
{
lean_object* v___x_517_; lean_object* v___x_519_; 
v___x_517_ = lean_nat_add(v___y_514_, v___y_516_);
lean_dec(v___y_516_);
lean_dec(v___y_514_);
if (v_isShared_509_ == 0)
{
lean_ctor_set(v___x_508_, 4, v_r_474_);
lean_ctor_set(v___x_508_, 3, v_r_503_);
lean_ctor_set(v___x_508_, 2, v_v_472_);
lean_ctor_set(v___x_508_, 1, v_k_471_);
lean_ctor_set(v___x_508_, 0, v___x_517_);
v___x_519_ = v___x_508_;
goto v_reusejp_518_;
}
else
{
lean_object* v_reuseFailAlloc_523_; 
v_reuseFailAlloc_523_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_523_, 0, v___x_517_);
lean_ctor_set(v_reuseFailAlloc_523_, 1, v_k_471_);
lean_ctor_set(v_reuseFailAlloc_523_, 2, v_v_472_);
lean_ctor_set(v_reuseFailAlloc_523_, 3, v_r_503_);
lean_ctor_set(v_reuseFailAlloc_523_, 4, v_r_474_);
v___x_519_ = v_reuseFailAlloc_523_;
goto v_reusejp_518_;
}
v_reusejp_518_:
{
lean_object* v___x_521_; 
if (v_isShared_497_ == 0)
{
lean_ctor_set(v___x_496_, 4, v___x_519_);
lean_ctor_set(v___x_496_, 3, v___y_515_);
lean_ctor_set(v___x_496_, 2, v_v_501_);
lean_ctor_set(v___x_496_, 1, v_k_500_);
lean_ctor_set(v___x_496_, 0, v___x_512_);
v___x_521_ = v___x_496_;
goto v_reusejp_520_;
}
else
{
lean_object* v_reuseFailAlloc_522_; 
v_reuseFailAlloc_522_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_522_, 0, v___x_512_);
lean_ctor_set(v_reuseFailAlloc_522_, 1, v_k_500_);
lean_ctor_set(v_reuseFailAlloc_522_, 2, v_v_501_);
lean_ctor_set(v_reuseFailAlloc_522_, 3, v___y_515_);
lean_ctor_set(v_reuseFailAlloc_522_, 4, v___x_519_);
v___x_521_ = v_reuseFailAlloc_522_;
goto v_reusejp_520_;
}
v_reusejp_520_:
{
return v___x_521_;
}
}
}
v___jp_525_:
{
lean_object* v___x_527_; lean_object* v___x_529_; 
v___x_527_ = lean_nat_add(v___x_524_, v___y_526_);
lean_dec(v___y_526_);
lean_dec(v___x_524_);
if (v_isShared_477_ == 0)
{
lean_ctor_set(v___x_476_, 4, v_l_502_);
lean_ctor_set(v___x_476_, 3, v_l_484_);
lean_ctor_set(v___x_476_, 2, v_v_483_);
lean_ctor_set(v___x_476_, 1, v_k_482_);
lean_ctor_set(v___x_476_, 0, v___x_527_);
v___x_529_ = v___x_476_;
goto v_reusejp_528_;
}
else
{
lean_object* v_reuseFailAlloc_533_; 
v_reuseFailAlloc_533_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_533_, 0, v___x_527_);
lean_ctor_set(v_reuseFailAlloc_533_, 1, v_k_482_);
lean_ctor_set(v_reuseFailAlloc_533_, 2, v_v_483_);
lean_ctor_set(v_reuseFailAlloc_533_, 3, v_l_484_);
lean_ctor_set(v_reuseFailAlloc_533_, 4, v_l_502_);
v___x_529_ = v_reuseFailAlloc_533_;
goto v_reusejp_528_;
}
v_reusejp_528_:
{
lean_object* v___x_530_; 
v___x_530_ = lean_nat_add(v___x_510_, v_size_480_);
if (lean_obj_tag(v_r_503_) == 0)
{
lean_object* v_size_531_; 
v_size_531_ = lean_ctor_get(v_r_503_, 0);
lean_inc(v_size_531_);
v___y_514_ = v___x_530_;
v___y_515_ = v___x_529_;
v___y_516_ = v_size_531_;
goto v___jp_513_;
}
else
{
lean_object* v___x_532_; 
v___x_532_ = lean_unsigned_to_nat(0u);
v___y_514_ = v___x_530_;
v___y_515_ = v___x_529_;
v___y_516_ = v___x_532_;
goto v___jp_513_;
}
}
}
}
}
else
{
lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v___x_544_; lean_object* v___x_545_; lean_object* v___x_546_; lean_object* v___x_548_; 
lean_del_object(v___x_476_);
v___x_542_ = lean_unsigned_to_nat(1u);
v___x_543_ = lean_nat_add(v___x_542_, v_size_481_);
lean_dec(v_size_481_);
v___x_544_ = lean_nat_add(v___x_543_, v_size_480_);
lean_dec(v___x_543_);
v___x_545_ = lean_nat_add(v___x_542_, v_size_480_);
v___x_546_ = lean_nat_add(v___x_545_, v_size_499_);
lean_dec(v___x_545_);
lean_inc_ref(v_r_474_);
if (v_isShared_497_ == 0)
{
lean_ctor_set(v___x_496_, 4, v_r_474_);
lean_ctor_set(v___x_496_, 3, v_r_485_);
lean_ctor_set(v___x_496_, 2, v_v_472_);
lean_ctor_set(v___x_496_, 1, v_k_471_);
lean_ctor_set(v___x_496_, 0, v___x_546_);
v___x_548_ = v___x_496_;
goto v_reusejp_547_;
}
else
{
lean_object* v_reuseFailAlloc_561_; 
v_reuseFailAlloc_561_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_561_, 0, v___x_546_);
lean_ctor_set(v_reuseFailAlloc_561_, 1, v_k_471_);
lean_ctor_set(v_reuseFailAlloc_561_, 2, v_v_472_);
lean_ctor_set(v_reuseFailAlloc_561_, 3, v_r_485_);
lean_ctor_set(v_reuseFailAlloc_561_, 4, v_r_474_);
v___x_548_ = v_reuseFailAlloc_561_;
goto v_reusejp_547_;
}
v_reusejp_547_:
{
lean_object* v___x_550_; uint8_t v_isShared_551_; uint8_t v_isSharedCheck_555_; 
v_isSharedCheck_555_ = !lean_is_exclusive(v_r_474_);
if (v_isSharedCheck_555_ == 0)
{
lean_object* v_unused_556_; lean_object* v_unused_557_; lean_object* v_unused_558_; lean_object* v_unused_559_; lean_object* v_unused_560_; 
v_unused_556_ = lean_ctor_get(v_r_474_, 4);
lean_dec(v_unused_556_);
v_unused_557_ = lean_ctor_get(v_r_474_, 3);
lean_dec(v_unused_557_);
v_unused_558_ = lean_ctor_get(v_r_474_, 2);
lean_dec(v_unused_558_);
v_unused_559_ = lean_ctor_get(v_r_474_, 1);
lean_dec(v_unused_559_);
v_unused_560_ = lean_ctor_get(v_r_474_, 0);
lean_dec(v_unused_560_);
v___x_550_ = v_r_474_;
v_isShared_551_ = v_isSharedCheck_555_;
goto v_resetjp_549_;
}
else
{
lean_dec(v_r_474_);
v___x_550_ = lean_box(0);
v_isShared_551_ = v_isSharedCheck_555_;
goto v_resetjp_549_;
}
v_resetjp_549_:
{
lean_object* v___x_553_; 
if (v_isShared_551_ == 0)
{
lean_ctor_set(v___x_550_, 4, v___x_548_);
lean_ctor_set(v___x_550_, 3, v_l_484_);
lean_ctor_set(v___x_550_, 2, v_v_483_);
lean_ctor_set(v___x_550_, 1, v_k_482_);
lean_ctor_set(v___x_550_, 0, v___x_544_);
v___x_553_ = v___x_550_;
goto v_reusejp_552_;
}
else
{
lean_object* v_reuseFailAlloc_554_; 
v_reuseFailAlloc_554_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_554_, 0, v___x_544_);
lean_ctor_set(v_reuseFailAlloc_554_, 1, v_k_482_);
lean_ctor_set(v_reuseFailAlloc_554_, 2, v_v_483_);
lean_ctor_set(v_reuseFailAlloc_554_, 3, v_l_484_);
lean_ctor_set(v_reuseFailAlloc_554_, 4, v___x_548_);
v___x_553_ = v_reuseFailAlloc_554_;
goto v_reusejp_552_;
}
v_reusejp_552_:
{
return v___x_553_;
}
}
}
}
}
else
{
lean_object* v___x_562_; lean_object* v___x_563_; 
lean_dec_ref_known(v_l_484_, 5);
lean_del_object(v___x_496_);
lean_dec(v_v_483_);
lean_dec(v_k_482_);
lean_dec(v_size_481_);
lean_dec_ref_known(v_r_474_, 5);
lean_del_object(v___x_476_);
lean_dec(v_v_472_);
lean_dec(v_k_471_);
v___x_562_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__3);
v___x_563_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0_spec__0___redArg(v___x_562_);
return v___x_563_;
}
}
else
{
lean_object* v___x_564_; lean_object* v___x_565_; 
lean_del_object(v___x_496_);
lean_dec(v_r_485_);
lean_dec(v_v_483_);
lean_dec(v_k_482_);
lean_dec(v_size_481_);
lean_dec_ref_known(v_r_474_, 5);
lean_del_object(v___x_476_);
lean_dec(v_v_472_);
lean_dec(v_k_471_);
v___x_564_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__4, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__4_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__4);
v___x_565_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0_spec__0___redArg(v___x_564_);
return v___x_565_;
}
}
}
}
else
{
lean_object* v_size_572_; lean_object* v___x_573_; lean_object* v___x_574_; lean_object* v___x_576_; 
v_size_572_ = lean_ctor_get(v_r_474_, 0);
v___x_573_ = lean_unsigned_to_nat(1u);
v___x_574_ = lean_nat_add(v___x_573_, v_size_572_);
if (v_isShared_477_ == 0)
{
lean_ctor_set(v___x_476_, 3, v___x_479_);
lean_ctor_set(v___x_476_, 0, v___x_574_);
v___x_576_ = v___x_476_;
goto v_reusejp_575_;
}
else
{
lean_object* v_reuseFailAlloc_577_; 
v_reuseFailAlloc_577_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_577_, 0, v___x_574_);
lean_ctor_set(v_reuseFailAlloc_577_, 1, v_k_471_);
lean_ctor_set(v_reuseFailAlloc_577_, 2, v_v_472_);
lean_ctor_set(v_reuseFailAlloc_577_, 3, v___x_479_);
lean_ctor_set(v_reuseFailAlloc_577_, 4, v_r_474_);
v___x_576_ = v_reuseFailAlloc_577_;
goto v_reusejp_575_;
}
v_reusejp_575_:
{
return v___x_576_;
}
}
}
else
{
if (lean_obj_tag(v___x_479_) == 0)
{
lean_object* v_l_578_; 
v_l_578_ = lean_ctor_get(v___x_479_, 3);
if (lean_obj_tag(v_l_578_) == 0)
{
lean_object* v_r_579_; 
lean_inc_ref(v_l_578_);
v_r_579_ = lean_ctor_get(v___x_479_, 4);
lean_inc(v_r_579_);
if (lean_obj_tag(v_r_579_) == 0)
{
lean_object* v_size_580_; lean_object* v_k_581_; lean_object* v_v_582_; lean_object* v___x_584_; uint8_t v_isShared_585_; uint8_t v_isSharedCheck_596_; 
v_size_580_ = lean_ctor_get(v___x_479_, 0);
v_k_581_ = lean_ctor_get(v___x_479_, 1);
v_v_582_ = lean_ctor_get(v___x_479_, 2);
v_isSharedCheck_596_ = !lean_is_exclusive(v___x_479_);
if (v_isSharedCheck_596_ == 0)
{
lean_object* v_unused_597_; lean_object* v_unused_598_; 
v_unused_597_ = lean_ctor_get(v___x_479_, 4);
lean_dec(v_unused_597_);
v_unused_598_ = lean_ctor_get(v___x_479_, 3);
lean_dec(v_unused_598_);
v___x_584_ = v___x_479_;
v_isShared_585_ = v_isSharedCheck_596_;
goto v_resetjp_583_;
}
else
{
lean_inc(v_v_582_);
lean_inc(v_k_581_);
lean_inc(v_size_580_);
lean_dec(v___x_479_);
v___x_584_ = lean_box(0);
v_isShared_585_ = v_isSharedCheck_596_;
goto v_resetjp_583_;
}
v_resetjp_583_:
{
lean_object* v_size_586_; lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_591_; 
v_size_586_ = lean_ctor_get(v_r_579_, 0);
v___x_587_ = lean_unsigned_to_nat(1u);
v___x_588_ = lean_nat_add(v___x_587_, v_size_580_);
lean_dec(v_size_580_);
v___x_589_ = lean_nat_add(v___x_587_, v_size_586_);
if (v_isShared_585_ == 0)
{
lean_ctor_set(v___x_584_, 4, v_r_474_);
lean_ctor_set(v___x_584_, 3, v_r_579_);
lean_ctor_set(v___x_584_, 2, v_v_472_);
lean_ctor_set(v___x_584_, 1, v_k_471_);
lean_ctor_set(v___x_584_, 0, v___x_589_);
v___x_591_ = v___x_584_;
goto v_reusejp_590_;
}
else
{
lean_object* v_reuseFailAlloc_595_; 
v_reuseFailAlloc_595_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_595_, 0, v___x_589_);
lean_ctor_set(v_reuseFailAlloc_595_, 1, v_k_471_);
lean_ctor_set(v_reuseFailAlloc_595_, 2, v_v_472_);
lean_ctor_set(v_reuseFailAlloc_595_, 3, v_r_579_);
lean_ctor_set(v_reuseFailAlloc_595_, 4, v_r_474_);
v___x_591_ = v_reuseFailAlloc_595_;
goto v_reusejp_590_;
}
v_reusejp_590_:
{
lean_object* v___x_593_; 
if (v_isShared_477_ == 0)
{
lean_ctor_set(v___x_476_, 4, v___x_591_);
lean_ctor_set(v___x_476_, 3, v_l_578_);
lean_ctor_set(v___x_476_, 2, v_v_582_);
lean_ctor_set(v___x_476_, 1, v_k_581_);
lean_ctor_set(v___x_476_, 0, v___x_588_);
v___x_593_ = v___x_476_;
goto v_reusejp_592_;
}
else
{
lean_object* v_reuseFailAlloc_594_; 
v_reuseFailAlloc_594_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_594_, 0, v___x_588_);
lean_ctor_set(v_reuseFailAlloc_594_, 1, v_k_581_);
lean_ctor_set(v_reuseFailAlloc_594_, 2, v_v_582_);
lean_ctor_set(v_reuseFailAlloc_594_, 3, v_l_578_);
lean_ctor_set(v_reuseFailAlloc_594_, 4, v___x_591_);
v___x_593_ = v_reuseFailAlloc_594_;
goto v_reusejp_592_;
}
v_reusejp_592_:
{
return v___x_593_;
}
}
}
}
else
{
lean_object* v_k_599_; lean_object* v_v_600_; lean_object* v___x_602_; uint8_t v_isShared_603_; uint8_t v_isSharedCheck_612_; 
v_k_599_ = lean_ctor_get(v___x_479_, 1);
v_v_600_ = lean_ctor_get(v___x_479_, 2);
v_isSharedCheck_612_ = !lean_is_exclusive(v___x_479_);
if (v_isSharedCheck_612_ == 0)
{
lean_object* v_unused_613_; lean_object* v_unused_614_; lean_object* v_unused_615_; 
v_unused_613_ = lean_ctor_get(v___x_479_, 4);
lean_dec(v_unused_613_);
v_unused_614_ = lean_ctor_get(v___x_479_, 3);
lean_dec(v_unused_614_);
v_unused_615_ = lean_ctor_get(v___x_479_, 0);
lean_dec(v_unused_615_);
v___x_602_ = v___x_479_;
v_isShared_603_ = v_isSharedCheck_612_;
goto v_resetjp_601_;
}
else
{
lean_inc(v_v_600_);
lean_inc(v_k_599_);
lean_dec(v___x_479_);
v___x_602_ = lean_box(0);
v_isShared_603_ = v_isSharedCheck_612_;
goto v_resetjp_601_;
}
v_resetjp_601_:
{
lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_607_; 
v___x_604_ = lean_unsigned_to_nat(3u);
v___x_605_ = lean_unsigned_to_nat(1u);
if (v_isShared_603_ == 0)
{
lean_ctor_set(v___x_602_, 3, v_r_579_);
lean_ctor_set(v___x_602_, 2, v_v_472_);
lean_ctor_set(v___x_602_, 1, v_k_471_);
lean_ctor_set(v___x_602_, 0, v___x_605_);
v___x_607_ = v___x_602_;
goto v_reusejp_606_;
}
else
{
lean_object* v_reuseFailAlloc_611_; 
v_reuseFailAlloc_611_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_611_, 0, v___x_605_);
lean_ctor_set(v_reuseFailAlloc_611_, 1, v_k_471_);
lean_ctor_set(v_reuseFailAlloc_611_, 2, v_v_472_);
lean_ctor_set(v_reuseFailAlloc_611_, 3, v_r_579_);
lean_ctor_set(v_reuseFailAlloc_611_, 4, v_r_579_);
v___x_607_ = v_reuseFailAlloc_611_;
goto v_reusejp_606_;
}
v_reusejp_606_:
{
lean_object* v___x_609_; 
if (v_isShared_477_ == 0)
{
lean_ctor_set(v___x_476_, 4, v___x_607_);
lean_ctor_set(v___x_476_, 3, v_l_578_);
lean_ctor_set(v___x_476_, 2, v_v_600_);
lean_ctor_set(v___x_476_, 1, v_k_599_);
lean_ctor_set(v___x_476_, 0, v___x_604_);
v___x_609_ = v___x_476_;
goto v_reusejp_608_;
}
else
{
lean_object* v_reuseFailAlloc_610_; 
v_reuseFailAlloc_610_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_610_, 0, v___x_604_);
lean_ctor_set(v_reuseFailAlloc_610_, 1, v_k_599_);
lean_ctor_set(v_reuseFailAlloc_610_, 2, v_v_600_);
lean_ctor_set(v_reuseFailAlloc_610_, 3, v_l_578_);
lean_ctor_set(v_reuseFailAlloc_610_, 4, v___x_607_);
v___x_609_ = v_reuseFailAlloc_610_;
goto v_reusejp_608_;
}
v_reusejp_608_:
{
return v___x_609_;
}
}
}
}
}
else
{
lean_object* v_r_616_; 
v_r_616_ = lean_ctor_get(v___x_479_, 4);
lean_inc(v_r_616_);
if (lean_obj_tag(v_r_616_) == 0)
{
lean_object* v_k_617_; lean_object* v_v_618_; lean_object* v___x_620_; uint8_t v_isShared_621_; uint8_t v_isSharedCheck_642_; 
lean_inc(v_l_578_);
v_k_617_ = lean_ctor_get(v___x_479_, 1);
v_v_618_ = lean_ctor_get(v___x_479_, 2);
v_isSharedCheck_642_ = !lean_is_exclusive(v___x_479_);
if (v_isSharedCheck_642_ == 0)
{
lean_object* v_unused_643_; lean_object* v_unused_644_; lean_object* v_unused_645_; 
v_unused_643_ = lean_ctor_get(v___x_479_, 4);
lean_dec(v_unused_643_);
v_unused_644_ = lean_ctor_get(v___x_479_, 3);
lean_dec(v_unused_644_);
v_unused_645_ = lean_ctor_get(v___x_479_, 0);
lean_dec(v_unused_645_);
v___x_620_ = v___x_479_;
v_isShared_621_ = v_isSharedCheck_642_;
goto v_resetjp_619_;
}
else
{
lean_inc(v_v_618_);
lean_inc(v_k_617_);
lean_dec(v___x_479_);
v___x_620_ = lean_box(0);
v_isShared_621_ = v_isSharedCheck_642_;
goto v_resetjp_619_;
}
v_resetjp_619_:
{
lean_object* v_k_622_; lean_object* v_v_623_; lean_object* v___x_625_; uint8_t v_isShared_626_; uint8_t v_isSharedCheck_638_; 
v_k_622_ = lean_ctor_get(v_r_616_, 1);
v_v_623_ = lean_ctor_get(v_r_616_, 2);
v_isSharedCheck_638_ = !lean_is_exclusive(v_r_616_);
if (v_isSharedCheck_638_ == 0)
{
lean_object* v_unused_639_; lean_object* v_unused_640_; lean_object* v_unused_641_; 
v_unused_639_ = lean_ctor_get(v_r_616_, 4);
lean_dec(v_unused_639_);
v_unused_640_ = lean_ctor_get(v_r_616_, 3);
lean_dec(v_unused_640_);
v_unused_641_ = lean_ctor_get(v_r_616_, 0);
lean_dec(v_unused_641_);
v___x_625_ = v_r_616_;
v_isShared_626_ = v_isSharedCheck_638_;
goto v_resetjp_624_;
}
else
{
lean_inc(v_v_623_);
lean_inc(v_k_622_);
lean_dec(v_r_616_);
v___x_625_ = lean_box(0);
v_isShared_626_ = v_isSharedCheck_638_;
goto v_resetjp_624_;
}
v_resetjp_624_:
{
lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___x_630_; 
v___x_627_ = lean_unsigned_to_nat(3u);
v___x_628_ = lean_unsigned_to_nat(1u);
if (v_isShared_626_ == 0)
{
lean_ctor_set(v___x_625_, 4, v_l_578_);
lean_ctor_set(v___x_625_, 3, v_l_578_);
lean_ctor_set(v___x_625_, 2, v_v_618_);
lean_ctor_set(v___x_625_, 1, v_k_617_);
lean_ctor_set(v___x_625_, 0, v___x_628_);
v___x_630_ = v___x_625_;
goto v_reusejp_629_;
}
else
{
lean_object* v_reuseFailAlloc_637_; 
v_reuseFailAlloc_637_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_637_, 0, v___x_628_);
lean_ctor_set(v_reuseFailAlloc_637_, 1, v_k_617_);
lean_ctor_set(v_reuseFailAlloc_637_, 2, v_v_618_);
lean_ctor_set(v_reuseFailAlloc_637_, 3, v_l_578_);
lean_ctor_set(v_reuseFailAlloc_637_, 4, v_l_578_);
v___x_630_ = v_reuseFailAlloc_637_;
goto v_reusejp_629_;
}
v_reusejp_629_:
{
lean_object* v___x_632_; 
if (v_isShared_621_ == 0)
{
lean_ctor_set(v___x_620_, 4, v_l_578_);
lean_ctor_set(v___x_620_, 2, v_v_472_);
lean_ctor_set(v___x_620_, 1, v_k_471_);
lean_ctor_set(v___x_620_, 0, v___x_628_);
v___x_632_ = v___x_620_;
goto v_reusejp_631_;
}
else
{
lean_object* v_reuseFailAlloc_636_; 
v_reuseFailAlloc_636_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_636_, 0, v___x_628_);
lean_ctor_set(v_reuseFailAlloc_636_, 1, v_k_471_);
lean_ctor_set(v_reuseFailAlloc_636_, 2, v_v_472_);
lean_ctor_set(v_reuseFailAlloc_636_, 3, v_l_578_);
lean_ctor_set(v_reuseFailAlloc_636_, 4, v_l_578_);
v___x_632_ = v_reuseFailAlloc_636_;
goto v_reusejp_631_;
}
v_reusejp_631_:
{
lean_object* v___x_634_; 
if (v_isShared_477_ == 0)
{
lean_ctor_set(v___x_476_, 4, v___x_632_);
lean_ctor_set(v___x_476_, 3, v___x_630_);
lean_ctor_set(v___x_476_, 2, v_v_623_);
lean_ctor_set(v___x_476_, 1, v_k_622_);
lean_ctor_set(v___x_476_, 0, v___x_627_);
v___x_634_ = v___x_476_;
goto v_reusejp_633_;
}
else
{
lean_object* v_reuseFailAlloc_635_; 
v_reuseFailAlloc_635_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_635_, 0, v___x_627_);
lean_ctor_set(v_reuseFailAlloc_635_, 1, v_k_622_);
lean_ctor_set(v_reuseFailAlloc_635_, 2, v_v_623_);
lean_ctor_set(v_reuseFailAlloc_635_, 3, v___x_630_);
lean_ctor_set(v_reuseFailAlloc_635_, 4, v___x_632_);
v___x_634_ = v_reuseFailAlloc_635_;
goto v_reusejp_633_;
}
v_reusejp_633_:
{
return v___x_634_;
}
}
}
}
}
}
else
{
lean_object* v___x_646_; lean_object* v___x_648_; 
v___x_646_ = lean_unsigned_to_nat(2u);
if (v_isShared_477_ == 0)
{
lean_ctor_set(v___x_476_, 4, v_r_616_);
lean_ctor_set(v___x_476_, 3, v___x_479_);
lean_ctor_set(v___x_476_, 0, v___x_646_);
v___x_648_ = v___x_476_;
goto v_reusejp_647_;
}
else
{
lean_object* v_reuseFailAlloc_649_; 
v_reuseFailAlloc_649_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_649_, 0, v___x_646_);
lean_ctor_set(v_reuseFailAlloc_649_, 1, v_k_471_);
lean_ctor_set(v_reuseFailAlloc_649_, 2, v_v_472_);
lean_ctor_set(v_reuseFailAlloc_649_, 3, v___x_479_);
lean_ctor_set(v_reuseFailAlloc_649_, 4, v_r_616_);
v___x_648_ = v_reuseFailAlloc_649_;
goto v_reusejp_647_;
}
v_reusejp_647_:
{
return v___x_648_;
}
}
}
}
else
{
lean_object* v___x_650_; lean_object* v___x_652_; 
v___x_650_ = lean_unsigned_to_nat(1u);
if (v_isShared_477_ == 0)
{
lean_ctor_set(v___x_476_, 4, v___x_479_);
lean_ctor_set(v___x_476_, 3, v___x_479_);
lean_ctor_set(v___x_476_, 0, v___x_650_);
v___x_652_ = v___x_476_;
goto v_reusejp_651_;
}
else
{
lean_object* v_reuseFailAlloc_653_; 
v_reuseFailAlloc_653_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_653_, 0, v___x_650_);
lean_ctor_set(v_reuseFailAlloc_653_, 1, v_k_471_);
lean_ctor_set(v_reuseFailAlloc_653_, 2, v_v_472_);
lean_ctor_set(v_reuseFailAlloc_653_, 3, v___x_479_);
lean_ctor_set(v_reuseFailAlloc_653_, 4, v___x_479_);
v___x_652_ = v_reuseFailAlloc_653_;
goto v_reusejp_651_;
}
v_reusejp_651_:
{
return v___x_652_;
}
}
}
}
case 1:
{
lean_object* v___x_655_; 
lean_dec(v_v_472_);
lean_dec(v_k_471_);
if (v_isShared_477_ == 0)
{
lean_ctor_set(v___x_476_, 2, v_v_468_);
lean_ctor_set(v___x_476_, 1, v_k_467_);
v___x_655_ = v___x_476_;
goto v_reusejp_654_;
}
else
{
lean_object* v_reuseFailAlloc_656_; 
v_reuseFailAlloc_656_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_656_, 0, v_size_470_);
lean_ctor_set(v_reuseFailAlloc_656_, 1, v_k_467_);
lean_ctor_set(v_reuseFailAlloc_656_, 2, v_v_468_);
lean_ctor_set(v_reuseFailAlloc_656_, 3, v_l_473_);
lean_ctor_set(v_reuseFailAlloc_656_, 4, v_r_474_);
v___x_655_ = v_reuseFailAlloc_656_;
goto v_reusejp_654_;
}
v_reusejp_654_:
{
return v___x_655_;
}
}
default: 
{
lean_object* v___x_657_; 
lean_dec(v_size_470_);
v___x_657_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg(v_k_467_, v_v_468_, v_r_474_);
if (lean_obj_tag(v_l_473_) == 0)
{
if (lean_obj_tag(v___x_657_) == 0)
{
lean_object* v_size_658_; lean_object* v_size_659_; lean_object* v_k_660_; lean_object* v_v_661_; lean_object* v_l_662_; lean_object* v_r_663_; lean_object* v___x_664_; lean_object* v___x_665_; uint8_t v___x_666_; 
v_size_658_ = lean_ctor_get(v_l_473_, 0);
v_size_659_ = lean_ctor_get(v___x_657_, 0);
v_k_660_ = lean_ctor_get(v___x_657_, 1);
v_v_661_ = lean_ctor_get(v___x_657_, 2);
v_l_662_ = lean_ctor_get(v___x_657_, 3);
lean_inc(v_l_662_);
v_r_663_ = lean_ctor_get(v___x_657_, 4);
v___x_664_ = lean_unsigned_to_nat(3u);
v___x_665_ = lean_nat_mul(v___x_664_, v_size_658_);
v___x_666_ = lean_nat_dec_lt(v___x_665_, v_size_659_);
lean_dec(v___x_665_);
if (v___x_666_ == 0)
{
lean_object* v___x_667_; lean_object* v___x_668_; lean_object* v___x_669_; lean_object* v___x_671_; 
lean_dec(v_l_662_);
v___x_667_ = lean_unsigned_to_nat(1u);
v___x_668_ = lean_nat_add(v___x_667_, v_size_658_);
v___x_669_ = lean_nat_add(v___x_668_, v_size_659_);
lean_dec(v___x_668_);
if (v_isShared_477_ == 0)
{
lean_ctor_set(v___x_476_, 4, v___x_657_);
lean_ctor_set(v___x_476_, 0, v___x_669_);
v___x_671_ = v___x_476_;
goto v_reusejp_670_;
}
else
{
lean_object* v_reuseFailAlloc_672_; 
v_reuseFailAlloc_672_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_672_, 0, v___x_669_);
lean_ctor_set(v_reuseFailAlloc_672_, 1, v_k_471_);
lean_ctor_set(v_reuseFailAlloc_672_, 2, v_v_472_);
lean_ctor_set(v_reuseFailAlloc_672_, 3, v_l_473_);
lean_ctor_set(v_reuseFailAlloc_672_, 4, v___x_657_);
v___x_671_ = v_reuseFailAlloc_672_;
goto v_reusejp_670_;
}
v_reusejp_670_:
{
return v___x_671_;
}
}
else
{
lean_object* v___x_674_; uint8_t v_isShared_675_; uint8_t v_isSharedCheck_742_; 
lean_inc(v_r_663_);
lean_inc(v_v_661_);
lean_inc(v_k_660_);
lean_inc(v_size_659_);
v_isSharedCheck_742_ = !lean_is_exclusive(v___x_657_);
if (v_isSharedCheck_742_ == 0)
{
lean_object* v_unused_743_; lean_object* v_unused_744_; lean_object* v_unused_745_; lean_object* v_unused_746_; lean_object* v_unused_747_; 
v_unused_743_ = lean_ctor_get(v___x_657_, 4);
lean_dec(v_unused_743_);
v_unused_744_ = lean_ctor_get(v___x_657_, 3);
lean_dec(v_unused_744_);
v_unused_745_ = lean_ctor_get(v___x_657_, 2);
lean_dec(v_unused_745_);
v_unused_746_ = lean_ctor_get(v___x_657_, 1);
lean_dec(v_unused_746_);
v_unused_747_ = lean_ctor_get(v___x_657_, 0);
lean_dec(v_unused_747_);
v___x_674_ = v___x_657_;
v_isShared_675_ = v_isSharedCheck_742_;
goto v_resetjp_673_;
}
else
{
lean_dec(v___x_657_);
v___x_674_ = lean_box(0);
v_isShared_675_ = v_isSharedCheck_742_;
goto v_resetjp_673_;
}
v_resetjp_673_:
{
if (lean_obj_tag(v_l_662_) == 0)
{
if (lean_obj_tag(v_r_663_) == 0)
{
lean_object* v_size_676_; lean_object* v_k_677_; lean_object* v_v_678_; lean_object* v_l_679_; lean_object* v_r_680_; lean_object* v_size_681_; lean_object* v___x_682_; lean_object* v___x_683_; uint8_t v___x_684_; 
v_size_676_ = lean_ctor_get(v_l_662_, 0);
v_k_677_ = lean_ctor_get(v_l_662_, 1);
v_v_678_ = lean_ctor_get(v_l_662_, 2);
v_l_679_ = lean_ctor_get(v_l_662_, 3);
v_r_680_ = lean_ctor_get(v_l_662_, 4);
v_size_681_ = lean_ctor_get(v_r_663_, 0);
v___x_682_ = lean_unsigned_to_nat(2u);
v___x_683_ = lean_nat_mul(v___x_682_, v_size_681_);
v___x_684_ = lean_nat_dec_lt(v_size_676_, v___x_683_);
lean_dec(v___x_683_);
if (v___x_684_ == 0)
{
lean_object* v___x_686_; uint8_t v_isShared_687_; uint8_t v_isSharedCheck_713_; 
lean_inc(v_r_680_);
lean_inc(v_l_679_);
lean_inc(v_v_678_);
lean_inc(v_k_677_);
v_isSharedCheck_713_ = !lean_is_exclusive(v_l_662_);
if (v_isSharedCheck_713_ == 0)
{
lean_object* v_unused_714_; lean_object* v_unused_715_; lean_object* v_unused_716_; lean_object* v_unused_717_; lean_object* v_unused_718_; 
v_unused_714_ = lean_ctor_get(v_l_662_, 4);
lean_dec(v_unused_714_);
v_unused_715_ = lean_ctor_get(v_l_662_, 3);
lean_dec(v_unused_715_);
v_unused_716_ = lean_ctor_get(v_l_662_, 2);
lean_dec(v_unused_716_);
v_unused_717_ = lean_ctor_get(v_l_662_, 1);
lean_dec(v_unused_717_);
v_unused_718_ = lean_ctor_get(v_l_662_, 0);
lean_dec(v_unused_718_);
v___x_686_ = v_l_662_;
v_isShared_687_ = v_isSharedCheck_713_;
goto v_resetjp_685_;
}
else
{
lean_dec(v_l_662_);
v___x_686_ = lean_box(0);
v_isShared_687_ = v_isSharedCheck_713_;
goto v_resetjp_685_;
}
v_resetjp_685_:
{
lean_object* v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v___y_692_; lean_object* v___y_693_; lean_object* v___y_694_; lean_object* v___y_703_; 
v___x_688_ = lean_unsigned_to_nat(1u);
v___x_689_ = lean_nat_add(v___x_688_, v_size_658_);
v___x_690_ = lean_nat_add(v___x_689_, v_size_659_);
lean_dec(v_size_659_);
if (lean_obj_tag(v_l_679_) == 0)
{
lean_object* v_size_711_; 
v_size_711_ = lean_ctor_get(v_l_679_, 0);
lean_inc(v_size_711_);
v___y_703_ = v_size_711_;
goto v___jp_702_;
}
else
{
lean_object* v___x_712_; 
v___x_712_ = lean_unsigned_to_nat(0u);
v___y_703_ = v___x_712_;
goto v___jp_702_;
}
v___jp_691_:
{
lean_object* v___x_695_; lean_object* v___x_697_; 
v___x_695_ = lean_nat_add(v___y_693_, v___y_694_);
lean_dec(v___y_694_);
lean_dec(v___y_693_);
if (v_isShared_687_ == 0)
{
lean_ctor_set(v___x_686_, 4, v_r_663_);
lean_ctor_set(v___x_686_, 3, v_r_680_);
lean_ctor_set(v___x_686_, 2, v_v_661_);
lean_ctor_set(v___x_686_, 1, v_k_660_);
lean_ctor_set(v___x_686_, 0, v___x_695_);
v___x_697_ = v___x_686_;
goto v_reusejp_696_;
}
else
{
lean_object* v_reuseFailAlloc_701_; 
v_reuseFailAlloc_701_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_701_, 0, v___x_695_);
lean_ctor_set(v_reuseFailAlloc_701_, 1, v_k_660_);
lean_ctor_set(v_reuseFailAlloc_701_, 2, v_v_661_);
lean_ctor_set(v_reuseFailAlloc_701_, 3, v_r_680_);
lean_ctor_set(v_reuseFailAlloc_701_, 4, v_r_663_);
v___x_697_ = v_reuseFailAlloc_701_;
goto v_reusejp_696_;
}
v_reusejp_696_:
{
lean_object* v___x_699_; 
if (v_isShared_675_ == 0)
{
lean_ctor_set(v___x_674_, 4, v___x_697_);
lean_ctor_set(v___x_674_, 3, v___y_692_);
lean_ctor_set(v___x_674_, 2, v_v_678_);
lean_ctor_set(v___x_674_, 1, v_k_677_);
lean_ctor_set(v___x_674_, 0, v___x_690_);
v___x_699_ = v___x_674_;
goto v_reusejp_698_;
}
else
{
lean_object* v_reuseFailAlloc_700_; 
v_reuseFailAlloc_700_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_700_, 0, v___x_690_);
lean_ctor_set(v_reuseFailAlloc_700_, 1, v_k_677_);
lean_ctor_set(v_reuseFailAlloc_700_, 2, v_v_678_);
lean_ctor_set(v_reuseFailAlloc_700_, 3, v___y_692_);
lean_ctor_set(v_reuseFailAlloc_700_, 4, v___x_697_);
v___x_699_ = v_reuseFailAlloc_700_;
goto v_reusejp_698_;
}
v_reusejp_698_:
{
return v___x_699_;
}
}
}
v___jp_702_:
{
lean_object* v___x_704_; lean_object* v___x_706_; 
v___x_704_ = lean_nat_add(v___x_689_, v___y_703_);
lean_dec(v___y_703_);
lean_dec(v___x_689_);
if (v_isShared_477_ == 0)
{
lean_ctor_set(v___x_476_, 4, v_l_679_);
lean_ctor_set(v___x_476_, 0, v___x_704_);
v___x_706_ = v___x_476_;
goto v_reusejp_705_;
}
else
{
lean_object* v_reuseFailAlloc_710_; 
v_reuseFailAlloc_710_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_710_, 0, v___x_704_);
lean_ctor_set(v_reuseFailAlloc_710_, 1, v_k_471_);
lean_ctor_set(v_reuseFailAlloc_710_, 2, v_v_472_);
lean_ctor_set(v_reuseFailAlloc_710_, 3, v_l_473_);
lean_ctor_set(v_reuseFailAlloc_710_, 4, v_l_679_);
v___x_706_ = v_reuseFailAlloc_710_;
goto v_reusejp_705_;
}
v_reusejp_705_:
{
lean_object* v___x_707_; 
v___x_707_ = lean_nat_add(v___x_688_, v_size_681_);
if (lean_obj_tag(v_r_680_) == 0)
{
lean_object* v_size_708_; 
v_size_708_ = lean_ctor_get(v_r_680_, 0);
lean_inc(v_size_708_);
v___y_692_ = v___x_706_;
v___y_693_ = v___x_707_;
v___y_694_ = v_size_708_;
goto v___jp_691_;
}
else
{
lean_object* v___x_709_; 
v___x_709_ = lean_unsigned_to_nat(0u);
v___y_692_ = v___x_706_;
v___y_693_ = v___x_707_;
v___y_694_ = v___x_709_;
goto v___jp_691_;
}
}
}
}
}
else
{
lean_object* v___x_719_; lean_object* v___x_720_; lean_object* v___x_721_; lean_object* v___x_722_; lean_object* v___x_724_; 
lean_del_object(v___x_476_);
v___x_719_ = lean_unsigned_to_nat(1u);
v___x_720_ = lean_nat_add(v___x_719_, v_size_658_);
v___x_721_ = lean_nat_add(v___x_720_, v_size_659_);
lean_dec(v_size_659_);
v___x_722_ = lean_nat_add(v___x_720_, v_size_676_);
lean_dec(v___x_720_);
lean_inc_ref(v_l_473_);
if (v_isShared_675_ == 0)
{
lean_ctor_set(v___x_674_, 4, v_l_662_);
lean_ctor_set(v___x_674_, 3, v_l_473_);
lean_ctor_set(v___x_674_, 2, v_v_472_);
lean_ctor_set(v___x_674_, 1, v_k_471_);
lean_ctor_set(v___x_674_, 0, v___x_722_);
v___x_724_ = v___x_674_;
goto v_reusejp_723_;
}
else
{
lean_object* v_reuseFailAlloc_737_; 
v_reuseFailAlloc_737_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_737_, 0, v___x_722_);
lean_ctor_set(v_reuseFailAlloc_737_, 1, v_k_471_);
lean_ctor_set(v_reuseFailAlloc_737_, 2, v_v_472_);
lean_ctor_set(v_reuseFailAlloc_737_, 3, v_l_473_);
lean_ctor_set(v_reuseFailAlloc_737_, 4, v_l_662_);
v___x_724_ = v_reuseFailAlloc_737_;
goto v_reusejp_723_;
}
v_reusejp_723_:
{
lean_object* v___x_726_; uint8_t v_isShared_727_; uint8_t v_isSharedCheck_731_; 
v_isSharedCheck_731_ = !lean_is_exclusive(v_l_473_);
if (v_isSharedCheck_731_ == 0)
{
lean_object* v_unused_732_; lean_object* v_unused_733_; lean_object* v_unused_734_; lean_object* v_unused_735_; lean_object* v_unused_736_; 
v_unused_732_ = lean_ctor_get(v_l_473_, 4);
lean_dec(v_unused_732_);
v_unused_733_ = lean_ctor_get(v_l_473_, 3);
lean_dec(v_unused_733_);
v_unused_734_ = lean_ctor_get(v_l_473_, 2);
lean_dec(v_unused_734_);
v_unused_735_ = lean_ctor_get(v_l_473_, 1);
lean_dec(v_unused_735_);
v_unused_736_ = lean_ctor_get(v_l_473_, 0);
lean_dec(v_unused_736_);
v___x_726_ = v_l_473_;
v_isShared_727_ = v_isSharedCheck_731_;
goto v_resetjp_725_;
}
else
{
lean_dec(v_l_473_);
v___x_726_ = lean_box(0);
v_isShared_727_ = v_isSharedCheck_731_;
goto v_resetjp_725_;
}
v_resetjp_725_:
{
lean_object* v___x_729_; 
if (v_isShared_727_ == 0)
{
lean_ctor_set(v___x_726_, 4, v_r_663_);
lean_ctor_set(v___x_726_, 3, v___x_724_);
lean_ctor_set(v___x_726_, 2, v_v_661_);
lean_ctor_set(v___x_726_, 1, v_k_660_);
lean_ctor_set(v___x_726_, 0, v___x_721_);
v___x_729_ = v___x_726_;
goto v_reusejp_728_;
}
else
{
lean_object* v_reuseFailAlloc_730_; 
v_reuseFailAlloc_730_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_730_, 0, v___x_721_);
lean_ctor_set(v_reuseFailAlloc_730_, 1, v_k_660_);
lean_ctor_set(v_reuseFailAlloc_730_, 2, v_v_661_);
lean_ctor_set(v_reuseFailAlloc_730_, 3, v___x_724_);
lean_ctor_set(v_reuseFailAlloc_730_, 4, v_r_663_);
v___x_729_ = v_reuseFailAlloc_730_;
goto v_reusejp_728_;
}
v_reusejp_728_:
{
return v___x_729_;
}
}
}
}
}
else
{
lean_object* v___x_738_; lean_object* v___x_739_; 
lean_dec_ref_known(v_l_662_, 5);
lean_del_object(v___x_674_);
lean_dec(v_v_661_);
lean_dec(v_k_660_);
lean_dec(v_size_659_);
lean_dec_ref_known(v_l_473_, 5);
lean_del_object(v___x_476_);
lean_dec(v_v_472_);
lean_dec(v_k_471_);
v___x_738_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__7, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__7_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__7);
v___x_739_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0_spec__0___redArg(v___x_738_);
return v___x_739_;
}
}
else
{
lean_object* v___x_740_; lean_object* v___x_741_; 
lean_del_object(v___x_674_);
lean_dec(v_r_663_);
lean_dec(v_v_661_);
lean_dec(v_k_660_);
lean_dec(v_size_659_);
lean_dec_ref_known(v_l_473_, 5);
lean_del_object(v___x_476_);
lean_dec(v_v_472_);
lean_dec(v_k_471_);
v___x_740_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__8, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg___closed__8);
v___x_741_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0_spec__0___redArg(v___x_740_);
return v___x_741_;
}
}
}
}
else
{
lean_object* v_size_748_; lean_object* v___x_749_; lean_object* v___x_750_; lean_object* v___x_752_; 
v_size_748_ = lean_ctor_get(v_l_473_, 0);
v___x_749_ = lean_unsigned_to_nat(1u);
v___x_750_ = lean_nat_add(v___x_749_, v_size_748_);
if (v_isShared_477_ == 0)
{
lean_ctor_set(v___x_476_, 4, v___x_657_);
lean_ctor_set(v___x_476_, 0, v___x_750_);
v___x_752_ = v___x_476_;
goto v_reusejp_751_;
}
else
{
lean_object* v_reuseFailAlloc_753_; 
v_reuseFailAlloc_753_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_753_, 0, v___x_750_);
lean_ctor_set(v_reuseFailAlloc_753_, 1, v_k_471_);
lean_ctor_set(v_reuseFailAlloc_753_, 2, v_v_472_);
lean_ctor_set(v_reuseFailAlloc_753_, 3, v_l_473_);
lean_ctor_set(v_reuseFailAlloc_753_, 4, v___x_657_);
v___x_752_ = v_reuseFailAlloc_753_;
goto v_reusejp_751_;
}
v_reusejp_751_:
{
return v___x_752_;
}
}
}
else
{
if (lean_obj_tag(v___x_657_) == 0)
{
lean_object* v_l_754_; 
v_l_754_ = lean_ctor_get(v___x_657_, 3);
lean_inc(v_l_754_);
if (lean_obj_tag(v_l_754_) == 0)
{
lean_object* v_r_755_; 
v_r_755_ = lean_ctor_get(v___x_657_, 4);
lean_inc(v_r_755_);
if (lean_obj_tag(v_r_755_) == 0)
{
lean_object* v_size_756_; lean_object* v_k_757_; lean_object* v_v_758_; lean_object* v___x_760_; uint8_t v_isShared_761_; uint8_t v_isSharedCheck_772_; 
v_size_756_ = lean_ctor_get(v___x_657_, 0);
v_k_757_ = lean_ctor_get(v___x_657_, 1);
v_v_758_ = lean_ctor_get(v___x_657_, 2);
v_isSharedCheck_772_ = !lean_is_exclusive(v___x_657_);
if (v_isSharedCheck_772_ == 0)
{
lean_object* v_unused_773_; lean_object* v_unused_774_; 
v_unused_773_ = lean_ctor_get(v___x_657_, 4);
lean_dec(v_unused_773_);
v_unused_774_ = lean_ctor_get(v___x_657_, 3);
lean_dec(v_unused_774_);
v___x_760_ = v___x_657_;
v_isShared_761_ = v_isSharedCheck_772_;
goto v_resetjp_759_;
}
else
{
lean_inc(v_v_758_);
lean_inc(v_k_757_);
lean_inc(v_size_756_);
lean_dec(v___x_657_);
v___x_760_ = lean_box(0);
v_isShared_761_ = v_isSharedCheck_772_;
goto v_resetjp_759_;
}
v_resetjp_759_:
{
lean_object* v_size_762_; lean_object* v___x_763_; lean_object* v___x_764_; lean_object* v___x_765_; lean_object* v___x_767_; 
v_size_762_ = lean_ctor_get(v_l_754_, 0);
v___x_763_ = lean_unsigned_to_nat(1u);
v___x_764_ = lean_nat_add(v___x_763_, v_size_756_);
lean_dec(v_size_756_);
v___x_765_ = lean_nat_add(v___x_763_, v_size_762_);
if (v_isShared_761_ == 0)
{
lean_ctor_set(v___x_760_, 4, v_l_754_);
lean_ctor_set(v___x_760_, 3, v_l_473_);
lean_ctor_set(v___x_760_, 2, v_v_472_);
lean_ctor_set(v___x_760_, 1, v_k_471_);
lean_ctor_set(v___x_760_, 0, v___x_765_);
v___x_767_ = v___x_760_;
goto v_reusejp_766_;
}
else
{
lean_object* v_reuseFailAlloc_771_; 
v_reuseFailAlloc_771_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_771_, 0, v___x_765_);
lean_ctor_set(v_reuseFailAlloc_771_, 1, v_k_471_);
lean_ctor_set(v_reuseFailAlloc_771_, 2, v_v_472_);
lean_ctor_set(v_reuseFailAlloc_771_, 3, v_l_473_);
lean_ctor_set(v_reuseFailAlloc_771_, 4, v_l_754_);
v___x_767_ = v_reuseFailAlloc_771_;
goto v_reusejp_766_;
}
v_reusejp_766_:
{
lean_object* v___x_769_; 
if (v_isShared_477_ == 0)
{
lean_ctor_set(v___x_476_, 4, v_r_755_);
lean_ctor_set(v___x_476_, 3, v___x_767_);
lean_ctor_set(v___x_476_, 2, v_v_758_);
lean_ctor_set(v___x_476_, 1, v_k_757_);
lean_ctor_set(v___x_476_, 0, v___x_764_);
v___x_769_ = v___x_476_;
goto v_reusejp_768_;
}
else
{
lean_object* v_reuseFailAlloc_770_; 
v_reuseFailAlloc_770_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_770_, 0, v___x_764_);
lean_ctor_set(v_reuseFailAlloc_770_, 1, v_k_757_);
lean_ctor_set(v_reuseFailAlloc_770_, 2, v_v_758_);
lean_ctor_set(v_reuseFailAlloc_770_, 3, v___x_767_);
lean_ctor_set(v_reuseFailAlloc_770_, 4, v_r_755_);
v___x_769_ = v_reuseFailAlloc_770_;
goto v_reusejp_768_;
}
v_reusejp_768_:
{
return v___x_769_;
}
}
}
}
else
{
lean_object* v_k_775_; lean_object* v_v_776_; lean_object* v___x_778_; uint8_t v_isShared_779_; uint8_t v_isSharedCheck_800_; 
v_k_775_ = lean_ctor_get(v___x_657_, 1);
v_v_776_ = lean_ctor_get(v___x_657_, 2);
v_isSharedCheck_800_ = !lean_is_exclusive(v___x_657_);
if (v_isSharedCheck_800_ == 0)
{
lean_object* v_unused_801_; lean_object* v_unused_802_; lean_object* v_unused_803_; 
v_unused_801_ = lean_ctor_get(v___x_657_, 4);
lean_dec(v_unused_801_);
v_unused_802_ = lean_ctor_get(v___x_657_, 3);
lean_dec(v_unused_802_);
v_unused_803_ = lean_ctor_get(v___x_657_, 0);
lean_dec(v_unused_803_);
v___x_778_ = v___x_657_;
v_isShared_779_ = v_isSharedCheck_800_;
goto v_resetjp_777_;
}
else
{
lean_inc(v_v_776_);
lean_inc(v_k_775_);
lean_dec(v___x_657_);
v___x_778_ = lean_box(0);
v_isShared_779_ = v_isSharedCheck_800_;
goto v_resetjp_777_;
}
v_resetjp_777_:
{
lean_object* v_k_780_; lean_object* v_v_781_; lean_object* v___x_783_; uint8_t v_isShared_784_; uint8_t v_isSharedCheck_796_; 
v_k_780_ = lean_ctor_get(v_l_754_, 1);
v_v_781_ = lean_ctor_get(v_l_754_, 2);
v_isSharedCheck_796_ = !lean_is_exclusive(v_l_754_);
if (v_isSharedCheck_796_ == 0)
{
lean_object* v_unused_797_; lean_object* v_unused_798_; lean_object* v_unused_799_; 
v_unused_797_ = lean_ctor_get(v_l_754_, 4);
lean_dec(v_unused_797_);
v_unused_798_ = lean_ctor_get(v_l_754_, 3);
lean_dec(v_unused_798_);
v_unused_799_ = lean_ctor_get(v_l_754_, 0);
lean_dec(v_unused_799_);
v___x_783_ = v_l_754_;
v_isShared_784_ = v_isSharedCheck_796_;
goto v_resetjp_782_;
}
else
{
lean_inc(v_v_781_);
lean_inc(v_k_780_);
lean_dec(v_l_754_);
v___x_783_ = lean_box(0);
v_isShared_784_ = v_isSharedCheck_796_;
goto v_resetjp_782_;
}
v_resetjp_782_:
{
lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_788_; 
v___x_785_ = lean_unsigned_to_nat(3u);
v___x_786_ = lean_unsigned_to_nat(1u);
if (v_isShared_784_ == 0)
{
lean_ctor_set(v___x_783_, 4, v_r_755_);
lean_ctor_set(v___x_783_, 3, v_r_755_);
lean_ctor_set(v___x_783_, 2, v_v_472_);
lean_ctor_set(v___x_783_, 1, v_k_471_);
lean_ctor_set(v___x_783_, 0, v___x_786_);
v___x_788_ = v___x_783_;
goto v_reusejp_787_;
}
else
{
lean_object* v_reuseFailAlloc_795_; 
v_reuseFailAlloc_795_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_795_, 0, v___x_786_);
lean_ctor_set(v_reuseFailAlloc_795_, 1, v_k_471_);
lean_ctor_set(v_reuseFailAlloc_795_, 2, v_v_472_);
lean_ctor_set(v_reuseFailAlloc_795_, 3, v_r_755_);
lean_ctor_set(v_reuseFailAlloc_795_, 4, v_r_755_);
v___x_788_ = v_reuseFailAlloc_795_;
goto v_reusejp_787_;
}
v_reusejp_787_:
{
lean_object* v___x_790_; 
if (v_isShared_779_ == 0)
{
lean_ctor_set(v___x_778_, 3, v_r_755_);
lean_ctor_set(v___x_778_, 0, v___x_786_);
v___x_790_ = v___x_778_;
goto v_reusejp_789_;
}
else
{
lean_object* v_reuseFailAlloc_794_; 
v_reuseFailAlloc_794_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_794_, 0, v___x_786_);
lean_ctor_set(v_reuseFailAlloc_794_, 1, v_k_775_);
lean_ctor_set(v_reuseFailAlloc_794_, 2, v_v_776_);
lean_ctor_set(v_reuseFailAlloc_794_, 3, v_r_755_);
lean_ctor_set(v_reuseFailAlloc_794_, 4, v_r_755_);
v___x_790_ = v_reuseFailAlloc_794_;
goto v_reusejp_789_;
}
v_reusejp_789_:
{
lean_object* v___x_792_; 
if (v_isShared_477_ == 0)
{
lean_ctor_set(v___x_476_, 4, v___x_790_);
lean_ctor_set(v___x_476_, 3, v___x_788_);
lean_ctor_set(v___x_476_, 2, v_v_781_);
lean_ctor_set(v___x_476_, 1, v_k_780_);
lean_ctor_set(v___x_476_, 0, v___x_785_);
v___x_792_ = v___x_476_;
goto v_reusejp_791_;
}
else
{
lean_object* v_reuseFailAlloc_793_; 
v_reuseFailAlloc_793_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_793_, 0, v___x_785_);
lean_ctor_set(v_reuseFailAlloc_793_, 1, v_k_780_);
lean_ctor_set(v_reuseFailAlloc_793_, 2, v_v_781_);
lean_ctor_set(v_reuseFailAlloc_793_, 3, v___x_788_);
lean_ctor_set(v_reuseFailAlloc_793_, 4, v___x_790_);
v___x_792_ = v_reuseFailAlloc_793_;
goto v_reusejp_791_;
}
v_reusejp_791_:
{
return v___x_792_;
}
}
}
}
}
}
}
else
{
lean_object* v_r_804_; 
v_r_804_ = lean_ctor_get(v___x_657_, 4);
lean_inc(v_r_804_);
if (lean_obj_tag(v_r_804_) == 0)
{
lean_object* v_k_805_; lean_object* v_v_806_; lean_object* v___x_808_; uint8_t v_isShared_809_; uint8_t v_isSharedCheck_818_; 
v_k_805_ = lean_ctor_get(v___x_657_, 1);
v_v_806_ = lean_ctor_get(v___x_657_, 2);
v_isSharedCheck_818_ = !lean_is_exclusive(v___x_657_);
if (v_isSharedCheck_818_ == 0)
{
lean_object* v_unused_819_; lean_object* v_unused_820_; lean_object* v_unused_821_; 
v_unused_819_ = lean_ctor_get(v___x_657_, 4);
lean_dec(v_unused_819_);
v_unused_820_ = lean_ctor_get(v___x_657_, 3);
lean_dec(v_unused_820_);
v_unused_821_ = lean_ctor_get(v___x_657_, 0);
lean_dec(v_unused_821_);
v___x_808_ = v___x_657_;
v_isShared_809_ = v_isSharedCheck_818_;
goto v_resetjp_807_;
}
else
{
lean_inc(v_v_806_);
lean_inc(v_k_805_);
lean_dec(v___x_657_);
v___x_808_ = lean_box(0);
v_isShared_809_ = v_isSharedCheck_818_;
goto v_resetjp_807_;
}
v_resetjp_807_:
{
lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_813_; 
v___x_810_ = lean_unsigned_to_nat(3u);
v___x_811_ = lean_unsigned_to_nat(1u);
if (v_isShared_809_ == 0)
{
lean_ctor_set(v___x_808_, 4, v_l_754_);
lean_ctor_set(v___x_808_, 2, v_v_472_);
lean_ctor_set(v___x_808_, 1, v_k_471_);
lean_ctor_set(v___x_808_, 0, v___x_811_);
v___x_813_ = v___x_808_;
goto v_reusejp_812_;
}
else
{
lean_object* v_reuseFailAlloc_817_; 
v_reuseFailAlloc_817_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_817_, 0, v___x_811_);
lean_ctor_set(v_reuseFailAlloc_817_, 1, v_k_471_);
lean_ctor_set(v_reuseFailAlloc_817_, 2, v_v_472_);
lean_ctor_set(v_reuseFailAlloc_817_, 3, v_l_754_);
lean_ctor_set(v_reuseFailAlloc_817_, 4, v_l_754_);
v___x_813_ = v_reuseFailAlloc_817_;
goto v_reusejp_812_;
}
v_reusejp_812_:
{
lean_object* v___x_815_; 
if (v_isShared_477_ == 0)
{
lean_ctor_set(v___x_476_, 4, v_r_804_);
lean_ctor_set(v___x_476_, 3, v___x_813_);
lean_ctor_set(v___x_476_, 2, v_v_806_);
lean_ctor_set(v___x_476_, 1, v_k_805_);
lean_ctor_set(v___x_476_, 0, v___x_810_);
v___x_815_ = v___x_476_;
goto v_reusejp_814_;
}
else
{
lean_object* v_reuseFailAlloc_816_; 
v_reuseFailAlloc_816_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_816_, 0, v___x_810_);
lean_ctor_set(v_reuseFailAlloc_816_, 1, v_k_805_);
lean_ctor_set(v_reuseFailAlloc_816_, 2, v_v_806_);
lean_ctor_set(v_reuseFailAlloc_816_, 3, v___x_813_);
lean_ctor_set(v_reuseFailAlloc_816_, 4, v_r_804_);
v___x_815_ = v_reuseFailAlloc_816_;
goto v_reusejp_814_;
}
v_reusejp_814_:
{
return v___x_815_;
}
}
}
}
else
{
lean_object* v___x_822_; lean_object* v___x_824_; 
v___x_822_ = lean_unsigned_to_nat(2u);
if (v_isShared_477_ == 0)
{
lean_ctor_set(v___x_476_, 4, v___x_657_);
lean_ctor_set(v___x_476_, 3, v_r_804_);
lean_ctor_set(v___x_476_, 0, v___x_822_);
v___x_824_ = v___x_476_;
goto v_reusejp_823_;
}
else
{
lean_object* v_reuseFailAlloc_825_; 
v_reuseFailAlloc_825_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_825_, 0, v___x_822_);
lean_ctor_set(v_reuseFailAlloc_825_, 1, v_k_471_);
lean_ctor_set(v_reuseFailAlloc_825_, 2, v_v_472_);
lean_ctor_set(v_reuseFailAlloc_825_, 3, v_r_804_);
lean_ctor_set(v_reuseFailAlloc_825_, 4, v___x_657_);
v___x_824_ = v_reuseFailAlloc_825_;
goto v_reusejp_823_;
}
v_reusejp_823_:
{
return v___x_824_;
}
}
}
}
else
{
lean_object* v___x_826_; lean_object* v___x_828_; 
v___x_826_ = lean_unsigned_to_nat(1u);
if (v_isShared_477_ == 0)
{
lean_ctor_set(v___x_476_, 4, v___x_657_);
lean_ctor_set(v___x_476_, 3, v___x_657_);
lean_ctor_set(v___x_476_, 0, v___x_826_);
v___x_828_ = v___x_476_;
goto v_reusejp_827_;
}
else
{
lean_object* v_reuseFailAlloc_829_; 
v_reuseFailAlloc_829_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_829_, 0, v___x_826_);
lean_ctor_set(v_reuseFailAlloc_829_, 1, v_k_471_);
lean_ctor_set(v_reuseFailAlloc_829_, 2, v_v_472_);
lean_ctor_set(v_reuseFailAlloc_829_, 3, v___x_657_);
lean_ctor_set(v_reuseFailAlloc_829_, 4, v___x_657_);
v___x_828_ = v_reuseFailAlloc_829_;
goto v_reusejp_827_;
}
v_reusejp_827_:
{
return v___x_828_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_831_; lean_object* v___x_832_; 
v___x_831_ = lean_unsigned_to_nat(1u);
v___x_832_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_832_, 0, v___x_831_);
lean_ctor_set(v___x_832_, 1, v_k_467_);
lean_ctor_set(v___x_832_, 2, v_v_468_);
lean_ctor_set(v___x_832_, 3, v_t_469_);
lean_ctor_set(v___x_832_, 4, v_t_469_);
return v___x_832_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__1_spec__2(lean_object* v_s_834_, lean_object* v_init_835_, lean_object* v_x_836_){
_start:
{
if (lean_obj_tag(v_x_836_) == 0)
{
lean_object* v_k_837_; lean_object* v_v_838_; lean_object* v_l_839_; lean_object* v_r_840_; lean_object* v___x_841_; lean_object* v___y_843_; lean_object* v___x_846_; uint8_t v___x_847_; 
v_k_837_ = lean_ctor_get(v_x_836_, 1);
lean_inc(v_k_837_);
v_v_838_ = lean_ctor_get(v_x_836_, 2);
lean_inc(v_v_838_);
v_l_839_ = lean_ctor_get(v_x_836_, 3);
lean_inc(v_l_839_);
v_r_840_ = lean_ctor_get(v_x_836_, 4);
lean_inc(v_r_840_);
lean_dec_ref_known(v_x_836_, 5);
lean_inc_ref(v_s_834_);
v___x_841_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__1_spec__2(v_s_834_, v_init_835_, v_l_839_);
v___x_846_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__1_spec__2___closed__0));
v___x_847_ = lean_string_dec_eq(v_k_837_, v___x_846_);
if (v___x_847_ == 0)
{
lean_object* v___x_848_; 
lean_inc_ref(v_s_834_);
v___x_848_ = l_Lean_Language_Lean_PosShift_mapJsonRanges(v_s_834_, v_v_838_);
v___y_843_ = v___x_848_;
goto v___jp_842_;
}
else
{
lean_object* v___x_849_; 
lean_inc(v_v_838_);
v___x_849_ = l_Lean_Lsp_instFromJsonRange_fromJson(v_v_838_);
if (lean_obj_tag(v___x_849_) == 0)
{
lean_object* v___x_850_; 
lean_dec_ref_known(v___x_849_, 1);
lean_inc_ref(v_s_834_);
v___x_850_ = l_Lean_Language_Lean_PosShift_mapJsonRanges(v_s_834_, v_v_838_);
v___y_843_ = v___x_850_;
goto v___jp_842_;
}
else
{
lean_object* v_a_851_; lean_object* v___x_852_; lean_object* v___x_853_; 
lean_dec(v_v_838_);
v_a_851_ = lean_ctor_get(v___x_849_, 0);
lean_inc(v_a_851_);
lean_dec_ref_known(v___x_849_, 1);
lean_inc_ref(v_s_834_);
v___x_852_ = l_Lean_Language_Lean_PosShift_mapLspRange(v_s_834_, v_a_851_);
v___x_853_ = l_Lean_Lsp_instToJsonRange_toJson(v___x_852_);
v___y_843_ = v___x_853_;
goto v___jp_842_;
}
}
v___jp_842_:
{
lean_object* v___x_844_; 
v___x_844_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg(v_k_837_, v___y_843_, v___x_841_);
v_init_835_ = v___x_844_;
v_x_836_ = v_r_840_;
goto _start;
}
}
else
{
lean_dec_ref(v_s_834_);
return v_init_835_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__2(lean_object* v_s_854_, size_t v_sz_855_, size_t v_i_856_, lean_object* v_bs_857_){
_start:
{
uint8_t v___x_858_; 
v___x_858_ = lean_usize_dec_lt(v_i_856_, v_sz_855_);
if (v___x_858_ == 0)
{
lean_dec_ref(v_s_854_);
return v_bs_857_;
}
else
{
lean_object* v_v_859_; lean_object* v___x_860_; lean_object* v_bs_x27_861_; lean_object* v___x_862_; size_t v___x_863_; size_t v___x_864_; lean_object* v___x_865_; 
v_v_859_ = lean_array_uget(v_bs_857_, v_i_856_);
v___x_860_ = lean_unsigned_to_nat(0u);
v_bs_x27_861_ = lean_array_uset(v_bs_857_, v_i_856_, v___x_860_);
lean_inc_ref(v_s_854_);
v___x_862_ = l_Lean_Language_Lean_PosShift_mapJsonRanges(v_s_854_, v_v_859_);
v___x_863_ = ((size_t)1ULL);
v___x_864_ = lean_usize_add(v_i_856_, v___x_863_);
v___x_865_ = lean_array_uset(v_bs_x27_861_, v_i_856_, v___x_862_);
v_i_856_ = v___x_864_;
v_bs_857_ = v___x_865_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapJsonRanges(lean_object* v_s_867_, lean_object* v_x_868_){
_start:
{
switch(lean_obj_tag(v_x_868_))
{
case 5:
{
lean_object* v_kvPairs_869_; lean_object* v___x_871_; uint8_t v_isShared_872_; uint8_t v_isSharedCheck_878_; 
v_kvPairs_869_ = lean_ctor_get(v_x_868_, 0);
v_isSharedCheck_878_ = !lean_is_exclusive(v_x_868_);
if (v_isSharedCheck_878_ == 0)
{
v___x_871_ = v_x_868_;
v_isShared_872_ = v_isSharedCheck_878_;
goto v_resetjp_870_;
}
else
{
lean_inc(v_kvPairs_869_);
lean_dec(v_x_868_);
v___x_871_ = lean_box(0);
v_isShared_872_ = v_isSharedCheck_878_;
goto v_resetjp_870_;
}
v_resetjp_870_:
{
lean_object* v___x_873_; lean_object* v___x_874_; lean_object* v___x_876_; 
v___x_873_ = lean_box(1);
v___x_874_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__1_spec__2(v_s_867_, v___x_873_, v_kvPairs_869_);
if (v_isShared_872_ == 0)
{
lean_ctor_set(v___x_871_, 0, v___x_874_);
v___x_876_ = v___x_871_;
goto v_reusejp_875_;
}
else
{
lean_object* v_reuseFailAlloc_877_; 
v_reuseFailAlloc_877_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v_reuseFailAlloc_877_, 0, v___x_874_);
v___x_876_ = v_reuseFailAlloc_877_;
goto v_reusejp_875_;
}
v_reusejp_875_:
{
return v___x_876_;
}
}
}
case 4:
{
lean_object* v_elems_879_; lean_object* v___x_881_; uint8_t v_isShared_882_; uint8_t v_isSharedCheck_889_; 
v_elems_879_ = lean_ctor_get(v_x_868_, 0);
v_isSharedCheck_889_ = !lean_is_exclusive(v_x_868_);
if (v_isSharedCheck_889_ == 0)
{
v___x_881_ = v_x_868_;
v_isShared_882_ = v_isSharedCheck_889_;
goto v_resetjp_880_;
}
else
{
lean_inc(v_elems_879_);
lean_dec(v_x_868_);
v___x_881_ = lean_box(0);
v_isShared_882_ = v_isSharedCheck_889_;
goto v_resetjp_880_;
}
v_resetjp_880_:
{
size_t v_sz_883_; size_t v___x_884_; lean_object* v___x_885_; lean_object* v___x_887_; 
v_sz_883_ = lean_array_size(v_elems_879_);
v___x_884_ = ((size_t)0ULL);
v___x_885_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__2(v_s_867_, v_sz_883_, v___x_884_, v_elems_879_);
if (v_isShared_882_ == 0)
{
lean_ctor_set(v___x_881_, 0, v___x_885_);
v___x_887_ = v___x_881_;
goto v_reusejp_886_;
}
else
{
lean_object* v_reuseFailAlloc_888_; 
v_reuseFailAlloc_888_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_888_, 0, v___x_885_);
v___x_887_ = v_reuseFailAlloc_888_;
goto v_reusejp_886_;
}
v_reusejp_886_:
{
return v___x_887_;
}
}
}
default: 
{
lean_dec_ref(v_s_867_);
return v_x_868_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__2___boxed(lean_object* v_s_890_, lean_object* v_sz_891_, lean_object* v_i_892_, lean_object* v_bs_893_){
_start:
{
size_t v_sz_boxed_894_; size_t v_i_boxed_895_; lean_object* v_res_896_; 
v_sz_boxed_894_ = lean_unbox_usize(v_sz_891_);
lean_dec(v_sz_891_);
v_i_boxed_895_ = lean_unbox_usize(v_i_892_);
lean_dec(v_i_892_);
v_res_896_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__2(v_s_890_, v_sz_boxed_894_, v_i_boxed_895_, v_bs_893_);
return v_res_896_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0_spec__0(lean_object* v_00_u03b2_897_, lean_object* v_msg_898_){
_start:
{
lean_object* v___x_899_; 
v___x_899_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0_spec__0___redArg(v_msg_898_);
return v___x_899_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0(lean_object* v_00_u03b2_900_, lean_object* v_k_901_, lean_object* v_v_902_, lean_object* v_t_903_){
_start:
{
lean_object* v___x_904_; 
v___x_904_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__0___redArg(v_k_901_, v_v_902_, v_t_903_);
return v___x_904_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__1(lean_object* v_s_905_, lean_object* v_init_906_, lean_object* v_t_907_){
_start:
{
lean_object* v___x_908_; 
v___x_908_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Language_Lean_PosShift_mapJsonRanges_spec__1_spec__2(v_s_905_, v_init_906_, v_t_907_);
return v___x_908_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_isOldSlice(lean_object* v_s_909_, lean_object* v_ss_910_){
_start:
{
lean_object* v_str_911_; lean_object* v_startPos_912_; lean_object* v_stopPos_913_; uint8_t v___x_914_; 
v_str_911_ = lean_ctor_get(v_ss_910_, 0);
lean_inc_ref(v_str_911_);
v_startPos_912_ = lean_ctor_get(v_ss_910_, 1);
lean_inc(v_startPos_912_);
v_stopPos_913_ = lean_ctor_get(v_ss_910_, 2);
lean_inc(v_stopPos_913_);
lean_dec_ref(v_ss_910_);
v___x_914_ = lean_nat_dec_le(v_startPos_912_, v_stopPos_913_);
if (v___x_914_ == 0)
{
lean_dec(v_stopPos_913_);
lean_dec(v_startPos_912_);
lean_dec_ref(v_str_911_);
return v___x_914_;
}
else
{
lean_object* v_oldMap_915_; lean_object* v_source_916_; lean_object* v___x_917_; uint8_t v___x_918_; 
v_oldMap_915_ = lean_ctor_get(v_s_909_, 0);
v_source_916_ = lean_ctor_get(v_oldMap_915_, 0);
v___x_917_ = lean_string_utf8_byte_size(v_source_916_);
v___x_918_ = lean_nat_dec_le(v_stopPos_913_, v___x_917_);
if (v___x_918_ == 0)
{
lean_dec(v_stopPos_913_);
lean_dec(v_startPos_912_);
lean_dec_ref(v_str_911_);
return v___x_918_;
}
else
{
lean_object* v___x_919_; uint8_t v___x_920_; 
v___x_919_ = lean_nat_sub(v_stopPos_913_, v_startPos_912_);
lean_dec(v_stopPos_913_);
lean_inc(v_startPos_912_);
v___x_920_ = l_String_Pos_Raw_substrEq(v_str_911_, v_startPos_912_, v_source_916_, v_startPos_912_, v___x_919_);
lean_dec(v___x_919_);
lean_dec_ref(v_str_911_);
return v___x_920_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_isOldSlice___boxed(lean_object* v_s_921_, lean_object* v_ss_922_){
_start:
{
uint8_t v_res_923_; lean_object* v_r_924_; 
v_res_923_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_isOldSlice(v_s_921_, v_ss_922_);
lean_dec_ref(v_s_921_);
v_r_924_ = lean_box(v_res_923_);
return v_r_924_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_sliceStartStays(uint8_t v_leading_925_, lean_object* v_ss_926_){
_start:
{
if (v_leading_925_ == 0)
{
uint8_t v___x_927_; 
v___x_927_ = 1;
return v___x_927_;
}
else
{
lean_object* v_startPos_928_; lean_object* v_stopPos_929_; lean_object* v___x_930_; lean_object* v___x_931_; uint8_t v___x_932_; 
v_startPos_928_ = lean_ctor_get(v_ss_926_, 1);
v_stopPos_929_ = lean_ctor_get(v_ss_926_, 2);
v___x_930_ = lean_unsigned_to_nat(1u);
v___x_931_ = lean_nat_add(v_startPos_928_, v___x_930_);
v___x_932_ = lean_nat_dec_le(v___x_931_, v_stopPos_929_);
lean_dec(v___x_931_);
if (v___x_932_ == 0)
{
lean_object* v___x_933_; uint8_t v_decide_934_; 
v___x_933_ = lean_unsigned_to_nat(0u);
v_decide_934_ = lean_nat_dec_eq(v_startPos_928_, v___x_933_);
return v_decide_934_;
}
else
{
return v___x_932_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_sliceStartStays___boxed(lean_object* v_leading_935_, lean_object* v_ss_936_){
_start:
{
uint8_t v_leading_boxed_937_; uint8_t v_res_938_; lean_object* v_r_939_; 
v_leading_boxed_937_ = lean_unbox(v_leading_935_);
v_res_938_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_sliceStartStays(v_leading_boxed_937_, v_ss_936_);
lean_dec_ref(v_ss_936_);
v_r_939_ = lean_box(v_res_938_);
return v_r_939_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapInfo___lam__0(lean_object* v_s_940_, uint8_t v_startStays_941_, lean_object* v_ss_942_){
_start:
{
lean_object* v_newMap_943_; lean_object* v_source_944_; lean_object* v_startPos_945_; lean_object* v_stopPos_946_; lean_object* v___x_948_; uint8_t v_isShared_949_; uint8_t v_isSharedCheck_956_; 
v_newMap_943_ = lean_ctor_get(v_s_940_, 1);
v_source_944_ = lean_ctor_get(v_newMap_943_, 0);
v_startPos_945_ = lean_ctor_get(v_ss_942_, 1);
v_stopPos_946_ = lean_ctor_get(v_ss_942_, 2);
v_isSharedCheck_956_ = !lean_is_exclusive(v_ss_942_);
if (v_isSharedCheck_956_ == 0)
{
lean_object* v_unused_957_; 
v_unused_957_ = lean_ctor_get(v_ss_942_, 0);
lean_dec(v_unused_957_);
v___x_948_ = v_ss_942_;
v_isShared_949_ = v_isSharedCheck_956_;
goto v_resetjp_947_;
}
else
{
lean_inc(v_stopPos_946_);
lean_inc(v_startPos_945_);
lean_dec(v_ss_942_);
v___x_948_ = lean_box(0);
v_isShared_949_ = v_isSharedCheck_956_;
goto v_resetjp_947_;
}
v_resetjp_947_:
{
lean_object* v___x_950_; uint8_t v___x_951_; lean_object* v___x_952_; lean_object* v___x_954_; 
v___x_950_ = l_Lean_Language_Lean_PosShift_mapPos(v_s_940_, v_startPos_945_, v_startStays_941_);
v___x_951_ = 0;
v___x_952_ = l_Lean_Language_Lean_PosShift_mapPos(v_s_940_, v_stopPos_946_, v___x_951_);
lean_inc_ref(v_source_944_);
if (v_isShared_949_ == 0)
{
lean_ctor_set(v___x_948_, 2, v___x_952_);
lean_ctor_set(v___x_948_, 1, v___x_950_);
lean_ctor_set(v___x_948_, 0, v_source_944_);
v___x_954_ = v___x_948_;
goto v_reusejp_953_;
}
else
{
lean_object* v_reuseFailAlloc_955_; 
v_reuseFailAlloc_955_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_955_, 0, v_source_944_);
lean_ctor_set(v_reuseFailAlloc_955_, 1, v___x_950_);
lean_ctor_set(v_reuseFailAlloc_955_, 2, v___x_952_);
v___x_954_ = v_reuseFailAlloc_955_;
goto v_reusejp_953_;
}
v_reusejp_953_:
{
return v___x_954_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapInfo___lam__0___boxed(lean_object* v_s_958_, lean_object* v_startStays_959_, lean_object* v_ss_960_){
_start:
{
uint8_t v_startStays_boxed_961_; lean_object* v_res_962_; 
v_startStays_boxed_961_ = lean_unbox(v_startStays_959_);
v_res_962_ = l_Lean_Language_Lean_PosShift_mapInfo___lam__0(v_s_958_, v_startStays_boxed_961_, v_ss_960_);
lean_dec_ref(v_s_958_);
return v_res_962_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapInfo(lean_object* v_s_963_, lean_object* v_x_964_){
_start:
{
switch(lean_obj_tag(v_x_964_))
{
case 0:
{
lean_object* v_leading_965_; lean_object* v_pos_966_; lean_object* v_trailing_967_; lean_object* v_endPos_968_; uint8_t v___x_969_; 
v_leading_965_ = lean_ctor_get(v_x_964_, 0);
v_pos_966_ = lean_ctor_get(v_x_964_, 1);
v_trailing_967_ = lean_ctor_get(v_x_964_, 2);
v_endPos_968_ = lean_ctor_get(v_x_964_, 3);
lean_inc_ref(v_leading_965_);
v___x_969_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_isOldSlice(v_s_963_, v_leading_965_);
if (v___x_969_ == 0)
{
return v_x_964_;
}
else
{
uint8_t v___x_970_; 
lean_inc_ref(v_trailing_967_);
v___x_970_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_isOldSlice(v_s_963_, v_trailing_967_);
if (v___x_970_ == 0)
{
return v_x_964_;
}
else
{
lean_object* v___x_972_; uint8_t v_isShared_973_; uint8_t v_isSharedCheck_986_; 
lean_inc(v_endPos_968_);
lean_inc_ref(v_trailing_967_);
lean_inc(v_pos_966_);
lean_inc_ref(v_leading_965_);
v_isSharedCheck_986_ = !lean_is_exclusive(v_x_964_);
if (v_isSharedCheck_986_ == 0)
{
lean_object* v_unused_987_; lean_object* v_unused_988_; lean_object* v_unused_989_; lean_object* v_unused_990_; 
v_unused_987_ = lean_ctor_get(v_x_964_, 3);
lean_dec(v_unused_987_);
v_unused_988_ = lean_ctor_get(v_x_964_, 2);
lean_dec(v_unused_988_);
v_unused_989_ = lean_ctor_get(v_x_964_, 1);
lean_dec(v_unused_989_);
v_unused_990_ = lean_ctor_get(v_x_964_, 0);
lean_dec(v_unused_990_);
v___x_972_ = v_x_964_;
v_isShared_973_ = v_isSharedCheck_986_;
goto v_resetjp_971_;
}
else
{
lean_dec(v_x_964_);
v___x_972_ = lean_box(0);
v_isShared_973_ = v_isSharedCheck_986_;
goto v_resetjp_971_;
}
v_resetjp_971_:
{
uint8_t v___x_974_; lean_object* v___x_975_; uint8_t v___x_976_; lean_object* v___x_977_; lean_object* v___x_978_; lean_object* v___x_979_; uint8_t v___x_980_; lean_object* v___x_981_; lean_object* v___x_982_; lean_object* v___x_984_; 
v___x_974_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_sliceStartStays(v___x_969_, v_leading_965_);
v___x_975_ = l_Lean_Language_Lean_PosShift_mapInfo___lam__0(v_s_963_, v___x_974_, v_leading_965_);
v___x_976_ = 0;
lean_inc(v_pos_966_);
v___x_977_ = l_Lean_Language_Lean_PosShift_mapPos(v_s_963_, v_pos_966_, v___x_976_);
v___x_978_ = lean_unsigned_to_nat(1u);
v___x_979_ = lean_nat_add(v_pos_966_, v___x_978_);
lean_dec(v_pos_966_);
v___x_980_ = lean_nat_dec_le(v___x_979_, v_endPos_968_);
lean_dec(v___x_979_);
v___x_981_ = l_Lean_Language_Lean_PosShift_mapInfo___lam__0(v_s_963_, v___x_980_, v_trailing_967_);
v___x_982_ = l_Lean_Language_Lean_PosShift_mapPos(v_s_963_, v_endPos_968_, v___x_980_);
if (v_isShared_973_ == 0)
{
lean_ctor_set(v___x_972_, 3, v___x_982_);
lean_ctor_set(v___x_972_, 2, v___x_981_);
lean_ctor_set(v___x_972_, 1, v___x_977_);
lean_ctor_set(v___x_972_, 0, v___x_975_);
v___x_984_ = v___x_972_;
goto v_reusejp_983_;
}
else
{
lean_object* v_reuseFailAlloc_985_; 
v_reuseFailAlloc_985_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_985_, 0, v___x_975_);
lean_ctor_set(v_reuseFailAlloc_985_, 1, v___x_977_);
lean_ctor_set(v_reuseFailAlloc_985_, 2, v___x_981_);
lean_ctor_set(v_reuseFailAlloc_985_, 3, v___x_982_);
v___x_984_ = v_reuseFailAlloc_985_;
goto v_reusejp_983_;
}
v_reusejp_983_:
{
return v___x_984_;
}
}
}
}
}
case 1:
{
lean_object* v_pos_991_; lean_object* v_endPos_992_; uint8_t v_canonical_993_; lean_object* v___x_995_; uint8_t v_isShared_996_; uint8_t v_isSharedCheck_1006_; 
v_pos_991_ = lean_ctor_get(v_x_964_, 0);
v_endPos_992_ = lean_ctor_get(v_x_964_, 1);
v_canonical_993_ = lean_ctor_get_uint8(v_x_964_, sizeof(void*)*2);
v_isSharedCheck_1006_ = !lean_is_exclusive(v_x_964_);
if (v_isSharedCheck_1006_ == 0)
{
v___x_995_ = v_x_964_;
v_isShared_996_ = v_isSharedCheck_1006_;
goto v_resetjp_994_;
}
else
{
lean_inc(v_endPos_992_);
lean_inc(v_pos_991_);
lean_dec(v_x_964_);
v___x_995_ = lean_box(0);
v_isShared_996_ = v_isSharedCheck_1006_;
goto v_resetjp_994_;
}
v_resetjp_994_:
{
uint8_t v___x_997_; lean_object* v___x_998_; lean_object* v___x_999_; lean_object* v___x_1000_; uint8_t v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1004_; 
v___x_997_ = 0;
lean_inc(v_pos_991_);
v___x_998_ = l_Lean_Language_Lean_PosShift_mapPos(v_s_963_, v_pos_991_, v___x_997_);
v___x_999_ = lean_unsigned_to_nat(1u);
v___x_1000_ = lean_nat_add(v_pos_991_, v___x_999_);
lean_dec(v_pos_991_);
v___x_1001_ = lean_nat_dec_le(v___x_1000_, v_endPos_992_);
lean_dec(v___x_1000_);
v___x_1002_ = l_Lean_Language_Lean_PosShift_mapPos(v_s_963_, v_endPos_992_, v___x_1001_);
if (v_isShared_996_ == 0)
{
lean_ctor_set(v___x_995_, 1, v___x_1002_);
lean_ctor_set(v___x_995_, 0, v___x_998_);
v___x_1004_ = v___x_995_;
goto v_reusejp_1003_;
}
else
{
lean_object* v_reuseFailAlloc_1005_; 
v_reuseFailAlloc_1005_ = lean_alloc_ctor(1, 2, 1);
lean_ctor_set(v_reuseFailAlloc_1005_, 0, v___x_998_);
lean_ctor_set(v_reuseFailAlloc_1005_, 1, v___x_1002_);
lean_ctor_set_uint8(v_reuseFailAlloc_1005_, sizeof(void*)*2, v_canonical_993_);
v___x_1004_ = v_reuseFailAlloc_1005_;
goto v_reusejp_1003_;
}
v_reusejp_1003_:
{
return v___x_1004_;
}
}
}
default: 
{
return v_x_964_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapInfo___boxed(lean_object* v_s_1007_, lean_object* v_x_1008_){
_start:
{
lean_object* v_res_1009_; 
v_res_1009_ = l_Lean_Language_Lean_PosShift_mapInfo(v_s_1007_, v_x_1008_);
lean_dec_ref(v_s_1007_);
return v_res_1009_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapRawVal(lean_object* v_s_1010_, lean_object* v_ss_1011_){
_start:
{
uint8_t v___x_1012_; 
lean_inc_ref(v_ss_1011_);
v___x_1012_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_isOldSlice(v_s_1010_, v_ss_1011_);
if (v___x_1012_ == 0)
{
return v_ss_1011_;
}
else
{
lean_object* v_newMap_1013_; lean_object* v_source_1014_; lean_object* v_startPos_1015_; lean_object* v_stopPos_1016_; lean_object* v___x_1018_; uint8_t v_isShared_1019_; uint8_t v_isSharedCheck_1026_; 
v_newMap_1013_ = lean_ctor_get(v_s_1010_, 1);
v_source_1014_ = lean_ctor_get(v_newMap_1013_, 0);
v_startPos_1015_ = lean_ctor_get(v_ss_1011_, 1);
v_stopPos_1016_ = lean_ctor_get(v_ss_1011_, 2);
v_isSharedCheck_1026_ = !lean_is_exclusive(v_ss_1011_);
if (v_isSharedCheck_1026_ == 0)
{
lean_object* v_unused_1027_; 
v_unused_1027_ = lean_ctor_get(v_ss_1011_, 0);
lean_dec(v_unused_1027_);
v___x_1018_ = v_ss_1011_;
v_isShared_1019_ = v_isSharedCheck_1026_;
goto v_resetjp_1017_;
}
else
{
lean_inc(v_stopPos_1016_);
lean_inc(v_startPos_1015_);
lean_dec(v_ss_1011_);
v___x_1018_ = lean_box(0);
v_isShared_1019_ = v_isSharedCheck_1026_;
goto v_resetjp_1017_;
}
v_resetjp_1017_:
{
uint8_t v___x_1020_; lean_object* v___x_1021_; lean_object* v___x_1022_; lean_object* v___x_1024_; 
v___x_1020_ = 0;
v___x_1021_ = l_Lean_Language_Lean_PosShift_mapPos(v_s_1010_, v_startPos_1015_, v___x_1020_);
v___x_1022_ = l_Lean_Language_Lean_PosShift_mapPos(v_s_1010_, v_stopPos_1016_, v___x_1012_);
lean_inc_ref(v_source_1014_);
if (v_isShared_1019_ == 0)
{
lean_ctor_set(v___x_1018_, 2, v___x_1022_);
lean_ctor_set(v___x_1018_, 1, v___x_1021_);
lean_ctor_set(v___x_1018_, 0, v_source_1014_);
v___x_1024_ = v___x_1018_;
goto v_reusejp_1023_;
}
else
{
lean_object* v_reuseFailAlloc_1025_; 
v_reuseFailAlloc_1025_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1025_, 0, v_source_1014_);
lean_ctor_set(v_reuseFailAlloc_1025_, 1, v___x_1021_);
lean_ctor_set(v_reuseFailAlloc_1025_, 2, v___x_1022_);
v___x_1024_ = v_reuseFailAlloc_1025_;
goto v_reusejp_1023_;
}
v_reusejp_1023_:
{
return v___x_1024_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapRawVal___boxed(lean_object* v_s_1028_, lean_object* v_ss_1029_){
_start:
{
lean_object* v_res_1030_; 
v_res_1030_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapRawVal(v_s_1028_, v_ss_1029_);
lean_dec_ref(v_s_1028_);
return v_res_1030_;
}
}
LEAN_EXPORT uint8_t l_Lean_Language_Lean_PosShift_instBEqObjAddr_beq(size_t v_x_1031_, size_t v_x_1032_){
_start:
{
uint8_t v___x_1033_; 
v___x_1033_ = lean_usize_dec_eq(v_x_1031_, v_x_1032_);
return v___x_1033_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_instBEqObjAddr_beq___boxed(lean_object* v_x_1034_, lean_object* v_x_1035_){
_start:
{
size_t v_x_45__boxed_1036_; size_t v_x_46__boxed_1037_; uint8_t v_res_1038_; lean_object* v_r_1039_; 
v_x_45__boxed_1036_ = lean_unbox_usize(v_x_1034_);
lean_dec(v_x_1034_);
v_x_46__boxed_1037_ = lean_unbox_usize(v_x_1035_);
lean_dec(v_x_1035_);
v_res_1038_ = l_Lean_Language_Lean_PosShift_instBEqObjAddr_beq(v_x_45__boxed_1036_, v_x_46__boxed_1037_);
v_r_1039_ = lean_box(v_res_1038_);
return v_r_1039_;
}
}
LEAN_EXPORT uint64_t l_Lean_Language_Lean_PosShift_instHashableObjAddr___lam__0(size_t v_a_1042_){
_start:
{
uint64_t v___x_1043_; uint64_t v___x_1044_; uint64_t v___x_1045_; 
v___x_1043_ = lean_usize_to_uint64(v_a_1042_);
v___x_1044_ = 11ULL;
v___x_1045_ = lean_uint64_mix_hash(v___x_1043_, v___x_1044_);
return v___x_1045_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_instHashableObjAddr___lam__0___boxed(lean_object* v_a_1046_){
_start:
{
size_t v_a_boxed_1047_; uint64_t v_res_1048_; lean_object* v_r_1049_; 
v_a_boxed_1047_ = lean_unbox_usize(v_a_1046_);
lean_dec(v_a_1046_);
v_res_1048_ = l_Lean_Language_Lean_PosShift_instHashableObjAddr___lam__0(v_a_boxed_1047_);
v_r_1049_ = lean_box_uint64(v_res_1048_);
return v_r_1049_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl_spec__0_spec__0___redArg(size_t v_a_1052_, lean_object* v_x_1053_){
_start:
{
if (lean_obj_tag(v_x_1053_) == 0)
{
lean_object* v___x_1054_; 
v___x_1054_ = lean_box(0);
return v___x_1054_;
}
else
{
lean_object* v_key_1055_; lean_object* v_value_1056_; lean_object* v_tail_1057_; size_t v___x_1058_; uint8_t v___x_1059_; 
v_key_1055_ = lean_ctor_get(v_x_1053_, 0);
v_value_1056_ = lean_ctor_get(v_x_1053_, 1);
v_tail_1057_ = lean_ctor_get(v_x_1053_, 2);
v___x_1058_ = lean_unbox_usize(v_key_1055_);
v___x_1059_ = lean_usize_dec_eq(v___x_1058_, v_a_1052_);
if (v___x_1059_ == 0)
{
v_x_1053_ = v_tail_1057_;
goto _start;
}
else
{
lean_object* v___x_1061_; 
lean_inc(v_value_1056_);
v___x_1061_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1061_, 0, v_value_1056_);
return v___x_1061_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl_spec__0_spec__0___redArg___boxed(lean_object* v_a_1062_, lean_object* v_x_1063_){
_start:
{
size_t v_a_boxed_1064_; lean_object* v_res_1065_; 
v_a_boxed_1064_ = lean_unbox_usize(v_a_1062_);
lean_dec(v_a_1062_);
v_res_1065_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl_spec__0_spec__0___redArg(v_a_boxed_1064_, v_x_1063_);
lean_dec(v_x_1063_);
return v_res_1065_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl_spec__0___redArg(lean_object* v_m_1066_, size_t v_a_1067_){
_start:
{
lean_object* v_buckets_1068_; lean_object* v___x_1069_; uint64_t v___x_1070_; uint64_t v___x_1071_; uint64_t v___x_1072_; uint64_t v___x_1073_; uint64_t v___x_1074_; uint64_t v_fold_1075_; uint64_t v___x_1076_; uint64_t v___x_1077_; uint64_t v___x_1078_; size_t v___x_1079_; size_t v___x_1080_; size_t v___x_1081_; size_t v___x_1082_; size_t v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; 
v_buckets_1068_ = lean_ctor_get(v_m_1066_, 1);
v___x_1069_ = lean_array_get_size(v_buckets_1068_);
v___x_1070_ = lean_usize_to_uint64(v_a_1067_);
v___x_1071_ = 11ULL;
v___x_1072_ = lean_uint64_mix_hash(v___x_1070_, v___x_1071_);
v___x_1073_ = 32ULL;
v___x_1074_ = lean_uint64_shift_right(v___x_1072_, v___x_1073_);
v_fold_1075_ = lean_uint64_xor(v___x_1072_, v___x_1074_);
v___x_1076_ = 16ULL;
v___x_1077_ = lean_uint64_shift_right(v_fold_1075_, v___x_1076_);
v___x_1078_ = lean_uint64_xor(v_fold_1075_, v___x_1077_);
v___x_1079_ = lean_uint64_to_usize(v___x_1078_);
v___x_1080_ = lean_usize_of_nat(v___x_1069_);
v___x_1081_ = ((size_t)1ULL);
v___x_1082_ = lean_usize_sub(v___x_1080_, v___x_1081_);
v___x_1083_ = lean_usize_land(v___x_1079_, v___x_1082_);
v___x_1084_ = lean_array_uget_borrowed(v_buckets_1068_, v___x_1083_);
v___x_1085_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl_spec__0_spec__0___redArg(v_a_1067_, v___x_1084_);
return v___x_1085_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl_spec__0___redArg___boxed(lean_object* v_m_1086_, lean_object* v_a_1087_){
_start:
{
size_t v_a_boxed_1088_; lean_object* v_res_1089_; 
v_a_boxed_1088_ = lean_unbox_usize(v_a_1087_);
lean_dec(v_a_1087_);
v_res_1089_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl_spec__0___redArg(v_m_1086_, v_a_boxed_1088_);
lean_dec_ref(v_m_1086_);
return v_res_1089_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl___redArg(lean_object* v_x_1090_, lean_object* v_a_1091_){
_start:
{
size_t v___x_1092_; lean_object* v___x_1093_; 
v___x_1092_ = lean_ptr_addr(v_x_1090_);
v___x_1093_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl_spec__0___redArg(v_a_1091_, v___x_1092_);
if (lean_obj_tag(v___x_1093_) == 0)
{
lean_object* v___x_1094_; lean_object* v___x_1095_; 
v___x_1094_ = lean_box(0);
v___x_1095_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1095_, 0, v___x_1094_);
lean_ctor_set(v___x_1095_, 1, v_a_1091_);
return v___x_1095_;
}
else
{
lean_object* v_val_1096_; lean_object* v___x_1098_; uint8_t v_isShared_1099_; uint8_t v_isSharedCheck_1112_; 
v_val_1096_ = lean_ctor_get(v___x_1093_, 0);
v_isSharedCheck_1112_ = !lean_is_exclusive(v___x_1093_);
if (v_isSharedCheck_1112_ == 0)
{
v___x_1098_ = v___x_1093_;
v_isShared_1099_ = v_isSharedCheck_1112_;
goto v_resetjp_1097_;
}
else
{
lean_inc(v_val_1096_);
lean_dec(v___x_1093_);
v___x_1098_ = lean_box(0);
v_isShared_1099_ = v_isSharedCheck_1112_;
goto v_resetjp_1097_;
}
v_resetjp_1097_:
{
lean_object* v_snd_1100_; lean_object* v___x_1102_; uint8_t v_isShared_1103_; uint8_t v_isSharedCheck_1110_; 
v_snd_1100_ = lean_ctor_get(v_val_1096_, 1);
v_isSharedCheck_1110_ = !lean_is_exclusive(v_val_1096_);
if (v_isSharedCheck_1110_ == 0)
{
lean_object* v_unused_1111_; 
v_unused_1111_ = lean_ctor_get(v_val_1096_, 0);
lean_dec(v_unused_1111_);
v___x_1102_ = v_val_1096_;
v_isShared_1103_ = v_isSharedCheck_1110_;
goto v_resetjp_1101_;
}
else
{
lean_inc(v_snd_1100_);
lean_dec(v_val_1096_);
v___x_1102_ = lean_box(0);
v_isShared_1103_ = v_isSharedCheck_1110_;
goto v_resetjp_1101_;
}
v_resetjp_1101_:
{
lean_object* v___x_1105_; 
if (v_isShared_1099_ == 0)
{
lean_ctor_set(v___x_1098_, 0, v_snd_1100_);
v___x_1105_ = v___x_1098_;
goto v_reusejp_1104_;
}
else
{
lean_object* v_reuseFailAlloc_1109_; 
v_reuseFailAlloc_1109_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1109_, 0, v_snd_1100_);
v___x_1105_ = v_reuseFailAlloc_1109_;
goto v_reusejp_1104_;
}
v_reusejp_1104_:
{
lean_object* v___x_1107_; 
if (v_isShared_1103_ == 0)
{
lean_ctor_set(v___x_1102_, 1, v_a_1091_);
lean_ctor_set(v___x_1102_, 0, v___x_1105_);
v___x_1107_ = v___x_1102_;
goto v_reusejp_1106_;
}
else
{
lean_object* v_reuseFailAlloc_1108_; 
v_reuseFailAlloc_1108_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1108_, 0, v___x_1105_);
lean_ctor_set(v_reuseFailAlloc_1108_, 1, v_a_1091_);
v___x_1107_ = v_reuseFailAlloc_1108_;
goto v_reusejp_1106_;
}
v_reusejp_1106_:
{
return v___x_1107_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl___redArg___boxed(lean_object* v_x_1113_, lean_object* v_a_1114_){
_start:
{
lean_object* v_res_1115_; 
v_res_1115_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl___redArg(v_x_1113_, v_a_1114_);
lean_dec(v_x_1113_);
return v_res_1115_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl(lean_object* v_00_u03b1_1116_, lean_object* v_x_1117_, lean_object* v_a_1118_){
_start:
{
lean_object* v___x_1119_; 
v___x_1119_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl___redArg(v_x_1117_, v_a_1118_);
return v___x_1119_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl___boxed(lean_object* v_00_u03b1_1120_, lean_object* v_x_1121_, lean_object* v_a_1122_){
_start:
{
lean_object* v_res_1123_; 
v_res_1123_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl(v_00_u03b1_1120_, v_x_1121_, v_a_1122_);
lean_dec(v_x_1121_);
return v_res_1123_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl_spec__0(lean_object* v_00_u03b2_1124_, lean_object* v_m_1125_, size_t v_a_1126_){
_start:
{
lean_object* v___x_1127_; 
v___x_1127_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl_spec__0___redArg(v_m_1125_, v_a_1126_);
return v___x_1127_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl_spec__0___boxed(lean_object* v_00_u03b2_1128_, lean_object* v_m_1129_, lean_object* v_a_1130_){
_start:
{
size_t v_a_boxed_1131_; lean_object* v_res_1132_; 
v_a_boxed_1131_ = lean_unbox_usize(v_a_1130_);
lean_dec(v_a_1130_);
v_res_1132_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl_spec__0(v_00_u03b2_1128_, v_m_1129_, v_a_boxed_1131_);
lean_dec_ref(v_m_1129_);
return v_res_1132_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl_spec__0_spec__0(lean_object* v_00_u03b2_1133_, size_t v_a_1134_, lean_object* v_x_1135_){
_start:
{
lean_object* v___x_1136_; 
v___x_1136_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl_spec__0_spec__0___redArg(v_a_1134_, v_x_1135_);
return v___x_1136_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1137_, lean_object* v_a_1138_, lean_object* v_x_1139_){
_start:
{
size_t v_a_boxed_1140_; lean_object* v_res_1141_; 
v_a_boxed_1140_ = lean_unbox_usize(v_a_1138_);
lean_dec(v_a_1138_);
v_res_1141_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl_spec__0_spec__0(v_00_u03b2_1137_, v_a_boxed_1140_, v_x_1139_);
lean_dec(v_x_1139_);
return v_res_1141_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__1_spec__2_spec__3___redArg(lean_object* v_x_1142_, lean_object* v_x_1143_){
_start:
{
if (lean_obj_tag(v_x_1143_) == 0)
{
return v_x_1142_;
}
else
{
lean_object* v_key_1144_; lean_object* v_value_1145_; lean_object* v_tail_1146_; lean_object* v___x_1148_; uint8_t v_isShared_1149_; uint8_t v_isSharedCheck_1172_; 
v_key_1144_ = lean_ctor_get(v_x_1143_, 0);
v_value_1145_ = lean_ctor_get(v_x_1143_, 1);
v_tail_1146_ = lean_ctor_get(v_x_1143_, 2);
v_isSharedCheck_1172_ = !lean_is_exclusive(v_x_1143_);
if (v_isSharedCheck_1172_ == 0)
{
v___x_1148_ = v_x_1143_;
v_isShared_1149_ = v_isSharedCheck_1172_;
goto v_resetjp_1147_;
}
else
{
lean_inc(v_tail_1146_);
lean_inc(v_value_1145_);
lean_inc(v_key_1144_);
lean_dec(v_x_1143_);
v___x_1148_ = lean_box(0);
v_isShared_1149_ = v_isSharedCheck_1172_;
goto v_resetjp_1147_;
}
v_resetjp_1147_:
{
lean_object* v___x_1150_; size_t v___x_1151_; uint64_t v___x_1152_; uint64_t v___x_1153_; uint64_t v___x_1154_; uint64_t v___x_1155_; uint64_t v___x_1156_; uint64_t v_fold_1157_; uint64_t v___x_1158_; uint64_t v___x_1159_; uint64_t v___x_1160_; size_t v___x_1161_; size_t v___x_1162_; size_t v___x_1163_; size_t v___x_1164_; size_t v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1168_; 
v___x_1150_ = lean_array_get_size(v_x_1142_);
v___x_1151_ = lean_unbox_usize(v_key_1144_);
v___x_1152_ = lean_usize_to_uint64(v___x_1151_);
v___x_1153_ = 11ULL;
v___x_1154_ = lean_uint64_mix_hash(v___x_1152_, v___x_1153_);
v___x_1155_ = 32ULL;
v___x_1156_ = lean_uint64_shift_right(v___x_1154_, v___x_1155_);
v_fold_1157_ = lean_uint64_xor(v___x_1154_, v___x_1156_);
v___x_1158_ = 16ULL;
v___x_1159_ = lean_uint64_shift_right(v_fold_1157_, v___x_1158_);
v___x_1160_ = lean_uint64_xor(v_fold_1157_, v___x_1159_);
v___x_1161_ = lean_uint64_to_usize(v___x_1160_);
v___x_1162_ = lean_usize_of_nat(v___x_1150_);
v___x_1163_ = ((size_t)1ULL);
v___x_1164_ = lean_usize_sub(v___x_1162_, v___x_1163_);
v___x_1165_ = lean_usize_land(v___x_1161_, v___x_1164_);
v___x_1166_ = lean_array_uget_borrowed(v_x_1142_, v___x_1165_);
lean_inc(v___x_1166_);
if (v_isShared_1149_ == 0)
{
lean_ctor_set(v___x_1148_, 2, v___x_1166_);
v___x_1168_ = v___x_1148_;
goto v_reusejp_1167_;
}
else
{
lean_object* v_reuseFailAlloc_1171_; 
v_reuseFailAlloc_1171_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1171_, 0, v_key_1144_);
lean_ctor_set(v_reuseFailAlloc_1171_, 1, v_value_1145_);
lean_ctor_set(v_reuseFailAlloc_1171_, 2, v___x_1166_);
v___x_1168_ = v_reuseFailAlloc_1171_;
goto v_reusejp_1167_;
}
v_reusejp_1167_:
{
lean_object* v___x_1169_; 
v___x_1169_ = lean_array_uset(v_x_1142_, v___x_1165_, v___x_1168_);
v_x_1142_ = v___x_1169_;
v_x_1143_ = v_tail_1146_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__1_spec__2___redArg(lean_object* v_i_1173_, lean_object* v_source_1174_, lean_object* v_target_1175_){
_start:
{
lean_object* v___x_1176_; uint8_t v___x_1177_; 
v___x_1176_ = lean_array_get_size(v_source_1174_);
v___x_1177_ = lean_nat_dec_lt(v_i_1173_, v___x_1176_);
if (v___x_1177_ == 0)
{
lean_dec_ref(v_source_1174_);
lean_dec(v_i_1173_);
return v_target_1175_;
}
else
{
lean_object* v_es_1178_; lean_object* v___x_1179_; lean_object* v_source_1180_; lean_object* v_target_1181_; lean_object* v___x_1182_; lean_object* v___x_1183_; 
v_es_1178_ = lean_array_fget(v_source_1174_, v_i_1173_);
v___x_1179_ = lean_box(0);
v_source_1180_ = lean_array_fset(v_source_1174_, v_i_1173_, v___x_1179_);
v_target_1181_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__1_spec__2_spec__3___redArg(v_target_1175_, v_es_1178_);
v___x_1182_ = lean_unsigned_to_nat(1u);
v___x_1183_ = lean_nat_add(v_i_1173_, v___x_1182_);
lean_dec(v_i_1173_);
v_i_1173_ = v___x_1183_;
v_source_1174_ = v_source_1180_;
v_target_1175_ = v_target_1181_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__1___redArg(lean_object* v_data_1185_){
_start:
{
lean_object* v___x_1186_; lean_object* v___x_1187_; lean_object* v_nbuckets_1188_; lean_object* v___x_1189_; lean_object* v___x_1190_; lean_object* v___x_1191_; lean_object* v___x_1192_; lean_object* v___x_1193_; 
v___x_1186_ = lean_array_get_size(v_data_1185_);
v___x_1187_ = lean_unsigned_to_nat(2u);
v_nbuckets_1188_ = lean_nat_mul(v___x_1186_, v___x_1187_);
v___x_1189_ = lean_unsigned_to_nat(0u);
v___x_1190_ = lean_box(0);
v___x_1191_ = lean_mk_array(v_nbuckets_1188_, v___x_1190_);
v___x_1192_ = lean_array_propagate_mark(v_data_1185_, v___x_1191_);
v___x_1193_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__1_spec__2___redArg(v___x_1189_, v_data_1185_, v___x_1192_);
return v___x_1193_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__0___redArg(size_t v_a_1194_, lean_object* v_x_1195_){
_start:
{
if (lean_obj_tag(v_x_1195_) == 0)
{
uint8_t v___x_1196_; 
v___x_1196_ = 0;
return v___x_1196_;
}
else
{
lean_object* v_key_1197_; lean_object* v_tail_1198_; size_t v___x_1199_; uint8_t v___x_1200_; 
v_key_1197_ = lean_ctor_get(v_x_1195_, 0);
v_tail_1198_ = lean_ctor_get(v_x_1195_, 2);
v___x_1199_ = lean_unbox_usize(v_key_1197_);
v___x_1200_ = lean_usize_dec_eq(v___x_1199_, v_a_1194_);
if (v___x_1200_ == 0)
{
v_x_1195_ = v_tail_1198_;
goto _start;
}
else
{
return v___x_1200_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__0___redArg___boxed(lean_object* v_a_1202_, lean_object* v_x_1203_){
_start:
{
size_t v_a_boxed_1204_; uint8_t v_res_1205_; lean_object* v_r_1206_; 
v_a_boxed_1204_ = lean_unbox_usize(v_a_1202_);
lean_dec(v_a_1202_);
v_res_1205_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__0___redArg(v_a_boxed_1204_, v_x_1203_);
lean_dec(v_x_1203_);
v_r_1206_ = lean_box(v_res_1205_);
return v_r_1206_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__2___redArg(size_t v_a_1207_, lean_object* v_b_1208_, lean_object* v_x_1209_){
_start:
{
if (lean_obj_tag(v_x_1209_) == 0)
{
lean_dec(v_b_1208_);
return v_x_1209_;
}
else
{
lean_object* v_key_1210_; lean_object* v_value_1211_; lean_object* v_tail_1212_; lean_object* v___x_1214_; uint8_t v_isShared_1215_; uint8_t v_isSharedCheck_1226_; 
v_key_1210_ = lean_ctor_get(v_x_1209_, 0);
v_value_1211_ = lean_ctor_get(v_x_1209_, 1);
v_tail_1212_ = lean_ctor_get(v_x_1209_, 2);
v_isSharedCheck_1226_ = !lean_is_exclusive(v_x_1209_);
if (v_isSharedCheck_1226_ == 0)
{
v___x_1214_ = v_x_1209_;
v_isShared_1215_ = v_isSharedCheck_1226_;
goto v_resetjp_1213_;
}
else
{
lean_inc(v_tail_1212_);
lean_inc(v_value_1211_);
lean_inc(v_key_1210_);
lean_dec(v_x_1209_);
v___x_1214_ = lean_box(0);
v_isShared_1215_ = v_isSharedCheck_1226_;
goto v_resetjp_1213_;
}
v_resetjp_1213_:
{
size_t v___x_1216_; uint8_t v___x_1217_; 
v___x_1216_ = lean_unbox_usize(v_key_1210_);
v___x_1217_ = lean_usize_dec_eq(v___x_1216_, v_a_1207_);
if (v___x_1217_ == 0)
{
lean_object* v___x_1218_; lean_object* v___x_1220_; 
v___x_1218_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__2___redArg(v_a_1207_, v_b_1208_, v_tail_1212_);
if (v_isShared_1215_ == 0)
{
lean_ctor_set(v___x_1214_, 2, v___x_1218_);
v___x_1220_ = v___x_1214_;
goto v_reusejp_1219_;
}
else
{
lean_object* v_reuseFailAlloc_1221_; 
v_reuseFailAlloc_1221_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1221_, 0, v_key_1210_);
lean_ctor_set(v_reuseFailAlloc_1221_, 1, v_value_1211_);
lean_ctor_set(v_reuseFailAlloc_1221_, 2, v___x_1218_);
v___x_1220_ = v_reuseFailAlloc_1221_;
goto v_reusejp_1219_;
}
v_reusejp_1219_:
{
return v___x_1220_;
}
}
else
{
lean_object* v___x_1222_; lean_object* v___x_1224_; 
lean_dec(v_value_1211_);
lean_dec(v_key_1210_);
v___x_1222_ = lean_box_usize(v_a_1207_);
if (v_isShared_1215_ == 0)
{
lean_ctor_set(v___x_1214_, 1, v_b_1208_);
lean_ctor_set(v___x_1214_, 0, v___x_1222_);
v___x_1224_ = v___x_1214_;
goto v_reusejp_1223_;
}
else
{
lean_object* v_reuseFailAlloc_1225_; 
v_reuseFailAlloc_1225_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1225_, 0, v___x_1222_);
lean_ctor_set(v_reuseFailAlloc_1225_, 1, v_b_1208_);
lean_ctor_set(v_reuseFailAlloc_1225_, 2, v_tail_1212_);
v___x_1224_ = v_reuseFailAlloc_1225_;
goto v_reusejp_1223_;
}
v_reusejp_1223_:
{
return v___x_1224_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__2___redArg___boxed(lean_object* v_a_1227_, lean_object* v_b_1228_, lean_object* v_x_1229_){
_start:
{
size_t v_a_boxed_1230_; lean_object* v_res_1231_; 
v_a_boxed_1230_ = lean_unbox_usize(v_a_1227_);
lean_dec(v_a_1227_);
v_res_1231_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__2___redArg(v_a_boxed_1230_, v_b_1228_, v_x_1229_);
return v_res_1231_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0___redArg(lean_object* v_m_1232_, size_t v_a_1233_, lean_object* v_b_1234_){
_start:
{
lean_object* v_size_1235_; lean_object* v_buckets_1236_; lean_object* v___x_1238_; uint8_t v_isShared_1239_; uint8_t v_isSharedCheck_1282_; 
v_size_1235_ = lean_ctor_get(v_m_1232_, 0);
v_buckets_1236_ = lean_ctor_get(v_m_1232_, 1);
v_isSharedCheck_1282_ = !lean_is_exclusive(v_m_1232_);
if (v_isSharedCheck_1282_ == 0)
{
v___x_1238_ = v_m_1232_;
v_isShared_1239_ = v_isSharedCheck_1282_;
goto v_resetjp_1237_;
}
else
{
lean_inc(v_buckets_1236_);
lean_inc(v_size_1235_);
lean_dec(v_m_1232_);
v___x_1238_ = lean_box(0);
v_isShared_1239_ = v_isSharedCheck_1282_;
goto v_resetjp_1237_;
}
v_resetjp_1237_:
{
lean_object* v___x_1240_; uint64_t v___x_1241_; uint64_t v___x_1242_; uint64_t v___x_1243_; uint64_t v___x_1244_; uint64_t v___x_1245_; uint64_t v_fold_1246_; uint64_t v___x_1247_; uint64_t v___x_1248_; uint64_t v___x_1249_; size_t v___x_1250_; size_t v___x_1251_; size_t v___x_1252_; size_t v___x_1253_; size_t v___x_1254_; lean_object* v_bkt_1255_; uint8_t v___x_1256_; 
v___x_1240_ = lean_array_get_size(v_buckets_1236_);
v___x_1241_ = lean_usize_to_uint64(v_a_1233_);
v___x_1242_ = 11ULL;
v___x_1243_ = lean_uint64_mix_hash(v___x_1241_, v___x_1242_);
v___x_1244_ = 32ULL;
v___x_1245_ = lean_uint64_shift_right(v___x_1243_, v___x_1244_);
v_fold_1246_ = lean_uint64_xor(v___x_1243_, v___x_1245_);
v___x_1247_ = 16ULL;
v___x_1248_ = lean_uint64_shift_right(v_fold_1246_, v___x_1247_);
v___x_1249_ = lean_uint64_xor(v_fold_1246_, v___x_1248_);
v___x_1250_ = lean_uint64_to_usize(v___x_1249_);
v___x_1251_ = lean_usize_of_nat(v___x_1240_);
v___x_1252_ = ((size_t)1ULL);
v___x_1253_ = lean_usize_sub(v___x_1251_, v___x_1252_);
v___x_1254_ = lean_usize_land(v___x_1250_, v___x_1253_);
v_bkt_1255_ = lean_array_uget_borrowed(v_buckets_1236_, v___x_1254_);
v___x_1256_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__0___redArg(v_a_1233_, v_bkt_1255_);
if (v___x_1256_ == 0)
{
lean_object* v___x_1257_; lean_object* v_size_x27_1258_; lean_object* v___x_1259_; lean_object* v___x_1260_; lean_object* v_buckets_x27_1261_; lean_object* v___x_1262_; lean_object* v___x_1263_; lean_object* v___x_1264_; lean_object* v___x_1265_; lean_object* v___x_1266_; uint8_t v___x_1267_; 
v___x_1257_ = lean_unsigned_to_nat(1u);
v_size_x27_1258_ = lean_nat_add(v_size_1235_, v___x_1257_);
lean_dec(v_size_1235_);
v___x_1259_ = lean_box_usize(v_a_1233_);
lean_inc(v_bkt_1255_);
v___x_1260_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1260_, 0, v___x_1259_);
lean_ctor_set(v___x_1260_, 1, v_b_1234_);
lean_ctor_set(v___x_1260_, 2, v_bkt_1255_);
v_buckets_x27_1261_ = lean_array_uset(v_buckets_1236_, v___x_1254_, v___x_1260_);
v___x_1262_ = lean_unsigned_to_nat(4u);
v___x_1263_ = lean_nat_mul(v_size_x27_1258_, v___x_1262_);
v___x_1264_ = lean_unsigned_to_nat(3u);
v___x_1265_ = lean_nat_div(v___x_1263_, v___x_1264_);
lean_dec(v___x_1263_);
v___x_1266_ = lean_array_get_size(v_buckets_x27_1261_);
v___x_1267_ = lean_nat_dec_le(v___x_1265_, v___x_1266_);
lean_dec(v___x_1265_);
if (v___x_1267_ == 0)
{
lean_object* v_val_1268_; lean_object* v___x_1270_; 
v_val_1268_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__1___redArg(v_buckets_x27_1261_);
if (v_isShared_1239_ == 0)
{
lean_ctor_set(v___x_1238_, 1, v_val_1268_);
lean_ctor_set(v___x_1238_, 0, v_size_x27_1258_);
v___x_1270_ = v___x_1238_;
goto v_reusejp_1269_;
}
else
{
lean_object* v_reuseFailAlloc_1271_; 
v_reuseFailAlloc_1271_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1271_, 0, v_size_x27_1258_);
lean_ctor_set(v_reuseFailAlloc_1271_, 1, v_val_1268_);
v___x_1270_ = v_reuseFailAlloc_1271_;
goto v_reusejp_1269_;
}
v_reusejp_1269_:
{
return v___x_1270_;
}
}
else
{
lean_object* v___x_1273_; 
if (v_isShared_1239_ == 0)
{
lean_ctor_set(v___x_1238_, 1, v_buckets_x27_1261_);
lean_ctor_set(v___x_1238_, 0, v_size_x27_1258_);
v___x_1273_ = v___x_1238_;
goto v_reusejp_1272_;
}
else
{
lean_object* v_reuseFailAlloc_1274_; 
v_reuseFailAlloc_1274_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1274_, 0, v_size_x27_1258_);
lean_ctor_set(v_reuseFailAlloc_1274_, 1, v_buckets_x27_1261_);
v___x_1273_ = v_reuseFailAlloc_1274_;
goto v_reusejp_1272_;
}
v_reusejp_1272_:
{
return v___x_1273_;
}
}
}
else
{
lean_object* v___x_1275_; lean_object* v_buckets_x27_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; lean_object* v___x_1280_; 
lean_inc(v_bkt_1255_);
v___x_1275_ = lean_box(0);
v_buckets_x27_1276_ = lean_array_uset(v_buckets_1236_, v___x_1254_, v___x_1275_);
v___x_1277_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__2___redArg(v_a_1233_, v_b_1234_, v_bkt_1255_);
v___x_1278_ = lean_array_uset(v_buckets_x27_1276_, v___x_1254_, v___x_1277_);
if (v_isShared_1239_ == 0)
{
lean_ctor_set(v___x_1238_, 1, v___x_1278_);
v___x_1280_ = v___x_1238_;
goto v_reusejp_1279_;
}
else
{
lean_object* v_reuseFailAlloc_1281_; 
v_reuseFailAlloc_1281_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1281_, 0, v_size_1235_);
lean_ctor_set(v_reuseFailAlloc_1281_, 1, v___x_1278_);
v___x_1280_ = v_reuseFailAlloc_1281_;
goto v_reusejp_1279_;
}
v_reusejp_1279_:
{
return v___x_1280_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0___redArg___boxed(lean_object* v_m_1283_, lean_object* v_a_1284_, lean_object* v_b_1285_){
_start:
{
size_t v_a_boxed_1286_; lean_object* v_res_1287_; 
v_a_boxed_1286_ = lean_unbox_usize(v_a_1284_);
lean_dec(v_a_1284_);
v_res_1287_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0___redArg(v_m_1283_, v_a_boxed_1286_, v_b_1285_);
return v_res_1287_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl___redArg(lean_object* v_x_1288_, lean_object* v_r_1289_, lean_object* v_a_1290_){
_start:
{
lean_object* v___x_1291_; size_t v___x_1292_; lean_object* v___x_1293_; lean_object* v___x_1294_; lean_object* v___x_1295_; 
v___x_1291_ = lean_box(0);
v___x_1292_ = lean_ptr_addr(v_x_1288_);
v___x_1293_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1293_, 0, v_x_1288_);
lean_ctor_set(v___x_1293_, 1, v_r_1289_);
v___x_1294_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0___redArg(v_a_1290_, v___x_1292_, v___x_1293_);
v___x_1295_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1295_, 0, v___x_1291_);
lean_ctor_set(v___x_1295_, 1, v___x_1294_);
return v___x_1295_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl(lean_object* v_00_u03b1_1296_, lean_object* v_x_1297_, lean_object* v_r_1298_, lean_object* v_a_1299_){
_start:
{
lean_object* v___x_1300_; 
v___x_1300_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl___redArg(v_x_1297_, v_r_1298_, v_a_1299_);
return v___x_1300_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0(lean_object* v_00_u03b2_1301_, lean_object* v_m_1302_, size_t v_a_1303_, lean_object* v_b_1304_){
_start:
{
lean_object* v___x_1305_; 
v___x_1305_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0___redArg(v_m_1302_, v_a_1303_, v_b_1304_);
return v___x_1305_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0___boxed(lean_object* v_00_u03b2_1306_, lean_object* v_m_1307_, lean_object* v_a_1308_, lean_object* v_b_1309_){
_start:
{
size_t v_a_boxed_1310_; lean_object* v_res_1311_; 
v_a_boxed_1310_ = lean_unbox_usize(v_a_1308_);
lean_dec(v_a_1308_);
v_res_1311_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0(v_00_u03b2_1306_, v_m_1307_, v_a_boxed_1310_, v_b_1309_);
return v_res_1311_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__0(lean_object* v_00_u03b2_1312_, size_t v_a_1313_, lean_object* v_x_1314_){
_start:
{
uint8_t v___x_1315_; 
v___x_1315_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__0___redArg(v_a_1313_, v_x_1314_);
return v___x_1315_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1316_, lean_object* v_a_1317_, lean_object* v_x_1318_){
_start:
{
size_t v_a_boxed_1319_; uint8_t v_res_1320_; lean_object* v_r_1321_; 
v_a_boxed_1319_ = lean_unbox_usize(v_a_1317_);
lean_dec(v_a_1317_);
v_res_1320_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__0(v_00_u03b2_1316_, v_a_boxed_1319_, v_x_1318_);
lean_dec(v_x_1318_);
v_r_1321_ = lean_box(v_res_1320_);
return v_r_1321_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__1(lean_object* v_00_u03b2_1322_, lean_object* v_data_1323_){
_start:
{
lean_object* v___x_1324_; 
v___x_1324_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__1___redArg(v_data_1323_);
return v___x_1324_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__2(lean_object* v_00_u03b2_1325_, size_t v_a_1326_, lean_object* v_b_1327_, lean_object* v_x_1328_){
_start:
{
lean_object* v___x_1329_; 
v___x_1329_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__2___redArg(v_a_1326_, v_b_1327_, v_x_1328_);
return v___x_1329_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__2___boxed(lean_object* v_00_u03b2_1330_, lean_object* v_a_1331_, lean_object* v_b_1332_, lean_object* v_x_1333_){
_start:
{
size_t v_a_boxed_1334_; lean_object* v_res_1335_; 
v_a_boxed_1334_ = lean_unbox_usize(v_a_1331_);
lean_dec(v_a_1331_);
v_res_1335_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__2(v_00_u03b2_1330_, v_a_boxed_1334_, v_b_1332_, v_x_1333_);
return v_res_1335_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_1336_, lean_object* v_i_1337_, lean_object* v_source_1338_, lean_object* v_target_1339_){
_start:
{
lean_object* v___x_1340_; 
v___x_1340_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__1_spec__2___redArg(v_i_1337_, v_source_1338_, v_target_1339_);
return v___x_1340_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_1341_, lean_object* v_x_1342_, lean_object* v_x_1343_){
_start:
{
lean_object* v___x_1344_; 
v___x_1344_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl_spec__0_spec__1_spec__2_spec__3___redArg(v_x_1342_, v_x_1343_);
return v___x_1344_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_memo___redArg(lean_object* v_x_1345_, lean_object* v_f_1346_, lean_object* v_a_1347_){
_start:
{
lean_object* v___x_1348_; lean_object* v_fst_1349_; 
v___x_1348_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl___redArg(v_x_1345_, v_a_1347_);
v_fst_1349_ = lean_ctor_get(v___x_1348_, 0);
if (lean_obj_tag(v_fst_1349_) == 1)
{
lean_object* v_snd_1350_; lean_object* v___x_1352_; uint8_t v_isShared_1353_; uint8_t v_isSharedCheck_1358_; 
lean_inc_ref(v_fst_1349_);
lean_dec_ref(v_f_1346_);
lean_dec(v_x_1345_);
v_snd_1350_ = lean_ctor_get(v___x_1348_, 1);
v_isSharedCheck_1358_ = !lean_is_exclusive(v___x_1348_);
if (v_isSharedCheck_1358_ == 0)
{
lean_object* v_unused_1359_; 
v_unused_1359_ = lean_ctor_get(v___x_1348_, 0);
lean_dec(v_unused_1359_);
v___x_1352_ = v___x_1348_;
v_isShared_1353_ = v_isSharedCheck_1358_;
goto v_resetjp_1351_;
}
else
{
lean_inc(v_snd_1350_);
lean_dec(v___x_1348_);
v___x_1352_ = lean_box(0);
v_isShared_1353_ = v_isSharedCheck_1358_;
goto v_resetjp_1351_;
}
v_resetjp_1351_:
{
lean_object* v_val_1354_; lean_object* v___x_1356_; 
v_val_1354_ = lean_ctor_get(v_fst_1349_, 0);
lean_inc(v_val_1354_);
lean_dec_ref_known(v_fst_1349_, 1);
if (v_isShared_1353_ == 0)
{
lean_ctor_set(v___x_1352_, 0, v_val_1354_);
v___x_1356_ = v___x_1352_;
goto v_reusejp_1355_;
}
else
{
lean_object* v_reuseFailAlloc_1357_; 
v_reuseFailAlloc_1357_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1357_, 0, v_val_1354_);
lean_ctor_set(v_reuseFailAlloc_1357_, 1, v_snd_1350_);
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
lean_object* v_snd_1360_; lean_object* v___x_1361_; lean_object* v_fst_1362_; lean_object* v_snd_1363_; lean_object* v___x_1364_; lean_object* v_snd_1365_; lean_object* v___x_1367_; uint8_t v_isShared_1368_; uint8_t v_isSharedCheck_1372_; 
v_snd_1360_ = lean_ctor_get(v___x_1348_, 1);
lean_inc(v_snd_1360_);
lean_dec_ref(v___x_1348_);
lean_inc(v_x_1345_);
v___x_1361_ = lean_apply_2(v_f_1346_, v_x_1345_, v_snd_1360_);
v_fst_1362_ = lean_ctor_get(v___x_1361_, 0);
lean_inc_n(v_fst_1362_, 2);
v_snd_1363_ = lean_ctor_get(v___x_1361_, 1);
lean_inc(v_snd_1363_);
lean_dec_ref(v___x_1361_);
v___x_1364_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl___redArg(v_x_1345_, v_fst_1362_, v_snd_1363_);
v_snd_1365_ = lean_ctor_get(v___x_1364_, 1);
v_isSharedCheck_1372_ = !lean_is_exclusive(v___x_1364_);
if (v_isSharedCheck_1372_ == 0)
{
lean_object* v_unused_1373_; 
v_unused_1373_ = lean_ctor_get(v___x_1364_, 0);
lean_dec(v_unused_1373_);
v___x_1367_ = v___x_1364_;
v_isShared_1368_ = v_isSharedCheck_1372_;
goto v_resetjp_1366_;
}
else
{
lean_inc(v_snd_1365_);
lean_dec(v___x_1364_);
v___x_1367_ = lean_box(0);
v_isShared_1368_ = v_isSharedCheck_1372_;
goto v_resetjp_1366_;
}
v_resetjp_1366_:
{
lean_object* v___x_1370_; 
if (v_isShared_1368_ == 0)
{
lean_ctor_set(v___x_1367_, 0, v_fst_1362_);
v___x_1370_ = v___x_1367_;
goto v_reusejp_1369_;
}
else
{
lean_object* v_reuseFailAlloc_1371_; 
v_reuseFailAlloc_1371_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1371_, 0, v_fst_1362_);
lean_ctor_set(v_reuseFailAlloc_1371_, 1, v_snd_1365_);
v___x_1370_ = v_reuseFailAlloc_1371_;
goto v_reusejp_1369_;
}
v_reusejp_1369_:
{
return v___x_1370_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_memo(lean_object* v_00_u03b1_1374_, lean_object* v_x_1375_, lean_object* v_f_1376_, lean_object* v_a_1377_){
_start:
{
lean_object* v___x_1378_; lean_object* v_fst_1379_; 
v___x_1378_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl___redArg(v_x_1375_, v_a_1377_);
v_fst_1379_ = lean_ctor_get(v___x_1378_, 0);
if (lean_obj_tag(v_fst_1379_) == 1)
{
lean_object* v_snd_1380_; lean_object* v___x_1382_; uint8_t v_isShared_1383_; uint8_t v_isSharedCheck_1388_; 
lean_inc_ref(v_fst_1379_);
lean_dec_ref(v_f_1376_);
lean_dec(v_x_1375_);
v_snd_1380_ = lean_ctor_get(v___x_1378_, 1);
v_isSharedCheck_1388_ = !lean_is_exclusive(v___x_1378_);
if (v_isSharedCheck_1388_ == 0)
{
lean_object* v_unused_1389_; 
v_unused_1389_ = lean_ctor_get(v___x_1378_, 0);
lean_dec(v_unused_1389_);
v___x_1382_ = v___x_1378_;
v_isShared_1383_ = v_isSharedCheck_1388_;
goto v_resetjp_1381_;
}
else
{
lean_inc(v_snd_1380_);
lean_dec(v___x_1378_);
v___x_1382_ = lean_box(0);
v_isShared_1383_ = v_isSharedCheck_1388_;
goto v_resetjp_1381_;
}
v_resetjp_1381_:
{
lean_object* v_val_1384_; lean_object* v___x_1386_; 
v_val_1384_ = lean_ctor_get(v_fst_1379_, 0);
lean_inc(v_val_1384_);
lean_dec_ref_known(v_fst_1379_, 1);
if (v_isShared_1383_ == 0)
{
lean_ctor_set(v___x_1382_, 0, v_val_1384_);
v___x_1386_ = v___x_1382_;
goto v_reusejp_1385_;
}
else
{
lean_object* v_reuseFailAlloc_1387_; 
v_reuseFailAlloc_1387_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1387_, 0, v_val_1384_);
lean_ctor_set(v_reuseFailAlloc_1387_, 1, v_snd_1380_);
v___x_1386_ = v_reuseFailAlloc_1387_;
goto v_reusejp_1385_;
}
v_reusejp_1385_:
{
return v___x_1386_;
}
}
}
else
{
lean_object* v_snd_1390_; lean_object* v___x_1391_; lean_object* v_fst_1392_; lean_object* v_snd_1393_; lean_object* v___x_1394_; lean_object* v_snd_1395_; lean_object* v___x_1397_; uint8_t v_isShared_1398_; uint8_t v_isSharedCheck_1402_; 
v_snd_1390_ = lean_ctor_get(v___x_1378_, 1);
lean_inc(v_snd_1390_);
lean_dec_ref(v___x_1378_);
lean_inc(v_x_1375_);
v___x_1391_ = lean_apply_2(v_f_1376_, v_x_1375_, v_snd_1390_);
v_fst_1392_ = lean_ctor_get(v___x_1391_, 0);
lean_inc_n(v_fst_1392_, 2);
v_snd_1393_ = lean_ctor_get(v___x_1391_, 1);
lean_inc(v_snd_1393_);
lean_dec_ref(v___x_1391_);
v___x_1394_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl___redArg(v_x_1375_, v_fst_1392_, v_snd_1393_);
v_snd_1395_ = lean_ctor_get(v___x_1394_, 1);
v_isSharedCheck_1402_ = !lean_is_exclusive(v___x_1394_);
if (v_isSharedCheck_1402_ == 0)
{
lean_object* v_unused_1403_; 
v_unused_1403_ = lean_ctor_get(v___x_1394_, 0);
lean_dec(v_unused_1403_);
v___x_1397_ = v___x_1394_;
v_isShared_1398_ = v_isSharedCheck_1402_;
goto v_resetjp_1396_;
}
else
{
lean_inc(v_snd_1395_);
lean_dec(v___x_1394_);
v___x_1397_ = lean_box(0);
v_isShared_1398_ = v_isSharedCheck_1402_;
goto v_resetjp_1396_;
}
v_resetjp_1396_:
{
lean_object* v___x_1400_; 
if (v_isShared_1398_ == 0)
{
lean_ctor_set(v___x_1397_, 0, v_fst_1392_);
v___x_1400_ = v___x_1397_;
goto v_reusejp_1399_;
}
else
{
lean_object* v_reuseFailAlloc_1401_; 
v_reuseFailAlloc_1401_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1401_, 0, v_fst_1392_);
lean_ctor_set(v_reuseFailAlloc_1401_, 1, v_snd_1395_);
v___x_1400_ = v_reuseFailAlloc_1401_;
goto v_reusejp_1399_;
}
v_reusejp_1399_:
{
return v___x_1400_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapSyntaxM(lean_object* v_s_1404_, lean_object* v_stx_1405_, lean_object* v_a_1406_){
_start:
{
lean_object* v_fst_1408_; lean_object* v_snd_1409_; 
if (lean_obj_tag(v_stx_1405_) == 0)
{
lean_object* v___x_1420_; 
v___x_1420_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1420_, 0, v_stx_1405_);
lean_ctor_set(v___x_1420_, 1, v_a_1406_);
return v___x_1420_;
}
else
{
lean_object* v___x_1421_; lean_object* v_fst_1422_; 
v___x_1421_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl___redArg(v_stx_1405_, v_a_1406_);
v_fst_1422_ = lean_ctor_get(v___x_1421_, 0);
if (lean_obj_tag(v_fst_1422_) == 1)
{
lean_object* v_snd_1423_; lean_object* v___x_1425_; uint8_t v_isShared_1426_; uint8_t v_isSharedCheck_1431_; 
lean_inc_ref(v_fst_1422_);
lean_dec(v_stx_1405_);
v_snd_1423_ = lean_ctor_get(v___x_1421_, 1);
v_isSharedCheck_1431_ = !lean_is_exclusive(v___x_1421_);
if (v_isSharedCheck_1431_ == 0)
{
lean_object* v_unused_1432_; 
v_unused_1432_ = lean_ctor_get(v___x_1421_, 0);
lean_dec(v_unused_1432_);
v___x_1425_ = v___x_1421_;
v_isShared_1426_ = v_isSharedCheck_1431_;
goto v_resetjp_1424_;
}
else
{
lean_inc(v_snd_1423_);
lean_dec(v___x_1421_);
v___x_1425_ = lean_box(0);
v_isShared_1426_ = v_isSharedCheck_1431_;
goto v_resetjp_1424_;
}
v_resetjp_1424_:
{
lean_object* v_val_1427_; lean_object* v___x_1429_; 
v_val_1427_ = lean_ctor_get(v_fst_1422_, 0);
lean_inc(v_val_1427_);
lean_dec_ref_known(v_fst_1422_, 1);
if (v_isShared_1426_ == 0)
{
lean_ctor_set(v___x_1425_, 0, v_val_1427_);
v___x_1429_ = v___x_1425_;
goto v_reusejp_1428_;
}
else
{
lean_object* v_reuseFailAlloc_1430_; 
v_reuseFailAlloc_1430_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1430_, 0, v_val_1427_);
lean_ctor_set(v_reuseFailAlloc_1430_, 1, v_snd_1423_);
v___x_1429_ = v_reuseFailAlloc_1430_;
goto v_reusejp_1428_;
}
v_reusejp_1428_:
{
return v___x_1429_;
}
}
}
else
{
switch(lean_obj_tag(v_stx_1405_))
{
case 0:
{
lean_object* v_snd_1433_; 
v_snd_1433_ = lean_ctor_get(v___x_1421_, 1);
lean_inc(v_snd_1433_);
lean_dec_ref(v___x_1421_);
v_fst_1408_ = v_stx_1405_;
v_snd_1409_ = v_snd_1433_;
goto v___jp_1407_;
}
case 1:
{
lean_object* v_snd_1434_; lean_object* v_info_1435_; lean_object* v_kind_1436_; lean_object* v_args_1437_; size_t v_sz_1438_; size_t v___x_1439_; lean_object* v___x_1440_; lean_object* v_fst_1441_; lean_object* v_snd_1442_; lean_object* v___x_1443_; lean_object* v___x_1444_; 
v_snd_1434_ = lean_ctor_get(v___x_1421_, 1);
lean_inc(v_snd_1434_);
lean_dec_ref(v___x_1421_);
v_info_1435_ = lean_ctor_get(v_stx_1405_, 0);
v_kind_1436_ = lean_ctor_get(v_stx_1405_, 1);
v_args_1437_ = lean_ctor_get(v_stx_1405_, 2);
v_sz_1438_ = lean_array_size(v_args_1437_);
v___x_1439_ = ((size_t)0ULL);
lean_inc_ref(v_args_1437_);
v___x_1440_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Language_Lean_PosShift_mapSyntaxM_spec__0(v_s_1404_, v_sz_1438_, v___x_1439_, v_args_1437_, v_snd_1434_);
v_fst_1441_ = lean_ctor_get(v___x_1440_, 0);
lean_inc(v_fst_1441_);
v_snd_1442_ = lean_ctor_get(v___x_1440_, 1);
lean_inc(v_snd_1442_);
lean_dec_ref(v___x_1440_);
lean_inc(v_info_1435_);
v___x_1443_ = l_Lean_Language_Lean_PosShift_mapInfo(v_s_1404_, v_info_1435_);
lean_inc(v_kind_1436_);
v___x_1444_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1444_, 0, v___x_1443_);
lean_ctor_set(v___x_1444_, 1, v_kind_1436_);
lean_ctor_set(v___x_1444_, 2, v_fst_1441_);
v_fst_1408_ = v___x_1444_;
v_snd_1409_ = v_snd_1442_;
goto v___jp_1407_;
}
case 2:
{
lean_object* v_snd_1445_; lean_object* v_info_1446_; lean_object* v_val_1447_; lean_object* v___x_1448_; lean_object* v___x_1449_; 
v_snd_1445_ = lean_ctor_get(v___x_1421_, 1);
lean_inc(v_snd_1445_);
lean_dec_ref(v___x_1421_);
v_info_1446_ = lean_ctor_get(v_stx_1405_, 0);
v_val_1447_ = lean_ctor_get(v_stx_1405_, 1);
lean_inc(v_info_1446_);
v___x_1448_ = l_Lean_Language_Lean_PosShift_mapInfo(v_s_1404_, v_info_1446_);
lean_inc_ref(v_val_1447_);
v___x_1449_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1449_, 0, v___x_1448_);
lean_ctor_set(v___x_1449_, 1, v_val_1447_);
v_fst_1408_ = v___x_1449_;
v_snd_1409_ = v_snd_1445_;
goto v___jp_1407_;
}
default: 
{
lean_object* v_snd_1450_; lean_object* v_info_1451_; lean_object* v_rawVal_1452_; lean_object* v_val_1453_; lean_object* v_preresolved_1454_; lean_object* v___x_1455_; lean_object* v___x_1456_; lean_object* v___x_1457_; 
v_snd_1450_ = lean_ctor_get(v___x_1421_, 1);
lean_inc(v_snd_1450_);
lean_dec_ref(v___x_1421_);
v_info_1451_ = lean_ctor_get(v_stx_1405_, 0);
v_rawVal_1452_ = lean_ctor_get(v_stx_1405_, 1);
v_val_1453_ = lean_ctor_get(v_stx_1405_, 2);
v_preresolved_1454_ = lean_ctor_get(v_stx_1405_, 3);
lean_inc(v_info_1451_);
v___x_1455_ = l_Lean_Language_Lean_PosShift_mapInfo(v_s_1404_, v_info_1451_);
lean_inc_ref(v_rawVal_1452_);
v___x_1456_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapRawVal(v_s_1404_, v_rawVal_1452_);
lean_inc(v_preresolved_1454_);
lean_inc(v_val_1453_);
v___x_1457_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1457_, 0, v___x_1455_);
lean_ctor_set(v___x_1457_, 1, v___x_1456_);
lean_ctor_set(v___x_1457_, 2, v_val_1453_);
lean_ctor_set(v___x_1457_, 3, v_preresolved_1454_);
v_fst_1408_ = v___x_1457_;
v_snd_1409_ = v_snd_1450_;
goto v___jp_1407_;
}
}
}
}
v___jp_1407_:
{
lean_object* v___x_1410_; lean_object* v_snd_1411_; lean_object* v___x_1413_; uint8_t v_isShared_1414_; uint8_t v_isSharedCheck_1418_; 
lean_inc(v_fst_1408_);
v___x_1410_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl___redArg(v_stx_1405_, v_fst_1408_, v_snd_1409_);
v_snd_1411_ = lean_ctor_get(v___x_1410_, 1);
v_isSharedCheck_1418_ = !lean_is_exclusive(v___x_1410_);
if (v_isSharedCheck_1418_ == 0)
{
lean_object* v_unused_1419_; 
v_unused_1419_ = lean_ctor_get(v___x_1410_, 0);
lean_dec(v_unused_1419_);
v___x_1413_ = v___x_1410_;
v_isShared_1414_ = v_isSharedCheck_1418_;
goto v_resetjp_1412_;
}
else
{
lean_inc(v_snd_1411_);
lean_dec(v___x_1410_);
v___x_1413_ = lean_box(0);
v_isShared_1414_ = v_isSharedCheck_1418_;
goto v_resetjp_1412_;
}
v_resetjp_1412_:
{
lean_object* v___x_1416_; 
if (v_isShared_1414_ == 0)
{
lean_ctor_set(v___x_1413_, 0, v_fst_1408_);
v___x_1416_ = v___x_1413_;
goto v_reusejp_1415_;
}
else
{
lean_object* v_reuseFailAlloc_1417_; 
v_reuseFailAlloc_1417_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1417_, 0, v_fst_1408_);
lean_ctor_set(v_reuseFailAlloc_1417_, 1, v_snd_1411_);
v___x_1416_ = v_reuseFailAlloc_1417_;
goto v_reusejp_1415_;
}
v_reusejp_1415_:
{
return v___x_1416_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Language_Lean_PosShift_mapSyntaxM_spec__0(lean_object* v_s_1458_, size_t v_sz_1459_, size_t v_i_1460_, lean_object* v_bs_1461_, lean_object* v___y_1462_){
_start:
{
uint8_t v___x_1463_; 
v___x_1463_ = lean_usize_dec_lt(v_i_1460_, v_sz_1459_);
if (v___x_1463_ == 0)
{
lean_object* v___x_1464_; 
v___x_1464_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1464_, 0, v_bs_1461_);
lean_ctor_set(v___x_1464_, 1, v___y_1462_);
return v___x_1464_;
}
else
{
lean_object* v_v_1465_; lean_object* v___x_1466_; lean_object* v_fst_1467_; lean_object* v_snd_1468_; lean_object* v___x_1469_; lean_object* v_bs_x27_1470_; size_t v___x_1471_; size_t v___x_1472_; lean_object* v___x_1473_; 
v_v_1465_ = lean_array_uget_borrowed(v_bs_1461_, v_i_1460_);
lean_inc(v_v_1465_);
v___x_1466_ = l_Lean_Language_Lean_PosShift_mapSyntaxM(v_s_1458_, v_v_1465_, v___y_1462_);
v_fst_1467_ = lean_ctor_get(v___x_1466_, 0);
lean_inc(v_fst_1467_);
v_snd_1468_ = lean_ctor_get(v___x_1466_, 1);
lean_inc(v_snd_1468_);
lean_dec_ref(v___x_1466_);
v___x_1469_ = lean_unsigned_to_nat(0u);
v_bs_x27_1470_ = lean_array_uset(v_bs_1461_, v_i_1460_, v___x_1469_);
v___x_1471_ = ((size_t)1ULL);
v___x_1472_ = lean_usize_add(v_i_1460_, v___x_1471_);
v___x_1473_ = lean_array_uset(v_bs_x27_1470_, v_i_1460_, v_fst_1467_);
v_i_1460_ = v___x_1472_;
v_bs_1461_ = v___x_1473_;
v___y_1462_ = v_snd_1468_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Language_Lean_PosShift_mapSyntaxM_spec__0___boxed(lean_object* v_s_1475_, lean_object* v_sz_1476_, lean_object* v_i_1477_, lean_object* v_bs_1478_, lean_object* v___y_1479_){
_start:
{
size_t v_sz_boxed_1480_; size_t v_i_boxed_1481_; lean_object* v_res_1482_; 
v_sz_boxed_1480_ = lean_unbox_usize(v_sz_1476_);
lean_dec(v_sz_1476_);
v_i_boxed_1481_ = lean_unbox_usize(v_i_1477_);
lean_dec(v_i_1477_);
v_res_1482_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Language_Lean_PosShift_mapSyntaxM_spec__0(v_s_1475_, v_sz_boxed_1480_, v_i_boxed_1481_, v_bs_1478_, v___y_1479_);
lean_dec_ref(v_s_1475_);
return v_res_1482_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapSyntaxM___boxed(lean_object* v_s_1483_, lean_object* v_stx_1484_, lean_object* v_a_1485_){
_start:
{
lean_object* v_res_1486_; 
v_res_1486_ = l_Lean_Language_Lean_PosShift_mapSyntaxM(v_s_1483_, v_stx_1484_, v_a_1485_);
lean_dec_ref(v_s_1483_);
return v_res_1486_;
}
}
static lean_object* _init_l_Lean_Language_Lean_PosShift_mapSyntax___closed__0(void){
_start:
{
lean_object* v___x_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; 
v___x_1487_ = lean_box(0);
v___x_1488_ = lean_unsigned_to_nat(16u);
v___x_1489_ = lean_mk_array(v___x_1488_, v___x_1487_);
return v___x_1489_;
}
}
static lean_object* _init_l_Lean_Language_Lean_PosShift_mapSyntax___closed__1(void){
_start:
{
lean_object* v___x_1490_; lean_object* v___x_1491_; lean_object* v___x_1492_; 
v___x_1490_ = lean_obj_once(&l_Lean_Language_Lean_PosShift_mapSyntax___closed__0, &l_Lean_Language_Lean_PosShift_mapSyntax___closed__0_once, _init_l_Lean_Language_Lean_PosShift_mapSyntax___closed__0);
v___x_1491_ = lean_unsigned_to_nat(0u);
v___x_1492_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1492_, 0, v___x_1491_);
lean_ctor_set(v___x_1492_, 1, v___x_1490_);
return v___x_1492_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapSyntax(lean_object* v_s_1493_, lean_object* v_stx_1494_){
_start:
{
lean_object* v___x_1495_; lean_object* v___x_1496_; lean_object* v_fst_1497_; 
v___x_1495_ = lean_obj_once(&l_Lean_Language_Lean_PosShift_mapSyntax___closed__1, &l_Lean_Language_Lean_PosShift_mapSyntax___closed__1_once, _init_l_Lean_Language_Lean_PosShift_mapSyntax___closed__1);
v___x_1496_ = l_Lean_Language_Lean_PosShift_mapSyntaxM(v_s_1493_, v_stx_1494_, v___x_1495_);
v_fst_1497_ = lean_ctor_get(v___x_1496_, 0);
lean_inc(v_fst_1497_);
lean_dec_ref(v___x_1496_);
return v_fst_1497_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapSyntax___boxed(lean_object* v_s_1498_, lean_object* v_stx_1499_){
_start:
{
lean_object* v_res_1500_; 
v_res_1500_ = l_Lean_Language_Lean_PosShift_mapSyntax(v_s_1498_, v_stx_1499_);
lean_dec_ref(v_s_1498_);
return v_res_1500_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_syntaxMoved_infoMoved_spec__0(lean_object* v_x_1501_, lean_object* v_x_1502_){
_start:
{
if (lean_obj_tag(v_x_1501_) == 0)
{
if (lean_obj_tag(v_x_1502_) == 0)
{
uint8_t v___x_1503_; 
v___x_1503_ = 1;
return v___x_1503_;
}
else
{
uint8_t v___x_1504_; 
v___x_1504_ = 0;
return v___x_1504_;
}
}
else
{
if (lean_obj_tag(v_x_1502_) == 0)
{
uint8_t v___x_1505_; 
v___x_1505_ = 0;
return v___x_1505_;
}
else
{
lean_object* v_val_1506_; lean_object* v_val_1507_; uint8_t v_decide_1508_; 
v_val_1506_ = lean_ctor_get(v_x_1501_, 0);
v_val_1507_ = lean_ctor_get(v_x_1502_, 0);
v_decide_1508_ = lean_nat_dec_eq(v_val_1506_, v_val_1507_);
return v_decide_1508_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_syntaxMoved_infoMoved_spec__0___boxed(lean_object* v_x_1509_, lean_object* v_x_1510_){
_start:
{
uint8_t v_res_1511_; lean_object* v_r_1512_; 
v_res_1511_ = l_instBEqOption_beq___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_syntaxMoved_infoMoved_spec__0(v_x_1509_, v_x_1510_);
lean_dec(v_x_1510_);
lean_dec(v_x_1509_);
v_r_1512_ = lean_box(v_res_1511_);
return v_r_1512_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_syntaxMoved_infoMoved(lean_object* v_s_1513_, lean_object* v_i_1514_, lean_object* v_i_x27_1515_){
_start:
{
switch(lean_obj_tag(v_i_1514_))
{
case 0:
{
if (lean_obj_tag(v_i_x27_1515_) == 0)
{
lean_object* v_leading_1516_; lean_object* v_pos_1517_; lean_object* v_trailing_1518_; lean_object* v_endPos_1519_; lean_object* v_leading_1520_; lean_object* v_pos_1521_; lean_object* v_trailing_1522_; lean_object* v_endPos_1523_; uint8_t v___x_1524_; lean_object* v___x_1525_; lean_object* v___x_1526_; uint8_t v___x_1527_; 
v_leading_1516_ = lean_ctor_get(v_i_1514_, 0);
lean_inc_ref(v_leading_1516_);
v_pos_1517_ = lean_ctor_get(v_i_1514_, 1);
lean_inc_n(v_pos_1517_, 2);
v_trailing_1518_ = lean_ctor_get(v_i_1514_, 2);
lean_inc_ref(v_trailing_1518_);
v_endPos_1519_ = lean_ctor_get(v_i_1514_, 3);
lean_inc(v_endPos_1519_);
lean_dec_ref_known(v_i_1514_, 4);
v_leading_1520_ = lean_ctor_get(v_i_x27_1515_, 0);
v_pos_1521_ = lean_ctor_get(v_i_x27_1515_, 1);
v_trailing_1522_ = lean_ctor_get(v_i_x27_1515_, 2);
v_endPos_1523_ = lean_ctor_get(v_i_x27_1515_, 3);
v___x_1524_ = 0;
v___x_1525_ = l_Lean_Language_Lean_PosShift_mapPos_x3f(v_s_1513_, v_pos_1517_, v___x_1524_);
lean_inc(v_pos_1521_);
v___x_1526_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1526_, 0, v_pos_1521_);
v___x_1527_ = l_instBEqOption_beq___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_syntaxMoved_infoMoved_spec__0(v___x_1525_, v___x_1526_);
lean_dec_ref_known(v___x_1526_, 1);
lean_dec(v___x_1525_);
if (v___x_1527_ == 0)
{
lean_dec(v_endPos_1519_);
lean_dec_ref(v_trailing_1518_);
lean_dec(v_pos_1517_);
lean_dec_ref(v_leading_1516_);
return v___x_1527_;
}
else
{
lean_object* v___x_1528_; lean_object* v___x_1529_; uint8_t v___x_1530_; lean_object* v___x_1531_; lean_object* v___x_1532_; uint8_t v___x_1533_; 
v___x_1528_ = lean_unsigned_to_nat(1u);
v___x_1529_ = lean_nat_add(v_pos_1517_, v___x_1528_);
lean_dec(v_pos_1517_);
v___x_1530_ = lean_nat_dec_le(v___x_1529_, v_endPos_1519_);
lean_dec(v___x_1529_);
v___x_1531_ = l_Lean_Language_Lean_PosShift_mapPos_x3f(v_s_1513_, v_endPos_1519_, v___x_1530_);
lean_inc(v_endPos_1523_);
v___x_1532_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1532_, 0, v_endPos_1523_);
v___x_1533_ = l_instBEqOption_beq___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_syntaxMoved_infoMoved_spec__0(v___x_1531_, v___x_1532_);
lean_dec_ref_known(v___x_1532_, 1);
lean_dec(v___x_1531_);
if (v___x_1533_ == 0)
{
lean_dec_ref(v_trailing_1518_);
lean_dec_ref(v_leading_1516_);
return v___x_1533_;
}
else
{
lean_object* v_startPos_1534_; lean_object* v_stopPos_1535_; lean_object* v_startPos_1536_; lean_object* v_stopPos_1537_; uint8_t v___x_1538_; lean_object* v___x_1539_; lean_object* v___x_1540_; uint8_t v___x_1541_; 
v_startPos_1534_ = lean_ctor_get(v_leading_1516_, 1);
lean_inc(v_startPos_1534_);
v_stopPos_1535_ = lean_ctor_get(v_leading_1516_, 2);
lean_inc(v_stopPos_1535_);
v_startPos_1536_ = lean_ctor_get(v_leading_1520_, 1);
v_stopPos_1537_ = lean_ctor_get(v_leading_1520_, 2);
v___x_1538_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_sliceStartStays(v___x_1533_, v_leading_1516_);
lean_dec_ref(v_leading_1516_);
v___x_1539_ = l_Lean_Language_Lean_PosShift_mapPos_x3f(v_s_1513_, v_startPos_1534_, v___x_1538_);
lean_inc(v_startPos_1536_);
v___x_1540_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1540_, 0, v_startPos_1536_);
v___x_1541_ = l_instBEqOption_beq___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_syntaxMoved_infoMoved_spec__0(v___x_1539_, v___x_1540_);
lean_dec_ref_known(v___x_1540_, 1);
lean_dec(v___x_1539_);
if (v___x_1541_ == 0)
{
lean_dec(v_stopPos_1535_);
lean_dec_ref(v_trailing_1518_);
return v___x_1541_;
}
else
{
lean_object* v___x_1542_; lean_object* v___x_1543_; uint8_t v___x_1544_; 
v___x_1542_ = l_Lean_Language_Lean_PosShift_mapPos_x3f(v_s_1513_, v_stopPos_1535_, v___x_1524_);
lean_inc(v_stopPos_1537_);
v___x_1543_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1543_, 0, v_stopPos_1537_);
v___x_1544_ = l_instBEqOption_beq___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_syntaxMoved_infoMoved_spec__0(v___x_1542_, v___x_1543_);
lean_dec_ref_known(v___x_1543_, 1);
lean_dec(v___x_1542_);
if (v___x_1544_ == 0)
{
lean_dec_ref(v_trailing_1518_);
return v___x_1544_;
}
else
{
lean_object* v_startPos_1545_; lean_object* v_stopPos_1546_; lean_object* v_startPos_1547_; lean_object* v_stopPos_1548_; lean_object* v___x_1549_; lean_object* v___x_1550_; uint8_t v___x_1551_; 
v_startPos_1545_ = lean_ctor_get(v_trailing_1518_, 1);
lean_inc(v_startPos_1545_);
v_stopPos_1546_ = lean_ctor_get(v_trailing_1518_, 2);
lean_inc(v_stopPos_1546_);
lean_dec_ref(v_trailing_1518_);
v_startPos_1547_ = lean_ctor_get(v_trailing_1522_, 1);
v_stopPos_1548_ = lean_ctor_get(v_trailing_1522_, 2);
v___x_1549_ = l_Lean_Language_Lean_PosShift_mapPos_x3f(v_s_1513_, v_startPos_1545_, v___x_1530_);
lean_inc(v_startPos_1547_);
v___x_1550_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1550_, 0, v_startPos_1547_);
v___x_1551_ = l_instBEqOption_beq___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_syntaxMoved_infoMoved_spec__0(v___x_1549_, v___x_1550_);
lean_dec_ref_known(v___x_1550_, 1);
lean_dec(v___x_1549_);
if (v___x_1551_ == 0)
{
lean_dec(v_stopPos_1546_);
return v___x_1551_;
}
else
{
lean_object* v___x_1552_; lean_object* v___x_1553_; uint8_t v___x_1554_; 
v___x_1552_ = l_Lean_Language_Lean_PosShift_mapPos_x3f(v_s_1513_, v_stopPos_1546_, v___x_1524_);
lean_inc(v_stopPos_1548_);
v___x_1553_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1553_, 0, v_stopPos_1548_);
v___x_1554_ = l_instBEqOption_beq___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_syntaxMoved_infoMoved_spec__0(v___x_1552_, v___x_1553_);
lean_dec_ref_known(v___x_1553_, 1);
lean_dec(v___x_1552_);
return v___x_1554_;
}
}
}
}
}
}
else
{
uint8_t v___x_1555_; 
lean_dec_ref_known(v_i_1514_, 4);
v___x_1555_ = 0;
return v___x_1555_;
}
}
case 1:
{
if (lean_obj_tag(v_i_x27_1515_) == 1)
{
lean_object* v_pos_1556_; lean_object* v_endPos_1557_; uint8_t v_canonical_1558_; lean_object* v_pos_1559_; lean_object* v_endPos_1560_; uint8_t v_canonical_1561_; uint8_t v___x_1562_; lean_object* v___x_1563_; lean_object* v___x_1564_; uint8_t v___x_1565_; 
v_pos_1556_ = lean_ctor_get(v_i_1514_, 0);
lean_inc_n(v_pos_1556_, 2);
v_endPos_1557_ = lean_ctor_get(v_i_1514_, 1);
lean_inc(v_endPos_1557_);
v_canonical_1558_ = lean_ctor_get_uint8(v_i_1514_, sizeof(void*)*2);
lean_dec_ref_known(v_i_1514_, 2);
v_pos_1559_ = lean_ctor_get(v_i_x27_1515_, 0);
v_endPos_1560_ = lean_ctor_get(v_i_x27_1515_, 1);
v_canonical_1561_ = lean_ctor_get_uint8(v_i_x27_1515_, sizeof(void*)*2);
v___x_1562_ = 0;
v___x_1563_ = l_Lean_Language_Lean_PosShift_mapPos_x3f(v_s_1513_, v_pos_1556_, v___x_1562_);
lean_inc(v_pos_1559_);
v___x_1564_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1564_, 0, v_pos_1559_);
v___x_1565_ = l_instBEqOption_beq___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_syntaxMoved_infoMoved_spec__0(v___x_1563_, v___x_1564_);
lean_dec_ref_known(v___x_1564_, 1);
lean_dec(v___x_1563_);
if (v___x_1565_ == 0)
{
lean_dec(v_endPos_1557_);
lean_dec(v_pos_1556_);
return v___x_1565_;
}
else
{
lean_object* v___x_1566_; lean_object* v___x_1567_; uint8_t v___x_1568_; lean_object* v___x_1569_; lean_object* v___x_1570_; uint8_t v___x_1571_; 
v___x_1566_ = lean_unsigned_to_nat(1u);
v___x_1567_ = lean_nat_add(v_pos_1556_, v___x_1566_);
lean_dec(v_pos_1556_);
v___x_1568_ = lean_nat_dec_le(v___x_1567_, v_endPos_1557_);
lean_dec(v___x_1567_);
v___x_1569_ = l_Lean_Language_Lean_PosShift_mapPos_x3f(v_s_1513_, v_endPos_1557_, v___x_1568_);
lean_inc(v_endPos_1560_);
v___x_1570_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1570_, 0, v_endPos_1560_);
v___x_1571_ = l_instBEqOption_beq___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_syntaxMoved_infoMoved_spec__0(v___x_1569_, v___x_1570_);
lean_dec_ref_known(v___x_1570_, 1);
lean_dec(v___x_1569_);
if (v___x_1571_ == 0)
{
return v___x_1571_;
}
else
{
if (v_canonical_1561_ == 0)
{
if (v_canonical_1558_ == 0)
{
return v___x_1571_;
}
else
{
return v_canonical_1561_;
}
}
else
{
return v_canonical_1558_;
}
}
}
}
else
{
uint8_t v___x_1572_; 
lean_dec_ref_known(v_i_1514_, 2);
v___x_1572_ = 0;
return v___x_1572_;
}
}
default: 
{
if (lean_obj_tag(v_i_x27_1515_) == 2)
{
uint8_t v___x_1573_; 
v___x_1573_ = 1;
return v___x_1573_;
}
else
{
uint8_t v___x_1574_; 
v___x_1574_ = 0;
return v___x_1574_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_syntaxMoved_infoMoved___boxed(lean_object* v_s_1575_, lean_object* v_i_1576_, lean_object* v_i_x27_1577_){
_start:
{
uint8_t v_res_1578_; lean_object* v_r_1579_; 
v_res_1578_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_syntaxMoved_infoMoved(v_s_1575_, v_i_1576_, v_i_x27_1577_);
lean_dec(v_i_x27_1577_);
lean_dec_ref(v_s_1575_);
v_r_1579_ = lean_box(v_res_1578_);
return v_r_1579_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_Language_Lean_PosShift_syntaxMoved_spec__1(lean_object* v_x_1580_, lean_object* v_x_1581_){
_start:
{
if (lean_obj_tag(v_x_1580_) == 0)
{
if (lean_obj_tag(v_x_1581_) == 0)
{
uint8_t v___x_1582_; 
v___x_1582_ = 1;
return v___x_1582_;
}
else
{
uint8_t v___x_1583_; 
v___x_1583_ = 0;
return v___x_1583_;
}
}
else
{
if (lean_obj_tag(v_x_1581_) == 0)
{
uint8_t v___x_1584_; 
v___x_1584_ = 0;
return v___x_1584_;
}
else
{
lean_object* v_head_1585_; lean_object* v_tail_1586_; lean_object* v_head_1587_; lean_object* v_tail_1588_; uint8_t v___x_1589_; 
v_head_1585_ = lean_ctor_get(v_x_1580_, 0);
v_tail_1586_ = lean_ctor_get(v_x_1580_, 1);
v_head_1587_ = lean_ctor_get(v_x_1581_, 0);
v_tail_1588_ = lean_ctor_get(v_x_1581_, 1);
v___x_1589_ = l_Lean_Syntax_instBEqPreresolved_beq(v_head_1585_, v_head_1587_);
if (v___x_1589_ == 0)
{
return v___x_1589_;
}
else
{
v_x_1580_ = v_tail_1586_;
v_x_1581_ = v_tail_1588_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_Language_Lean_PosShift_syntaxMoved_spec__1___boxed(lean_object* v_x_1591_, lean_object* v_x_1592_){
_start:
{
uint8_t v_res_1593_; lean_object* v_r_1594_; 
v_res_1593_ = l_List_beq___at___00Lean_Language_Lean_PosShift_syntaxMoved_spec__1(v_x_1591_, v_x_1592_);
lean_dec(v_x_1592_);
lean_dec(v_x_1591_);
v_r_1594_ = lean_box(v_res_1593_);
return v_r_1594_;
}
}
LEAN_EXPORT uint8_t l_Lean_Language_Lean_PosShift_syntaxMoved(lean_object* v_s_1595_, lean_object* v_old_1596_, lean_object* v_new_1597_){
_start:
{
switch(lean_obj_tag(v_old_1596_))
{
case 0:
{
if (lean_obj_tag(v_new_1597_) == 0)
{
uint8_t v___x_1598_; 
v___x_1598_ = 1;
return v___x_1598_;
}
else
{
uint8_t v___x_1599_; 
lean_dec(v_new_1597_);
v___x_1599_ = 0;
return v___x_1599_;
}
}
case 1:
{
if (lean_obj_tag(v_new_1597_) == 1)
{
lean_object* v_info_1600_; lean_object* v_kind_1601_; lean_object* v_args_1602_; lean_object* v_info_1603_; lean_object* v_kind_1604_; lean_object* v_args_1605_; uint8_t v___x_1606_; 
v_info_1600_ = lean_ctor_get(v_old_1596_, 0);
lean_inc(v_info_1600_);
v_kind_1601_ = lean_ctor_get(v_old_1596_, 1);
lean_inc(v_kind_1601_);
v_args_1602_ = lean_ctor_get(v_old_1596_, 2);
lean_inc_ref(v_args_1602_);
lean_dec_ref_known(v_old_1596_, 3);
v_info_1603_ = lean_ctor_get(v_new_1597_, 0);
lean_inc(v_info_1603_);
v_kind_1604_ = lean_ctor_get(v_new_1597_, 1);
lean_inc(v_kind_1604_);
v_args_1605_ = lean_ctor_get(v_new_1597_, 2);
lean_inc_ref(v_args_1605_);
lean_dec_ref_known(v_new_1597_, 3);
v___x_1606_ = lean_name_eq(v_kind_1601_, v_kind_1604_);
lean_dec(v_kind_1604_);
lean_dec(v_kind_1601_);
if (v___x_1606_ == 0)
{
lean_dec_ref(v_args_1605_);
lean_dec(v_info_1603_);
lean_dec_ref(v_args_1602_);
lean_dec(v_info_1600_);
return v___x_1606_;
}
else
{
uint8_t v___x_1607_; 
v___x_1607_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_syntaxMoved_infoMoved(v_s_1595_, v_info_1600_, v_info_1603_);
lean_dec(v_info_1603_);
if (v___x_1607_ == 0)
{
lean_dec_ref(v_args_1605_);
lean_dec_ref(v_args_1602_);
return v___x_1607_;
}
else
{
lean_object* v___x_1608_; lean_object* v___x_1609_; uint8_t v___x_1610_; 
v___x_1608_ = lean_array_get_size(v_args_1602_);
v___x_1609_ = lean_array_get_size(v_args_1605_);
v___x_1610_ = lean_nat_dec_eq(v___x_1608_, v___x_1609_);
if (v___x_1610_ == 0)
{
lean_dec_ref(v_args_1605_);
lean_dec_ref(v_args_1602_);
return v___x_1610_;
}
else
{
lean_object* v___x_1611_; lean_object* v___x_1612_; lean_object* v___x_1613_; uint8_t v___x_1614_; 
v___x_1611_ = l_Array_zip___redArg(v_args_1602_, v_args_1605_);
lean_dec_ref(v_args_1605_);
lean_dec_ref(v_args_1602_);
v___x_1612_ = lean_unsigned_to_nat(0u);
v___x_1613_ = lean_array_get_size(v___x_1611_);
v___x_1614_ = lean_nat_dec_lt(v___x_1612_, v___x_1613_);
if (v___x_1614_ == 0)
{
lean_dec_ref(v___x_1611_);
return v___x_1610_;
}
else
{
if (v___x_1614_ == 0)
{
lean_dec_ref(v___x_1611_);
return v___x_1610_;
}
else
{
size_t v___x_1615_; size_t v___x_1616_; uint8_t v___x_1617_; 
v___x_1615_ = ((size_t)0ULL);
v___x_1616_ = lean_usize_of_nat(v___x_1613_);
v___x_1617_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_PosShift_syntaxMoved_spec__0(v_s_1595_, v___x_1608_, v___x_1609_, v___x_1611_, v___x_1615_, v___x_1616_);
lean_dec_ref(v___x_1611_);
if (v___x_1617_ == 0)
{
return v___x_1614_;
}
else
{
uint8_t v___x_1618_; 
v___x_1618_ = 0;
return v___x_1618_;
}
}
}
}
}
}
}
else
{
uint8_t v___x_1619_; 
lean_dec_ref_known(v_old_1596_, 3);
lean_dec(v_new_1597_);
v___x_1619_ = 0;
return v___x_1619_;
}
}
case 2:
{
if (lean_obj_tag(v_new_1597_) == 2)
{
lean_object* v_info_1620_; lean_object* v_val_1621_; lean_object* v_info_1622_; lean_object* v_val_1623_; uint8_t v___x_1624_; 
v_info_1620_ = lean_ctor_get(v_old_1596_, 0);
lean_inc(v_info_1620_);
v_val_1621_ = lean_ctor_get(v_old_1596_, 1);
lean_inc_ref(v_val_1621_);
lean_dec_ref_known(v_old_1596_, 2);
v_info_1622_ = lean_ctor_get(v_new_1597_, 0);
lean_inc(v_info_1622_);
v_val_1623_ = lean_ctor_get(v_new_1597_, 1);
lean_inc_ref(v_val_1623_);
lean_dec_ref_known(v_new_1597_, 2);
v___x_1624_ = lean_string_dec_eq(v_val_1621_, v_val_1623_);
lean_dec_ref(v_val_1623_);
lean_dec_ref(v_val_1621_);
if (v___x_1624_ == 0)
{
lean_dec(v_info_1622_);
lean_dec(v_info_1620_);
return v___x_1624_;
}
else
{
uint8_t v___x_1625_; 
v___x_1625_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_syntaxMoved_infoMoved(v_s_1595_, v_info_1620_, v_info_1622_);
lean_dec(v_info_1622_);
return v___x_1625_;
}
}
else
{
uint8_t v___x_1626_; 
lean_dec_ref_known(v_old_1596_, 2);
lean_dec(v_new_1597_);
v___x_1626_ = 0;
return v___x_1626_;
}
}
default: 
{
if (lean_obj_tag(v_new_1597_) == 3)
{
lean_object* v_info_1627_; lean_object* v_rawVal_1628_; lean_object* v_val_1629_; lean_object* v_preresolved_1630_; lean_object* v_info_1631_; lean_object* v_rawVal_1632_; lean_object* v_val_1633_; lean_object* v_preresolved_1634_; uint8_t v___x_1635_; 
v_info_1627_ = lean_ctor_get(v_old_1596_, 0);
lean_inc(v_info_1627_);
v_rawVal_1628_ = lean_ctor_get(v_old_1596_, 1);
lean_inc_ref(v_rawVal_1628_);
v_val_1629_ = lean_ctor_get(v_old_1596_, 2);
lean_inc(v_val_1629_);
v_preresolved_1630_ = lean_ctor_get(v_old_1596_, 3);
lean_inc(v_preresolved_1630_);
lean_dec_ref_known(v_old_1596_, 4);
v_info_1631_ = lean_ctor_get(v_new_1597_, 0);
lean_inc(v_info_1631_);
v_rawVal_1632_ = lean_ctor_get(v_new_1597_, 1);
lean_inc_ref(v_rawVal_1632_);
v_val_1633_ = lean_ctor_get(v_new_1597_, 2);
lean_inc(v_val_1633_);
v_preresolved_1634_ = lean_ctor_get(v_new_1597_, 3);
lean_inc(v_preresolved_1634_);
lean_dec_ref_known(v_new_1597_, 4);
v___x_1635_ = lean_name_eq(v_val_1629_, v_val_1633_);
lean_dec(v_val_1633_);
lean_dec(v_val_1629_);
if (v___x_1635_ == 0)
{
lean_dec(v_preresolved_1634_);
lean_dec_ref(v_rawVal_1632_);
lean_dec(v_info_1631_);
lean_dec(v_preresolved_1630_);
lean_dec_ref(v_rawVal_1628_);
lean_dec(v_info_1627_);
return v___x_1635_;
}
else
{
uint8_t v___x_1636_; 
v___x_1636_ = l_List_beq___at___00Lean_Language_Lean_PosShift_syntaxMoved_spec__1(v_preresolved_1630_, v_preresolved_1634_);
lean_dec(v_preresolved_1634_);
lean_dec(v_preresolved_1630_);
if (v___x_1636_ == 0)
{
lean_dec_ref(v_rawVal_1632_);
lean_dec(v_info_1631_);
lean_dec_ref(v_rawVal_1628_);
lean_dec(v_info_1627_);
return v___x_1636_;
}
else
{
uint8_t v___x_1637_; 
v___x_1637_ = l_Substring_Raw_beq(v_rawVal_1628_, v_rawVal_1632_);
if (v___x_1637_ == 0)
{
lean_dec(v_info_1631_);
lean_dec(v_info_1627_);
return v___x_1637_;
}
else
{
uint8_t v___x_1638_; 
v___x_1638_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_syntaxMoved_infoMoved(v_s_1595_, v_info_1627_, v_info_1631_);
lean_dec(v_info_1631_);
return v___x_1638_;
}
}
}
}
else
{
uint8_t v___x_1639_; 
lean_dec_ref_known(v_old_1596_, 4);
lean_dec(v_new_1597_);
v___x_1639_ = 0;
return v___x_1639_;
}
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_PosShift_syntaxMoved_spec__0(lean_object* v_s_1640_, lean_object* v___x_1641_, lean_object* v___x_1642_, lean_object* v_as_1643_, size_t v_i_1644_, size_t v_stop_1645_){
_start:
{
uint8_t v___x_1650_; 
v___x_1650_ = lean_usize_dec_eq(v_i_1644_, v_stop_1645_);
if (v___x_1650_ == 0)
{
lean_object* v___x_1651_; lean_object* v_fst_1652_; lean_object* v_snd_1653_; uint8_t v___x_1654_; 
v___x_1651_ = lean_array_uget_borrowed(v_as_1643_, v_i_1644_);
v_fst_1652_ = lean_ctor_get(v___x_1651_, 0);
v_snd_1653_ = lean_ctor_get(v___x_1651_, 1);
lean_inc(v_snd_1653_);
lean_inc(v_fst_1652_);
v___x_1654_ = l_Lean_Language_Lean_PosShift_syntaxMoved(v_s_1640_, v_fst_1652_, v_snd_1653_);
if (v___x_1654_ == 0)
{
uint8_t v___x_1655_; 
v___x_1655_ = lean_nat_dec_eq(v___x_1641_, v___x_1642_);
if (v___x_1655_ == 0)
{
goto v___jp_1646_;
}
else
{
return v___x_1655_;
}
}
else
{
goto v___jp_1646_;
}
}
else
{
uint8_t v___x_1656_; 
v___x_1656_ = 0;
return v___x_1656_;
}
v___jp_1646_:
{
size_t v___x_1647_; size_t v___x_1648_; 
v___x_1647_ = ((size_t)1ULL);
v___x_1648_ = lean_usize_add(v_i_1644_, v___x_1647_);
v_i_1644_ = v___x_1648_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_PosShift_syntaxMoved_spec__0___boxed(lean_object* v_s_1657_, lean_object* v___x_1658_, lean_object* v___x_1659_, lean_object* v_as_1660_, lean_object* v_i_1661_, lean_object* v_stop_1662_){
_start:
{
size_t v_i_boxed_1663_; size_t v_stop_boxed_1664_; uint8_t v_res_1665_; lean_object* v_r_1666_; 
v_i_boxed_1663_ = lean_unbox_usize(v_i_1661_);
lean_dec(v_i_1661_);
v_stop_boxed_1664_ = lean_unbox_usize(v_stop_1662_);
lean_dec(v_stop_1662_);
v_res_1665_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_PosShift_syntaxMoved_spec__0(v_s_1657_, v___x_1658_, v___x_1659_, v_as_1660_, v_i_boxed_1663_, v_stop_boxed_1664_);
lean_dec_ref(v_as_1660_);
lean_dec(v___x_1659_);
lean_dec(v___x_1658_);
lean_dec_ref(v_s_1657_);
v_r_1666_ = lean_box(v_res_1665_);
return v_r_1666_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_syntaxMoved___boxed(lean_object* v_s_1667_, lean_object* v_old_1668_, lean_object* v_new_1669_){
_start:
{
uint8_t v_res_1670_; lean_object* v_r_1671_; 
v_res_1670_ = l_Lean_Language_Lean_PosShift_syntaxMoved(v_s_1667_, v_old_1668_, v_new_1669_);
lean_dec_ref(v_s_1667_);
v_r_1671_ = lean_box(v_res_1670_);
return v_r_1671_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapElabInfoM(lean_object* v_s_1672_, lean_object* v_i_1673_, lean_object* v_a_1674_){
_start:
{
lean_object* v_elaborator_1675_; lean_object* v_stx_1676_; lean_object* v___x_1678_; uint8_t v_isShared_1679_; uint8_t v_isSharedCheck_1693_; 
v_elaborator_1675_ = lean_ctor_get(v_i_1673_, 0);
v_stx_1676_ = lean_ctor_get(v_i_1673_, 1);
v_isSharedCheck_1693_ = !lean_is_exclusive(v_i_1673_);
if (v_isSharedCheck_1693_ == 0)
{
v___x_1678_ = v_i_1673_;
v_isShared_1679_ = v_isSharedCheck_1693_;
goto v_resetjp_1677_;
}
else
{
lean_inc(v_stx_1676_);
lean_inc(v_elaborator_1675_);
lean_dec(v_i_1673_);
v___x_1678_ = lean_box(0);
v_isShared_1679_ = v_isSharedCheck_1693_;
goto v_resetjp_1677_;
}
v_resetjp_1677_:
{
lean_object* v___x_1680_; lean_object* v_fst_1681_; lean_object* v_snd_1682_; lean_object* v___x_1684_; uint8_t v_isShared_1685_; uint8_t v_isSharedCheck_1692_; 
v___x_1680_ = l_Lean_Language_Lean_PosShift_mapSyntaxM(v_s_1672_, v_stx_1676_, v_a_1674_);
v_fst_1681_ = lean_ctor_get(v___x_1680_, 0);
v_snd_1682_ = lean_ctor_get(v___x_1680_, 1);
v_isSharedCheck_1692_ = !lean_is_exclusive(v___x_1680_);
if (v_isSharedCheck_1692_ == 0)
{
v___x_1684_ = v___x_1680_;
v_isShared_1685_ = v_isSharedCheck_1692_;
goto v_resetjp_1683_;
}
else
{
lean_inc(v_snd_1682_);
lean_inc(v_fst_1681_);
lean_dec(v___x_1680_);
v___x_1684_ = lean_box(0);
v_isShared_1685_ = v_isSharedCheck_1692_;
goto v_resetjp_1683_;
}
v_resetjp_1683_:
{
lean_object* v___x_1687_; 
if (v_isShared_1679_ == 0)
{
lean_ctor_set(v___x_1678_, 1, v_fst_1681_);
v___x_1687_ = v___x_1678_;
goto v_reusejp_1686_;
}
else
{
lean_object* v_reuseFailAlloc_1691_; 
v_reuseFailAlloc_1691_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1691_, 0, v_elaborator_1675_);
lean_ctor_set(v_reuseFailAlloc_1691_, 1, v_fst_1681_);
v___x_1687_ = v_reuseFailAlloc_1691_;
goto v_reusejp_1686_;
}
v_reusejp_1686_:
{
lean_object* v___x_1689_; 
if (v_isShared_1685_ == 0)
{
lean_ctor_set(v___x_1684_, 0, v___x_1687_);
v___x_1689_ = v___x_1684_;
goto v_reusejp_1688_;
}
else
{
lean_object* v_reuseFailAlloc_1690_; 
v_reuseFailAlloc_1690_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1690_, 0, v___x_1687_);
lean_ctor_set(v_reuseFailAlloc_1690_, 1, v_snd_1682_);
v___x_1689_ = v_reuseFailAlloc_1690_;
goto v_reusejp_1688_;
}
v_reusejp_1688_:
{
return v___x_1689_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapElabInfoM___boxed(lean_object* v_s_1694_, lean_object* v_i_1695_, lean_object* v_a_1696_){
_start:
{
lean_object* v_res_1697_; 
v_res_1697_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapElabInfoM(v_s_1694_, v_i_1695_, v_a_1696_);
lean_dec_ref(v_s_1694_);
return v_res_1697_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapCompletionInfoM(lean_object* v_s_1698_, lean_object* v_x_1699_, lean_object* v_a_1700_){
_start:
{
switch(lean_obj_tag(v_x_1699_))
{
case 0:
{
lean_object* v_termInfo_1701_; lean_object* v_expectedType_x3f_1702_; lean_object* v___x_1704_; uint8_t v_isShared_1705_; uint8_t v_isSharedCheck_1732_; 
v_termInfo_1701_ = lean_ctor_get(v_x_1699_, 0);
v_expectedType_x3f_1702_ = lean_ctor_get(v_x_1699_, 1);
v_isSharedCheck_1732_ = !lean_is_exclusive(v_x_1699_);
if (v_isSharedCheck_1732_ == 0)
{
v___x_1704_ = v_x_1699_;
v_isShared_1705_ = v_isSharedCheck_1732_;
goto v_resetjp_1703_;
}
else
{
lean_inc(v_expectedType_x3f_1702_);
lean_inc(v_termInfo_1701_);
lean_dec(v_x_1699_);
v___x_1704_ = lean_box(0);
v_isShared_1705_ = v_isSharedCheck_1732_;
goto v_resetjp_1703_;
}
v_resetjp_1703_:
{
lean_object* v_toElabInfo_1706_; lean_object* v_lctx_1707_; lean_object* v_expectedType_x3f_1708_; lean_object* v_expr_1709_; uint8_t v_isBinder_1710_; uint8_t v_isDisplayableTerm_1711_; lean_object* v___x_1713_; uint8_t v_isShared_1714_; uint8_t v_isSharedCheck_1731_; 
v_toElabInfo_1706_ = lean_ctor_get(v_termInfo_1701_, 0);
v_lctx_1707_ = lean_ctor_get(v_termInfo_1701_, 1);
v_expectedType_x3f_1708_ = lean_ctor_get(v_termInfo_1701_, 2);
v_expr_1709_ = lean_ctor_get(v_termInfo_1701_, 3);
v_isBinder_1710_ = lean_ctor_get_uint8(v_termInfo_1701_, sizeof(void*)*4);
v_isDisplayableTerm_1711_ = lean_ctor_get_uint8(v_termInfo_1701_, sizeof(void*)*4 + 1);
v_isSharedCheck_1731_ = !lean_is_exclusive(v_termInfo_1701_);
if (v_isSharedCheck_1731_ == 0)
{
v___x_1713_ = v_termInfo_1701_;
v_isShared_1714_ = v_isSharedCheck_1731_;
goto v_resetjp_1712_;
}
else
{
lean_inc(v_expr_1709_);
lean_inc(v_expectedType_x3f_1708_);
lean_inc(v_lctx_1707_);
lean_inc(v_toElabInfo_1706_);
lean_dec(v_termInfo_1701_);
v___x_1713_ = lean_box(0);
v_isShared_1714_ = v_isSharedCheck_1731_;
goto v_resetjp_1712_;
}
v_resetjp_1712_:
{
lean_object* v___x_1715_; lean_object* v_fst_1716_; lean_object* v_snd_1717_; lean_object* v___x_1719_; uint8_t v_isShared_1720_; uint8_t v_isSharedCheck_1730_; 
v___x_1715_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapElabInfoM(v_s_1698_, v_toElabInfo_1706_, v_a_1700_);
v_fst_1716_ = lean_ctor_get(v___x_1715_, 0);
v_snd_1717_ = lean_ctor_get(v___x_1715_, 1);
v_isSharedCheck_1730_ = !lean_is_exclusive(v___x_1715_);
if (v_isSharedCheck_1730_ == 0)
{
v___x_1719_ = v___x_1715_;
v_isShared_1720_ = v_isSharedCheck_1730_;
goto v_resetjp_1718_;
}
else
{
lean_inc(v_snd_1717_);
lean_inc(v_fst_1716_);
lean_dec(v___x_1715_);
v___x_1719_ = lean_box(0);
v_isShared_1720_ = v_isSharedCheck_1730_;
goto v_resetjp_1718_;
}
v_resetjp_1718_:
{
lean_object* v___x_1722_; 
if (v_isShared_1714_ == 0)
{
lean_ctor_set(v___x_1713_, 0, v_fst_1716_);
v___x_1722_ = v___x_1713_;
goto v_reusejp_1721_;
}
else
{
lean_object* v_reuseFailAlloc_1729_; 
v_reuseFailAlloc_1729_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_1729_, 0, v_fst_1716_);
lean_ctor_set(v_reuseFailAlloc_1729_, 1, v_lctx_1707_);
lean_ctor_set(v_reuseFailAlloc_1729_, 2, v_expectedType_x3f_1708_);
lean_ctor_set(v_reuseFailAlloc_1729_, 3, v_expr_1709_);
lean_ctor_set_uint8(v_reuseFailAlloc_1729_, sizeof(void*)*4, v_isBinder_1710_);
lean_ctor_set_uint8(v_reuseFailAlloc_1729_, sizeof(void*)*4 + 1, v_isDisplayableTerm_1711_);
v___x_1722_ = v_reuseFailAlloc_1729_;
goto v_reusejp_1721_;
}
v_reusejp_1721_:
{
lean_object* v___x_1724_; 
if (v_isShared_1705_ == 0)
{
lean_ctor_set(v___x_1704_, 0, v___x_1722_);
v___x_1724_ = v___x_1704_;
goto v_reusejp_1723_;
}
else
{
lean_object* v_reuseFailAlloc_1728_; 
v_reuseFailAlloc_1728_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1728_, 0, v___x_1722_);
lean_ctor_set(v_reuseFailAlloc_1728_, 1, v_expectedType_x3f_1702_);
v___x_1724_ = v_reuseFailAlloc_1728_;
goto v_reusejp_1723_;
}
v_reusejp_1723_:
{
lean_object* v___x_1726_; 
if (v_isShared_1720_ == 0)
{
lean_ctor_set(v___x_1719_, 0, v___x_1724_);
v___x_1726_ = v___x_1719_;
goto v_reusejp_1725_;
}
else
{
lean_object* v_reuseFailAlloc_1727_; 
v_reuseFailAlloc_1727_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1727_, 0, v___x_1724_);
lean_ctor_set(v_reuseFailAlloc_1727_, 1, v_snd_1717_);
v___x_1726_ = v_reuseFailAlloc_1727_;
goto v_reusejp_1725_;
}
v_reusejp_1725_:
{
return v___x_1726_;
}
}
}
}
}
}
}
case 1:
{
lean_object* v_stx_1733_; lean_object* v_id_1734_; uint8_t v_danglingDot_1735_; lean_object* v_lctx_1736_; lean_object* v_expectedType_x3f_1737_; lean_object* v___x_1739_; uint8_t v_isShared_1740_; uint8_t v_isSharedCheck_1754_; 
v_stx_1733_ = lean_ctor_get(v_x_1699_, 0);
v_id_1734_ = lean_ctor_get(v_x_1699_, 1);
v_danglingDot_1735_ = lean_ctor_get_uint8(v_x_1699_, sizeof(void*)*4);
v_lctx_1736_ = lean_ctor_get(v_x_1699_, 2);
v_expectedType_x3f_1737_ = lean_ctor_get(v_x_1699_, 3);
v_isSharedCheck_1754_ = !lean_is_exclusive(v_x_1699_);
if (v_isSharedCheck_1754_ == 0)
{
v___x_1739_ = v_x_1699_;
v_isShared_1740_ = v_isSharedCheck_1754_;
goto v_resetjp_1738_;
}
else
{
lean_inc(v_expectedType_x3f_1737_);
lean_inc(v_lctx_1736_);
lean_inc(v_id_1734_);
lean_inc(v_stx_1733_);
lean_dec(v_x_1699_);
v___x_1739_ = lean_box(0);
v_isShared_1740_ = v_isSharedCheck_1754_;
goto v_resetjp_1738_;
}
v_resetjp_1738_:
{
lean_object* v___x_1741_; lean_object* v_fst_1742_; lean_object* v_snd_1743_; lean_object* v___x_1745_; uint8_t v_isShared_1746_; uint8_t v_isSharedCheck_1753_; 
v___x_1741_ = l_Lean_Language_Lean_PosShift_mapSyntaxM(v_s_1698_, v_stx_1733_, v_a_1700_);
v_fst_1742_ = lean_ctor_get(v___x_1741_, 0);
v_snd_1743_ = lean_ctor_get(v___x_1741_, 1);
v_isSharedCheck_1753_ = !lean_is_exclusive(v___x_1741_);
if (v_isSharedCheck_1753_ == 0)
{
v___x_1745_ = v___x_1741_;
v_isShared_1746_ = v_isSharedCheck_1753_;
goto v_resetjp_1744_;
}
else
{
lean_inc(v_snd_1743_);
lean_inc(v_fst_1742_);
lean_dec(v___x_1741_);
v___x_1745_ = lean_box(0);
v_isShared_1746_ = v_isSharedCheck_1753_;
goto v_resetjp_1744_;
}
v_resetjp_1744_:
{
lean_object* v___x_1748_; 
if (v_isShared_1740_ == 0)
{
lean_ctor_set(v___x_1739_, 0, v_fst_1742_);
v___x_1748_ = v___x_1739_;
goto v_reusejp_1747_;
}
else
{
lean_object* v_reuseFailAlloc_1752_; 
v_reuseFailAlloc_1752_ = lean_alloc_ctor(1, 4, 1);
lean_ctor_set(v_reuseFailAlloc_1752_, 0, v_fst_1742_);
lean_ctor_set(v_reuseFailAlloc_1752_, 1, v_id_1734_);
lean_ctor_set(v_reuseFailAlloc_1752_, 2, v_lctx_1736_);
lean_ctor_set(v_reuseFailAlloc_1752_, 3, v_expectedType_x3f_1737_);
lean_ctor_set_uint8(v_reuseFailAlloc_1752_, sizeof(void*)*4, v_danglingDot_1735_);
v___x_1748_ = v_reuseFailAlloc_1752_;
goto v_reusejp_1747_;
}
v_reusejp_1747_:
{
lean_object* v___x_1750_; 
if (v_isShared_1746_ == 0)
{
lean_ctor_set(v___x_1745_, 0, v___x_1748_);
v___x_1750_ = v___x_1745_;
goto v_reusejp_1749_;
}
else
{
lean_object* v_reuseFailAlloc_1751_; 
v_reuseFailAlloc_1751_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1751_, 0, v___x_1748_);
lean_ctor_set(v_reuseFailAlloc_1751_, 1, v_snd_1743_);
v___x_1750_ = v_reuseFailAlloc_1751_;
goto v_reusejp_1749_;
}
v_reusejp_1749_:
{
return v___x_1750_;
}
}
}
}
}
case 2:
{
lean_object* v_stx_1755_; lean_object* v_id_1756_; lean_object* v_lctx_1757_; lean_object* v_expectedType_x3f_1758_; lean_object* v___x_1760_; uint8_t v_isShared_1761_; uint8_t v_isSharedCheck_1775_; 
v_stx_1755_ = lean_ctor_get(v_x_1699_, 0);
v_id_1756_ = lean_ctor_get(v_x_1699_, 1);
v_lctx_1757_ = lean_ctor_get(v_x_1699_, 2);
v_expectedType_x3f_1758_ = lean_ctor_get(v_x_1699_, 3);
v_isSharedCheck_1775_ = !lean_is_exclusive(v_x_1699_);
if (v_isSharedCheck_1775_ == 0)
{
v___x_1760_ = v_x_1699_;
v_isShared_1761_ = v_isSharedCheck_1775_;
goto v_resetjp_1759_;
}
else
{
lean_inc(v_expectedType_x3f_1758_);
lean_inc(v_lctx_1757_);
lean_inc(v_id_1756_);
lean_inc(v_stx_1755_);
lean_dec(v_x_1699_);
v___x_1760_ = lean_box(0);
v_isShared_1761_ = v_isSharedCheck_1775_;
goto v_resetjp_1759_;
}
v_resetjp_1759_:
{
lean_object* v___x_1762_; lean_object* v_fst_1763_; lean_object* v_snd_1764_; lean_object* v___x_1766_; uint8_t v_isShared_1767_; uint8_t v_isSharedCheck_1774_; 
v___x_1762_ = l_Lean_Language_Lean_PosShift_mapSyntaxM(v_s_1698_, v_stx_1755_, v_a_1700_);
v_fst_1763_ = lean_ctor_get(v___x_1762_, 0);
v_snd_1764_ = lean_ctor_get(v___x_1762_, 1);
v_isSharedCheck_1774_ = !lean_is_exclusive(v___x_1762_);
if (v_isSharedCheck_1774_ == 0)
{
v___x_1766_ = v___x_1762_;
v_isShared_1767_ = v_isSharedCheck_1774_;
goto v_resetjp_1765_;
}
else
{
lean_inc(v_snd_1764_);
lean_inc(v_fst_1763_);
lean_dec(v___x_1762_);
v___x_1766_ = lean_box(0);
v_isShared_1767_ = v_isSharedCheck_1774_;
goto v_resetjp_1765_;
}
v_resetjp_1765_:
{
lean_object* v___x_1769_; 
if (v_isShared_1761_ == 0)
{
lean_ctor_set(v___x_1760_, 0, v_fst_1763_);
v___x_1769_ = v___x_1760_;
goto v_reusejp_1768_;
}
else
{
lean_object* v_reuseFailAlloc_1773_; 
v_reuseFailAlloc_1773_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1773_, 0, v_fst_1763_);
lean_ctor_set(v_reuseFailAlloc_1773_, 1, v_id_1756_);
lean_ctor_set(v_reuseFailAlloc_1773_, 2, v_lctx_1757_);
lean_ctor_set(v_reuseFailAlloc_1773_, 3, v_expectedType_x3f_1758_);
v___x_1769_ = v_reuseFailAlloc_1773_;
goto v_reusejp_1768_;
}
v_reusejp_1768_:
{
lean_object* v___x_1771_; 
if (v_isShared_1767_ == 0)
{
lean_ctor_set(v___x_1766_, 0, v___x_1769_);
v___x_1771_ = v___x_1766_;
goto v_reusejp_1770_;
}
else
{
lean_object* v_reuseFailAlloc_1772_; 
v_reuseFailAlloc_1772_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1772_, 0, v___x_1769_);
lean_ctor_set(v_reuseFailAlloc_1772_, 1, v_snd_1764_);
v___x_1771_ = v_reuseFailAlloc_1772_;
goto v_reusejp_1770_;
}
v_reusejp_1770_:
{
return v___x_1771_;
}
}
}
}
}
case 3:
{
lean_object* v_stx_1776_; lean_object* v_id_1777_; lean_object* v_lctx_1778_; lean_object* v_structName_1779_; lean_object* v___x_1781_; uint8_t v_isShared_1782_; uint8_t v_isSharedCheck_1796_; 
v_stx_1776_ = lean_ctor_get(v_x_1699_, 0);
v_id_1777_ = lean_ctor_get(v_x_1699_, 1);
v_lctx_1778_ = lean_ctor_get(v_x_1699_, 2);
v_structName_1779_ = lean_ctor_get(v_x_1699_, 3);
v_isSharedCheck_1796_ = !lean_is_exclusive(v_x_1699_);
if (v_isSharedCheck_1796_ == 0)
{
v___x_1781_ = v_x_1699_;
v_isShared_1782_ = v_isSharedCheck_1796_;
goto v_resetjp_1780_;
}
else
{
lean_inc(v_structName_1779_);
lean_inc(v_lctx_1778_);
lean_inc(v_id_1777_);
lean_inc(v_stx_1776_);
lean_dec(v_x_1699_);
v___x_1781_ = lean_box(0);
v_isShared_1782_ = v_isSharedCheck_1796_;
goto v_resetjp_1780_;
}
v_resetjp_1780_:
{
lean_object* v___x_1783_; lean_object* v_fst_1784_; lean_object* v_snd_1785_; lean_object* v___x_1787_; uint8_t v_isShared_1788_; uint8_t v_isSharedCheck_1795_; 
v___x_1783_ = l_Lean_Language_Lean_PosShift_mapSyntaxM(v_s_1698_, v_stx_1776_, v_a_1700_);
v_fst_1784_ = lean_ctor_get(v___x_1783_, 0);
v_snd_1785_ = lean_ctor_get(v___x_1783_, 1);
v_isSharedCheck_1795_ = !lean_is_exclusive(v___x_1783_);
if (v_isSharedCheck_1795_ == 0)
{
v___x_1787_ = v___x_1783_;
v_isShared_1788_ = v_isSharedCheck_1795_;
goto v_resetjp_1786_;
}
else
{
lean_inc(v_snd_1785_);
lean_inc(v_fst_1784_);
lean_dec(v___x_1783_);
v___x_1787_ = lean_box(0);
v_isShared_1788_ = v_isSharedCheck_1795_;
goto v_resetjp_1786_;
}
v_resetjp_1786_:
{
lean_object* v___x_1790_; 
if (v_isShared_1782_ == 0)
{
lean_ctor_set(v___x_1781_, 0, v_fst_1784_);
v___x_1790_ = v___x_1781_;
goto v_reusejp_1789_;
}
else
{
lean_object* v_reuseFailAlloc_1794_; 
v_reuseFailAlloc_1794_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1794_, 0, v_fst_1784_);
lean_ctor_set(v_reuseFailAlloc_1794_, 1, v_id_1777_);
lean_ctor_set(v_reuseFailAlloc_1794_, 2, v_lctx_1778_);
lean_ctor_set(v_reuseFailAlloc_1794_, 3, v_structName_1779_);
v___x_1790_ = v_reuseFailAlloc_1794_;
goto v_reusejp_1789_;
}
v_reusejp_1789_:
{
lean_object* v___x_1792_; 
if (v_isShared_1788_ == 0)
{
lean_ctor_set(v___x_1787_, 0, v___x_1790_);
v___x_1792_ = v___x_1787_;
goto v_reusejp_1791_;
}
else
{
lean_object* v_reuseFailAlloc_1793_; 
v_reuseFailAlloc_1793_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1793_, 0, v___x_1790_);
lean_ctor_set(v_reuseFailAlloc_1793_, 1, v_snd_1785_);
v___x_1792_ = v_reuseFailAlloc_1793_;
goto v_reusejp_1791_;
}
v_reusejp_1791_:
{
return v___x_1792_;
}
}
}
}
}
case 4:
{
lean_object* v_stx_1797_; lean_object* v___x_1799_; uint8_t v_isShared_1800_; uint8_t v_isSharedCheck_1814_; 
v_stx_1797_ = lean_ctor_get(v_x_1699_, 0);
v_isSharedCheck_1814_ = !lean_is_exclusive(v_x_1699_);
if (v_isSharedCheck_1814_ == 0)
{
v___x_1799_ = v_x_1699_;
v_isShared_1800_ = v_isSharedCheck_1814_;
goto v_resetjp_1798_;
}
else
{
lean_inc(v_stx_1797_);
lean_dec(v_x_1699_);
v___x_1799_ = lean_box(0);
v_isShared_1800_ = v_isSharedCheck_1814_;
goto v_resetjp_1798_;
}
v_resetjp_1798_:
{
lean_object* v___x_1801_; lean_object* v_fst_1802_; lean_object* v_snd_1803_; lean_object* v___x_1805_; uint8_t v_isShared_1806_; uint8_t v_isSharedCheck_1813_; 
v___x_1801_ = l_Lean_Language_Lean_PosShift_mapSyntaxM(v_s_1698_, v_stx_1797_, v_a_1700_);
v_fst_1802_ = lean_ctor_get(v___x_1801_, 0);
v_snd_1803_ = lean_ctor_get(v___x_1801_, 1);
v_isSharedCheck_1813_ = !lean_is_exclusive(v___x_1801_);
if (v_isSharedCheck_1813_ == 0)
{
v___x_1805_ = v___x_1801_;
v_isShared_1806_ = v_isSharedCheck_1813_;
goto v_resetjp_1804_;
}
else
{
lean_inc(v_snd_1803_);
lean_inc(v_fst_1802_);
lean_dec(v___x_1801_);
v___x_1805_ = lean_box(0);
v_isShared_1806_ = v_isSharedCheck_1813_;
goto v_resetjp_1804_;
}
v_resetjp_1804_:
{
lean_object* v___x_1808_; 
if (v_isShared_1800_ == 0)
{
lean_ctor_set(v___x_1799_, 0, v_fst_1802_);
v___x_1808_ = v___x_1799_;
goto v_reusejp_1807_;
}
else
{
lean_object* v_reuseFailAlloc_1812_; 
v_reuseFailAlloc_1812_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1812_, 0, v_fst_1802_);
v___x_1808_ = v_reuseFailAlloc_1812_;
goto v_reusejp_1807_;
}
v_reusejp_1807_:
{
lean_object* v___x_1810_; 
if (v_isShared_1806_ == 0)
{
lean_ctor_set(v___x_1805_, 0, v___x_1808_);
v___x_1810_ = v___x_1805_;
goto v_reusejp_1809_;
}
else
{
lean_object* v_reuseFailAlloc_1811_; 
v_reuseFailAlloc_1811_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1811_, 0, v___x_1808_);
lean_ctor_set(v_reuseFailAlloc_1811_, 1, v_snd_1803_);
v___x_1810_ = v_reuseFailAlloc_1811_;
goto v_reusejp_1809_;
}
v_reusejp_1809_:
{
return v___x_1810_;
}
}
}
}
}
case 5:
{
lean_object* v_stx_1815_; lean_object* v___x_1817_; uint8_t v_isShared_1818_; uint8_t v_isSharedCheck_1832_; 
v_stx_1815_ = lean_ctor_get(v_x_1699_, 0);
v_isSharedCheck_1832_ = !lean_is_exclusive(v_x_1699_);
if (v_isSharedCheck_1832_ == 0)
{
v___x_1817_ = v_x_1699_;
v_isShared_1818_ = v_isSharedCheck_1832_;
goto v_resetjp_1816_;
}
else
{
lean_inc(v_stx_1815_);
lean_dec(v_x_1699_);
v___x_1817_ = lean_box(0);
v_isShared_1818_ = v_isSharedCheck_1832_;
goto v_resetjp_1816_;
}
v_resetjp_1816_:
{
lean_object* v___x_1819_; lean_object* v_fst_1820_; lean_object* v_snd_1821_; lean_object* v___x_1823_; uint8_t v_isShared_1824_; uint8_t v_isSharedCheck_1831_; 
v___x_1819_ = l_Lean_Language_Lean_PosShift_mapSyntaxM(v_s_1698_, v_stx_1815_, v_a_1700_);
v_fst_1820_ = lean_ctor_get(v___x_1819_, 0);
v_snd_1821_ = lean_ctor_get(v___x_1819_, 1);
v_isSharedCheck_1831_ = !lean_is_exclusive(v___x_1819_);
if (v_isSharedCheck_1831_ == 0)
{
v___x_1823_ = v___x_1819_;
v_isShared_1824_ = v_isSharedCheck_1831_;
goto v_resetjp_1822_;
}
else
{
lean_inc(v_snd_1821_);
lean_inc(v_fst_1820_);
lean_dec(v___x_1819_);
v___x_1823_ = lean_box(0);
v_isShared_1824_ = v_isSharedCheck_1831_;
goto v_resetjp_1822_;
}
v_resetjp_1822_:
{
lean_object* v___x_1826_; 
if (v_isShared_1818_ == 0)
{
lean_ctor_set(v___x_1817_, 0, v_fst_1820_);
v___x_1826_ = v___x_1817_;
goto v_reusejp_1825_;
}
else
{
lean_object* v_reuseFailAlloc_1830_; 
v_reuseFailAlloc_1830_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1830_, 0, v_fst_1820_);
v___x_1826_ = v_reuseFailAlloc_1830_;
goto v_reusejp_1825_;
}
v_reusejp_1825_:
{
lean_object* v___x_1828_; 
if (v_isShared_1824_ == 0)
{
lean_ctor_set(v___x_1823_, 0, v___x_1826_);
v___x_1828_ = v___x_1823_;
goto v_reusejp_1827_;
}
else
{
lean_object* v_reuseFailAlloc_1829_; 
v_reuseFailAlloc_1829_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1829_, 0, v___x_1826_);
lean_ctor_set(v_reuseFailAlloc_1829_, 1, v_snd_1821_);
v___x_1828_ = v_reuseFailAlloc_1829_;
goto v_reusejp_1827_;
}
v_reusejp_1827_:
{
return v___x_1828_;
}
}
}
}
}
case 6:
{
lean_object* v_stx_1833_; lean_object* v_partialId_1834_; lean_object* v___x_1836_; uint8_t v_isShared_1837_; uint8_t v_isSharedCheck_1854_; 
v_stx_1833_ = lean_ctor_get(v_x_1699_, 0);
v_partialId_1834_ = lean_ctor_get(v_x_1699_, 1);
v_isSharedCheck_1854_ = !lean_is_exclusive(v_x_1699_);
if (v_isSharedCheck_1854_ == 0)
{
v___x_1836_ = v_x_1699_;
v_isShared_1837_ = v_isSharedCheck_1854_;
goto v_resetjp_1835_;
}
else
{
lean_inc(v_partialId_1834_);
lean_inc(v_stx_1833_);
lean_dec(v_x_1699_);
v___x_1836_ = lean_box(0);
v_isShared_1837_ = v_isSharedCheck_1854_;
goto v_resetjp_1835_;
}
v_resetjp_1835_:
{
lean_object* v___x_1838_; lean_object* v_fst_1839_; lean_object* v_snd_1840_; lean_object* v___x_1841_; lean_object* v_fst_1842_; lean_object* v_snd_1843_; lean_object* v___x_1845_; uint8_t v_isShared_1846_; uint8_t v_isSharedCheck_1853_; 
v___x_1838_ = l_Lean_Language_Lean_PosShift_mapSyntaxM(v_s_1698_, v_stx_1833_, v_a_1700_);
v_fst_1839_ = lean_ctor_get(v___x_1838_, 0);
lean_inc(v_fst_1839_);
v_snd_1840_ = lean_ctor_get(v___x_1838_, 1);
lean_inc(v_snd_1840_);
lean_dec_ref(v___x_1838_);
v___x_1841_ = l_Lean_Language_Lean_PosShift_mapSyntaxM(v_s_1698_, v_partialId_1834_, v_snd_1840_);
v_fst_1842_ = lean_ctor_get(v___x_1841_, 0);
v_snd_1843_ = lean_ctor_get(v___x_1841_, 1);
v_isSharedCheck_1853_ = !lean_is_exclusive(v___x_1841_);
if (v_isSharedCheck_1853_ == 0)
{
v___x_1845_ = v___x_1841_;
v_isShared_1846_ = v_isSharedCheck_1853_;
goto v_resetjp_1844_;
}
else
{
lean_inc(v_snd_1843_);
lean_inc(v_fst_1842_);
lean_dec(v___x_1841_);
v___x_1845_ = lean_box(0);
v_isShared_1846_ = v_isSharedCheck_1853_;
goto v_resetjp_1844_;
}
v_resetjp_1844_:
{
lean_object* v___x_1848_; 
if (v_isShared_1837_ == 0)
{
lean_ctor_set(v___x_1836_, 1, v_fst_1842_);
lean_ctor_set(v___x_1836_, 0, v_fst_1839_);
v___x_1848_ = v___x_1836_;
goto v_reusejp_1847_;
}
else
{
lean_object* v_reuseFailAlloc_1852_; 
v_reuseFailAlloc_1852_ = lean_alloc_ctor(6, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1852_, 0, v_fst_1839_);
lean_ctor_set(v_reuseFailAlloc_1852_, 1, v_fst_1842_);
v___x_1848_ = v_reuseFailAlloc_1852_;
goto v_reusejp_1847_;
}
v_reusejp_1847_:
{
lean_object* v___x_1850_; 
if (v_isShared_1846_ == 0)
{
lean_ctor_set(v___x_1845_, 0, v___x_1848_);
v___x_1850_ = v___x_1845_;
goto v_reusejp_1849_;
}
else
{
lean_object* v_reuseFailAlloc_1851_; 
v_reuseFailAlloc_1851_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1851_, 0, v___x_1848_);
lean_ctor_set(v_reuseFailAlloc_1851_, 1, v_snd_1843_);
v___x_1850_ = v_reuseFailAlloc_1851_;
goto v_reusejp_1849_;
}
v_reusejp_1849_:
{
return v___x_1850_;
}
}
}
}
}
case 7:
{
lean_object* v_stx_1855_; lean_object* v_id_x3f_1856_; uint8_t v_danglingDot_1857_; lean_object* v_scopeNames_1858_; lean_object* v___x_1860_; uint8_t v_isShared_1861_; uint8_t v_isSharedCheck_1875_; 
v_stx_1855_ = lean_ctor_get(v_x_1699_, 0);
v_id_x3f_1856_ = lean_ctor_get(v_x_1699_, 1);
v_danglingDot_1857_ = lean_ctor_get_uint8(v_x_1699_, sizeof(void*)*3);
v_scopeNames_1858_ = lean_ctor_get(v_x_1699_, 2);
v_isSharedCheck_1875_ = !lean_is_exclusive(v_x_1699_);
if (v_isSharedCheck_1875_ == 0)
{
v___x_1860_ = v_x_1699_;
v_isShared_1861_ = v_isSharedCheck_1875_;
goto v_resetjp_1859_;
}
else
{
lean_inc(v_scopeNames_1858_);
lean_inc(v_id_x3f_1856_);
lean_inc(v_stx_1855_);
lean_dec(v_x_1699_);
v___x_1860_ = lean_box(0);
v_isShared_1861_ = v_isSharedCheck_1875_;
goto v_resetjp_1859_;
}
v_resetjp_1859_:
{
lean_object* v___x_1862_; lean_object* v_fst_1863_; lean_object* v_snd_1864_; lean_object* v___x_1866_; uint8_t v_isShared_1867_; uint8_t v_isSharedCheck_1874_; 
v___x_1862_ = l_Lean_Language_Lean_PosShift_mapSyntaxM(v_s_1698_, v_stx_1855_, v_a_1700_);
v_fst_1863_ = lean_ctor_get(v___x_1862_, 0);
v_snd_1864_ = lean_ctor_get(v___x_1862_, 1);
v_isSharedCheck_1874_ = !lean_is_exclusive(v___x_1862_);
if (v_isSharedCheck_1874_ == 0)
{
v___x_1866_ = v___x_1862_;
v_isShared_1867_ = v_isSharedCheck_1874_;
goto v_resetjp_1865_;
}
else
{
lean_inc(v_snd_1864_);
lean_inc(v_fst_1863_);
lean_dec(v___x_1862_);
v___x_1866_ = lean_box(0);
v_isShared_1867_ = v_isSharedCheck_1874_;
goto v_resetjp_1865_;
}
v_resetjp_1865_:
{
lean_object* v___x_1869_; 
if (v_isShared_1861_ == 0)
{
lean_ctor_set(v___x_1860_, 0, v_fst_1863_);
v___x_1869_ = v___x_1860_;
goto v_reusejp_1868_;
}
else
{
lean_object* v_reuseFailAlloc_1873_; 
v_reuseFailAlloc_1873_ = lean_alloc_ctor(7, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1873_, 0, v_fst_1863_);
lean_ctor_set(v_reuseFailAlloc_1873_, 1, v_id_x3f_1856_);
lean_ctor_set(v_reuseFailAlloc_1873_, 2, v_scopeNames_1858_);
lean_ctor_set_uint8(v_reuseFailAlloc_1873_, sizeof(void*)*3, v_danglingDot_1857_);
v___x_1869_ = v_reuseFailAlloc_1873_;
goto v_reusejp_1868_;
}
v_reusejp_1868_:
{
lean_object* v___x_1871_; 
if (v_isShared_1867_ == 0)
{
lean_ctor_set(v___x_1866_, 0, v___x_1869_);
v___x_1871_ = v___x_1866_;
goto v_reusejp_1870_;
}
else
{
lean_object* v_reuseFailAlloc_1872_; 
v_reuseFailAlloc_1872_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1872_, 0, v___x_1869_);
lean_ctor_set(v_reuseFailAlloc_1872_, 1, v_snd_1864_);
v___x_1871_ = v_reuseFailAlloc_1872_;
goto v_reusejp_1870_;
}
v_reusejp_1870_:
{
return v___x_1871_;
}
}
}
}
}
default: 
{
lean_object* v_stx_1876_; lean_object* v___x_1878_; uint8_t v_isShared_1879_; uint8_t v_isSharedCheck_1893_; 
v_stx_1876_ = lean_ctor_get(v_x_1699_, 0);
v_isSharedCheck_1893_ = !lean_is_exclusive(v_x_1699_);
if (v_isSharedCheck_1893_ == 0)
{
v___x_1878_ = v_x_1699_;
v_isShared_1879_ = v_isSharedCheck_1893_;
goto v_resetjp_1877_;
}
else
{
lean_inc(v_stx_1876_);
lean_dec(v_x_1699_);
v___x_1878_ = lean_box(0);
v_isShared_1879_ = v_isSharedCheck_1893_;
goto v_resetjp_1877_;
}
v_resetjp_1877_:
{
lean_object* v___x_1880_; lean_object* v_fst_1881_; lean_object* v_snd_1882_; lean_object* v___x_1884_; uint8_t v_isShared_1885_; uint8_t v_isSharedCheck_1892_; 
v___x_1880_ = l_Lean_Language_Lean_PosShift_mapSyntaxM(v_s_1698_, v_stx_1876_, v_a_1700_);
v_fst_1881_ = lean_ctor_get(v___x_1880_, 0);
v_snd_1882_ = lean_ctor_get(v___x_1880_, 1);
v_isSharedCheck_1892_ = !lean_is_exclusive(v___x_1880_);
if (v_isSharedCheck_1892_ == 0)
{
v___x_1884_ = v___x_1880_;
v_isShared_1885_ = v_isSharedCheck_1892_;
goto v_resetjp_1883_;
}
else
{
lean_inc(v_snd_1882_);
lean_inc(v_fst_1881_);
lean_dec(v___x_1880_);
v___x_1884_ = lean_box(0);
v_isShared_1885_ = v_isSharedCheck_1892_;
goto v_resetjp_1883_;
}
v_resetjp_1883_:
{
lean_object* v___x_1887_; 
if (v_isShared_1879_ == 0)
{
lean_ctor_set(v___x_1878_, 0, v_fst_1881_);
v___x_1887_ = v___x_1878_;
goto v_reusejp_1886_;
}
else
{
lean_object* v_reuseFailAlloc_1891_; 
v_reuseFailAlloc_1891_ = lean_alloc_ctor(8, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1891_, 0, v_fst_1881_);
v___x_1887_ = v_reuseFailAlloc_1891_;
goto v_reusejp_1886_;
}
v_reusejp_1886_:
{
lean_object* v___x_1889_; 
if (v_isShared_1885_ == 0)
{
lean_ctor_set(v___x_1884_, 0, v___x_1887_);
v___x_1889_ = v___x_1884_;
goto v_reusejp_1888_;
}
else
{
lean_object* v_reuseFailAlloc_1890_; 
v_reuseFailAlloc_1890_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1890_, 0, v___x_1887_);
lean_ctor_set(v_reuseFailAlloc_1890_, 1, v_snd_1882_);
v___x_1889_ = v_reuseFailAlloc_1890_;
goto v_reusejp_1888_;
}
v_reusejp_1888_:
{
return v___x_1889_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapCompletionInfoM___boxed(lean_object* v_s_1894_, lean_object* v_x_1895_, lean_object* v_a_1896_){
_start:
{
lean_object* v_res_1897_; 
v_res_1897_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapCompletionInfoM(v_s_1894_, v_x_1895_, v_a_1896_);
lean_dec_ref(v_s_1894_);
return v_res_1897_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapCustomInfoM_spec__0(lean_object* v_s_1898_, size_t v_sz_1899_, size_t v_i_1900_, lean_object* v_bs_1901_){
_start:
{
uint8_t v___x_1902_; 
v___x_1902_ = lean_usize_dec_lt(v_i_1900_, v_sz_1899_);
if (v___x_1902_ == 0)
{
lean_dec_ref(v_s_1898_);
return v_bs_1901_;
}
else
{
lean_object* v_v_1903_; lean_object* v_edit_1904_; lean_object* v_codeActionTitle_1905_; lean_object* v_suggestion_1906_; lean_object* v___x_1908_; uint8_t v_isShared_1909_; uint8_t v_isSharedCheck_1931_; 
v_v_1903_ = lean_array_uget(v_bs_1901_, v_i_1900_);
v_edit_1904_ = lean_ctor_get(v_v_1903_, 0);
v_codeActionTitle_1905_ = lean_ctor_get(v_v_1903_, 1);
v_suggestion_1906_ = lean_ctor_get(v_v_1903_, 2);
v_isSharedCheck_1931_ = !lean_is_exclusive(v_v_1903_);
if (v_isSharedCheck_1931_ == 0)
{
v___x_1908_ = v_v_1903_;
v_isShared_1909_ = v_isSharedCheck_1931_;
goto v_resetjp_1907_;
}
else
{
lean_inc(v_suggestion_1906_);
lean_inc(v_codeActionTitle_1905_);
lean_inc(v_edit_1904_);
lean_dec(v_v_1903_);
v___x_1908_ = lean_box(0);
v_isShared_1909_ = v_isSharedCheck_1931_;
goto v_resetjp_1907_;
}
v_resetjp_1907_:
{
lean_object* v_range_1910_; lean_object* v_newText_1911_; lean_object* v_leanExtSnippet_x3f_1912_; lean_object* v_annotationId_x3f_1913_; lean_object* v___x_1915_; uint8_t v_isShared_1916_; uint8_t v_isSharedCheck_1930_; 
v_range_1910_ = lean_ctor_get(v_edit_1904_, 0);
v_newText_1911_ = lean_ctor_get(v_edit_1904_, 1);
v_leanExtSnippet_x3f_1912_ = lean_ctor_get(v_edit_1904_, 2);
v_annotationId_x3f_1913_ = lean_ctor_get(v_edit_1904_, 3);
v_isSharedCheck_1930_ = !lean_is_exclusive(v_edit_1904_);
if (v_isSharedCheck_1930_ == 0)
{
v___x_1915_ = v_edit_1904_;
v_isShared_1916_ = v_isSharedCheck_1930_;
goto v_resetjp_1914_;
}
else
{
lean_inc(v_annotationId_x3f_1913_);
lean_inc(v_leanExtSnippet_x3f_1912_);
lean_inc(v_newText_1911_);
lean_inc(v_range_1910_);
lean_dec(v_edit_1904_);
v___x_1915_ = lean_box(0);
v_isShared_1916_ = v_isSharedCheck_1930_;
goto v_resetjp_1914_;
}
v_resetjp_1914_:
{
lean_object* v___x_1917_; lean_object* v_bs_x27_1918_; lean_object* v___x_1919_; lean_object* v___x_1921_; 
v___x_1917_ = lean_unsigned_to_nat(0u);
v_bs_x27_1918_ = lean_array_uset(v_bs_1901_, v_i_1900_, v___x_1917_);
lean_inc_ref(v_s_1898_);
v___x_1919_ = l_Lean_Language_Lean_PosShift_mapLspRange(v_s_1898_, v_range_1910_);
if (v_isShared_1916_ == 0)
{
lean_ctor_set(v___x_1915_, 0, v___x_1919_);
v___x_1921_ = v___x_1915_;
goto v_reusejp_1920_;
}
else
{
lean_object* v_reuseFailAlloc_1929_; 
v_reuseFailAlloc_1929_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1929_, 0, v___x_1919_);
lean_ctor_set(v_reuseFailAlloc_1929_, 1, v_newText_1911_);
lean_ctor_set(v_reuseFailAlloc_1929_, 2, v_leanExtSnippet_x3f_1912_);
lean_ctor_set(v_reuseFailAlloc_1929_, 3, v_annotationId_x3f_1913_);
v___x_1921_ = v_reuseFailAlloc_1929_;
goto v_reusejp_1920_;
}
v_reusejp_1920_:
{
lean_object* v___x_1923_; 
if (v_isShared_1909_ == 0)
{
lean_ctor_set(v___x_1908_, 0, v___x_1921_);
v___x_1923_ = v___x_1908_;
goto v_reusejp_1922_;
}
else
{
lean_object* v_reuseFailAlloc_1928_; 
v_reuseFailAlloc_1928_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1928_, 0, v___x_1921_);
lean_ctor_set(v_reuseFailAlloc_1928_, 1, v_codeActionTitle_1905_);
lean_ctor_set(v_reuseFailAlloc_1928_, 2, v_suggestion_1906_);
v___x_1923_ = v_reuseFailAlloc_1928_;
goto v_reusejp_1922_;
}
v_reusejp_1922_:
{
size_t v___x_1924_; size_t v___x_1925_; lean_object* v___x_1926_; 
v___x_1924_ = ((size_t)1ULL);
v___x_1925_ = lean_usize_add(v_i_1900_, v___x_1924_);
v___x_1926_ = lean_array_uset(v_bs_x27_1918_, v_i_1900_, v___x_1923_);
v_i_1900_ = v___x_1925_;
v_bs_1901_ = v___x_1926_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapCustomInfoM_spec__0___boxed(lean_object* v_s_1932_, lean_object* v_sz_1933_, lean_object* v_i_1934_, lean_object* v_bs_1935_){
_start:
{
size_t v_sz_boxed_1936_; size_t v_i_boxed_1937_; lean_object* v_res_1938_; 
v_sz_boxed_1936_ = lean_unbox_usize(v_sz_1933_);
lean_dec(v_sz_1933_);
v_i_boxed_1937_ = lean_unbox_usize(v_i_1934_);
lean_dec(v_i_1934_);
v_res_1938_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapCustomInfoM_spec__0(v_s_1932_, v_sz_boxed_1936_, v_i_boxed_1937_, v_bs_1935_);
return v_res_1938_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapCustomInfoM___lam__0(lean_object* v_val_1939_, lean_object* v_s_1940_){
_start:
{
lean_object* v___x_1942_; size_t v_sz_1943_; size_t v___x_1944_; lean_object* v___x_1945_; 
v___x_1942_ = lean_apply_1(v_val_1939_, lean_box(0));
v_sz_1943_ = lean_array_size(v___x_1942_);
v___x_1944_ = ((size_t)0ULL);
v___x_1945_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapCustomInfoM_spec__0(v_s_1940_, v_sz_1943_, v___x_1944_, v___x_1942_);
return v___x_1945_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapCustomInfoM___lam__0___boxed(lean_object* v_val_1946_, lean_object* v_s_1947_, lean_object* v___y_1948_){
_start:
{
lean_object* v_res_1949_; 
v_res_1949_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapCustomInfoM___lam__0(v_val_1946_, v_s_1947_);
return v_res_1949_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapCustomInfoM(lean_object* v_s_1950_, lean_object* v_i_1951_, lean_object* v_a_1952_){
_start:
{
lean_object* v_stx_1953_; lean_object* v_value_1954_; lean_object* v___x_1956_; uint8_t v_isShared_1957_; uint8_t v_isSharedCheck_2004_; 
v_stx_1953_ = lean_ctor_get(v_i_1951_, 0);
v_value_1954_ = lean_ctor_get(v_i_1951_, 1);
v_isSharedCheck_2004_ = !lean_is_exclusive(v_i_1951_);
if (v_isSharedCheck_2004_ == 0)
{
v___x_1956_ = v_i_1951_;
v_isShared_1957_ = v_isSharedCheck_2004_;
goto v_resetjp_1955_;
}
else
{
lean_inc(v_value_1954_);
lean_inc(v_stx_1953_);
lean_dec(v_i_1951_);
v___x_1956_ = lean_box(0);
v_isShared_1957_ = v_isSharedCheck_2004_;
goto v_resetjp_1955_;
}
v_resetjp_1955_:
{
lean_object* v___y_1959_; lean_object* v___x_1973_; lean_object* v___x_1974_; 
v___x_1973_ = l_Lean_Meta_Tactic_TryThis_instImpl_00___x40_Lean_Meta_TryThis_3141183573____hygCtx___hyg_12_;
v___x_1974_ = l___private_Init_Dynamic_0__Dynamic_get_x3fImpl___redArg(v_value_1954_, v___x_1973_);
if (lean_obj_tag(v___x_1974_) == 0)
{
lean_object* v___x_1975_; lean_object* v___x_1976_; 
v___x_1975_ = l_Lean_Meta_Tactic_TryThis_instImpl_00___x40_Lean_Meta_TryThis_1606167582____hygCtx___hyg_12_;
v___x_1976_ = l___private_Init_Dynamic_0__Dynamic_get_x3fImpl___redArg(v_value_1954_, v___x_1975_);
if (lean_obj_tag(v___x_1976_) == 0)
{
v___y_1959_ = v_value_1954_;
goto v___jp_1958_;
}
else
{
lean_object* v_val_1977_; lean_object* v___f_1978_; lean_object* v___x_1979_; 
lean_dec(v_value_1954_);
v_val_1977_ = lean_ctor_get(v___x_1976_, 0);
lean_inc(v_val_1977_);
lean_dec_ref_known(v___x_1976_, 1);
lean_inc_ref(v_s_1950_);
v___f_1978_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapCustomInfoM___lam__0___boxed), 3, 2);
lean_closure_set(v___f_1978_, 0, v_val_1977_);
lean_closure_set(v___f_1978_, 1, v_s_1950_);
v___x_1979_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1979_, 0, v___x_1975_);
lean_ctor_set(v___x_1979_, 1, v___f_1978_);
v___y_1959_ = v___x_1979_;
goto v___jp_1958_;
}
}
else
{
lean_object* v_val_1980_; lean_object* v_edit_1981_; lean_object* v_codeActionTitle_1982_; lean_object* v_suggestion_1983_; lean_object* v___x_1985_; uint8_t v_isShared_1986_; uint8_t v_isSharedCheck_2003_; 
lean_dec(v_value_1954_);
v_val_1980_ = lean_ctor_get(v___x_1974_, 0);
lean_inc(v_val_1980_);
lean_dec_ref_known(v___x_1974_, 1);
v_edit_1981_ = lean_ctor_get(v_val_1980_, 0);
v_codeActionTitle_1982_ = lean_ctor_get(v_val_1980_, 1);
v_suggestion_1983_ = lean_ctor_get(v_val_1980_, 2);
v_isSharedCheck_2003_ = !lean_is_exclusive(v_val_1980_);
if (v_isSharedCheck_2003_ == 0)
{
v___x_1985_ = v_val_1980_;
v_isShared_1986_ = v_isSharedCheck_2003_;
goto v_resetjp_1984_;
}
else
{
lean_inc(v_suggestion_1983_);
lean_inc(v_codeActionTitle_1982_);
lean_inc(v_edit_1981_);
lean_dec(v_val_1980_);
v___x_1985_ = lean_box(0);
v_isShared_1986_ = v_isSharedCheck_2003_;
goto v_resetjp_1984_;
}
v_resetjp_1984_:
{
lean_object* v_range_1987_; lean_object* v_newText_1988_; lean_object* v_leanExtSnippet_x3f_1989_; lean_object* v_annotationId_x3f_1990_; lean_object* v___x_1992_; uint8_t v_isShared_1993_; uint8_t v_isSharedCheck_2002_; 
v_range_1987_ = lean_ctor_get(v_edit_1981_, 0);
v_newText_1988_ = lean_ctor_get(v_edit_1981_, 1);
v_leanExtSnippet_x3f_1989_ = lean_ctor_get(v_edit_1981_, 2);
v_annotationId_x3f_1990_ = lean_ctor_get(v_edit_1981_, 3);
v_isSharedCheck_2002_ = !lean_is_exclusive(v_edit_1981_);
if (v_isSharedCheck_2002_ == 0)
{
v___x_1992_ = v_edit_1981_;
v_isShared_1993_ = v_isSharedCheck_2002_;
goto v_resetjp_1991_;
}
else
{
lean_inc(v_annotationId_x3f_1990_);
lean_inc(v_leanExtSnippet_x3f_1989_);
lean_inc(v_newText_1988_);
lean_inc(v_range_1987_);
lean_dec(v_edit_1981_);
v___x_1992_ = lean_box(0);
v_isShared_1993_ = v_isSharedCheck_2002_;
goto v_resetjp_1991_;
}
v_resetjp_1991_:
{
lean_object* v___x_1994_; lean_object* v___x_1996_; 
lean_inc_ref(v_s_1950_);
v___x_1994_ = l_Lean_Language_Lean_PosShift_mapLspRange(v_s_1950_, v_range_1987_);
if (v_isShared_1993_ == 0)
{
lean_ctor_set(v___x_1992_, 0, v___x_1994_);
v___x_1996_ = v___x_1992_;
goto v_reusejp_1995_;
}
else
{
lean_object* v_reuseFailAlloc_2001_; 
v_reuseFailAlloc_2001_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2001_, 0, v___x_1994_);
lean_ctor_set(v_reuseFailAlloc_2001_, 1, v_newText_1988_);
lean_ctor_set(v_reuseFailAlloc_2001_, 2, v_leanExtSnippet_x3f_1989_);
lean_ctor_set(v_reuseFailAlloc_2001_, 3, v_annotationId_x3f_1990_);
v___x_1996_ = v_reuseFailAlloc_2001_;
goto v_reusejp_1995_;
}
v_reusejp_1995_:
{
lean_object* v___x_1998_; 
if (v_isShared_1986_ == 0)
{
lean_ctor_set(v___x_1985_, 0, v___x_1996_);
v___x_1998_ = v___x_1985_;
goto v_reusejp_1997_;
}
else
{
lean_object* v_reuseFailAlloc_2000_; 
v_reuseFailAlloc_2000_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2000_, 0, v___x_1996_);
lean_ctor_set(v_reuseFailAlloc_2000_, 1, v_codeActionTitle_1982_);
lean_ctor_set(v_reuseFailAlloc_2000_, 2, v_suggestion_1983_);
v___x_1998_ = v_reuseFailAlloc_2000_;
goto v_reusejp_1997_;
}
v_reusejp_1997_:
{
lean_object* v___x_1999_; 
v___x_1999_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1999_, 0, v___x_1973_);
lean_ctor_set(v___x_1999_, 1, v___x_1998_);
v___y_1959_ = v___x_1999_;
goto v___jp_1958_;
}
}
}
}
}
v___jp_1958_:
{
lean_object* v___x_1960_; lean_object* v_fst_1961_; lean_object* v_snd_1962_; lean_object* v___x_1964_; uint8_t v_isShared_1965_; uint8_t v_isSharedCheck_1972_; 
v___x_1960_ = l_Lean_Language_Lean_PosShift_mapSyntaxM(v_s_1950_, v_stx_1953_, v_a_1952_);
lean_dec_ref(v_s_1950_);
v_fst_1961_ = lean_ctor_get(v___x_1960_, 0);
v_snd_1962_ = lean_ctor_get(v___x_1960_, 1);
v_isSharedCheck_1972_ = !lean_is_exclusive(v___x_1960_);
if (v_isSharedCheck_1972_ == 0)
{
v___x_1964_ = v___x_1960_;
v_isShared_1965_ = v_isSharedCheck_1972_;
goto v_resetjp_1963_;
}
else
{
lean_inc(v_snd_1962_);
lean_inc(v_fst_1961_);
lean_dec(v___x_1960_);
v___x_1964_ = lean_box(0);
v_isShared_1965_ = v_isSharedCheck_1972_;
goto v_resetjp_1963_;
}
v_resetjp_1963_:
{
lean_object* v___x_1967_; 
if (v_isShared_1957_ == 0)
{
lean_ctor_set(v___x_1956_, 1, v___y_1959_);
lean_ctor_set(v___x_1956_, 0, v_fst_1961_);
v___x_1967_ = v___x_1956_;
goto v_reusejp_1966_;
}
else
{
lean_object* v_reuseFailAlloc_1971_; 
v_reuseFailAlloc_1971_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1971_, 0, v_fst_1961_);
lean_ctor_set(v_reuseFailAlloc_1971_, 1, v___y_1959_);
v___x_1967_ = v_reuseFailAlloc_1971_;
goto v_reusejp_1966_;
}
v_reusejp_1966_:
{
lean_object* v___x_1969_; 
if (v_isShared_1965_ == 0)
{
lean_ctor_set(v___x_1964_, 0, v___x_1967_);
v___x_1969_ = v___x_1964_;
goto v_reusejp_1968_;
}
else
{
lean_object* v_reuseFailAlloc_1970_; 
v_reuseFailAlloc_1970_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1970_, 0, v___x_1967_);
lean_ctor_set(v_reuseFailAlloc_1970_, 1, v_snd_1962_);
v___x_1969_ = v_reuseFailAlloc_1970_;
goto v_reusejp_1968_;
}
v_reusejp_1968_:
{
return v___x_1969_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapInfoNodeM(lean_object* v_s_2005_, lean_object* v_i_2006_, lean_object* v_a_2007_){
_start:
{
lean_object* v_fst_2009_; lean_object* v_snd_2010_; lean_object* v___x_2021_; lean_object* v_fst_2022_; 
v___x_2021_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl___redArg(v_i_2006_, v_a_2007_);
v_fst_2022_ = lean_ctor_get(v___x_2021_, 0);
if (lean_obj_tag(v_fst_2022_) == 1)
{
lean_object* v_snd_2023_; lean_object* v___x_2025_; uint8_t v_isShared_2026_; uint8_t v_isSharedCheck_2031_; 
lean_inc_ref(v_fst_2022_);
lean_dec_ref(v_i_2006_);
lean_dec_ref(v_s_2005_);
v_snd_2023_ = lean_ctor_get(v___x_2021_, 1);
v_isSharedCheck_2031_ = !lean_is_exclusive(v___x_2021_);
if (v_isSharedCheck_2031_ == 0)
{
lean_object* v_unused_2032_; 
v_unused_2032_ = lean_ctor_get(v___x_2021_, 0);
lean_dec(v_unused_2032_);
v___x_2025_ = v___x_2021_;
v_isShared_2026_ = v_isSharedCheck_2031_;
goto v_resetjp_2024_;
}
else
{
lean_inc(v_snd_2023_);
lean_dec(v___x_2021_);
v___x_2025_ = lean_box(0);
v_isShared_2026_ = v_isSharedCheck_2031_;
goto v_resetjp_2024_;
}
v_resetjp_2024_:
{
lean_object* v_val_2027_; lean_object* v___x_2029_; 
v_val_2027_ = lean_ctor_get(v_fst_2022_, 0);
lean_inc(v_val_2027_);
lean_dec_ref_known(v_fst_2022_, 1);
if (v_isShared_2026_ == 0)
{
lean_ctor_set(v___x_2025_, 0, v_val_2027_);
v___x_2029_ = v___x_2025_;
goto v_reusejp_2028_;
}
else
{
lean_object* v_reuseFailAlloc_2030_; 
v_reuseFailAlloc_2030_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2030_, 0, v_val_2027_);
lean_ctor_set(v_reuseFailAlloc_2030_, 1, v_snd_2023_);
v___x_2029_ = v_reuseFailAlloc_2030_;
goto v_reusejp_2028_;
}
v_reusejp_2028_:
{
return v___x_2029_;
}
}
}
else
{
switch(lean_obj_tag(v_i_2006_))
{
case 0:
{
lean_object* v_i_2033_; lean_object* v_snd_2034_; lean_object* v_toElabInfo_2035_; lean_object* v_mctxBefore_2036_; lean_object* v_goalsBefore_2037_; lean_object* v_mctxAfter_2038_; lean_object* v_goalsAfter_2039_; lean_object* v___x_2041_; uint8_t v_isShared_2042_; uint8_t v_isSharedCheck_2050_; 
v_i_2033_ = lean_ctor_get(v_i_2006_, 0);
lean_inc_ref(v_i_2033_);
v_snd_2034_ = lean_ctor_get(v___x_2021_, 1);
lean_inc(v_snd_2034_);
lean_dec_ref(v___x_2021_);
v_toElabInfo_2035_ = lean_ctor_get(v_i_2033_, 0);
v_mctxBefore_2036_ = lean_ctor_get(v_i_2033_, 1);
v_goalsBefore_2037_ = lean_ctor_get(v_i_2033_, 2);
v_mctxAfter_2038_ = lean_ctor_get(v_i_2033_, 3);
v_goalsAfter_2039_ = lean_ctor_get(v_i_2033_, 4);
v_isSharedCheck_2050_ = !lean_is_exclusive(v_i_2033_);
if (v_isSharedCheck_2050_ == 0)
{
v___x_2041_ = v_i_2033_;
v_isShared_2042_ = v_isSharedCheck_2050_;
goto v_resetjp_2040_;
}
else
{
lean_inc(v_goalsAfter_2039_);
lean_inc(v_mctxAfter_2038_);
lean_inc(v_goalsBefore_2037_);
lean_inc(v_mctxBefore_2036_);
lean_inc(v_toElabInfo_2035_);
lean_dec(v_i_2033_);
v___x_2041_ = lean_box(0);
v_isShared_2042_ = v_isSharedCheck_2050_;
goto v_resetjp_2040_;
}
v_resetjp_2040_:
{
lean_object* v___x_2043_; lean_object* v_fst_2044_; lean_object* v_snd_2045_; lean_object* v___x_2047_; 
v___x_2043_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapElabInfoM(v_s_2005_, v_toElabInfo_2035_, v_snd_2034_);
lean_dec_ref(v_s_2005_);
v_fst_2044_ = lean_ctor_get(v___x_2043_, 0);
lean_inc(v_fst_2044_);
v_snd_2045_ = lean_ctor_get(v___x_2043_, 1);
lean_inc(v_snd_2045_);
lean_dec_ref(v___x_2043_);
if (v_isShared_2042_ == 0)
{
lean_ctor_set(v___x_2041_, 0, v_fst_2044_);
v___x_2047_ = v___x_2041_;
goto v_reusejp_2046_;
}
else
{
lean_object* v_reuseFailAlloc_2049_; 
v_reuseFailAlloc_2049_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2049_, 0, v_fst_2044_);
lean_ctor_set(v_reuseFailAlloc_2049_, 1, v_mctxBefore_2036_);
lean_ctor_set(v_reuseFailAlloc_2049_, 2, v_goalsBefore_2037_);
lean_ctor_set(v_reuseFailAlloc_2049_, 3, v_mctxAfter_2038_);
lean_ctor_set(v_reuseFailAlloc_2049_, 4, v_goalsAfter_2039_);
v___x_2047_ = v_reuseFailAlloc_2049_;
goto v_reusejp_2046_;
}
v_reusejp_2046_:
{
lean_object* v___x_2048_; 
v___x_2048_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2048_, 0, v___x_2047_);
v_fst_2009_ = v___x_2048_;
v_snd_2010_ = v_snd_2045_;
goto v___jp_2008_;
}
}
}
case 1:
{
lean_object* v_i_2051_; lean_object* v_snd_2052_; lean_object* v_toElabInfo_2053_; lean_object* v_lctx_2054_; lean_object* v_expectedType_x3f_2055_; lean_object* v_expr_2056_; uint8_t v_isBinder_2057_; uint8_t v_isDisplayableTerm_2058_; lean_object* v___x_2060_; uint8_t v_isShared_2061_; uint8_t v_isSharedCheck_2069_; 
v_i_2051_ = lean_ctor_get(v_i_2006_, 0);
lean_inc_ref(v_i_2051_);
v_snd_2052_ = lean_ctor_get(v___x_2021_, 1);
lean_inc(v_snd_2052_);
lean_dec_ref(v___x_2021_);
v_toElabInfo_2053_ = lean_ctor_get(v_i_2051_, 0);
v_lctx_2054_ = lean_ctor_get(v_i_2051_, 1);
v_expectedType_x3f_2055_ = lean_ctor_get(v_i_2051_, 2);
v_expr_2056_ = lean_ctor_get(v_i_2051_, 3);
v_isBinder_2057_ = lean_ctor_get_uint8(v_i_2051_, sizeof(void*)*4);
v_isDisplayableTerm_2058_ = lean_ctor_get_uint8(v_i_2051_, sizeof(void*)*4 + 1);
v_isSharedCheck_2069_ = !lean_is_exclusive(v_i_2051_);
if (v_isSharedCheck_2069_ == 0)
{
v___x_2060_ = v_i_2051_;
v_isShared_2061_ = v_isSharedCheck_2069_;
goto v_resetjp_2059_;
}
else
{
lean_inc(v_expr_2056_);
lean_inc(v_expectedType_x3f_2055_);
lean_inc(v_lctx_2054_);
lean_inc(v_toElabInfo_2053_);
lean_dec(v_i_2051_);
v___x_2060_ = lean_box(0);
v_isShared_2061_ = v_isSharedCheck_2069_;
goto v_resetjp_2059_;
}
v_resetjp_2059_:
{
lean_object* v___x_2062_; lean_object* v_fst_2063_; lean_object* v_snd_2064_; lean_object* v___x_2066_; 
v___x_2062_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapElabInfoM(v_s_2005_, v_toElabInfo_2053_, v_snd_2052_);
lean_dec_ref(v_s_2005_);
v_fst_2063_ = lean_ctor_get(v___x_2062_, 0);
lean_inc(v_fst_2063_);
v_snd_2064_ = lean_ctor_get(v___x_2062_, 1);
lean_inc(v_snd_2064_);
lean_dec_ref(v___x_2062_);
if (v_isShared_2061_ == 0)
{
lean_ctor_set(v___x_2060_, 0, v_fst_2063_);
v___x_2066_ = v___x_2060_;
goto v_reusejp_2065_;
}
else
{
lean_object* v_reuseFailAlloc_2068_; 
v_reuseFailAlloc_2068_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_2068_, 0, v_fst_2063_);
lean_ctor_set(v_reuseFailAlloc_2068_, 1, v_lctx_2054_);
lean_ctor_set(v_reuseFailAlloc_2068_, 2, v_expectedType_x3f_2055_);
lean_ctor_set(v_reuseFailAlloc_2068_, 3, v_expr_2056_);
lean_ctor_set_uint8(v_reuseFailAlloc_2068_, sizeof(void*)*4, v_isBinder_2057_);
lean_ctor_set_uint8(v_reuseFailAlloc_2068_, sizeof(void*)*4 + 1, v_isDisplayableTerm_2058_);
v___x_2066_ = v_reuseFailAlloc_2068_;
goto v_reusejp_2065_;
}
v_reusejp_2065_:
{
lean_object* v___x_2067_; 
v___x_2067_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2067_, 0, v___x_2066_);
v_fst_2009_ = v___x_2067_;
v_snd_2010_ = v_snd_2064_;
goto v___jp_2008_;
}
}
}
case 2:
{
lean_object* v_i_2070_; lean_object* v_snd_2071_; lean_object* v_toElabInfo_2072_; lean_object* v_lctx_2073_; lean_object* v_expectedType_x3f_2074_; lean_object* v___x_2076_; uint8_t v_isShared_2077_; uint8_t v_isSharedCheck_2085_; 
v_i_2070_ = lean_ctor_get(v_i_2006_, 0);
lean_inc_ref(v_i_2070_);
v_snd_2071_ = lean_ctor_get(v___x_2021_, 1);
lean_inc(v_snd_2071_);
lean_dec_ref(v___x_2021_);
v_toElabInfo_2072_ = lean_ctor_get(v_i_2070_, 0);
v_lctx_2073_ = lean_ctor_get(v_i_2070_, 1);
v_expectedType_x3f_2074_ = lean_ctor_get(v_i_2070_, 2);
v_isSharedCheck_2085_ = !lean_is_exclusive(v_i_2070_);
if (v_isSharedCheck_2085_ == 0)
{
v___x_2076_ = v_i_2070_;
v_isShared_2077_ = v_isSharedCheck_2085_;
goto v_resetjp_2075_;
}
else
{
lean_inc(v_expectedType_x3f_2074_);
lean_inc(v_lctx_2073_);
lean_inc(v_toElabInfo_2072_);
lean_dec(v_i_2070_);
v___x_2076_ = lean_box(0);
v_isShared_2077_ = v_isSharedCheck_2085_;
goto v_resetjp_2075_;
}
v_resetjp_2075_:
{
lean_object* v___x_2078_; lean_object* v_fst_2079_; lean_object* v_snd_2080_; lean_object* v___x_2082_; 
v___x_2078_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapElabInfoM(v_s_2005_, v_toElabInfo_2072_, v_snd_2071_);
lean_dec_ref(v_s_2005_);
v_fst_2079_ = lean_ctor_get(v___x_2078_, 0);
lean_inc(v_fst_2079_);
v_snd_2080_ = lean_ctor_get(v___x_2078_, 1);
lean_inc(v_snd_2080_);
lean_dec_ref(v___x_2078_);
if (v_isShared_2077_ == 0)
{
lean_ctor_set(v___x_2076_, 0, v_fst_2079_);
v___x_2082_ = v___x_2076_;
goto v_reusejp_2081_;
}
else
{
lean_object* v_reuseFailAlloc_2084_; 
v_reuseFailAlloc_2084_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2084_, 0, v_fst_2079_);
lean_ctor_set(v_reuseFailAlloc_2084_, 1, v_lctx_2073_);
lean_ctor_set(v_reuseFailAlloc_2084_, 2, v_expectedType_x3f_2074_);
v___x_2082_ = v_reuseFailAlloc_2084_;
goto v_reusejp_2081_;
}
v_reusejp_2081_:
{
lean_object* v___x_2083_; 
v___x_2083_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2083_, 0, v___x_2082_);
v_fst_2009_ = v___x_2083_;
v_snd_2010_ = v_snd_2080_;
goto v___jp_2008_;
}
}
}
case 3:
{
lean_object* v_snd_2086_; lean_object* v_i_2087_; lean_object* v___x_2088_; lean_object* v_fst_2089_; lean_object* v_snd_2090_; lean_object* v___x_2091_; 
v_snd_2086_ = lean_ctor_get(v___x_2021_, 1);
lean_inc(v_snd_2086_);
lean_dec_ref(v___x_2021_);
v_i_2087_ = lean_ctor_get(v_i_2006_, 0);
lean_inc_ref(v_i_2087_);
v___x_2088_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapElabInfoM(v_s_2005_, v_i_2087_, v_snd_2086_);
lean_dec_ref(v_s_2005_);
v_fst_2089_ = lean_ctor_get(v___x_2088_, 0);
lean_inc(v_fst_2089_);
v_snd_2090_ = lean_ctor_get(v___x_2088_, 1);
lean_inc(v_snd_2090_);
lean_dec_ref(v___x_2088_);
v___x_2091_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2091_, 0, v_fst_2089_);
v_fst_2009_ = v___x_2091_;
v_snd_2010_ = v_snd_2090_;
goto v___jp_2008_;
}
case 4:
{
lean_object* v_i_2092_; lean_object* v_snd_2093_; lean_object* v_lctx_2094_; lean_object* v_stx_2095_; lean_object* v_output_2096_; lean_object* v___x_2098_; uint8_t v_isShared_2099_; uint8_t v_isSharedCheck_2110_; 
v_i_2092_ = lean_ctor_get(v_i_2006_, 0);
lean_inc_ref(v_i_2092_);
v_snd_2093_ = lean_ctor_get(v___x_2021_, 1);
lean_inc(v_snd_2093_);
lean_dec_ref(v___x_2021_);
v_lctx_2094_ = lean_ctor_get(v_i_2092_, 0);
v_stx_2095_ = lean_ctor_get(v_i_2092_, 1);
v_output_2096_ = lean_ctor_get(v_i_2092_, 2);
v_isSharedCheck_2110_ = !lean_is_exclusive(v_i_2092_);
if (v_isSharedCheck_2110_ == 0)
{
v___x_2098_ = v_i_2092_;
v_isShared_2099_ = v_isSharedCheck_2110_;
goto v_resetjp_2097_;
}
else
{
lean_inc(v_output_2096_);
lean_inc(v_stx_2095_);
lean_inc(v_lctx_2094_);
lean_dec(v_i_2092_);
v___x_2098_ = lean_box(0);
v_isShared_2099_ = v_isSharedCheck_2110_;
goto v_resetjp_2097_;
}
v_resetjp_2097_:
{
lean_object* v___x_2100_; lean_object* v_fst_2101_; lean_object* v_snd_2102_; lean_object* v___x_2103_; lean_object* v_fst_2104_; lean_object* v_snd_2105_; lean_object* v___x_2107_; 
v___x_2100_ = l_Lean_Language_Lean_PosShift_mapSyntaxM(v_s_2005_, v_stx_2095_, v_snd_2093_);
v_fst_2101_ = lean_ctor_get(v___x_2100_, 0);
lean_inc(v_fst_2101_);
v_snd_2102_ = lean_ctor_get(v___x_2100_, 1);
lean_inc(v_snd_2102_);
lean_dec_ref(v___x_2100_);
v___x_2103_ = l_Lean_Language_Lean_PosShift_mapSyntaxM(v_s_2005_, v_output_2096_, v_snd_2102_);
lean_dec_ref(v_s_2005_);
v_fst_2104_ = lean_ctor_get(v___x_2103_, 0);
lean_inc(v_fst_2104_);
v_snd_2105_ = lean_ctor_get(v___x_2103_, 1);
lean_inc(v_snd_2105_);
lean_dec_ref(v___x_2103_);
if (v_isShared_2099_ == 0)
{
lean_ctor_set(v___x_2098_, 2, v_fst_2104_);
lean_ctor_set(v___x_2098_, 1, v_fst_2101_);
v___x_2107_ = v___x_2098_;
goto v_reusejp_2106_;
}
else
{
lean_object* v_reuseFailAlloc_2109_; 
v_reuseFailAlloc_2109_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2109_, 0, v_lctx_2094_);
lean_ctor_set(v_reuseFailAlloc_2109_, 1, v_fst_2101_);
lean_ctor_set(v_reuseFailAlloc_2109_, 2, v_fst_2104_);
v___x_2107_ = v_reuseFailAlloc_2109_;
goto v_reusejp_2106_;
}
v_reusejp_2106_:
{
lean_object* v___x_2108_; 
v___x_2108_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2108_, 0, v___x_2107_);
v_fst_2009_ = v___x_2108_;
v_snd_2010_ = v_snd_2105_;
goto v___jp_2008_;
}
}
}
case 5:
{
lean_object* v_i_2111_; lean_object* v_snd_2112_; lean_object* v_stx_2113_; lean_object* v_optionName_2114_; lean_object* v_declName_2115_; lean_object* v___x_2117_; uint8_t v_isShared_2118_; uint8_t v_isSharedCheck_2126_; 
v_i_2111_ = lean_ctor_get(v_i_2006_, 0);
lean_inc_ref(v_i_2111_);
v_snd_2112_ = lean_ctor_get(v___x_2021_, 1);
lean_inc(v_snd_2112_);
lean_dec_ref(v___x_2021_);
v_stx_2113_ = lean_ctor_get(v_i_2111_, 0);
v_optionName_2114_ = lean_ctor_get(v_i_2111_, 1);
v_declName_2115_ = lean_ctor_get(v_i_2111_, 2);
v_isSharedCheck_2126_ = !lean_is_exclusive(v_i_2111_);
if (v_isSharedCheck_2126_ == 0)
{
v___x_2117_ = v_i_2111_;
v_isShared_2118_ = v_isSharedCheck_2126_;
goto v_resetjp_2116_;
}
else
{
lean_inc(v_declName_2115_);
lean_inc(v_optionName_2114_);
lean_inc(v_stx_2113_);
lean_dec(v_i_2111_);
v___x_2117_ = lean_box(0);
v_isShared_2118_ = v_isSharedCheck_2126_;
goto v_resetjp_2116_;
}
v_resetjp_2116_:
{
lean_object* v___x_2119_; lean_object* v_fst_2120_; lean_object* v_snd_2121_; lean_object* v___x_2123_; 
v___x_2119_ = l_Lean_Language_Lean_PosShift_mapSyntaxM(v_s_2005_, v_stx_2113_, v_snd_2112_);
lean_dec_ref(v_s_2005_);
v_fst_2120_ = lean_ctor_get(v___x_2119_, 0);
lean_inc(v_fst_2120_);
v_snd_2121_ = lean_ctor_get(v___x_2119_, 1);
lean_inc(v_snd_2121_);
lean_dec_ref(v___x_2119_);
if (v_isShared_2118_ == 0)
{
lean_ctor_set(v___x_2117_, 0, v_fst_2120_);
v___x_2123_ = v___x_2117_;
goto v_reusejp_2122_;
}
else
{
lean_object* v_reuseFailAlloc_2125_; 
v_reuseFailAlloc_2125_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2125_, 0, v_fst_2120_);
lean_ctor_set(v_reuseFailAlloc_2125_, 1, v_optionName_2114_);
lean_ctor_set(v_reuseFailAlloc_2125_, 2, v_declName_2115_);
v___x_2123_ = v_reuseFailAlloc_2125_;
goto v_reusejp_2122_;
}
v_reusejp_2122_:
{
lean_object* v___x_2124_; 
v___x_2124_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_2124_, 0, v___x_2123_);
v_fst_2009_ = v___x_2124_;
v_snd_2010_ = v_snd_2121_;
goto v___jp_2008_;
}
}
}
case 6:
{
lean_object* v_i_2127_; lean_object* v_snd_2128_; lean_object* v_stx_2129_; lean_object* v_errorName_2130_; lean_object* v___x_2132_; uint8_t v_isShared_2133_; uint8_t v_isSharedCheck_2141_; 
v_i_2127_ = lean_ctor_get(v_i_2006_, 0);
lean_inc_ref(v_i_2127_);
v_snd_2128_ = lean_ctor_get(v___x_2021_, 1);
lean_inc(v_snd_2128_);
lean_dec_ref(v___x_2021_);
v_stx_2129_ = lean_ctor_get(v_i_2127_, 0);
v_errorName_2130_ = lean_ctor_get(v_i_2127_, 1);
v_isSharedCheck_2141_ = !lean_is_exclusive(v_i_2127_);
if (v_isSharedCheck_2141_ == 0)
{
v___x_2132_ = v_i_2127_;
v_isShared_2133_ = v_isSharedCheck_2141_;
goto v_resetjp_2131_;
}
else
{
lean_inc(v_errorName_2130_);
lean_inc(v_stx_2129_);
lean_dec(v_i_2127_);
v___x_2132_ = lean_box(0);
v_isShared_2133_ = v_isSharedCheck_2141_;
goto v_resetjp_2131_;
}
v_resetjp_2131_:
{
lean_object* v___x_2134_; lean_object* v_fst_2135_; lean_object* v_snd_2136_; lean_object* v___x_2138_; 
v___x_2134_ = l_Lean_Language_Lean_PosShift_mapSyntaxM(v_s_2005_, v_stx_2129_, v_snd_2128_);
lean_dec_ref(v_s_2005_);
v_fst_2135_ = lean_ctor_get(v___x_2134_, 0);
lean_inc(v_fst_2135_);
v_snd_2136_ = lean_ctor_get(v___x_2134_, 1);
lean_inc(v_snd_2136_);
lean_dec_ref(v___x_2134_);
if (v_isShared_2133_ == 0)
{
lean_ctor_set(v___x_2132_, 0, v_fst_2135_);
v___x_2138_ = v___x_2132_;
goto v_reusejp_2137_;
}
else
{
lean_object* v_reuseFailAlloc_2140_; 
v_reuseFailAlloc_2140_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2140_, 0, v_fst_2135_);
lean_ctor_set(v_reuseFailAlloc_2140_, 1, v_errorName_2130_);
v___x_2138_ = v_reuseFailAlloc_2140_;
goto v_reusejp_2137_;
}
v_reusejp_2137_:
{
lean_object* v___x_2139_; 
v___x_2139_ = lean_alloc_ctor(6, 1, 0);
lean_ctor_set(v___x_2139_, 0, v___x_2138_);
v_fst_2009_ = v___x_2139_;
v_snd_2010_ = v_snd_2136_;
goto v___jp_2008_;
}
}
}
case 7:
{
lean_object* v_i_2142_; lean_object* v_snd_2143_; lean_object* v_projName_2144_; lean_object* v_fieldName_2145_; lean_object* v_lctx_2146_; lean_object* v_val_2147_; lean_object* v_stx_2148_; lean_object* v___x_2150_; uint8_t v_isShared_2151_; uint8_t v_isSharedCheck_2159_; 
v_i_2142_ = lean_ctor_get(v_i_2006_, 0);
lean_inc_ref(v_i_2142_);
v_snd_2143_ = lean_ctor_get(v___x_2021_, 1);
lean_inc(v_snd_2143_);
lean_dec_ref(v___x_2021_);
v_projName_2144_ = lean_ctor_get(v_i_2142_, 0);
v_fieldName_2145_ = lean_ctor_get(v_i_2142_, 1);
v_lctx_2146_ = lean_ctor_get(v_i_2142_, 2);
v_val_2147_ = lean_ctor_get(v_i_2142_, 3);
v_stx_2148_ = lean_ctor_get(v_i_2142_, 4);
v_isSharedCheck_2159_ = !lean_is_exclusive(v_i_2142_);
if (v_isSharedCheck_2159_ == 0)
{
v___x_2150_ = v_i_2142_;
v_isShared_2151_ = v_isSharedCheck_2159_;
goto v_resetjp_2149_;
}
else
{
lean_inc(v_stx_2148_);
lean_inc(v_val_2147_);
lean_inc(v_lctx_2146_);
lean_inc(v_fieldName_2145_);
lean_inc(v_projName_2144_);
lean_dec(v_i_2142_);
v___x_2150_ = lean_box(0);
v_isShared_2151_ = v_isSharedCheck_2159_;
goto v_resetjp_2149_;
}
v_resetjp_2149_:
{
lean_object* v___x_2152_; lean_object* v_fst_2153_; lean_object* v_snd_2154_; lean_object* v___x_2156_; 
v___x_2152_ = l_Lean_Language_Lean_PosShift_mapSyntaxM(v_s_2005_, v_stx_2148_, v_snd_2143_);
lean_dec_ref(v_s_2005_);
v_fst_2153_ = lean_ctor_get(v___x_2152_, 0);
lean_inc(v_fst_2153_);
v_snd_2154_ = lean_ctor_get(v___x_2152_, 1);
lean_inc(v_snd_2154_);
lean_dec_ref(v___x_2152_);
if (v_isShared_2151_ == 0)
{
lean_ctor_set(v___x_2150_, 4, v_fst_2153_);
v___x_2156_ = v___x_2150_;
goto v_reusejp_2155_;
}
else
{
lean_object* v_reuseFailAlloc_2158_; 
v_reuseFailAlloc_2158_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2158_, 0, v_projName_2144_);
lean_ctor_set(v_reuseFailAlloc_2158_, 1, v_fieldName_2145_);
lean_ctor_set(v_reuseFailAlloc_2158_, 2, v_lctx_2146_);
lean_ctor_set(v_reuseFailAlloc_2158_, 3, v_val_2147_);
lean_ctor_set(v_reuseFailAlloc_2158_, 4, v_fst_2153_);
v___x_2156_ = v_reuseFailAlloc_2158_;
goto v_reusejp_2155_;
}
v_reusejp_2155_:
{
lean_object* v___x_2157_; 
v___x_2157_ = lean_alloc_ctor(7, 1, 0);
lean_ctor_set(v___x_2157_, 0, v___x_2156_);
v_fst_2009_ = v___x_2157_;
v_snd_2010_ = v_snd_2154_;
goto v___jp_2008_;
}
}
}
case 8:
{
lean_object* v_snd_2160_; lean_object* v_i_2161_; lean_object* v___x_2162_; lean_object* v_fst_2163_; lean_object* v_snd_2164_; lean_object* v___x_2165_; 
v_snd_2160_ = lean_ctor_get(v___x_2021_, 1);
lean_inc(v_snd_2160_);
lean_dec_ref(v___x_2021_);
v_i_2161_ = lean_ctor_get(v_i_2006_, 0);
lean_inc_ref(v_i_2161_);
v___x_2162_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapCompletionInfoM(v_s_2005_, v_i_2161_, v_snd_2160_);
lean_dec_ref(v_s_2005_);
v_fst_2163_ = lean_ctor_get(v___x_2162_, 0);
lean_inc(v_fst_2163_);
v_snd_2164_ = lean_ctor_get(v___x_2162_, 1);
lean_inc(v_snd_2164_);
lean_dec_ref(v___x_2162_);
v___x_2165_ = lean_alloc_ctor(8, 1, 0);
lean_ctor_set(v___x_2165_, 0, v_fst_2163_);
v_fst_2009_ = v___x_2165_;
v_snd_2010_ = v_snd_2164_;
goto v___jp_2008_;
}
case 9:
{
lean_object* v_i_2166_; lean_object* v_snd_2167_; lean_object* v_toWidgetInstance_2168_; lean_object* v_stx_2169_; lean_object* v___x_2171_; uint8_t v_isShared_2172_; uint8_t v_isSharedCheck_2180_; 
v_i_2166_ = lean_ctor_get(v_i_2006_, 0);
lean_inc_ref(v_i_2166_);
v_snd_2167_ = lean_ctor_get(v___x_2021_, 1);
lean_inc(v_snd_2167_);
lean_dec_ref(v___x_2021_);
v_toWidgetInstance_2168_ = lean_ctor_get(v_i_2166_, 0);
v_stx_2169_ = lean_ctor_get(v_i_2166_, 1);
v_isSharedCheck_2180_ = !lean_is_exclusive(v_i_2166_);
if (v_isSharedCheck_2180_ == 0)
{
v___x_2171_ = v_i_2166_;
v_isShared_2172_ = v_isSharedCheck_2180_;
goto v_resetjp_2170_;
}
else
{
lean_inc(v_stx_2169_);
lean_inc(v_toWidgetInstance_2168_);
lean_dec(v_i_2166_);
v___x_2171_ = lean_box(0);
v_isShared_2172_ = v_isSharedCheck_2180_;
goto v_resetjp_2170_;
}
v_resetjp_2170_:
{
lean_object* v___x_2173_; lean_object* v_fst_2174_; lean_object* v_snd_2175_; lean_object* v___x_2177_; 
v___x_2173_ = l_Lean_Language_Lean_PosShift_mapSyntaxM(v_s_2005_, v_stx_2169_, v_snd_2167_);
lean_dec_ref(v_s_2005_);
v_fst_2174_ = lean_ctor_get(v___x_2173_, 0);
lean_inc(v_fst_2174_);
v_snd_2175_ = lean_ctor_get(v___x_2173_, 1);
lean_inc(v_snd_2175_);
lean_dec_ref(v___x_2173_);
if (v_isShared_2172_ == 0)
{
lean_ctor_set(v___x_2171_, 1, v_fst_2174_);
v___x_2177_ = v___x_2171_;
goto v_reusejp_2176_;
}
else
{
lean_object* v_reuseFailAlloc_2179_; 
v_reuseFailAlloc_2179_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2179_, 0, v_toWidgetInstance_2168_);
lean_ctor_set(v_reuseFailAlloc_2179_, 1, v_fst_2174_);
v___x_2177_ = v_reuseFailAlloc_2179_;
goto v_reusejp_2176_;
}
v_reusejp_2176_:
{
lean_object* v___x_2178_; 
v___x_2178_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_2178_, 0, v___x_2177_);
v_fst_2009_ = v___x_2178_;
v_snd_2010_ = v_snd_2175_;
goto v___jp_2008_;
}
}
}
case 10:
{
lean_object* v_snd_2181_; lean_object* v_i_2182_; lean_object* v___x_2183_; lean_object* v_fst_2184_; lean_object* v_snd_2185_; lean_object* v___x_2186_; 
v_snd_2181_ = lean_ctor_get(v___x_2021_, 1);
lean_inc(v_snd_2181_);
lean_dec_ref(v___x_2021_);
v_i_2182_ = lean_ctor_get(v_i_2006_, 0);
lean_inc_ref(v_i_2182_);
v___x_2183_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapCustomInfoM(v_s_2005_, v_i_2182_, v_snd_2181_);
v_fst_2184_ = lean_ctor_get(v___x_2183_, 0);
lean_inc(v_fst_2184_);
v_snd_2185_ = lean_ctor_get(v___x_2183_, 1);
lean_inc(v_snd_2185_);
lean_dec_ref(v___x_2183_);
v___x_2186_ = lean_alloc_ctor(10, 1, 0);
lean_ctor_set(v___x_2186_, 0, v_fst_2184_);
v_fst_2009_ = v___x_2186_;
v_snd_2010_ = v_snd_2185_;
goto v___jp_2008_;
}
case 11:
{
lean_object* v_snd_2187_; 
lean_dec_ref(v_s_2005_);
v_snd_2187_ = lean_ctor_get(v___x_2021_, 1);
lean_inc(v_snd_2187_);
lean_dec_ref(v___x_2021_);
lean_inc_ref(v_i_2006_);
v_fst_2009_ = v_i_2006_;
v_snd_2010_ = v_snd_2187_;
goto v___jp_2008_;
}
case 12:
{
lean_object* v_snd_2188_; lean_object* v_i_2189_; lean_object* v___x_2190_; lean_object* v_fst_2191_; lean_object* v_snd_2192_; lean_object* v___x_2193_; 
v_snd_2188_ = lean_ctor_get(v___x_2021_, 1);
lean_inc(v_snd_2188_);
lean_dec_ref(v___x_2021_);
v_i_2189_ = lean_ctor_get(v_i_2006_, 0);
lean_inc(v_i_2189_);
v___x_2190_ = l_Lean_Language_Lean_PosShift_mapSyntaxM(v_s_2005_, v_i_2189_, v_snd_2188_);
lean_dec_ref(v_s_2005_);
v_fst_2191_ = lean_ctor_get(v___x_2190_, 0);
lean_inc(v_fst_2191_);
v_snd_2192_ = lean_ctor_get(v___x_2190_, 1);
lean_inc(v_snd_2192_);
lean_dec_ref(v___x_2190_);
v___x_2193_ = lean_alloc_ctor(12, 1, 0);
lean_ctor_set(v___x_2193_, 0, v_fst_2191_);
v_fst_2009_ = v___x_2193_;
v_snd_2010_ = v_snd_2192_;
goto v___jp_2008_;
}
case 13:
{
lean_object* v_i_2194_; lean_object* v_toTermInfo_2195_; lean_object* v_snd_2196_; lean_object* v_location_x3f_2197_; lean_object* v_mkDocString_x3f_2198_; uint8_t v_explicit_2199_; lean_object* v___x_2201_; uint8_t v_isShared_2202_; uint8_t v_isSharedCheck_2223_; 
v_i_2194_ = lean_ctor_get(v_i_2006_, 0);
lean_inc_ref(v_i_2194_);
v_toTermInfo_2195_ = lean_ctor_get(v_i_2194_, 0);
lean_inc_ref(v_toTermInfo_2195_);
v_snd_2196_ = lean_ctor_get(v___x_2021_, 1);
lean_inc(v_snd_2196_);
lean_dec_ref(v___x_2021_);
v_location_x3f_2197_ = lean_ctor_get(v_i_2194_, 1);
v_mkDocString_x3f_2198_ = lean_ctor_get(v_i_2194_, 2);
v_explicit_2199_ = lean_ctor_get_uint8(v_i_2194_, sizeof(void*)*3);
v_isSharedCheck_2223_ = !lean_is_exclusive(v_i_2194_);
if (v_isSharedCheck_2223_ == 0)
{
lean_object* v_unused_2224_; 
v_unused_2224_ = lean_ctor_get(v_i_2194_, 0);
lean_dec(v_unused_2224_);
v___x_2201_ = v_i_2194_;
v_isShared_2202_ = v_isSharedCheck_2223_;
goto v_resetjp_2200_;
}
else
{
lean_inc(v_mkDocString_x3f_2198_);
lean_inc(v_location_x3f_2197_);
lean_dec(v_i_2194_);
v___x_2201_ = lean_box(0);
v_isShared_2202_ = v_isSharedCheck_2223_;
goto v_resetjp_2200_;
}
v_resetjp_2200_:
{
lean_object* v_toElabInfo_2203_; lean_object* v_lctx_2204_; lean_object* v_expectedType_x3f_2205_; lean_object* v_expr_2206_; uint8_t v_isBinder_2207_; uint8_t v_isDisplayableTerm_2208_; lean_object* v___x_2210_; uint8_t v_isShared_2211_; uint8_t v_isSharedCheck_2222_; 
v_toElabInfo_2203_ = lean_ctor_get(v_toTermInfo_2195_, 0);
v_lctx_2204_ = lean_ctor_get(v_toTermInfo_2195_, 1);
v_expectedType_x3f_2205_ = lean_ctor_get(v_toTermInfo_2195_, 2);
v_expr_2206_ = lean_ctor_get(v_toTermInfo_2195_, 3);
v_isBinder_2207_ = lean_ctor_get_uint8(v_toTermInfo_2195_, sizeof(void*)*4);
v_isDisplayableTerm_2208_ = lean_ctor_get_uint8(v_toTermInfo_2195_, sizeof(void*)*4 + 1);
v_isSharedCheck_2222_ = !lean_is_exclusive(v_toTermInfo_2195_);
if (v_isSharedCheck_2222_ == 0)
{
v___x_2210_ = v_toTermInfo_2195_;
v_isShared_2211_ = v_isSharedCheck_2222_;
goto v_resetjp_2209_;
}
else
{
lean_inc(v_expr_2206_);
lean_inc(v_expectedType_x3f_2205_);
lean_inc(v_lctx_2204_);
lean_inc(v_toElabInfo_2203_);
lean_dec(v_toTermInfo_2195_);
v___x_2210_ = lean_box(0);
v_isShared_2211_ = v_isSharedCheck_2222_;
goto v_resetjp_2209_;
}
v_resetjp_2209_:
{
lean_object* v___x_2212_; lean_object* v_fst_2213_; lean_object* v_snd_2214_; lean_object* v___x_2216_; 
v___x_2212_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapElabInfoM(v_s_2005_, v_toElabInfo_2203_, v_snd_2196_);
lean_dec_ref(v_s_2005_);
v_fst_2213_ = lean_ctor_get(v___x_2212_, 0);
lean_inc(v_fst_2213_);
v_snd_2214_ = lean_ctor_get(v___x_2212_, 1);
lean_inc(v_snd_2214_);
lean_dec_ref(v___x_2212_);
if (v_isShared_2211_ == 0)
{
lean_ctor_set(v___x_2210_, 0, v_fst_2213_);
v___x_2216_ = v___x_2210_;
goto v_reusejp_2215_;
}
else
{
lean_object* v_reuseFailAlloc_2221_; 
v_reuseFailAlloc_2221_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_2221_, 0, v_fst_2213_);
lean_ctor_set(v_reuseFailAlloc_2221_, 1, v_lctx_2204_);
lean_ctor_set(v_reuseFailAlloc_2221_, 2, v_expectedType_x3f_2205_);
lean_ctor_set(v_reuseFailAlloc_2221_, 3, v_expr_2206_);
lean_ctor_set_uint8(v_reuseFailAlloc_2221_, sizeof(void*)*4, v_isBinder_2207_);
lean_ctor_set_uint8(v_reuseFailAlloc_2221_, sizeof(void*)*4 + 1, v_isDisplayableTerm_2208_);
v___x_2216_ = v_reuseFailAlloc_2221_;
goto v_reusejp_2215_;
}
v_reusejp_2215_:
{
lean_object* v___x_2218_; 
if (v_isShared_2202_ == 0)
{
lean_ctor_set(v___x_2201_, 0, v___x_2216_);
v___x_2218_ = v___x_2201_;
goto v_reusejp_2217_;
}
else
{
lean_object* v_reuseFailAlloc_2220_; 
v_reuseFailAlloc_2220_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_2220_, 0, v___x_2216_);
lean_ctor_set(v_reuseFailAlloc_2220_, 1, v_location_x3f_2197_);
lean_ctor_set(v_reuseFailAlloc_2220_, 2, v_mkDocString_x3f_2198_);
lean_ctor_set_uint8(v_reuseFailAlloc_2220_, sizeof(void*)*3, v_explicit_2199_);
v___x_2218_ = v_reuseFailAlloc_2220_;
goto v_reusejp_2217_;
}
v_reusejp_2217_:
{
lean_object* v___x_2219_; 
v___x_2219_ = lean_alloc_ctor(13, 1, 0);
lean_ctor_set(v___x_2219_, 0, v___x_2218_);
v_fst_2009_ = v___x_2219_;
v_snd_2010_ = v_snd_2214_;
goto v___jp_2008_;
}
}
}
}
}
case 14:
{
lean_object* v_snd_2225_; lean_object* v_i_2226_; lean_object* v___x_2227_; lean_object* v_fst_2228_; lean_object* v_snd_2229_; lean_object* v___x_2230_; 
v_snd_2225_ = lean_ctor_get(v___x_2021_, 1);
lean_inc(v_snd_2225_);
lean_dec_ref(v___x_2021_);
v_i_2226_ = lean_ctor_get(v_i_2006_, 0);
lean_inc_ref(v_i_2226_);
v___x_2227_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapElabInfoM(v_s_2005_, v_i_2226_, v_snd_2225_);
lean_dec_ref(v_s_2005_);
v_fst_2228_ = lean_ctor_get(v___x_2227_, 0);
lean_inc(v_fst_2228_);
v_snd_2229_ = lean_ctor_get(v___x_2227_, 1);
lean_inc(v_snd_2229_);
lean_dec_ref(v___x_2227_);
v___x_2230_ = lean_alloc_ctor(14, 1, 0);
lean_ctor_set(v___x_2230_, 0, v_fst_2228_);
v_fst_2009_ = v___x_2230_;
v_snd_2010_ = v_snd_2229_;
goto v___jp_2008_;
}
case 15:
{
lean_object* v_i_2231_; lean_object* v_snd_2232_; lean_object* v_stx_2233_; lean_object* v_chosenAltIdx_2234_; lean_object* v___x_2236_; uint8_t v_isShared_2237_; uint8_t v_isSharedCheck_2245_; 
v_i_2231_ = lean_ctor_get(v_i_2006_, 0);
lean_inc_ref(v_i_2231_);
v_snd_2232_ = lean_ctor_get(v___x_2021_, 1);
lean_inc(v_snd_2232_);
lean_dec_ref(v___x_2021_);
v_stx_2233_ = lean_ctor_get(v_i_2231_, 0);
v_chosenAltIdx_2234_ = lean_ctor_get(v_i_2231_, 1);
v_isSharedCheck_2245_ = !lean_is_exclusive(v_i_2231_);
if (v_isSharedCheck_2245_ == 0)
{
v___x_2236_ = v_i_2231_;
v_isShared_2237_ = v_isSharedCheck_2245_;
goto v_resetjp_2235_;
}
else
{
lean_inc(v_chosenAltIdx_2234_);
lean_inc(v_stx_2233_);
lean_dec(v_i_2231_);
v___x_2236_ = lean_box(0);
v_isShared_2237_ = v_isSharedCheck_2245_;
goto v_resetjp_2235_;
}
v_resetjp_2235_:
{
lean_object* v___x_2238_; lean_object* v_fst_2239_; lean_object* v_snd_2240_; lean_object* v___x_2242_; 
v___x_2238_ = l_Lean_Language_Lean_PosShift_mapSyntaxM(v_s_2005_, v_stx_2233_, v_snd_2232_);
lean_dec_ref(v_s_2005_);
v_fst_2239_ = lean_ctor_get(v___x_2238_, 0);
lean_inc(v_fst_2239_);
v_snd_2240_ = lean_ctor_get(v___x_2238_, 1);
lean_inc(v_snd_2240_);
lean_dec_ref(v___x_2238_);
if (v_isShared_2237_ == 0)
{
lean_ctor_set(v___x_2236_, 0, v_fst_2239_);
v___x_2242_ = v___x_2236_;
goto v_reusejp_2241_;
}
else
{
lean_object* v_reuseFailAlloc_2244_; 
v_reuseFailAlloc_2244_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2244_, 0, v_fst_2239_);
lean_ctor_set(v_reuseFailAlloc_2244_, 1, v_chosenAltIdx_2234_);
v___x_2242_ = v_reuseFailAlloc_2244_;
goto v_reusejp_2241_;
}
v_reusejp_2241_:
{
lean_object* v___x_2243_; 
v___x_2243_ = lean_alloc_ctor(15, 1, 0);
lean_ctor_set(v___x_2243_, 0, v___x_2242_);
v_fst_2009_ = v___x_2243_;
v_snd_2010_ = v_snd_2240_;
goto v___jp_2008_;
}
}
}
case 16:
{
lean_object* v_snd_2246_; lean_object* v_i_2247_; lean_object* v___x_2248_; lean_object* v_fst_2249_; lean_object* v_snd_2250_; lean_object* v___x_2251_; 
v_snd_2246_ = lean_ctor_get(v___x_2021_, 1);
lean_inc(v_snd_2246_);
lean_dec_ref(v___x_2021_);
v_i_2247_ = lean_ctor_get(v_i_2006_, 0);
lean_inc_ref(v_i_2247_);
v___x_2248_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapElabInfoM(v_s_2005_, v_i_2247_, v_snd_2246_);
lean_dec_ref(v_s_2005_);
v_fst_2249_ = lean_ctor_get(v___x_2248_, 0);
lean_inc(v_fst_2249_);
v_snd_2250_ = lean_ctor_get(v___x_2248_, 1);
lean_inc(v_snd_2250_);
lean_dec_ref(v___x_2248_);
v___x_2251_ = lean_alloc_ctor(16, 1, 0);
lean_ctor_set(v___x_2251_, 0, v_fst_2249_);
v_fst_2009_ = v___x_2251_;
v_snd_2010_ = v_snd_2250_;
goto v___jp_2008_;
}
default: 
{
lean_object* v_i_2252_; lean_object* v_snd_2253_; lean_object* v_toElabInfo_2254_; lean_object* v_name_2255_; uint8_t v_kind_2256_; lean_object* v___x_2258_; uint8_t v_isShared_2259_; uint8_t v_isSharedCheck_2267_; 
v_i_2252_ = lean_ctor_get(v_i_2006_, 0);
lean_inc_ref(v_i_2252_);
v_snd_2253_ = lean_ctor_get(v___x_2021_, 1);
lean_inc(v_snd_2253_);
lean_dec_ref(v___x_2021_);
v_toElabInfo_2254_ = lean_ctor_get(v_i_2252_, 0);
v_name_2255_ = lean_ctor_get(v_i_2252_, 1);
v_kind_2256_ = lean_ctor_get_uint8(v_i_2252_, sizeof(void*)*2);
v_isSharedCheck_2267_ = !lean_is_exclusive(v_i_2252_);
if (v_isSharedCheck_2267_ == 0)
{
v___x_2258_ = v_i_2252_;
v_isShared_2259_ = v_isSharedCheck_2267_;
goto v_resetjp_2257_;
}
else
{
lean_inc(v_name_2255_);
lean_inc(v_toElabInfo_2254_);
lean_dec(v_i_2252_);
v___x_2258_ = lean_box(0);
v_isShared_2259_ = v_isSharedCheck_2267_;
goto v_resetjp_2257_;
}
v_resetjp_2257_:
{
lean_object* v___x_2260_; lean_object* v_fst_2261_; lean_object* v_snd_2262_; lean_object* v___x_2264_; 
v___x_2260_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapElabInfoM(v_s_2005_, v_toElabInfo_2254_, v_snd_2253_);
lean_dec_ref(v_s_2005_);
v_fst_2261_ = lean_ctor_get(v___x_2260_, 0);
lean_inc(v_fst_2261_);
v_snd_2262_ = lean_ctor_get(v___x_2260_, 1);
lean_inc(v_snd_2262_);
lean_dec_ref(v___x_2260_);
if (v_isShared_2259_ == 0)
{
lean_ctor_set(v___x_2258_, 0, v_fst_2261_);
v___x_2264_ = v___x_2258_;
goto v_reusejp_2263_;
}
else
{
lean_object* v_reuseFailAlloc_2266_; 
v_reuseFailAlloc_2266_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_2266_, 0, v_fst_2261_);
lean_ctor_set(v_reuseFailAlloc_2266_, 1, v_name_2255_);
lean_ctor_set_uint8(v_reuseFailAlloc_2266_, sizeof(void*)*2, v_kind_2256_);
v___x_2264_ = v_reuseFailAlloc_2266_;
goto v_reusejp_2263_;
}
v_reusejp_2263_:
{
lean_object* v___x_2265_; 
v___x_2265_ = lean_alloc_ctor(17, 1, 0);
lean_ctor_set(v___x_2265_, 0, v___x_2264_);
v_fst_2009_ = v___x_2265_;
v_snd_2010_ = v_snd_2262_;
goto v___jp_2008_;
}
}
}
}
}
v___jp_2008_:
{
lean_object* v___x_2011_; lean_object* v_snd_2012_; lean_object* v___x_2014_; uint8_t v_isShared_2015_; uint8_t v_isSharedCheck_2019_; 
lean_inc_ref(v_fst_2009_);
v___x_2011_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl___redArg(v_i_2006_, v_fst_2009_, v_snd_2010_);
v_snd_2012_ = lean_ctor_get(v___x_2011_, 1);
v_isSharedCheck_2019_ = !lean_is_exclusive(v___x_2011_);
if (v_isSharedCheck_2019_ == 0)
{
lean_object* v_unused_2020_; 
v_unused_2020_ = lean_ctor_get(v___x_2011_, 0);
lean_dec(v_unused_2020_);
v___x_2014_ = v___x_2011_;
v_isShared_2015_ = v_isSharedCheck_2019_;
goto v_resetjp_2013_;
}
else
{
lean_inc(v_snd_2012_);
lean_dec(v___x_2011_);
v___x_2014_ = lean_box(0);
v_isShared_2015_ = v_isSharedCheck_2019_;
goto v_resetjp_2013_;
}
v_resetjp_2013_:
{
lean_object* v___x_2017_; 
if (v_isShared_2015_ == 0)
{
lean_ctor_set(v___x_2014_, 0, v_fst_2009_);
v___x_2017_ = v___x_2014_;
goto v_reusejp_2016_;
}
else
{
lean_object* v_reuseFailAlloc_2018_; 
v_reuseFailAlloc_2018_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2018_, 0, v_fst_2009_);
lean_ctor_set(v_reuseFailAlloc_2018_, 1, v_snd_2012_);
v___x_2017_ = v_reuseFailAlloc_2018_;
goto v_reusejp_2016_;
}
v_reusejp_2016_:
{
return v___x_2017_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapInfoTreeM_spec__0_spec__0_spec__1(lean_object* v_s_2268_, size_t v_sz_2269_, size_t v_i_2270_, lean_object* v_bs_2271_, lean_object* v___y_2272_){
_start:
{
uint8_t v___x_2273_; 
v___x_2273_ = lean_usize_dec_lt(v_i_2270_, v_sz_2269_);
if (v___x_2273_ == 0)
{
lean_object* v___x_2274_; 
lean_dec_ref(v_s_2268_);
v___x_2274_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2274_, 0, v_bs_2271_);
lean_ctor_set(v___x_2274_, 1, v___y_2272_);
return v___x_2274_;
}
else
{
lean_object* v_v_2275_; lean_object* v___x_2276_; lean_object* v_fst_2277_; lean_object* v_snd_2278_; lean_object* v___x_2279_; lean_object* v_bs_x27_2280_; size_t v___x_2281_; size_t v___x_2282_; lean_object* v___x_2283_; 
v_v_2275_ = lean_array_uget_borrowed(v_bs_2271_, v_i_2270_);
lean_inc(v_v_2275_);
lean_inc_ref(v_s_2268_);
v___x_2276_ = l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapInfoTreeM_spec__0_spec__0(v_s_2268_, v_v_2275_, v___y_2272_);
v_fst_2277_ = lean_ctor_get(v___x_2276_, 0);
lean_inc(v_fst_2277_);
v_snd_2278_ = lean_ctor_get(v___x_2276_, 1);
lean_inc(v_snd_2278_);
lean_dec_ref(v___x_2276_);
v___x_2279_ = lean_unsigned_to_nat(0u);
v_bs_x27_2280_ = lean_array_uset(v_bs_2271_, v_i_2270_, v___x_2279_);
v___x_2281_ = ((size_t)1ULL);
v___x_2282_ = lean_usize_add(v_i_2270_, v___x_2281_);
v___x_2283_ = lean_array_uset(v_bs_x27_2280_, v_i_2270_, v_fst_2277_);
v_i_2270_ = v___x_2282_;
v_bs_2271_ = v___x_2283_;
v___y_2272_ = v_snd_2278_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapInfoTreeM(lean_object* v_s_2285_, lean_object* v_t_2286_, lean_object* v_a_2287_){
_start:
{
lean_object* v_fst_2289_; lean_object* v_snd_2290_; lean_object* v___x_2301_; lean_object* v_fst_2302_; 
v___x_2301_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_findMovedImpl___redArg(v_t_2286_, v_a_2287_);
v_fst_2302_ = lean_ctor_get(v___x_2301_, 0);
if (lean_obj_tag(v_fst_2302_) == 1)
{
lean_object* v_snd_2303_; lean_object* v___x_2305_; uint8_t v_isShared_2306_; uint8_t v_isSharedCheck_2311_; 
lean_inc_ref(v_fst_2302_);
lean_dec_ref(v_t_2286_);
lean_dec_ref(v_s_2285_);
v_snd_2303_ = lean_ctor_get(v___x_2301_, 1);
v_isSharedCheck_2311_ = !lean_is_exclusive(v___x_2301_);
if (v_isSharedCheck_2311_ == 0)
{
lean_object* v_unused_2312_; 
v_unused_2312_ = lean_ctor_get(v___x_2301_, 0);
lean_dec(v_unused_2312_);
v___x_2305_ = v___x_2301_;
v_isShared_2306_ = v_isSharedCheck_2311_;
goto v_resetjp_2304_;
}
else
{
lean_inc(v_snd_2303_);
lean_dec(v___x_2301_);
v___x_2305_ = lean_box(0);
v_isShared_2306_ = v_isSharedCheck_2311_;
goto v_resetjp_2304_;
}
v_resetjp_2304_:
{
lean_object* v_val_2307_; lean_object* v___x_2309_; 
v_val_2307_ = lean_ctor_get(v_fst_2302_, 0);
lean_inc(v_val_2307_);
lean_dec_ref_known(v_fst_2302_, 1);
if (v_isShared_2306_ == 0)
{
lean_ctor_set(v___x_2305_, 0, v_val_2307_);
v___x_2309_ = v___x_2305_;
goto v_reusejp_2308_;
}
else
{
lean_object* v_reuseFailAlloc_2310_; 
v_reuseFailAlloc_2310_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2310_, 0, v_val_2307_);
lean_ctor_set(v_reuseFailAlloc_2310_, 1, v_snd_2303_);
v___x_2309_ = v_reuseFailAlloc_2310_;
goto v_reusejp_2308_;
}
v_reusejp_2308_:
{
return v___x_2309_;
}
}
}
else
{
switch(lean_obj_tag(v_t_2286_))
{
case 0:
{
lean_object* v_i_2313_; 
v_i_2313_ = lean_ctor_get(v_t_2286_, 0);
lean_inc_ref(v_i_2313_);
if (lean_obj_tag(v_i_2313_) == 0)
{
lean_object* v_snd_2314_; lean_object* v_t_2315_; lean_object* v_info_2316_; lean_object* v___x_2318_; uint8_t v_isShared_2319_; uint8_t v_isSharedCheck_2349_; 
v_snd_2314_ = lean_ctor_get(v___x_2301_, 1);
lean_inc(v_snd_2314_);
lean_dec_ref(v___x_2301_);
v_t_2315_ = lean_ctor_get(v_t_2286_, 1);
v_info_2316_ = lean_ctor_get(v_i_2313_, 0);
v_isSharedCheck_2349_ = !lean_is_exclusive(v_i_2313_);
if (v_isSharedCheck_2349_ == 0)
{
v___x_2318_ = v_i_2313_;
v_isShared_2319_ = v_isSharedCheck_2349_;
goto v_resetjp_2317_;
}
else
{
lean_inc(v_info_2316_);
lean_dec(v_i_2313_);
v___x_2318_ = lean_box(0);
v_isShared_2319_ = v_isSharedCheck_2349_;
goto v_resetjp_2317_;
}
v_resetjp_2317_:
{
lean_object* v___x_2320_; lean_object* v_fst_2321_; lean_object* v_snd_2322_; lean_object* v___x_2324_; uint8_t v_isShared_2325_; uint8_t v_isSharedCheck_2348_; 
lean_inc_ref(v_t_2315_);
lean_inc_ref(v_s_2285_);
v___x_2320_ = l_Lean_Language_Lean_PosShift_mapInfoTreeM(v_s_2285_, v_t_2315_, v_snd_2314_);
v_fst_2321_ = lean_ctor_get(v___x_2320_, 0);
v_snd_2322_ = lean_ctor_get(v___x_2320_, 1);
v_isSharedCheck_2348_ = !lean_is_exclusive(v___x_2320_);
if (v_isSharedCheck_2348_ == 0)
{
v___x_2324_ = v___x_2320_;
v_isShared_2325_ = v_isSharedCheck_2348_;
goto v_resetjp_2323_;
}
else
{
lean_inc(v_snd_2322_);
lean_inc(v_fst_2321_);
lean_dec(v___x_2320_);
v___x_2324_ = lean_box(0);
v_isShared_2325_ = v_isSharedCheck_2348_;
goto v_resetjp_2323_;
}
v_resetjp_2323_:
{
lean_object* v_env_2326_; lean_object* v_cmdEnv_x3f_2327_; lean_object* v_mctx_2328_; lean_object* v_options_2329_; lean_object* v_currNamespace_2330_; lean_object* v_openDecls_2331_; lean_object* v_ngen_2332_; lean_object* v___x_2334_; uint8_t v_isShared_2335_; uint8_t v_isSharedCheck_2346_; 
v_env_2326_ = lean_ctor_get(v_info_2316_, 0);
v_cmdEnv_x3f_2327_ = lean_ctor_get(v_info_2316_, 1);
v_mctx_2328_ = lean_ctor_get(v_info_2316_, 3);
v_options_2329_ = lean_ctor_get(v_info_2316_, 4);
v_currNamespace_2330_ = lean_ctor_get(v_info_2316_, 5);
v_openDecls_2331_ = lean_ctor_get(v_info_2316_, 6);
v_ngen_2332_ = lean_ctor_get(v_info_2316_, 7);
v_isSharedCheck_2346_ = !lean_is_exclusive(v_info_2316_);
if (v_isSharedCheck_2346_ == 0)
{
lean_object* v_unused_2347_; 
v_unused_2347_ = lean_ctor_get(v_info_2316_, 2);
lean_dec(v_unused_2347_);
v___x_2334_ = v_info_2316_;
v_isShared_2335_ = v_isSharedCheck_2346_;
goto v_resetjp_2333_;
}
else
{
lean_inc(v_ngen_2332_);
lean_inc(v_openDecls_2331_);
lean_inc(v_currNamespace_2330_);
lean_inc(v_options_2329_);
lean_inc(v_mctx_2328_);
lean_inc(v_cmdEnv_x3f_2327_);
lean_inc(v_env_2326_);
lean_dec(v_info_2316_);
v___x_2334_ = lean_box(0);
v_isShared_2335_ = v_isSharedCheck_2346_;
goto v_resetjp_2333_;
}
v_resetjp_2333_:
{
lean_object* v_newMap_2336_; lean_object* v___x_2338_; 
v_newMap_2336_ = lean_ctor_get(v_s_2285_, 1);
lean_inc_ref(v_newMap_2336_);
lean_dec_ref(v_s_2285_);
if (v_isShared_2335_ == 0)
{
lean_ctor_set(v___x_2334_, 2, v_newMap_2336_);
v___x_2338_ = v___x_2334_;
goto v_reusejp_2337_;
}
else
{
lean_object* v_reuseFailAlloc_2345_; 
v_reuseFailAlloc_2345_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_2345_, 0, v_env_2326_);
lean_ctor_set(v_reuseFailAlloc_2345_, 1, v_cmdEnv_x3f_2327_);
lean_ctor_set(v_reuseFailAlloc_2345_, 2, v_newMap_2336_);
lean_ctor_set(v_reuseFailAlloc_2345_, 3, v_mctx_2328_);
lean_ctor_set(v_reuseFailAlloc_2345_, 4, v_options_2329_);
lean_ctor_set(v_reuseFailAlloc_2345_, 5, v_currNamespace_2330_);
lean_ctor_set(v_reuseFailAlloc_2345_, 6, v_openDecls_2331_);
lean_ctor_set(v_reuseFailAlloc_2345_, 7, v_ngen_2332_);
v___x_2338_ = v_reuseFailAlloc_2345_;
goto v_reusejp_2337_;
}
v_reusejp_2337_:
{
lean_object* v___x_2340_; 
if (v_isShared_2319_ == 0)
{
lean_ctor_set(v___x_2318_, 0, v___x_2338_);
v___x_2340_ = v___x_2318_;
goto v_reusejp_2339_;
}
else
{
lean_object* v_reuseFailAlloc_2344_; 
v_reuseFailAlloc_2344_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2344_, 0, v___x_2338_);
v___x_2340_ = v_reuseFailAlloc_2344_;
goto v_reusejp_2339_;
}
v_reusejp_2339_:
{
lean_object* v___x_2342_; 
if (v_isShared_2325_ == 0)
{
lean_ctor_set(v___x_2324_, 1, v_fst_2321_);
lean_ctor_set(v___x_2324_, 0, v___x_2340_);
v___x_2342_ = v___x_2324_;
goto v_reusejp_2341_;
}
else
{
lean_object* v_reuseFailAlloc_2343_; 
v_reuseFailAlloc_2343_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2343_, 0, v___x_2340_);
lean_ctor_set(v_reuseFailAlloc_2343_, 1, v_fst_2321_);
v___x_2342_ = v_reuseFailAlloc_2343_;
goto v_reusejp_2341_;
}
v_reusejp_2341_:
{
v_fst_2289_ = v___x_2342_;
v_snd_2290_ = v_snd_2322_;
goto v___jp_2288_;
}
}
}
}
}
}
}
else
{
lean_object* v_snd_2350_; lean_object* v_t_2351_; lean_object* v___x_2352_; lean_object* v_fst_2353_; lean_object* v_snd_2354_; lean_object* v___x_2356_; uint8_t v_isShared_2357_; uint8_t v_isSharedCheck_2361_; 
v_snd_2350_ = lean_ctor_get(v___x_2301_, 1);
lean_inc(v_snd_2350_);
lean_dec_ref(v___x_2301_);
v_t_2351_ = lean_ctor_get(v_t_2286_, 1);
lean_inc_ref(v_t_2351_);
v___x_2352_ = l_Lean_Language_Lean_PosShift_mapInfoTreeM(v_s_2285_, v_t_2351_, v_snd_2350_);
v_fst_2353_ = lean_ctor_get(v___x_2352_, 0);
v_snd_2354_ = lean_ctor_get(v___x_2352_, 1);
v_isSharedCheck_2361_ = !lean_is_exclusive(v___x_2352_);
if (v_isSharedCheck_2361_ == 0)
{
v___x_2356_ = v___x_2352_;
v_isShared_2357_ = v_isSharedCheck_2361_;
goto v_resetjp_2355_;
}
else
{
lean_inc(v_snd_2354_);
lean_inc(v_fst_2353_);
lean_dec(v___x_2352_);
v___x_2356_ = lean_box(0);
v_isShared_2357_ = v_isSharedCheck_2361_;
goto v_resetjp_2355_;
}
v_resetjp_2355_:
{
lean_object* v___x_2359_; 
if (v_isShared_2357_ == 0)
{
lean_ctor_set(v___x_2356_, 1, v_fst_2353_);
lean_ctor_set(v___x_2356_, 0, v_i_2313_);
v___x_2359_ = v___x_2356_;
goto v_reusejp_2358_;
}
else
{
lean_object* v_reuseFailAlloc_2360_; 
v_reuseFailAlloc_2360_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2360_, 0, v_i_2313_);
lean_ctor_set(v_reuseFailAlloc_2360_, 1, v_fst_2353_);
v___x_2359_ = v_reuseFailAlloc_2360_;
goto v_reusejp_2358_;
}
v_reusejp_2358_:
{
v_fst_2289_ = v___x_2359_;
v_snd_2290_ = v_snd_2354_;
goto v___jp_2288_;
}
}
}
}
case 1:
{
lean_object* v_snd_2362_; lean_object* v_i_2363_; lean_object* v_children_2364_; lean_object* v___x_2365_; lean_object* v_fst_2366_; lean_object* v_snd_2367_; lean_object* v___x_2368_; lean_object* v_fst_2369_; lean_object* v_snd_2370_; lean_object* v___x_2372_; uint8_t v_isShared_2373_; uint8_t v_isSharedCheck_2377_; 
v_snd_2362_ = lean_ctor_get(v___x_2301_, 1);
lean_inc(v_snd_2362_);
lean_dec_ref(v___x_2301_);
v_i_2363_ = lean_ctor_get(v_t_2286_, 0);
v_children_2364_ = lean_ctor_get(v_t_2286_, 1);
lean_inc_ref(v_i_2363_);
lean_inc_ref(v_s_2285_);
v___x_2365_ = l_Lean_Language_Lean_PosShift_mapInfoNodeM(v_s_2285_, v_i_2363_, v_snd_2362_);
v_fst_2366_ = lean_ctor_get(v___x_2365_, 0);
lean_inc(v_fst_2366_);
v_snd_2367_ = lean_ctor_get(v___x_2365_, 1);
lean_inc(v_snd_2367_);
lean_dec_ref(v___x_2365_);
lean_inc_ref(v_children_2364_);
v___x_2368_ = l_Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapInfoTreeM_spec__0(v_s_2285_, v_children_2364_, v_snd_2367_);
v_fst_2369_ = lean_ctor_get(v___x_2368_, 0);
v_snd_2370_ = lean_ctor_get(v___x_2368_, 1);
v_isSharedCheck_2377_ = !lean_is_exclusive(v___x_2368_);
if (v_isSharedCheck_2377_ == 0)
{
v___x_2372_ = v___x_2368_;
v_isShared_2373_ = v_isSharedCheck_2377_;
goto v_resetjp_2371_;
}
else
{
lean_inc(v_snd_2370_);
lean_inc(v_fst_2369_);
lean_dec(v___x_2368_);
v___x_2372_ = lean_box(0);
v_isShared_2373_ = v_isSharedCheck_2377_;
goto v_resetjp_2371_;
}
v_resetjp_2371_:
{
lean_object* v___x_2375_; 
if (v_isShared_2373_ == 0)
{
lean_ctor_set_tag(v___x_2372_, 1);
lean_ctor_set(v___x_2372_, 1, v_fst_2369_);
lean_ctor_set(v___x_2372_, 0, v_fst_2366_);
v___x_2375_ = v___x_2372_;
goto v_reusejp_2374_;
}
else
{
lean_object* v_reuseFailAlloc_2376_; 
v_reuseFailAlloc_2376_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2376_, 0, v_fst_2366_);
lean_ctor_set(v_reuseFailAlloc_2376_, 1, v_fst_2369_);
v___x_2375_ = v_reuseFailAlloc_2376_;
goto v_reusejp_2374_;
}
v_reusejp_2374_:
{
v_fst_2289_ = v___x_2375_;
v_snd_2290_ = v_snd_2370_;
goto v___jp_2288_;
}
}
}
default: 
{
lean_object* v_snd_2378_; 
lean_dec_ref(v_s_2285_);
v_snd_2378_ = lean_ctor_get(v___x_2301_, 1);
lean_inc(v_snd_2378_);
lean_dec_ref(v___x_2301_);
lean_inc_ref(v_t_2286_);
v_fst_2289_ = v_t_2286_;
v_snd_2290_ = v_snd_2378_;
goto v___jp_2288_;
}
}
}
v___jp_2288_:
{
lean_object* v___x_2291_; lean_object* v_snd_2292_; lean_object* v___x_2294_; uint8_t v_isShared_2295_; uint8_t v_isSharedCheck_2299_; 
lean_inc_ref(v_fst_2289_);
v___x_2291_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_recordMovedImpl___redArg(v_t_2286_, v_fst_2289_, v_snd_2290_);
v_snd_2292_ = lean_ctor_get(v___x_2291_, 1);
v_isSharedCheck_2299_ = !lean_is_exclusive(v___x_2291_);
if (v_isSharedCheck_2299_ == 0)
{
lean_object* v_unused_2300_; 
v_unused_2300_ = lean_ctor_get(v___x_2291_, 0);
lean_dec(v_unused_2300_);
v___x_2294_ = v___x_2291_;
v_isShared_2295_ = v_isSharedCheck_2299_;
goto v_resetjp_2293_;
}
else
{
lean_inc(v_snd_2292_);
lean_dec(v___x_2291_);
v___x_2294_ = lean_box(0);
v_isShared_2295_ = v_isSharedCheck_2299_;
goto v_resetjp_2293_;
}
v_resetjp_2293_:
{
lean_object* v___x_2297_; 
if (v_isShared_2295_ == 0)
{
lean_ctor_set(v___x_2294_, 0, v_fst_2289_);
v___x_2297_ = v___x_2294_;
goto v_reusejp_2296_;
}
else
{
lean_object* v_reuseFailAlloc_2298_; 
v_reuseFailAlloc_2298_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2298_, 0, v_fst_2289_);
lean_ctor_set(v_reuseFailAlloc_2298_, 1, v_snd_2292_);
v___x_2297_ = v_reuseFailAlloc_2298_;
goto v_reusejp_2296_;
}
v_reusejp_2296_:
{
return v___x_2297_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapInfoTreeM_spec__0_spec__1(lean_object* v_s_2379_, size_t v_sz_2380_, size_t v_i_2381_, lean_object* v_bs_2382_, lean_object* v___y_2383_){
_start:
{
uint8_t v___x_2384_; 
v___x_2384_ = lean_usize_dec_lt(v_i_2381_, v_sz_2380_);
if (v___x_2384_ == 0)
{
lean_object* v___x_2385_; 
lean_dec_ref(v_s_2379_);
v___x_2385_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2385_, 0, v_bs_2382_);
lean_ctor_set(v___x_2385_, 1, v___y_2383_);
return v___x_2385_;
}
else
{
lean_object* v_v_2386_; lean_object* v___x_2387_; lean_object* v_fst_2388_; lean_object* v_snd_2389_; lean_object* v___x_2390_; lean_object* v_bs_x27_2391_; size_t v___x_2392_; size_t v___x_2393_; lean_object* v___x_2394_; 
v_v_2386_ = lean_array_uget_borrowed(v_bs_2382_, v_i_2381_);
lean_inc(v_v_2386_);
lean_inc_ref(v_s_2379_);
v___x_2387_ = l_Lean_Language_Lean_PosShift_mapInfoTreeM(v_s_2379_, v_v_2386_, v___y_2383_);
v_fst_2388_ = lean_ctor_get(v___x_2387_, 0);
lean_inc(v_fst_2388_);
v_snd_2389_ = lean_ctor_get(v___x_2387_, 1);
lean_inc(v_snd_2389_);
lean_dec_ref(v___x_2387_);
v___x_2390_ = lean_unsigned_to_nat(0u);
v_bs_x27_2391_ = lean_array_uset(v_bs_2382_, v_i_2381_, v___x_2390_);
v___x_2392_ = ((size_t)1ULL);
v___x_2393_ = lean_usize_add(v_i_2381_, v___x_2392_);
v___x_2394_ = lean_array_uset(v_bs_x27_2391_, v_i_2381_, v_fst_2388_);
v_i_2381_ = v___x_2393_;
v_bs_2382_ = v___x_2394_;
v___y_2383_ = v_snd_2389_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapInfoTreeM_spec__0_spec__0(lean_object* v_s_2396_, lean_object* v_x_2397_, lean_object* v___y_2398_){
_start:
{
if (lean_obj_tag(v_x_2397_) == 0)
{
lean_object* v_cs_2399_; lean_object* v___x_2401_; uint8_t v_isShared_2402_; uint8_t v_isSharedCheck_2418_; 
v_cs_2399_ = lean_ctor_get(v_x_2397_, 0);
v_isSharedCheck_2418_ = !lean_is_exclusive(v_x_2397_);
if (v_isSharedCheck_2418_ == 0)
{
v___x_2401_ = v_x_2397_;
v_isShared_2402_ = v_isSharedCheck_2418_;
goto v_resetjp_2400_;
}
else
{
lean_inc(v_cs_2399_);
lean_dec(v_x_2397_);
v___x_2401_ = lean_box(0);
v_isShared_2402_ = v_isSharedCheck_2418_;
goto v_resetjp_2400_;
}
v_resetjp_2400_:
{
size_t v_sz_2403_; size_t v___x_2404_; lean_object* v___x_2405_; lean_object* v_fst_2406_; lean_object* v_snd_2407_; lean_object* v___x_2409_; uint8_t v_isShared_2410_; uint8_t v_isSharedCheck_2417_; 
v_sz_2403_ = lean_array_size(v_cs_2399_);
v___x_2404_ = ((size_t)0ULL);
v___x_2405_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapInfoTreeM_spec__0_spec__0_spec__1(v_s_2396_, v_sz_2403_, v___x_2404_, v_cs_2399_, v___y_2398_);
v_fst_2406_ = lean_ctor_get(v___x_2405_, 0);
v_snd_2407_ = lean_ctor_get(v___x_2405_, 1);
v_isSharedCheck_2417_ = !lean_is_exclusive(v___x_2405_);
if (v_isSharedCheck_2417_ == 0)
{
v___x_2409_ = v___x_2405_;
v_isShared_2410_ = v_isSharedCheck_2417_;
goto v_resetjp_2408_;
}
else
{
lean_inc(v_snd_2407_);
lean_inc(v_fst_2406_);
lean_dec(v___x_2405_);
v___x_2409_ = lean_box(0);
v_isShared_2410_ = v_isSharedCheck_2417_;
goto v_resetjp_2408_;
}
v_resetjp_2408_:
{
lean_object* v___x_2412_; 
if (v_isShared_2402_ == 0)
{
lean_ctor_set(v___x_2401_, 0, v_fst_2406_);
v___x_2412_ = v___x_2401_;
goto v_reusejp_2411_;
}
else
{
lean_object* v_reuseFailAlloc_2416_; 
v_reuseFailAlloc_2416_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2416_, 0, v_fst_2406_);
v___x_2412_ = v_reuseFailAlloc_2416_;
goto v_reusejp_2411_;
}
v_reusejp_2411_:
{
lean_object* v___x_2414_; 
if (v_isShared_2410_ == 0)
{
lean_ctor_set(v___x_2409_, 0, v___x_2412_);
v___x_2414_ = v___x_2409_;
goto v_reusejp_2413_;
}
else
{
lean_object* v_reuseFailAlloc_2415_; 
v_reuseFailAlloc_2415_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2415_, 0, v___x_2412_);
lean_ctor_set(v_reuseFailAlloc_2415_, 1, v_snd_2407_);
v___x_2414_ = v_reuseFailAlloc_2415_;
goto v_reusejp_2413_;
}
v_reusejp_2413_:
{
return v___x_2414_;
}
}
}
}
}
else
{
lean_object* v_vs_2419_; lean_object* v___x_2421_; uint8_t v_isShared_2422_; uint8_t v_isSharedCheck_2438_; 
v_vs_2419_ = lean_ctor_get(v_x_2397_, 0);
v_isSharedCheck_2438_ = !lean_is_exclusive(v_x_2397_);
if (v_isSharedCheck_2438_ == 0)
{
v___x_2421_ = v_x_2397_;
v_isShared_2422_ = v_isSharedCheck_2438_;
goto v_resetjp_2420_;
}
else
{
lean_inc(v_vs_2419_);
lean_dec(v_x_2397_);
v___x_2421_ = lean_box(0);
v_isShared_2422_ = v_isSharedCheck_2438_;
goto v_resetjp_2420_;
}
v_resetjp_2420_:
{
size_t v_sz_2423_; size_t v___x_2424_; lean_object* v___x_2425_; lean_object* v_fst_2426_; lean_object* v_snd_2427_; lean_object* v___x_2429_; uint8_t v_isShared_2430_; uint8_t v_isSharedCheck_2437_; 
v_sz_2423_ = lean_array_size(v_vs_2419_);
v___x_2424_ = ((size_t)0ULL);
v___x_2425_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapInfoTreeM_spec__0_spec__1(v_s_2396_, v_sz_2423_, v___x_2424_, v_vs_2419_, v___y_2398_);
v_fst_2426_ = lean_ctor_get(v___x_2425_, 0);
v_snd_2427_ = lean_ctor_get(v___x_2425_, 1);
v_isSharedCheck_2437_ = !lean_is_exclusive(v___x_2425_);
if (v_isSharedCheck_2437_ == 0)
{
v___x_2429_ = v___x_2425_;
v_isShared_2430_ = v_isSharedCheck_2437_;
goto v_resetjp_2428_;
}
else
{
lean_inc(v_snd_2427_);
lean_inc(v_fst_2426_);
lean_dec(v___x_2425_);
v___x_2429_ = lean_box(0);
v_isShared_2430_ = v_isSharedCheck_2437_;
goto v_resetjp_2428_;
}
v_resetjp_2428_:
{
lean_object* v___x_2432_; 
if (v_isShared_2422_ == 0)
{
lean_ctor_set(v___x_2421_, 0, v_fst_2426_);
v___x_2432_ = v___x_2421_;
goto v_reusejp_2431_;
}
else
{
lean_object* v_reuseFailAlloc_2436_; 
v_reuseFailAlloc_2436_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2436_, 0, v_fst_2426_);
v___x_2432_ = v_reuseFailAlloc_2436_;
goto v_reusejp_2431_;
}
v_reusejp_2431_:
{
lean_object* v___x_2434_; 
if (v_isShared_2430_ == 0)
{
lean_ctor_set(v___x_2429_, 0, v___x_2432_);
v___x_2434_ = v___x_2429_;
goto v_reusejp_2433_;
}
else
{
lean_object* v_reuseFailAlloc_2435_; 
v_reuseFailAlloc_2435_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2435_, 0, v___x_2432_);
lean_ctor_set(v_reuseFailAlloc_2435_, 1, v_snd_2427_);
v___x_2434_ = v_reuseFailAlloc_2435_;
goto v_reusejp_2433_;
}
v_reusejp_2433_:
{
return v___x_2434_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapInfoTreeM_spec__0(lean_object* v_s_2439_, lean_object* v_t_2440_, lean_object* v___y_2441_){
_start:
{
lean_object* v_root_2442_; lean_object* v_tail_2443_; lean_object* v_size_2444_; size_t v_shift_2445_; lean_object* v_tailOff_2446_; lean_object* v___x_2448_; uint8_t v_isShared_2449_; uint8_t v_isSharedCheck_2468_; 
v_root_2442_ = lean_ctor_get(v_t_2440_, 0);
v_tail_2443_ = lean_ctor_get(v_t_2440_, 1);
v_size_2444_ = lean_ctor_get(v_t_2440_, 2);
v_shift_2445_ = lean_ctor_get_usize(v_t_2440_, 4);
v_tailOff_2446_ = lean_ctor_get(v_t_2440_, 3);
v_isSharedCheck_2468_ = !lean_is_exclusive(v_t_2440_);
if (v_isSharedCheck_2468_ == 0)
{
v___x_2448_ = v_t_2440_;
v_isShared_2449_ = v_isSharedCheck_2468_;
goto v_resetjp_2447_;
}
else
{
lean_inc(v_tailOff_2446_);
lean_inc(v_size_2444_);
lean_inc(v_tail_2443_);
lean_inc(v_root_2442_);
lean_dec(v_t_2440_);
v___x_2448_ = lean_box(0);
v_isShared_2449_ = v_isSharedCheck_2468_;
goto v_resetjp_2447_;
}
v_resetjp_2447_:
{
lean_object* v___x_2450_; lean_object* v_fst_2451_; lean_object* v_snd_2452_; size_t v_sz_2453_; size_t v___x_2454_; lean_object* v___x_2455_; lean_object* v_fst_2456_; lean_object* v_snd_2457_; lean_object* v___x_2459_; uint8_t v_isShared_2460_; uint8_t v_isSharedCheck_2467_; 
lean_inc_ref(v_s_2439_);
v___x_2450_ = l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapInfoTreeM_spec__0_spec__0(v_s_2439_, v_root_2442_, v___y_2441_);
v_fst_2451_ = lean_ctor_get(v___x_2450_, 0);
lean_inc(v_fst_2451_);
v_snd_2452_ = lean_ctor_get(v___x_2450_, 1);
lean_inc(v_snd_2452_);
lean_dec_ref(v___x_2450_);
v_sz_2453_ = lean_array_size(v_tail_2443_);
v___x_2454_ = ((size_t)0ULL);
v___x_2455_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapInfoTreeM_spec__0_spec__1(v_s_2439_, v_sz_2453_, v___x_2454_, v_tail_2443_, v_snd_2452_);
v_fst_2456_ = lean_ctor_get(v___x_2455_, 0);
v_snd_2457_ = lean_ctor_get(v___x_2455_, 1);
v_isSharedCheck_2467_ = !lean_is_exclusive(v___x_2455_);
if (v_isSharedCheck_2467_ == 0)
{
v___x_2459_ = v___x_2455_;
v_isShared_2460_ = v_isSharedCheck_2467_;
goto v_resetjp_2458_;
}
else
{
lean_inc(v_snd_2457_);
lean_inc(v_fst_2456_);
lean_dec(v___x_2455_);
v___x_2459_ = lean_box(0);
v_isShared_2460_ = v_isSharedCheck_2467_;
goto v_resetjp_2458_;
}
v_resetjp_2458_:
{
lean_object* v___x_2462_; 
if (v_isShared_2449_ == 0)
{
lean_ctor_set(v___x_2448_, 1, v_fst_2456_);
lean_ctor_set(v___x_2448_, 0, v_fst_2451_);
v___x_2462_ = v___x_2448_;
goto v_reusejp_2461_;
}
else
{
lean_object* v_reuseFailAlloc_2466_; 
v_reuseFailAlloc_2466_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_2466_, 0, v_fst_2451_);
lean_ctor_set(v_reuseFailAlloc_2466_, 1, v_fst_2456_);
lean_ctor_set(v_reuseFailAlloc_2466_, 2, v_size_2444_);
lean_ctor_set(v_reuseFailAlloc_2466_, 3, v_tailOff_2446_);
lean_ctor_set_usize(v_reuseFailAlloc_2466_, 4, v_shift_2445_);
v___x_2462_ = v_reuseFailAlloc_2466_;
goto v_reusejp_2461_;
}
v_reusejp_2461_:
{
lean_object* v___x_2464_; 
if (v_isShared_2460_ == 0)
{
lean_ctor_set(v___x_2459_, 0, v___x_2462_);
v___x_2464_ = v___x_2459_;
goto v_reusejp_2463_;
}
else
{
lean_object* v_reuseFailAlloc_2465_; 
v_reuseFailAlloc_2465_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2465_, 0, v___x_2462_);
lean_ctor_set(v_reuseFailAlloc_2465_, 1, v_snd_2457_);
v___x_2464_ = v_reuseFailAlloc_2465_;
goto v_reusejp_2463_;
}
v_reusejp_2463_:
{
return v___x_2464_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapInfoTreeM_spec__0_spec__1___boxed(lean_object* v_s_2469_, lean_object* v_sz_2470_, lean_object* v_i_2471_, lean_object* v_bs_2472_, lean_object* v___y_2473_){
_start:
{
size_t v_sz_boxed_2474_; size_t v_i_boxed_2475_; lean_object* v_res_2476_; 
v_sz_boxed_2474_ = lean_unbox_usize(v_sz_2470_);
lean_dec(v_sz_2470_);
v_i_boxed_2475_ = lean_unbox_usize(v_i_2471_);
lean_dec(v_i_2471_);
v_res_2476_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapInfoTreeM_spec__0_spec__1(v_s_2469_, v_sz_boxed_2474_, v_i_boxed_2475_, v_bs_2472_, v___y_2473_);
return v_res_2476_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapInfoTreeM_spec__0_spec__0_spec__1___boxed(lean_object* v_s_2477_, lean_object* v_sz_2478_, lean_object* v_i_2479_, lean_object* v_bs_2480_, lean_object* v___y_2481_){
_start:
{
size_t v_sz_boxed_2482_; size_t v_i_boxed_2483_; lean_object* v_res_2484_; 
v_sz_boxed_2482_ = lean_unbox_usize(v_sz_2478_);
lean_dec(v_sz_2478_);
v_i_boxed_2483_ = lean_unbox_usize(v_i_2479_);
lean_dec(v_i_2479_);
v_res_2484_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapInfoTreeM_spec__0_spec__0_spec__1(v_s_2477_, v_sz_boxed_2482_, v_i_boxed_2483_, v_bs_2480_, v___y_2481_);
return v_res_2484_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapDeclarationRange(lean_object* v_s_2485_, lean_object* v_r_2486_){
_start:
{
lean_object* v_oldMap_2487_; lean_object* v_newMap_2488_; lean_object* v_pos_2489_; lean_object* v_endPos_2490_; lean_object* v_pos_2491_; lean_object* v_endPos_2492_; uint8_t v___x_2493_; lean_object* v___x_2494_; lean_object* v___x_2495_; lean_object* v___x_2496_; uint8_t v___x_2497_; lean_object* v___x_2498_; lean_object* v___x_2499_; 
v_oldMap_2487_ = lean_ctor_get(v_s_2485_, 0);
v_newMap_2488_ = lean_ctor_get(v_s_2485_, 1);
lean_inc_ref(v_newMap_2488_);
v_pos_2489_ = lean_ctor_get(v_r_2486_, 0);
lean_inc_ref(v_pos_2489_);
v_endPos_2490_ = lean_ctor_get(v_r_2486_, 2);
lean_inc_ref(v_endPos_2490_);
lean_dec_ref(v_r_2486_);
v_pos_2491_ = l_Lean_FileMap_ofPosition(v_oldMap_2487_, v_pos_2489_);
v_endPos_2492_ = l_Lean_FileMap_ofPosition(v_oldMap_2487_, v_endPos_2490_);
v___x_2493_ = 0;
lean_inc(v_pos_2491_);
v___x_2494_ = l_Lean_Language_Lean_PosShift_mapPos(v_s_2485_, v_pos_2491_, v___x_2493_);
v___x_2495_ = lean_unsigned_to_nat(1u);
v___x_2496_ = lean_nat_add(v_pos_2491_, v___x_2495_);
lean_dec(v_pos_2491_);
v___x_2497_ = lean_nat_dec_le(v___x_2496_, v_endPos_2492_);
lean_dec(v___x_2496_);
v___x_2498_ = l_Lean_Language_Lean_PosShift_mapPos(v_s_2485_, v_endPos_2492_, v___x_2497_);
lean_dec_ref(v_s_2485_);
v___x_2499_ = l_Lean_DeclarationRange_ofStringPositions(v_newMap_2488_, v___x_2494_, v___x_2498_);
lean_dec(v___x_2498_);
lean_dec(v___x_2494_);
return v___x_2499_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapDeclarationRanges(lean_object* v_s_2500_, lean_object* v_r_2501_){
_start:
{
lean_object* v_range_2502_; lean_object* v_selectionRange_2503_; lean_object* v___x_2505_; uint8_t v_isShared_2506_; uint8_t v_isSharedCheck_2512_; 
v_range_2502_ = lean_ctor_get(v_r_2501_, 0);
v_selectionRange_2503_ = lean_ctor_get(v_r_2501_, 1);
v_isSharedCheck_2512_ = !lean_is_exclusive(v_r_2501_);
if (v_isSharedCheck_2512_ == 0)
{
v___x_2505_ = v_r_2501_;
v_isShared_2506_ = v_isSharedCheck_2512_;
goto v_resetjp_2504_;
}
else
{
lean_inc(v_selectionRange_2503_);
lean_inc(v_range_2502_);
lean_dec(v_r_2501_);
v___x_2505_ = lean_box(0);
v_isShared_2506_ = v_isSharedCheck_2512_;
goto v_resetjp_2504_;
}
v_resetjp_2504_:
{
lean_object* v___x_2507_; lean_object* v___x_2508_; lean_object* v___x_2510_; 
lean_inc_ref(v_s_2500_);
v___x_2507_ = l_Lean_Language_Lean_PosShift_mapDeclarationRange(v_s_2500_, v_range_2502_);
v___x_2508_ = l_Lean_Language_Lean_PosShift_mapDeclarationRange(v_s_2500_, v_selectionRange_2503_);
if (v_isShared_2506_ == 0)
{
lean_ctor_set(v___x_2505_, 1, v___x_2508_);
lean_ctor_set(v___x_2505_, 0, v___x_2507_);
v___x_2510_ = v___x_2505_;
goto v_reusejp_2509_;
}
else
{
lean_object* v_reuseFailAlloc_2511_; 
v_reuseFailAlloc_2511_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2511_, 0, v___x_2507_);
lean_ctor_set(v_reuseFailAlloc_2511_, 1, v___x_2508_);
v___x_2510_ = v_reuseFailAlloc_2511_;
goto v_reusejp_2509_;
}
v_reusejp_2509_:
{
return v___x_2510_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Language_Lean_PosShift_mapScope_spec__1(lean_object* v_s_2513_, lean_object* v_a_2514_, lean_object* v_a_2515_){
_start:
{
if (lean_obj_tag(v_a_2514_) == 0)
{
lean_object* v___x_2516_; 
v___x_2516_ = l_List_reverse___redArg(v_a_2515_);
return v___x_2516_;
}
else
{
lean_object* v_head_2517_; lean_object* v_tail_2518_; lean_object* v___x_2520_; uint8_t v_isShared_2521_; uint8_t v_isSharedCheck_2527_; 
v_head_2517_ = lean_ctor_get(v_a_2514_, 0);
v_tail_2518_ = lean_ctor_get(v_a_2514_, 1);
v_isSharedCheck_2527_ = !lean_is_exclusive(v_a_2514_);
if (v_isSharedCheck_2527_ == 0)
{
v___x_2520_ = v_a_2514_;
v_isShared_2521_ = v_isSharedCheck_2527_;
goto v_resetjp_2519_;
}
else
{
lean_inc(v_tail_2518_);
lean_inc(v_head_2517_);
lean_dec(v_a_2514_);
v___x_2520_ = lean_box(0);
v_isShared_2521_ = v_isSharedCheck_2527_;
goto v_resetjp_2519_;
}
v_resetjp_2519_:
{
lean_object* v___x_2522_; lean_object* v___x_2524_; 
v___x_2522_ = l_Lean_Language_Lean_PosShift_mapSyntax(v_s_2513_, v_head_2517_);
if (v_isShared_2521_ == 0)
{
lean_ctor_set(v___x_2520_, 1, v_a_2515_);
lean_ctor_set(v___x_2520_, 0, v___x_2522_);
v___x_2524_ = v___x_2520_;
goto v_reusejp_2523_;
}
else
{
lean_object* v_reuseFailAlloc_2526_; 
v_reuseFailAlloc_2526_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2526_, 0, v___x_2522_);
lean_ctor_set(v_reuseFailAlloc_2526_, 1, v_a_2515_);
v___x_2524_ = v_reuseFailAlloc_2526_;
goto v_reusejp_2523_;
}
v_reusejp_2523_:
{
v_a_2514_ = v_tail_2518_;
v_a_2515_ = v___x_2524_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Language_Lean_PosShift_mapScope_spec__1___boxed(lean_object* v_s_2528_, lean_object* v_a_2529_, lean_object* v_a_2530_){
_start:
{
lean_object* v_res_2531_; 
v_res_2531_ = l_List_mapTR_loop___at___00Lean_Language_Lean_PosShift_mapScope_spec__1(v_s_2528_, v_a_2529_, v_a_2530_);
lean_dec_ref(v_s_2528_);
return v_res_2531_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Language_Lean_PosShift_mapScope_spec__0(lean_object* v_s_2532_, size_t v_sz_2533_, size_t v_i_2534_, lean_object* v_bs_2535_){
_start:
{
uint8_t v___x_2536_; 
v___x_2536_ = lean_usize_dec_lt(v_i_2534_, v_sz_2533_);
if (v___x_2536_ == 0)
{
return v_bs_2535_;
}
else
{
lean_object* v_v_2537_; lean_object* v___x_2538_; lean_object* v_bs_x27_2539_; lean_object* v___x_2540_; size_t v___x_2541_; size_t v___x_2542_; lean_object* v___x_2543_; 
v_v_2537_ = lean_array_uget(v_bs_2535_, v_i_2534_);
v___x_2538_ = lean_unsigned_to_nat(0u);
v_bs_x27_2539_ = lean_array_uset(v_bs_2535_, v_i_2534_, v___x_2538_);
v___x_2540_ = l_Lean_Language_Lean_PosShift_mapSyntax(v_s_2532_, v_v_2537_);
v___x_2541_ = ((size_t)1ULL);
v___x_2542_ = lean_usize_add(v_i_2534_, v___x_2541_);
v___x_2543_ = lean_array_uset(v_bs_x27_2539_, v_i_2534_, v___x_2540_);
v_i_2534_ = v___x_2542_;
v_bs_2535_ = v___x_2543_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Language_Lean_PosShift_mapScope_spec__0___boxed(lean_object* v_s_2545_, lean_object* v_sz_2546_, lean_object* v_i_2547_, lean_object* v_bs_2548_){
_start:
{
size_t v_sz_boxed_2549_; size_t v_i_boxed_2550_; lean_object* v_res_2551_; 
v_sz_boxed_2549_ = lean_unbox_usize(v_sz_2546_);
lean_dec(v_sz_2546_);
v_i_boxed_2550_ = lean_unbox_usize(v_i_2547_);
lean_dec(v_i_2547_);
v_res_2551_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Language_Lean_PosShift_mapScope_spec__0(v_s_2545_, v_sz_boxed_2549_, v_i_boxed_2550_, v_bs_2548_);
lean_dec_ref(v_s_2545_);
return v_res_2551_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapScope(lean_object* v_s_2552_, lean_object* v_sc_2553_){
_start:
{
lean_object* v_header_2554_; lean_object* v_opts_2555_; lean_object* v_currNamespace_2556_; lean_object* v_openDecls_2557_; lean_object* v_levelNames_2558_; lean_object* v_varDecls_2559_; lean_object* v_varUIds_2560_; lean_object* v_includedVars_2561_; lean_object* v_omittedVars_2562_; uint8_t v_isNoncomputable_2563_; uint8_t v_isPublic_2564_; uint8_t v_isMeta_2565_; lean_object* v_attrs_2566_; lean_object* v___x_2568_; uint8_t v_isShared_2569_; uint8_t v_isSharedCheck_2578_; 
v_header_2554_ = lean_ctor_get(v_sc_2553_, 0);
v_opts_2555_ = lean_ctor_get(v_sc_2553_, 1);
v_currNamespace_2556_ = lean_ctor_get(v_sc_2553_, 2);
v_openDecls_2557_ = lean_ctor_get(v_sc_2553_, 3);
v_levelNames_2558_ = lean_ctor_get(v_sc_2553_, 4);
v_varDecls_2559_ = lean_ctor_get(v_sc_2553_, 5);
v_varUIds_2560_ = lean_ctor_get(v_sc_2553_, 6);
v_includedVars_2561_ = lean_ctor_get(v_sc_2553_, 7);
v_omittedVars_2562_ = lean_ctor_get(v_sc_2553_, 8);
v_isNoncomputable_2563_ = lean_ctor_get_uint8(v_sc_2553_, sizeof(void*)*10);
v_isPublic_2564_ = lean_ctor_get_uint8(v_sc_2553_, sizeof(void*)*10 + 1);
v_isMeta_2565_ = lean_ctor_get_uint8(v_sc_2553_, sizeof(void*)*10 + 2);
v_attrs_2566_ = lean_ctor_get(v_sc_2553_, 9);
v_isSharedCheck_2578_ = !lean_is_exclusive(v_sc_2553_);
if (v_isSharedCheck_2578_ == 0)
{
v___x_2568_ = v_sc_2553_;
v_isShared_2569_ = v_isSharedCheck_2578_;
goto v_resetjp_2567_;
}
else
{
lean_inc(v_attrs_2566_);
lean_inc(v_omittedVars_2562_);
lean_inc(v_includedVars_2561_);
lean_inc(v_varUIds_2560_);
lean_inc(v_varDecls_2559_);
lean_inc(v_levelNames_2558_);
lean_inc(v_openDecls_2557_);
lean_inc(v_currNamespace_2556_);
lean_inc(v_opts_2555_);
lean_inc(v_header_2554_);
lean_dec(v_sc_2553_);
v___x_2568_ = lean_box(0);
v_isShared_2569_ = v_isSharedCheck_2578_;
goto v_resetjp_2567_;
}
v_resetjp_2567_:
{
size_t v_sz_2570_; size_t v___x_2571_; lean_object* v___x_2572_; lean_object* v___x_2573_; lean_object* v___x_2574_; lean_object* v___x_2576_; 
v_sz_2570_ = lean_array_size(v_varDecls_2559_);
v___x_2571_ = ((size_t)0ULL);
v___x_2572_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Language_Lean_PosShift_mapScope_spec__0(v_s_2552_, v_sz_2570_, v___x_2571_, v_varDecls_2559_);
v___x_2573_ = lean_box(0);
v___x_2574_ = l_List_mapTR_loop___at___00Lean_Language_Lean_PosShift_mapScope_spec__1(v_s_2552_, v_attrs_2566_, v___x_2573_);
if (v_isShared_2569_ == 0)
{
lean_ctor_set(v___x_2568_, 9, v___x_2574_);
lean_ctor_set(v___x_2568_, 5, v___x_2572_);
v___x_2576_ = v___x_2568_;
goto v_reusejp_2575_;
}
else
{
lean_object* v_reuseFailAlloc_2577_; 
v_reuseFailAlloc_2577_ = lean_alloc_ctor(0, 10, 3);
lean_ctor_set(v_reuseFailAlloc_2577_, 0, v_header_2554_);
lean_ctor_set(v_reuseFailAlloc_2577_, 1, v_opts_2555_);
lean_ctor_set(v_reuseFailAlloc_2577_, 2, v_currNamespace_2556_);
lean_ctor_set(v_reuseFailAlloc_2577_, 3, v_openDecls_2557_);
lean_ctor_set(v_reuseFailAlloc_2577_, 4, v_levelNames_2558_);
lean_ctor_set(v_reuseFailAlloc_2577_, 5, v___x_2572_);
lean_ctor_set(v_reuseFailAlloc_2577_, 6, v_varUIds_2560_);
lean_ctor_set(v_reuseFailAlloc_2577_, 7, v_includedVars_2561_);
lean_ctor_set(v_reuseFailAlloc_2577_, 8, v_omittedVars_2562_);
lean_ctor_set(v_reuseFailAlloc_2577_, 9, v___x_2574_);
lean_ctor_set_uint8(v_reuseFailAlloc_2577_, sizeof(void*)*10, v_isNoncomputable_2563_);
lean_ctor_set_uint8(v_reuseFailAlloc_2577_, sizeof(void*)*10 + 1, v_isPublic_2564_);
lean_ctor_set_uint8(v_reuseFailAlloc_2577_, sizeof(void*)*10 + 2, v_isMeta_2565_);
v___x_2576_ = v_reuseFailAlloc_2577_;
goto v_reusejp_2575_;
}
v_reusejp_2575_:
{
return v___x_2576_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapScope___boxed(lean_object* v_s_2579_, lean_object* v_sc_2580_){
_start:
{
lean_object* v_res_2581_; 
v_res_2581_ = l_Lean_Language_Lean_PosShift_mapScope(v_s_2579_, v_sc_2580_);
lean_dec_ref(v_s_2579_);
return v_res_2581_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_InfoTree_holdsUnmovablePositions_spec__0_spec__0_spec__1(lean_object* v_as_2588_, size_t v_i_2589_, size_t v_stop_2590_){
_start:
{
uint8_t v___x_2591_; 
v___x_2591_ = lean_usize_dec_eq(v_i_2589_, v_stop_2590_);
if (v___x_2591_ == 0)
{
lean_object* v___x_2592_; uint8_t v___x_2593_; 
v___x_2592_ = lean_array_uget_borrowed(v_as_2588_, v_i_2589_);
v___x_2593_ = l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_InfoTree_holdsUnmovablePositions_spec__0_spec__0(v___x_2592_);
if (v___x_2593_ == 0)
{
size_t v___x_2594_; size_t v___x_2595_; 
v___x_2594_ = ((size_t)1ULL);
v___x_2595_ = lean_usize_add(v_i_2589_, v___x_2594_);
v_i_2589_ = v___x_2595_;
goto _start;
}
else
{
return v___x_2593_;
}
}
else
{
uint8_t v___x_2597_; 
v___x_2597_ = 0;
return v___x_2597_;
}
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_InfoTree_holdsUnmovablePositions_spec__0_spec__0(lean_object* v_x_2598_){
_start:
{
if (lean_obj_tag(v_x_2598_) == 0)
{
lean_object* v_cs_2599_; lean_object* v___x_2600_; lean_object* v___x_2601_; uint8_t v___x_2602_; 
v_cs_2599_ = lean_ctor_get(v_x_2598_, 0);
v___x_2600_ = lean_unsigned_to_nat(0u);
v___x_2601_ = lean_array_get_size(v_cs_2599_);
v___x_2602_ = lean_nat_dec_lt(v___x_2600_, v___x_2601_);
if (v___x_2602_ == 0)
{
return v___x_2602_;
}
else
{
size_t v___x_2603_; size_t v___x_2604_; uint8_t v___x_2605_; 
v___x_2603_ = ((size_t)0ULL);
v___x_2604_ = lean_usize_of_nat(v___x_2601_);
v___x_2605_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_InfoTree_holdsUnmovablePositions_spec__0_spec__0_spec__1(v_cs_2599_, v___x_2603_, v___x_2604_);
return v___x_2605_;
}
}
else
{
lean_object* v_vs_2606_; lean_object* v___x_2607_; lean_object* v___x_2608_; uint8_t v___x_2609_; 
v_vs_2606_ = lean_ctor_get(v_x_2598_, 0);
v___x_2607_ = lean_unsigned_to_nat(0u);
v___x_2608_ = lean_array_get_size(v_vs_2606_);
v___x_2609_ = lean_nat_dec_lt(v___x_2607_, v___x_2608_);
if (v___x_2609_ == 0)
{
return v___x_2609_;
}
else
{
size_t v___x_2610_; size_t v___x_2611_; uint8_t v___x_2612_; 
v___x_2610_ = ((size_t)0ULL);
v___x_2611_ = lean_usize_of_nat(v___x_2608_);
v___x_2612_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_InfoTree_holdsUnmovablePositions_spec__0_spec__1(v_vs_2606_, v___x_2610_, v___x_2611_);
return v___x_2612_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentArray_anyM___at___00Lean_Language_Lean_InfoTree_holdsUnmovablePositions_spec__0(lean_object* v_t_2613_){
_start:
{
lean_object* v_root_2614_; lean_object* v_tail_2615_; uint8_t v___x_2616_; 
v_root_2614_ = lean_ctor_get(v_t_2613_, 0);
v_tail_2615_ = lean_ctor_get(v_t_2613_, 1);
v___x_2616_ = l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_InfoTree_holdsUnmovablePositions_spec__0_spec__0(v_root_2614_);
if (v___x_2616_ == 0)
{
lean_object* v___x_2617_; lean_object* v___x_2618_; uint8_t v___x_2619_; 
v___x_2617_ = lean_unsigned_to_nat(0u);
v___x_2618_ = lean_array_get_size(v_tail_2615_);
v___x_2619_ = lean_nat_dec_lt(v___x_2617_, v___x_2618_);
if (v___x_2619_ == 0)
{
return v___x_2619_;
}
else
{
size_t v___x_2620_; size_t v___x_2621_; uint8_t v___x_2622_; 
v___x_2620_ = ((size_t)0ULL);
v___x_2621_ = lean_usize_of_nat(v___x_2618_);
v___x_2622_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_InfoTree_holdsUnmovablePositions_spec__0_spec__1(v_tail_2615_, v___x_2620_, v___x_2621_);
return v___x_2622_;
}
}
else
{
return v___x_2616_;
}
}
}
LEAN_EXPORT uint8_t l_Lean_Language_Lean_InfoTree_holdsUnmovablePositions(lean_object* v_x_2623_){
_start:
{
switch(lean_obj_tag(v_x_2623_))
{
case 0:
{
lean_object* v_t_2624_; 
v_t_2624_ = lean_ctor_get(v_x_2623_, 1);
v_x_2623_ = v_t_2624_;
goto _start;
}
case 1:
{
lean_object* v_i_2626_; 
v_i_2626_ = lean_ctor_get(v_x_2623_, 0);
switch(lean_obj_tag(v_i_2626_))
{
case 9:
{
uint8_t v___x_2627_; 
v___x_2627_ = 1;
return v___x_2627_;
}
case 1:
{
lean_object* v_i_2628_; lean_object* v_children_2629_; lean_object* v_expr_2630_; lean_object* v_f_2631_; lean_object* v___x_2632_; uint8_t v___x_2633_; 
v_i_2628_ = lean_ctor_get(v_i_2626_, 0);
v_children_2629_ = lean_ctor_get(v_x_2623_, 1);
v_expr_2630_ = lean_ctor_get(v_i_2628_, 3);
v_f_2631_ = l_Lean_Expr_getAppFn(v_expr_2630_);
v___x_2632_ = ((lean_object*)(l_Lean_Language_Lean_InfoTree_holdsUnmovablePositions___closed__1));
v___x_2633_ = l_Lean_Expr_isConstOf(v_f_2631_, v___x_2632_);
if (v___x_2633_ == 0)
{
lean_object* v___x_2634_; uint8_t v___x_2635_; 
v___x_2634_ = ((lean_object*)(l_Lean_Language_Lean_InfoTree_holdsUnmovablePositions___closed__3));
v___x_2635_ = l_Lean_Expr_isConstOf(v_f_2631_, v___x_2634_);
lean_dec_ref(v_f_2631_);
if (v___x_2635_ == 0)
{
uint8_t v___x_2636_; 
v___x_2636_ = l_Lean_PersistentArray_anyM___at___00Lean_Language_Lean_InfoTree_holdsUnmovablePositions_spec__0(v_children_2629_);
return v___x_2636_;
}
else
{
return v___x_2635_;
}
}
else
{
lean_dec_ref(v_f_2631_);
return v___x_2633_;
}
}
default: 
{
lean_object* v_children_2637_; uint8_t v___x_2638_; 
v_children_2637_ = lean_ctor_get(v_x_2623_, 1);
v___x_2638_ = l_Lean_PersistentArray_anyM___at___00Lean_Language_Lean_InfoTree_holdsUnmovablePositions_spec__0(v_children_2637_);
return v___x_2638_;
}
}
}
default: 
{
uint8_t v___x_2639_; 
v___x_2639_ = 0;
return v___x_2639_;
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_InfoTree_holdsUnmovablePositions_spec__0_spec__1(lean_object* v_as_2640_, size_t v_i_2641_, size_t v_stop_2642_){
_start:
{
uint8_t v___x_2643_; 
v___x_2643_ = lean_usize_dec_eq(v_i_2641_, v_stop_2642_);
if (v___x_2643_ == 0)
{
lean_object* v___x_2644_; uint8_t v___x_2645_; 
v___x_2644_ = lean_array_uget_borrowed(v_as_2640_, v_i_2641_);
v___x_2645_ = l_Lean_Language_Lean_InfoTree_holdsUnmovablePositions(v___x_2644_);
if (v___x_2645_ == 0)
{
size_t v___x_2646_; size_t v___x_2647_; 
v___x_2646_ = ((size_t)1ULL);
v___x_2647_ = lean_usize_add(v_i_2641_, v___x_2646_);
v_i_2641_ = v___x_2647_;
goto _start;
}
else
{
return v___x_2645_;
}
}
else
{
uint8_t v___x_2649_; 
v___x_2649_ = 0;
return v___x_2649_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_InfoTree_holdsUnmovablePositions_spec__0_spec__1___boxed(lean_object* v_as_2650_, lean_object* v_i_2651_, lean_object* v_stop_2652_){
_start:
{
size_t v_i_boxed_2653_; size_t v_stop_boxed_2654_; uint8_t v_res_2655_; lean_object* v_r_2656_; 
v_i_boxed_2653_ = lean_unbox_usize(v_i_2651_);
lean_dec(v_i_2651_);
v_stop_boxed_2654_ = lean_unbox_usize(v_stop_2652_);
lean_dec(v_stop_2652_);
v_res_2655_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_InfoTree_holdsUnmovablePositions_spec__0_spec__1(v_as_2650_, v_i_boxed_2653_, v_stop_boxed_2654_);
lean_dec_ref(v_as_2650_);
v_r_2656_ = lean_box(v_res_2655_);
return v_r_2656_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_InfoTree_holdsUnmovablePositions_spec__0_spec__0_spec__1___boxed(lean_object* v_as_2657_, lean_object* v_i_2658_, lean_object* v_stop_2659_){
_start:
{
size_t v_i_boxed_2660_; size_t v_stop_boxed_2661_; uint8_t v_res_2662_; lean_object* v_r_2663_; 
v_i_boxed_2660_ = lean_unbox_usize(v_i_2658_);
lean_dec(v_i_2658_);
v_stop_boxed_2661_ = lean_unbox_usize(v_stop_2659_);
lean_dec(v_stop_2659_);
v_res_2662_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_InfoTree_holdsUnmovablePositions_spec__0_spec__0_spec__1(v_as_2657_, v_i_boxed_2660_, v_stop_boxed_2661_);
lean_dec_ref(v_as_2657_);
v_r_2663_ = lean_box(v_res_2662_);
return v_r_2663_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyM___at___00Lean_Language_Lean_InfoTree_holdsUnmovablePositions_spec__0___boxed(lean_object* v_t_2664_){
_start:
{
uint8_t v_res_2665_; lean_object* v_r_2666_; 
v_res_2665_ = l_Lean_PersistentArray_anyM___at___00Lean_Language_Lean_InfoTree_holdsUnmovablePositions_spec__0(v_t_2664_);
lean_dec_ref(v_t_2664_);
v_r_2666_ = lean_box(v_res_2665_);
return v_r_2666_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_InfoTree_holdsUnmovablePositions_spec__0_spec__0___boxed(lean_object* v_x_2667_){
_start:
{
uint8_t v_res_2668_; lean_object* v_r_2669_; 
v_res_2668_ = l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_InfoTree_holdsUnmovablePositions_spec__0_spec__0(v_x_2667_);
lean_dec_ref(v_x_2667_);
v_r_2669_ = lean_box(v_res_2668_);
return v_r_2669_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_InfoTree_holdsUnmovablePositions___boxed(lean_object* v_x_2670_){
_start:
{
uint8_t v_res_2671_; lean_object* v_r_2672_; 
v_res_2671_ = l_Lean_Language_Lean_InfoTree_holdsUnmovablePositions(v_x_2670_);
lean_dec_ref(v_x_2670_);
v_r_2672_ = lean_box(v_res_2671_);
return v_r_2672_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_snapshotTreeFinished_spec__0(lean_object* v_as_2673_, size_t v_i_2674_, size_t v_stop_2675_){
_start:
{
uint8_t v___x_2677_; 
v___x_2677_ = lean_usize_dec_eq(v_i_2674_, v_stop_2675_);
if (v___x_2677_ == 0)
{
lean_object* v___x_2678_; lean_object* v_task_2679_; uint8_t v___x_2680_; uint8_t v___x_2681_; 
v___x_2678_ = lean_array_uget_borrowed(v_as_2673_, v_i_2674_);
v_task_2679_ = lean_ctor_get(v___x_2678_, 3);
v___x_2680_ = 1;
v___x_2681_ = lean_io_get_task_state(v_task_2679_);
if (v___x_2681_ == 2)
{
lean_object* v___x_2682_; uint8_t v___x_2683_; 
lean_inc_ref(v_task_2679_);
v___x_2682_ = lean_task_get_own(v_task_2679_);
v___x_2683_ = l_Lean_Language_Lean_snapshotTreeFinished(v___x_2682_);
lean_dec(v___x_2682_);
if (v___x_2683_ == 0)
{
return v___x_2680_;
}
else
{
size_t v___x_2684_; size_t v___x_2685_; 
v___x_2684_ = ((size_t)1ULL);
v___x_2685_ = lean_usize_add(v_i_2674_, v___x_2684_);
v_i_2674_ = v___x_2685_;
goto _start;
}
}
else
{
return v___x_2680_;
}
}
else
{
uint8_t v___x_2687_; 
v___x_2687_ = 0;
return v___x_2687_;
}
}
}
LEAN_EXPORT uint8_t l_Lean_Language_Lean_snapshotTreeFinished(lean_object* v_t_2688_){
_start:
{
lean_object* v_children_2692_; lean_object* v___x_2693_; lean_object* v___x_2694_; uint8_t v___x_2695_; 
v_children_2692_ = lean_ctor_get(v_t_2688_, 1);
v___x_2693_ = lean_unsigned_to_nat(0u);
v___x_2694_ = lean_array_get_size(v_children_2692_);
v___x_2695_ = lean_nat_dec_lt(v___x_2693_, v___x_2694_);
if (v___x_2695_ == 0)
{
goto v___jp_2690_;
}
else
{
if (v___x_2695_ == 0)
{
goto v___jp_2690_;
}
else
{
size_t v___x_2696_; size_t v___x_2697_; uint8_t v___x_2698_; 
v___x_2696_ = ((size_t)0ULL);
v___x_2697_ = lean_usize_of_nat(v___x_2694_);
v___x_2698_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_snapshotTreeFinished_spec__0(v_children_2692_, v___x_2696_, v___x_2697_);
if (v___x_2698_ == 0)
{
goto v___jp_2690_;
}
else
{
uint8_t v___x_2699_; 
v___x_2699_ = 0;
return v___x_2699_;
}
}
}
v___jp_2690_:
{
uint8_t v___x_2691_; 
v___x_2691_ = 1;
return v___x_2691_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_snapshotTreeFinished___boxed(lean_object* v_t_2700_, lean_object* v_a_2701_){
_start:
{
uint8_t v_res_2702_; lean_object* v_r_2703_; 
v_res_2702_ = l_Lean_Language_Lean_snapshotTreeFinished(v_t_2700_);
lean_dec_ref(v_t_2700_);
v_r_2703_ = lean_box(v_res_2702_);
return v_r_2703_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_snapshotTreeFinished_spec__0___boxed(lean_object* v_as_2704_, lean_object* v_i_2705_, lean_object* v_stop_2706_, lean_object* v___y_2707_){
_start:
{
size_t v_i_boxed_2708_; size_t v_stop_boxed_2709_; uint8_t v_res_2710_; lean_object* v_r_2711_; 
v_i_boxed_2708_ = lean_unbox_usize(v_i_2705_);
lean_dec(v_i_2705_);
v_stop_boxed_2709_ = lean_unbox_usize(v_stop_2706_);
lean_dec(v_stop_2706_);
v_res_2710_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_snapshotTreeFinished_spec__0(v_as_2704_, v_i_boxed_2708_, v_stop_boxed_2709_);
lean_dec_ref(v_as_2704_);
v_r_2711_ = lean_box(v_res_2710_);
return v_r_2711_;
}
}
LEAN_EXPORT uint8_t l_Lean_Language_Lean_MessageData_hasWidget(lean_object* v_x_2712_){
_start:
{
switch(lean_obj_tag(v_x_2712_))
{
case 2:
{
uint8_t v___x_2713_; 
v___x_2713_ = 1;
return v___x_2713_;
}
case 8:
{
lean_object* v_a_2714_; lean_object* v_a_2715_; lean_object* v___x_2716_; uint8_t v___x_2717_; 
v_a_2714_ = lean_ctor_get(v_x_2712_, 0);
v_a_2715_ = lean_ctor_get(v_x_2712_, 1);
v___x_2716_ = l_Lean_Meta_Tactic_TryThis_deferredHintTag;
v___x_2717_ = lean_name_eq(v_a_2714_, v___x_2716_);
if (v___x_2717_ == 0)
{
v_x_2712_ = v_a_2715_;
goto _start;
}
else
{
return v___x_2717_;
}
}
case 3:
{
lean_object* v_a_2719_; 
v_a_2719_ = lean_ctor_get(v_x_2712_, 1);
v_x_2712_ = v_a_2719_;
goto _start;
}
case 4:
{
lean_object* v_a_2721_; 
v_a_2721_ = lean_ctor_get(v_x_2712_, 1);
v_x_2712_ = v_a_2721_;
goto _start;
}
case 5:
{
lean_object* v_a_2723_; 
v_a_2723_ = lean_ctor_get(v_x_2712_, 1);
v_x_2712_ = v_a_2723_;
goto _start;
}
case 6:
{
lean_object* v_a_2725_; 
v_a_2725_ = lean_ctor_get(v_x_2712_, 0);
v_x_2712_ = v_a_2725_;
goto _start;
}
case 11:
{
lean_object* v_a_2727_; 
v_a_2727_ = lean_ctor_get(v_x_2712_, 1);
v_x_2712_ = v_a_2727_;
goto _start;
}
case 7:
{
lean_object* v_a_2729_; lean_object* v_a_2730_; uint8_t v___x_2731_; 
v_a_2729_ = lean_ctor_get(v_x_2712_, 0);
v_a_2730_ = lean_ctor_get(v_x_2712_, 1);
v___x_2731_ = l_Lean_Language_Lean_MessageData_hasWidget(v_a_2729_);
if (v___x_2731_ == 0)
{
v_x_2712_ = v_a_2730_;
goto _start;
}
else
{
return v___x_2731_;
}
}
case 9:
{
lean_object* v_msg_2733_; lean_object* v_children_2734_; uint8_t v___x_2735_; 
v_msg_2733_ = lean_ctor_get(v_x_2712_, 1);
v_children_2734_ = lean_ctor_get(v_x_2712_, 2);
v___x_2735_ = l_Lean_Language_Lean_MessageData_hasWidget(v_msg_2733_);
if (v___x_2735_ == 0)
{
lean_object* v___x_2736_; lean_object* v___x_2737_; uint8_t v___x_2738_; 
v___x_2736_ = lean_unsigned_to_nat(0u);
v___x_2737_ = lean_array_get_size(v_children_2734_);
v___x_2738_ = lean_nat_dec_lt(v___x_2736_, v___x_2737_);
if (v___x_2738_ == 0)
{
return v___x_2738_;
}
else
{
if (v___x_2738_ == 0)
{
return v___x_2738_;
}
else
{
size_t v___x_2739_; size_t v___x_2740_; uint8_t v___x_2741_; 
v___x_2739_ = ((size_t)0ULL);
v___x_2740_ = lean_usize_of_nat(v___x_2737_);
v___x_2741_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_MessageData_hasWidget_spec__0(v_children_2734_, v___x_2739_, v___x_2740_);
return v___x_2741_;
}
}
}
else
{
return v___x_2735_;
}
}
default: 
{
uint8_t v___x_2742_; 
v___x_2742_ = 0;
return v___x_2742_;
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_MessageData_hasWidget_spec__0(lean_object* v_as_2743_, size_t v_i_2744_, size_t v_stop_2745_){
_start:
{
uint8_t v___x_2746_; 
v___x_2746_ = lean_usize_dec_eq(v_i_2744_, v_stop_2745_);
if (v___x_2746_ == 0)
{
lean_object* v___x_2747_; uint8_t v___x_2748_; 
v___x_2747_ = lean_array_uget_borrowed(v_as_2743_, v_i_2744_);
v___x_2748_ = l_Lean_Language_Lean_MessageData_hasWidget(v___x_2747_);
if (v___x_2748_ == 0)
{
size_t v___x_2749_; size_t v___x_2750_; 
v___x_2749_ = ((size_t)1ULL);
v___x_2750_ = lean_usize_add(v_i_2744_, v___x_2749_);
v_i_2744_ = v___x_2750_;
goto _start;
}
else
{
return v___x_2748_;
}
}
else
{
uint8_t v___x_2752_; 
v___x_2752_ = 0;
return v___x_2752_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_MessageData_hasWidget_spec__0___boxed(lean_object* v_as_2753_, lean_object* v_i_2754_, lean_object* v_stop_2755_){
_start:
{
size_t v_i_boxed_2756_; size_t v_stop_boxed_2757_; uint8_t v_res_2758_; lean_object* v_r_2759_; 
v_i_boxed_2756_ = lean_unbox_usize(v_i_2754_);
lean_dec(v_i_2754_);
v_stop_boxed_2757_ = lean_unbox_usize(v_stop_2755_);
lean_dec(v_stop_2755_);
v_res_2758_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_MessageData_hasWidget_spec__0(v_as_2753_, v_i_boxed_2756_, v_stop_boxed_2757_);
lean_dec_ref(v_as_2753_);
v_r_2759_ = lean_box(v_res_2758_);
return v_r_2759_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_MessageData_hasWidget___boxed(lean_object* v_x_2760_){
_start:
{
uint8_t v_res_2761_; lean_object* v_r_2762_; 
v_res_2761_ = l_Lean_Language_Lean_MessageData_hasWidget(v_x_2760_);
lean_dec_ref(v_x_2760_);
v_r_2762_ = lean_box(v_res_2761_);
return v_r_2762_;
}
}
LEAN_EXPORT uint8_t l_Lean_Language_Lean_MessageData_isFixedText(lean_object* v_x_2763_){
_start:
{
switch(lean_obj_tag(v_x_2763_))
{
case 0:
{
uint8_t v___x_2764_; 
v___x_2764_ = 1;
return v___x_2764_;
}
case 3:
{
lean_object* v_a_2765_; 
v_a_2765_ = lean_ctor_get(v_x_2763_, 1);
v_x_2763_ = v_a_2765_;
goto _start;
}
case 4:
{
lean_object* v_a_2767_; 
v_a_2767_ = lean_ctor_get(v_x_2763_, 1);
v_x_2763_ = v_a_2767_;
goto _start;
}
case 5:
{
lean_object* v_a_2769_; 
v_a_2769_ = lean_ctor_get(v_x_2763_, 1);
v_x_2763_ = v_a_2769_;
goto _start;
}
case 6:
{
lean_object* v_a_2771_; 
v_a_2771_ = lean_ctor_get(v_x_2763_, 0);
v_x_2763_ = v_a_2771_;
goto _start;
}
case 8:
{
lean_object* v_a_2773_; 
v_a_2773_ = lean_ctor_get(v_x_2763_, 1);
v_x_2763_ = v_a_2773_;
goto _start;
}
case 11:
{
lean_object* v_a_2775_; 
v_a_2775_ = lean_ctor_get(v_x_2763_, 1);
v_x_2763_ = v_a_2775_;
goto _start;
}
case 7:
{
lean_object* v_a_2777_; lean_object* v_a_2778_; uint8_t v___x_2779_; 
v_a_2777_ = lean_ctor_get(v_x_2763_, 0);
v_a_2778_ = lean_ctor_get(v_x_2763_, 1);
v___x_2779_ = l_Lean_Language_Lean_MessageData_isFixedText(v_a_2777_);
if (v___x_2779_ == 0)
{
return v___x_2779_;
}
else
{
v_x_2763_ = v_a_2778_;
goto _start;
}
}
default: 
{
uint8_t v___x_2781_; 
v___x_2781_ = 0;
return v___x_2781_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_MessageData_isFixedText___boxed(lean_object* v_x_2782_){
_start:
{
uint8_t v_res_2783_; lean_object* v_r_2784_; 
v_res_2783_ = l_Lean_Language_Lean_MessageData_isFixedText(v_x_2782_);
lean_dec_ref(v_x_2782_);
v_r_2784_ = lean_box(v_res_2783_);
return v_r_2784_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapMessageData___lam__0(lean_object* v_props_2785_, lean_object* v_s_2786_, lean_object* v___y_2787_){
_start:
{
lean_object* v___x_2788_; lean_object* v_fst_2789_; lean_object* v_snd_2790_; lean_object* v___x_2792_; uint8_t v_isShared_2793_; uint8_t v_isSharedCheck_2798_; 
v___x_2788_ = lean_apply_1(v_props_2785_, v___y_2787_);
v_fst_2789_ = lean_ctor_get(v___x_2788_, 0);
v_snd_2790_ = lean_ctor_get(v___x_2788_, 1);
v_isSharedCheck_2798_ = !lean_is_exclusive(v___x_2788_);
if (v_isSharedCheck_2798_ == 0)
{
v___x_2792_ = v___x_2788_;
v_isShared_2793_ = v_isSharedCheck_2798_;
goto v_resetjp_2791_;
}
else
{
lean_inc(v_snd_2790_);
lean_inc(v_fst_2789_);
lean_dec(v___x_2788_);
v___x_2792_ = lean_box(0);
v_isShared_2793_ = v_isSharedCheck_2798_;
goto v_resetjp_2791_;
}
v_resetjp_2791_:
{
lean_object* v___x_2794_; lean_object* v___x_2796_; 
v___x_2794_ = l_Lean_Language_Lean_PosShift_mapJsonRanges(v_s_2786_, v_fst_2789_);
if (v_isShared_2793_ == 0)
{
lean_ctor_set(v___x_2792_, 0, v___x_2794_);
v___x_2796_ = v___x_2792_;
goto v_reusejp_2795_;
}
else
{
lean_object* v_reuseFailAlloc_2797_; 
v_reuseFailAlloc_2797_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2797_, 0, v___x_2794_);
lean_ctor_set(v_reuseFailAlloc_2797_, 1, v_snd_2790_);
v___x_2796_ = v_reuseFailAlloc_2797_;
goto v_reusejp_2795_;
}
v_reusejp_2795_:
{
return v___x_2796_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapMessageData___lam__1___boxed(lean_object* v_f_2799_, lean_object* v___x_2800_, lean_object* v_s_2801_, lean_object* v_ctx_x3f_2802_, lean_object* v___y_2803_){
_start:
{
lean_object* v_res_2804_; 
v_res_2804_ = l_Lean_Language_Lean_PosShift_mapMessageData___lam__1(v_f_2799_, v___x_2800_, v_s_2801_, v_ctx_x3f_2802_);
return v_res_2804_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Language_Lean_PosShift_mapMessageData_spec__0(lean_object* v_s_2805_, size_t v_sz_2806_, size_t v_i_2807_, lean_object* v_bs_2808_){
_start:
{
uint8_t v___x_2809_; 
v___x_2809_ = lean_usize_dec_lt(v_i_2807_, v_sz_2806_);
if (v___x_2809_ == 0)
{
lean_dec_ref(v_s_2805_);
return v_bs_2808_;
}
else
{
lean_object* v_v_2810_; lean_object* v___x_2811_; lean_object* v_bs_x27_2812_; lean_object* v___x_2813_; size_t v___x_2814_; size_t v___x_2815_; lean_object* v___x_2816_; 
v_v_2810_ = lean_array_uget(v_bs_2808_, v_i_2807_);
v___x_2811_ = lean_unsigned_to_nat(0u);
v_bs_x27_2812_ = lean_array_uset(v_bs_2808_, v_i_2807_, v___x_2811_);
lean_inc_ref(v_s_2805_);
v___x_2813_ = l_Lean_Language_Lean_PosShift_mapMessageData(v_s_2805_, v_v_2810_);
v___x_2814_ = ((size_t)1ULL);
v___x_2815_ = lean_usize_add(v_i_2807_, v___x_2814_);
v___x_2816_ = lean_array_uset(v_bs_x27_2812_, v_i_2807_, v___x_2813_);
v_i_2807_ = v___x_2815_;
v_bs_2808_ = v___x_2816_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapMessageData(lean_object* v_s_2818_, lean_object* v_x_2819_){
_start:
{
switch(lean_obj_tag(v_x_2819_))
{
case 2:
{
lean_object* v_a_2820_; lean_object* v_a_2821_; lean_object* v___x_2823_; uint8_t v_isShared_2824_; uint8_t v_isSharedCheck_2840_; 
v_a_2820_ = lean_ctor_get(v_x_2819_, 0);
v_a_2821_ = lean_ctor_get(v_x_2819_, 1);
v_isSharedCheck_2840_ = !lean_is_exclusive(v_x_2819_);
if (v_isSharedCheck_2840_ == 0)
{
v___x_2823_ = v_x_2819_;
v_isShared_2824_ = v_isSharedCheck_2840_;
goto v_resetjp_2822_;
}
else
{
lean_inc(v_a_2821_);
lean_inc(v_a_2820_);
lean_dec(v_x_2819_);
v___x_2823_ = lean_box(0);
v_isShared_2824_ = v_isSharedCheck_2840_;
goto v_resetjp_2822_;
}
v_resetjp_2822_:
{
lean_object* v_id_2825_; uint64_t v_javascriptHash_2826_; lean_object* v_props_2827_; lean_object* v___x_2829_; uint8_t v_isShared_2830_; uint8_t v_isSharedCheck_2839_; 
v_id_2825_ = lean_ctor_get(v_a_2820_, 0);
v_javascriptHash_2826_ = lean_ctor_get_uint64(v_a_2820_, sizeof(void*)*2);
v_props_2827_ = lean_ctor_get(v_a_2820_, 1);
v_isSharedCheck_2839_ = !lean_is_exclusive(v_a_2820_);
if (v_isSharedCheck_2839_ == 0)
{
v___x_2829_ = v_a_2820_;
v_isShared_2830_ = v_isSharedCheck_2839_;
goto v_resetjp_2828_;
}
else
{
lean_inc(v_props_2827_);
lean_inc(v_id_2825_);
lean_dec(v_a_2820_);
v___x_2829_ = lean_box(0);
v_isShared_2830_ = v_isSharedCheck_2839_;
goto v_resetjp_2828_;
}
v_resetjp_2828_:
{
lean_object* v___f_2831_; lean_object* v___x_2833_; 
lean_inc_ref(v_s_2818_);
v___f_2831_ = lean_alloc_closure((void*)(l_Lean_Language_Lean_PosShift_mapMessageData___lam__0), 3, 2);
lean_closure_set(v___f_2831_, 0, v_props_2827_);
lean_closure_set(v___f_2831_, 1, v_s_2818_);
if (v_isShared_2830_ == 0)
{
lean_ctor_set(v___x_2829_, 1, v___f_2831_);
v___x_2833_ = v___x_2829_;
goto v_reusejp_2832_;
}
else
{
lean_object* v_reuseFailAlloc_2838_; 
v_reuseFailAlloc_2838_ = lean_alloc_ctor(0, 2, 8);
lean_ctor_set(v_reuseFailAlloc_2838_, 0, v_id_2825_);
lean_ctor_set(v_reuseFailAlloc_2838_, 1, v___f_2831_);
lean_ctor_set_uint64(v_reuseFailAlloc_2838_, sizeof(void*)*2, v_javascriptHash_2826_);
v___x_2833_ = v_reuseFailAlloc_2838_;
goto v_reusejp_2832_;
}
v_reusejp_2832_:
{
lean_object* v___x_2834_; lean_object* v___x_2836_; 
v___x_2834_ = l_Lean_Language_Lean_PosShift_mapMessageData(v_s_2818_, v_a_2821_);
if (v_isShared_2824_ == 0)
{
lean_ctor_set(v___x_2823_, 1, v___x_2834_);
lean_ctor_set(v___x_2823_, 0, v___x_2833_);
v___x_2836_ = v___x_2823_;
goto v_reusejp_2835_;
}
else
{
lean_object* v_reuseFailAlloc_2837_; 
v_reuseFailAlloc_2837_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2837_, 0, v___x_2833_);
lean_ctor_set(v_reuseFailAlloc_2837_, 1, v___x_2834_);
v___x_2836_ = v_reuseFailAlloc_2837_;
goto v_reusejp_2835_;
}
v_reusejp_2835_:
{
return v___x_2836_;
}
}
}
}
}
case 3:
{
lean_object* v_a_2841_; lean_object* v_a_2842_; lean_object* v___x_2844_; uint8_t v_isShared_2845_; uint8_t v_isSharedCheck_2850_; 
v_a_2841_ = lean_ctor_get(v_x_2819_, 0);
v_a_2842_ = lean_ctor_get(v_x_2819_, 1);
v_isSharedCheck_2850_ = !lean_is_exclusive(v_x_2819_);
if (v_isSharedCheck_2850_ == 0)
{
v___x_2844_ = v_x_2819_;
v_isShared_2845_ = v_isSharedCheck_2850_;
goto v_resetjp_2843_;
}
else
{
lean_inc(v_a_2842_);
lean_inc(v_a_2841_);
lean_dec(v_x_2819_);
v___x_2844_ = lean_box(0);
v_isShared_2845_ = v_isSharedCheck_2850_;
goto v_resetjp_2843_;
}
v_resetjp_2843_:
{
lean_object* v___x_2846_; lean_object* v___x_2848_; 
v___x_2846_ = l_Lean_Language_Lean_PosShift_mapMessageData(v_s_2818_, v_a_2842_);
if (v_isShared_2845_ == 0)
{
lean_ctor_set(v___x_2844_, 1, v___x_2846_);
v___x_2848_ = v___x_2844_;
goto v_reusejp_2847_;
}
else
{
lean_object* v_reuseFailAlloc_2849_; 
v_reuseFailAlloc_2849_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2849_, 0, v_a_2841_);
lean_ctor_set(v_reuseFailAlloc_2849_, 1, v___x_2846_);
v___x_2848_ = v_reuseFailAlloc_2849_;
goto v_reusejp_2847_;
}
v_reusejp_2847_:
{
return v___x_2848_;
}
}
}
case 4:
{
lean_object* v_a_2851_; lean_object* v_a_2852_; lean_object* v___x_2854_; uint8_t v_isShared_2855_; uint8_t v_isSharedCheck_2860_; 
v_a_2851_ = lean_ctor_get(v_x_2819_, 0);
v_a_2852_ = lean_ctor_get(v_x_2819_, 1);
v_isSharedCheck_2860_ = !lean_is_exclusive(v_x_2819_);
if (v_isSharedCheck_2860_ == 0)
{
v___x_2854_ = v_x_2819_;
v_isShared_2855_ = v_isSharedCheck_2860_;
goto v_resetjp_2853_;
}
else
{
lean_inc(v_a_2852_);
lean_inc(v_a_2851_);
lean_dec(v_x_2819_);
v___x_2854_ = lean_box(0);
v_isShared_2855_ = v_isSharedCheck_2860_;
goto v_resetjp_2853_;
}
v_resetjp_2853_:
{
lean_object* v___x_2856_; lean_object* v___x_2858_; 
v___x_2856_ = l_Lean_Language_Lean_PosShift_mapMessageData(v_s_2818_, v_a_2852_);
if (v_isShared_2855_ == 0)
{
lean_ctor_set(v___x_2854_, 1, v___x_2856_);
v___x_2858_ = v___x_2854_;
goto v_reusejp_2857_;
}
else
{
lean_object* v_reuseFailAlloc_2859_; 
v_reuseFailAlloc_2859_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2859_, 0, v_a_2851_);
lean_ctor_set(v_reuseFailAlloc_2859_, 1, v___x_2856_);
v___x_2858_ = v_reuseFailAlloc_2859_;
goto v_reusejp_2857_;
}
v_reusejp_2857_:
{
return v___x_2858_;
}
}
}
case 5:
{
lean_object* v_a_2861_; lean_object* v_a_2862_; lean_object* v___x_2864_; uint8_t v_isShared_2865_; uint8_t v_isSharedCheck_2870_; 
v_a_2861_ = lean_ctor_get(v_x_2819_, 0);
v_a_2862_ = lean_ctor_get(v_x_2819_, 1);
v_isSharedCheck_2870_ = !lean_is_exclusive(v_x_2819_);
if (v_isSharedCheck_2870_ == 0)
{
v___x_2864_ = v_x_2819_;
v_isShared_2865_ = v_isSharedCheck_2870_;
goto v_resetjp_2863_;
}
else
{
lean_inc(v_a_2862_);
lean_inc(v_a_2861_);
lean_dec(v_x_2819_);
v___x_2864_ = lean_box(0);
v_isShared_2865_ = v_isSharedCheck_2870_;
goto v_resetjp_2863_;
}
v_resetjp_2863_:
{
lean_object* v___x_2866_; lean_object* v___x_2868_; 
v___x_2866_ = l_Lean_Language_Lean_PosShift_mapMessageData(v_s_2818_, v_a_2862_);
if (v_isShared_2865_ == 0)
{
lean_ctor_set(v___x_2864_, 1, v___x_2866_);
v___x_2868_ = v___x_2864_;
goto v_reusejp_2867_;
}
else
{
lean_object* v_reuseFailAlloc_2869_; 
v_reuseFailAlloc_2869_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2869_, 0, v_a_2861_);
lean_ctor_set(v_reuseFailAlloc_2869_, 1, v___x_2866_);
v___x_2868_ = v_reuseFailAlloc_2869_;
goto v_reusejp_2867_;
}
v_reusejp_2867_:
{
return v___x_2868_;
}
}
}
case 6:
{
lean_object* v_a_2871_; lean_object* v___x_2873_; uint8_t v_isShared_2874_; uint8_t v_isSharedCheck_2879_; 
v_a_2871_ = lean_ctor_get(v_x_2819_, 0);
v_isSharedCheck_2879_ = !lean_is_exclusive(v_x_2819_);
if (v_isSharedCheck_2879_ == 0)
{
v___x_2873_ = v_x_2819_;
v_isShared_2874_ = v_isSharedCheck_2879_;
goto v_resetjp_2872_;
}
else
{
lean_inc(v_a_2871_);
lean_dec(v_x_2819_);
v___x_2873_ = lean_box(0);
v_isShared_2874_ = v_isSharedCheck_2879_;
goto v_resetjp_2872_;
}
v_resetjp_2872_:
{
lean_object* v___x_2875_; lean_object* v___x_2877_; 
v___x_2875_ = l_Lean_Language_Lean_PosShift_mapMessageData(v_s_2818_, v_a_2871_);
if (v_isShared_2874_ == 0)
{
lean_ctor_set(v___x_2873_, 0, v___x_2875_);
v___x_2877_ = v___x_2873_;
goto v_reusejp_2876_;
}
else
{
lean_object* v_reuseFailAlloc_2878_; 
v_reuseFailAlloc_2878_ = lean_alloc_ctor(6, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2878_, 0, v___x_2875_);
v___x_2877_ = v_reuseFailAlloc_2878_;
goto v_reusejp_2876_;
}
v_reusejp_2876_:
{
return v___x_2877_;
}
}
}
case 8:
{
lean_object* v_a_2880_; 
v_a_2880_ = lean_ctor_get(v_x_2819_, 1);
lean_inc_ref(v_a_2880_);
if (lean_obj_tag(v_a_2880_) == 10)
{
lean_object* v_a_2881_; lean_object* v_f_2882_; lean_object* v_hasSyntheticSorry_2883_; lean_object* v___x_2885_; uint8_t v_isShared_2886_; uint8_t v_isSharedCheck_2903_; 
v_a_2881_ = lean_ctor_get(v_x_2819_, 0);
v_f_2882_ = lean_ctor_get(v_a_2880_, 0);
v_hasSyntheticSorry_2883_ = lean_ctor_get(v_a_2880_, 1);
v_isSharedCheck_2903_ = !lean_is_exclusive(v_a_2880_);
if (v_isSharedCheck_2903_ == 0)
{
v___x_2885_ = v_a_2880_;
v_isShared_2886_ = v_isSharedCheck_2903_;
goto v_resetjp_2884_;
}
else
{
lean_inc(v_hasSyntheticSorry_2883_);
lean_inc(v_f_2882_);
lean_dec(v_a_2880_);
v___x_2885_ = lean_box(0);
v_isShared_2886_ = v_isSharedCheck_2903_;
goto v_resetjp_2884_;
}
v_resetjp_2884_:
{
lean_object* v___x_2887_; uint8_t v___x_2888_; 
v___x_2887_ = l_Lean_Meta_Tactic_TryThis_deferredHintTag;
v___x_2888_ = lean_name_eq(v_a_2881_, v___x_2887_);
if (v___x_2888_ == 0)
{
lean_del_object(v___x_2885_);
lean_dec_ref(v_hasSyntheticSorry_2883_);
lean_dec_ref(v_f_2882_);
lean_dec_ref(v_s_2818_);
return v_x_2819_;
}
else
{
lean_object* v___x_2890_; uint8_t v_isShared_2891_; uint8_t v_isSharedCheck_2900_; 
lean_inc(v_a_2881_);
v_isSharedCheck_2900_ = !lean_is_exclusive(v_x_2819_);
if (v_isSharedCheck_2900_ == 0)
{
lean_object* v_unused_2901_; lean_object* v_unused_2902_; 
v_unused_2901_ = lean_ctor_get(v_x_2819_, 1);
lean_dec(v_unused_2901_);
v_unused_2902_ = lean_ctor_get(v_x_2819_, 0);
lean_dec(v_unused_2902_);
v___x_2890_ = v_x_2819_;
v_isShared_2891_ = v_isSharedCheck_2900_;
goto v_resetjp_2889_;
}
else
{
lean_dec(v_x_2819_);
v___x_2890_ = lean_box(0);
v_isShared_2891_ = v_isSharedCheck_2900_;
goto v_resetjp_2889_;
}
v_resetjp_2889_:
{
lean_object* v___x_2892_; lean_object* v___f_2893_; lean_object* v___x_2895_; 
v___x_2892_ = l_Lean_instImpl_00___x40_Lean_Message_4238524789____hygCtx___hyg_139_;
v___f_2893_ = lean_alloc_closure((void*)(l_Lean_Language_Lean_PosShift_mapMessageData___lam__1___boxed), 5, 3);
lean_closure_set(v___f_2893_, 0, v_f_2882_);
lean_closure_set(v___f_2893_, 1, v___x_2892_);
lean_closure_set(v___f_2893_, 2, v_s_2818_);
if (v_isShared_2886_ == 0)
{
lean_ctor_set(v___x_2885_, 0, v___f_2893_);
v___x_2895_ = v___x_2885_;
goto v_reusejp_2894_;
}
else
{
lean_object* v_reuseFailAlloc_2899_; 
v_reuseFailAlloc_2899_ = lean_alloc_ctor(10, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2899_, 0, v___f_2893_);
lean_ctor_set(v_reuseFailAlloc_2899_, 1, v_hasSyntheticSorry_2883_);
v___x_2895_ = v_reuseFailAlloc_2899_;
goto v_reusejp_2894_;
}
v_reusejp_2894_:
{
lean_object* v___x_2897_; 
if (v_isShared_2891_ == 0)
{
lean_ctor_set(v___x_2890_, 1, v___x_2895_);
v___x_2897_ = v___x_2890_;
goto v_reusejp_2896_;
}
else
{
lean_object* v_reuseFailAlloc_2898_; 
v_reuseFailAlloc_2898_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2898_, 0, v_a_2881_);
lean_ctor_set(v_reuseFailAlloc_2898_, 1, v___x_2895_);
v___x_2897_ = v_reuseFailAlloc_2898_;
goto v_reusejp_2896_;
}
v_reusejp_2896_:
{
return v___x_2897_;
}
}
}
}
}
}
else
{
lean_object* v_a_2904_; lean_object* v___x_2906_; uint8_t v_isShared_2907_; uint8_t v_isSharedCheck_2912_; 
v_a_2904_ = lean_ctor_get(v_x_2819_, 0);
v_isSharedCheck_2912_ = !lean_is_exclusive(v_x_2819_);
if (v_isSharedCheck_2912_ == 0)
{
lean_object* v_unused_2913_; 
v_unused_2913_ = lean_ctor_get(v_x_2819_, 1);
lean_dec(v_unused_2913_);
v___x_2906_ = v_x_2819_;
v_isShared_2907_ = v_isSharedCheck_2912_;
goto v_resetjp_2905_;
}
else
{
lean_inc(v_a_2904_);
lean_dec(v_x_2819_);
v___x_2906_ = lean_box(0);
v_isShared_2907_ = v_isSharedCheck_2912_;
goto v_resetjp_2905_;
}
v_resetjp_2905_:
{
lean_object* v___x_2908_; lean_object* v___x_2910_; 
v___x_2908_ = l_Lean_Language_Lean_PosShift_mapMessageData(v_s_2818_, v_a_2880_);
if (v_isShared_2907_ == 0)
{
lean_ctor_set(v___x_2906_, 1, v___x_2908_);
v___x_2910_ = v___x_2906_;
goto v_reusejp_2909_;
}
else
{
lean_object* v_reuseFailAlloc_2911_; 
v_reuseFailAlloc_2911_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2911_, 0, v_a_2904_);
lean_ctor_set(v_reuseFailAlloc_2911_, 1, v___x_2908_);
v___x_2910_ = v_reuseFailAlloc_2911_;
goto v_reusejp_2909_;
}
v_reusejp_2909_:
{
return v___x_2910_;
}
}
}
}
case 11:
{
lean_object* v_a_2914_; lean_object* v_a_2915_; lean_object* v___x_2917_; uint8_t v_isShared_2918_; uint8_t v_isSharedCheck_2924_; 
v_a_2914_ = lean_ctor_get(v_x_2819_, 0);
v_a_2915_ = lean_ctor_get(v_x_2819_, 1);
v_isSharedCheck_2924_ = !lean_is_exclusive(v_x_2819_);
if (v_isSharedCheck_2924_ == 0)
{
v___x_2917_ = v_x_2819_;
v_isShared_2918_ = v_isSharedCheck_2924_;
goto v_resetjp_2916_;
}
else
{
lean_inc(v_a_2915_);
lean_inc(v_a_2914_);
lean_dec(v_x_2819_);
v___x_2917_ = lean_box(0);
v_isShared_2918_ = v_isSharedCheck_2924_;
goto v_resetjp_2916_;
}
v_resetjp_2916_:
{
lean_object* v___x_2919_; lean_object* v___x_2920_; lean_object* v___x_2922_; 
v___x_2919_ = l_Lean_Language_Lean_PosShift_mapSyntax(v_s_2818_, v_a_2914_);
v___x_2920_ = l_Lean_Language_Lean_PosShift_mapMessageData(v_s_2818_, v_a_2915_);
if (v_isShared_2918_ == 0)
{
lean_ctor_set(v___x_2917_, 1, v___x_2920_);
lean_ctor_set(v___x_2917_, 0, v___x_2919_);
v___x_2922_ = v___x_2917_;
goto v_reusejp_2921_;
}
else
{
lean_object* v_reuseFailAlloc_2923_; 
v_reuseFailAlloc_2923_ = lean_alloc_ctor(11, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2923_, 0, v___x_2919_);
lean_ctor_set(v_reuseFailAlloc_2923_, 1, v___x_2920_);
v___x_2922_ = v_reuseFailAlloc_2923_;
goto v_reusejp_2921_;
}
v_reusejp_2921_:
{
return v___x_2922_;
}
}
}
case 7:
{
lean_object* v_a_2925_; lean_object* v_a_2926_; lean_object* v___x_2928_; uint8_t v_isShared_2929_; uint8_t v_isSharedCheck_2935_; 
v_a_2925_ = lean_ctor_get(v_x_2819_, 0);
v_a_2926_ = lean_ctor_get(v_x_2819_, 1);
v_isSharedCheck_2935_ = !lean_is_exclusive(v_x_2819_);
if (v_isSharedCheck_2935_ == 0)
{
v___x_2928_ = v_x_2819_;
v_isShared_2929_ = v_isSharedCheck_2935_;
goto v_resetjp_2927_;
}
else
{
lean_inc(v_a_2926_);
lean_inc(v_a_2925_);
lean_dec(v_x_2819_);
v___x_2928_ = lean_box(0);
v_isShared_2929_ = v_isSharedCheck_2935_;
goto v_resetjp_2927_;
}
v_resetjp_2927_:
{
lean_object* v___x_2930_; lean_object* v___x_2931_; lean_object* v___x_2933_; 
lean_inc_ref(v_s_2818_);
v___x_2930_ = l_Lean_Language_Lean_PosShift_mapMessageData(v_s_2818_, v_a_2925_);
v___x_2931_ = l_Lean_Language_Lean_PosShift_mapMessageData(v_s_2818_, v_a_2926_);
if (v_isShared_2929_ == 0)
{
lean_ctor_set(v___x_2928_, 1, v___x_2931_);
lean_ctor_set(v___x_2928_, 0, v___x_2930_);
v___x_2933_ = v___x_2928_;
goto v_reusejp_2932_;
}
else
{
lean_object* v_reuseFailAlloc_2934_; 
v_reuseFailAlloc_2934_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2934_, 0, v___x_2930_);
lean_ctor_set(v_reuseFailAlloc_2934_, 1, v___x_2931_);
v___x_2933_ = v_reuseFailAlloc_2934_;
goto v_reusejp_2932_;
}
v_reusejp_2932_:
{
return v___x_2933_;
}
}
}
case 9:
{
lean_object* v_data_2936_; lean_object* v_msg_2937_; lean_object* v_children_2938_; lean_object* v___x_2940_; uint8_t v_isShared_2941_; uint8_t v_isSharedCheck_2949_; 
v_data_2936_ = lean_ctor_get(v_x_2819_, 0);
v_msg_2937_ = lean_ctor_get(v_x_2819_, 1);
v_children_2938_ = lean_ctor_get(v_x_2819_, 2);
v_isSharedCheck_2949_ = !lean_is_exclusive(v_x_2819_);
if (v_isSharedCheck_2949_ == 0)
{
v___x_2940_ = v_x_2819_;
v_isShared_2941_ = v_isSharedCheck_2949_;
goto v_resetjp_2939_;
}
else
{
lean_inc(v_children_2938_);
lean_inc(v_msg_2937_);
lean_inc(v_data_2936_);
lean_dec(v_x_2819_);
v___x_2940_ = lean_box(0);
v_isShared_2941_ = v_isSharedCheck_2949_;
goto v_resetjp_2939_;
}
v_resetjp_2939_:
{
lean_object* v___x_2942_; size_t v_sz_2943_; size_t v___x_2944_; lean_object* v___x_2945_; lean_object* v___x_2947_; 
lean_inc_ref(v_s_2818_);
v___x_2942_ = l_Lean_Language_Lean_PosShift_mapMessageData(v_s_2818_, v_msg_2937_);
v_sz_2943_ = lean_array_size(v_children_2938_);
v___x_2944_ = ((size_t)0ULL);
v___x_2945_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Language_Lean_PosShift_mapMessageData_spec__0(v_s_2818_, v_sz_2943_, v___x_2944_, v_children_2938_);
if (v_isShared_2941_ == 0)
{
lean_ctor_set(v___x_2940_, 2, v___x_2945_);
lean_ctor_set(v___x_2940_, 1, v___x_2942_);
v___x_2947_ = v___x_2940_;
goto v_reusejp_2946_;
}
else
{
lean_object* v_reuseFailAlloc_2948_; 
v_reuseFailAlloc_2948_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2948_, 0, v_data_2936_);
lean_ctor_set(v_reuseFailAlloc_2948_, 1, v___x_2942_);
lean_ctor_set(v_reuseFailAlloc_2948_, 2, v___x_2945_);
v___x_2947_ = v_reuseFailAlloc_2948_;
goto v_reusejp_2946_;
}
v_reusejp_2946_:
{
return v___x_2947_;
}
}
}
default: 
{
lean_dec_ref(v_s_2818_);
return v_x_2819_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapMessageData___lam__1(lean_object* v_f_2950_, lean_object* v___x_2951_, lean_object* v_s_2952_, lean_object* v_ctx_x3f_2953_){
_start:
{
lean_object* v___x_2955_; lean_object* v___x_2956_; 
v___x_2955_ = lean_apply_2(v_f_2950_, v_ctx_x3f_2953_, lean_box(0));
v___x_2956_ = l___private_Init_Dynamic_0__Dynamic_get_x3fImpl___redArg(v___x_2955_, v___x_2951_);
if (lean_obj_tag(v___x_2956_) == 1)
{
lean_object* v_val_2957_; lean_object* v___x_2958_; lean_object* v___x_2959_; 
lean_dec(v___x_2955_);
v_val_2957_ = lean_ctor_get(v___x_2956_, 0);
lean_inc(v_val_2957_);
lean_dec_ref_known(v___x_2956_, 1);
v___x_2958_ = l_Lean_Language_Lean_PosShift_mapMessageData(v_s_2952_, v_val_2957_);
v___x_2959_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2959_, 0, v___x_2951_);
lean_ctor_set(v___x_2959_, 1, v___x_2958_);
return v___x_2959_;
}
else
{
lean_dec(v___x_2956_);
lean_dec_ref(v_s_2952_);
lean_dec(v___x_2951_);
return v___x_2955_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Language_Lean_PosShift_mapMessageData_spec__0___boxed(lean_object* v_s_2960_, lean_object* v_sz_2961_, lean_object* v_i_2962_, lean_object* v_bs_2963_){
_start:
{
size_t v_sz_boxed_2964_; size_t v_i_boxed_2965_; lean_object* v_res_2966_; 
v_sz_boxed_2964_ = lean_unbox_usize(v_sz_2961_);
lean_dec(v_sz_2961_);
v_i_boxed_2965_ = lean_unbox_usize(v_i_2962_);
lean_dec(v_i_2962_);
v_res_2966_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Language_Lean_PosShift_mapMessageData_spec__0(v_s_2960_, v_sz_boxed_2964_, v_i_boxed_2965_, v_bs_2963_);
return v_res_2966_;
}
}
LEAN_EXPORT uint8_t l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___lam__1(uint8_t v_b_2967_){
_start:
{
uint8_t v___x_2968_; uint8_t v___x_2969_; 
v___x_2968_ = 48;
v___x_2969_ = lean_uint8_dec_le(v___x_2968_, v_b_2967_);
if (v___x_2969_ == 0)
{
return v___x_2969_;
}
else
{
uint8_t v___x_2970_; uint8_t v___x_2971_; 
v___x_2970_ = 57;
v___x_2971_ = lean_uint8_dec_le(v_b_2967_, v___x_2970_);
return v___x_2971_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___lam__1___boxed(lean_object* v_b_2972_){
_start:
{
uint8_t v_b_boxed_2973_; uint8_t v_res_2974_; lean_object* v_r_2975_; 
v_b_boxed_2973_ = lean_unbox(v_b_2972_);
v_res_2974_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___lam__1(v_b_boxed_2973_);
v_r_2975_ = lean_box(v_res_2974_);
return v_r_2975_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___lam__0(lean_object* v_xs_2976_, lean_object* v_i_2977_){
_start:
{
lean_object* v___x_2978_; uint8_t v___x_2979_; 
v___x_2978_ = lean_byte_array_size(v_xs_2976_);
v___x_2979_ = lean_nat_dec_lt(v_i_2977_, v___x_2978_);
return v___x_2979_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___lam__0___boxed(lean_object* v_xs_2980_, lean_object* v_i_2981_){
_start:
{
uint8_t v_res_2982_; lean_object* v_r_2983_; 
v_res_2982_ = l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___lam__0(v_xs_2980_, v_i_2981_);
lean_dec(v_i_2981_);
lean_dec_ref(v_xs_2980_);
v_r_2983_ = lean_box(v_res_2982_);
return v_r_2983_;
}
}
static lean_object* _init_l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___closed__1(void){
_start:
{
lean_object* v___x_2985_; lean_object* v_pat_2986_; 
v___x_2985_ = ((lean_object*)(l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___closed__0));
v_pat_2986_ = lean_string_to_utf8(v___x_2985_);
return v_pat_2986_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg(lean_object* v___x_2987_, lean_object* v_bs_2988_, lean_object* v_n_2989_, lean_object* v_i_2990_){
_start:
{
lean_object* v_zero_2991_; uint8_t v_isZero_2992_; 
v_zero_2991_ = lean_unsigned_to_nat(0u);
v_isZero_2992_ = lean_nat_dec_eq(v_i_2990_, v_zero_2991_);
if (v_isZero_2992_ == 1)
{
lean_dec(v_i_2990_);
return v_isZero_2992_;
}
else
{
lean_object* v_pat_2993_; uint8_t v___x_2994_; lean_object* v_one_2995_; lean_object* v_n_2996_; uint8_t v___y_2998_; uint8_t v___y_2999_; lean_object* v___x_3002_; uint8_t v___y_3004_; lean_object* v___x_3010_; uint8_t v___x_3011_; 
v_pat_2993_ = lean_obj_once(&l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___closed__1, &l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___closed__1_once, _init_l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___closed__1);
v___x_2994_ = 0;
v_one_2995_ = lean_unsigned_to_nat(1u);
v_n_2996_ = lean_nat_sub(v_i_2990_, v_one_2995_);
v___x_3002_ = lean_nat_sub(v_n_2989_, v_i_2990_);
lean_dec(v_i_2990_);
v___x_3010_ = lean_nat_add(v___x_2987_, v___x_3002_);
v___x_3011_ = l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___lam__0(v_bs_2988_, v___x_3010_);
if (v___x_3011_ == 0)
{
lean_object* v___x_3012_; lean_object* v___x_3013_; uint8_t v___x_3014_; 
lean_dec(v___x_3010_);
v___x_3012_ = lean_box(v___x_2994_);
v___x_3013_ = l_outOfBounds___redArg(v___x_3012_);
lean_dec(v___x_3012_);
v___x_3014_ = lean_unbox(v___x_3013_);
lean_dec(v___x_3013_);
v___y_3004_ = v___x_3014_;
goto v___jp_3003_;
}
else
{
uint8_t v___x_3015_; 
v___x_3015_ = lean_byte_array_fget(v_bs_2988_, v___x_3010_);
lean_dec(v___x_3010_);
v___y_3004_ = v___x_3015_;
goto v___jp_3003_;
}
v___jp_2997_:
{
uint8_t v___x_3000_; 
v___x_3000_ = lean_uint8_dec_eq(v___y_2998_, v___y_2999_);
if (v___x_3000_ == 0)
{
lean_dec(v_n_2996_);
return v___x_3000_;
}
else
{
v_i_2990_ = v_n_2996_;
goto _start;
}
}
v___jp_3003_:
{
uint8_t v___x_3005_; 
v___x_3005_ = l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___lam__0(v_pat_2993_, v___x_3002_);
if (v___x_3005_ == 0)
{
lean_object* v___x_3006_; lean_object* v___x_3007_; uint8_t v___x_3008_; 
lean_dec(v___x_3002_);
v___x_3006_ = lean_box(v___x_2994_);
v___x_3007_ = l_outOfBounds___redArg(v___x_3006_);
lean_dec(v___x_3006_);
v___x_3008_ = lean_unbox(v___x_3007_);
lean_dec(v___x_3007_);
v___y_2998_ = v___y_3004_;
v___y_2999_ = v___x_3008_;
goto v___jp_2997_;
}
else
{
uint8_t v___x_3009_; 
v___x_3009_ = lean_byte_array_fget(v_pat_2993_, v___x_3002_);
lean_dec(v___x_3002_);
v___y_2998_ = v___y_3004_;
v___y_2999_ = v___x_3009_;
goto v___jp_2997_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___boxed(lean_object* v___x_3016_, lean_object* v_bs_3017_, lean_object* v_n_3018_, lean_object* v_i_3019_){
_start:
{
uint8_t v_res_3020_; lean_object* v_r_3021_; 
v_res_3020_ = l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg(v___x_3016_, v_bs_3017_, v_n_3018_, v_i_3019_);
lean_dec(v_n_3018_);
lean_dec_ref(v_bs_3017_);
lean_dec(v___x_3016_);
v_r_3021_ = lean_box(v_res_3020_);
return v_r_3021_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v_pat_3022_; lean_object* v___x_3023_; 
v_pat_3022_ = lean_obj_once(&l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___closed__1, &l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___closed__1_once, _init_l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___closed__1);
v___x_3023_ = lean_byte_array_size(v_pat_3022_);
return v___x_3023_;
}
}
static uint8_t _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___closed__1(void){
_start:
{
lean_object* v_i_3024_; lean_object* v_pat_3025_; uint8_t v___x_3026_; 
v_i_3024_ = lean_unsigned_to_nat(0u);
v_pat_3025_ = lean_obj_once(&l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___closed__1, &l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___closed__1_once, _init_l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___closed__1);
v___x_3026_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__0___redArg___lam__0(v_pat_3025_, v_i_3024_);
return v___x_3026_;
}
}
static uint8_t _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___closed__2(void){
_start:
{
lean_object* v_i_3027_; lean_object* v_pat_3028_; uint8_t v___x_3029_; 
v_i_3027_ = lean_unsigned_to_nat(0u);
v_pat_3028_ = lean_obj_once(&l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___closed__1, &l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___closed__1_once, _init_l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg___closed__1);
v___x_3029_ = lean_byte_array_fget(v_pat_3028_, v_i_3027_);
return v___x_3029_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg(lean_object* v_bs_3030_, lean_object* v_a_3031_){
_start:
{
lean_object* v_snd_3032_; lean_object* v___x_3034_; uint8_t v_isShared_3035_; uint8_t v_isSharedCheck_3147_; 
v_snd_3032_ = lean_ctor_get(v_a_3031_, 1);
v_isSharedCheck_3147_ = !lean_is_exclusive(v_a_3031_);
if (v_isSharedCheck_3147_ == 0)
{
lean_object* v_unused_3148_; 
v_unused_3148_ = lean_ctor_get(v_a_3031_, 0);
lean_dec(v_unused_3148_);
v___x_3034_ = v_a_3031_;
v_isShared_3035_ = v_isSharedCheck_3147_;
goto v_resetjp_3033_;
}
else
{
lean_inc(v_snd_3032_);
lean_dec(v_a_3031_);
v___x_3034_ = lean_box(0);
v_isShared_3035_ = v_isSharedCheck_3147_;
goto v_resetjp_3033_;
}
v_resetjp_3033_:
{
lean_object* v___x_3036_; lean_object* v___x_3044_; uint8_t v___x_3045_; 
v___x_3036_ = lean_box(0);
v___x_3044_ = lean_byte_array_size(v_bs_3030_);
v___x_3045_ = lean_nat_dec_lt(v_snd_3032_, v___x_3044_);
if (v___x_3045_ == 0)
{
lean_object* v___x_3046_; 
lean_del_object(v___x_3034_);
v___x_3046_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3046_, 0, v___x_3036_);
lean_ctor_set(v___x_3046_, 1, v_snd_3032_);
return v___x_3046_;
}
else
{
uint8_t v___y_3048_; uint8_t v___y_3049_; uint8_t v___x_3058_; lean_object* v_i_3059_; uint8_t v___y_3061_; uint8_t v___y_3074_; uint8_t v___y_3079_; uint8_t v___y_3092_; uint8_t v___y_3117_; uint8_t v___y_3122_; uint8_t v___x_3132_; 
v___x_3058_ = 0;
v_i_3059_ = lean_unsigned_to_nat(0u);
v___x_3132_ = lean_nat_dec_lt(v_i_3059_, v_snd_3032_);
if (v___x_3132_ == 0)
{
goto v___jp_3102_;
}
else
{
lean_object* v___x_3133_; lean_object* v___x_3134_; uint8_t v___x_3135_; 
v___x_3133_ = lean_unsigned_to_nat(1u);
v___x_3134_ = lean_nat_add(v_snd_3032_, v___x_3133_);
v___x_3135_ = lean_nat_dec_lt(v___x_3134_, v___x_3044_);
lean_dec(v___x_3134_);
if (v___x_3135_ == 0)
{
goto v___jp_3102_;
}
else
{
uint8_t v___x_3136_; uint8_t v___x_3137_; uint8_t v___x_3138_; 
v___x_3136_ = lean_byte_array_fget(v_bs_3030_, v_snd_3032_);
v___x_3137_ = 58;
v___x_3138_ = lean_uint8_dec_eq(v___x_3136_, v___x_3137_);
if (v___x_3138_ == 0)
{
goto v___jp_3102_;
}
else
{
lean_object* v___x_3139_; uint8_t v___x_3140_; 
v___x_3139_ = lean_nat_sub(v_snd_3032_, v___x_3133_);
v___x_3140_ = lean_nat_dec_lt(v___x_3139_, v___x_3044_);
if (v___x_3140_ == 0)
{
lean_object* v___x_3141_; lean_object* v___x_3142_; uint8_t v___x_3143_; uint8_t v___x_3144_; 
lean_dec(v___x_3139_);
v___x_3141_ = lean_box(v___x_3058_);
v___x_3142_ = l_outOfBounds___redArg(v___x_3141_);
lean_dec(v___x_3141_);
v___x_3143_ = lean_unbox(v___x_3142_);
lean_dec(v___x_3142_);
v___x_3144_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___lam__1(v___x_3143_);
v___y_3122_ = v___x_3144_;
goto v___jp_3121_;
}
else
{
uint8_t v___x_3145_; uint8_t v___x_3146_; 
v___x_3145_ = lean_byte_array_fget(v_bs_3030_, v___x_3139_);
lean_dec(v___x_3139_);
v___x_3146_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___lam__1(v___x_3145_);
v___y_3122_ = v___x_3146_;
goto v___jp_3121_;
}
}
}
}
v___jp_3047_:
{
uint8_t v___x_3050_; 
v___x_3050_ = lean_uint8_dec_eq(v___y_3048_, v___y_3049_);
if (v___x_3050_ == 0)
{
goto v___jp_3037_;
}
else
{
lean_object* v___x_3051_; lean_object* v___x_3052_; uint8_t v___x_3053_; 
v___x_3051_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___closed__0, &l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___closed__0_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___closed__0);
v___x_3052_ = lean_nat_add(v_snd_3032_, v___x_3051_);
v___x_3053_ = lean_nat_dec_le(v___x_3052_, v___x_3044_);
lean_dec(v___x_3052_);
if (v___x_3053_ == 0)
{
goto v___jp_3037_;
}
else
{
uint8_t v___x_3054_; 
v___x_3054_ = l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg(v_snd_3032_, v_bs_3030_, v___x_3051_, v___x_3051_);
if (v___x_3054_ == 0)
{
goto v___jp_3037_;
}
else
{
lean_object* v___x_3055_; lean_object* v___x_3056_; lean_object* v___x_3057_; 
lean_del_object(v___x_3034_);
v___x_3055_ = lean_box(v___x_3045_);
v___x_3056_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3056_, 0, v___x_3055_);
v___x_3057_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3057_, 0, v___x_3056_);
lean_ctor_set(v___x_3057_, 1, v_snd_3032_);
return v___x_3057_;
}
}
}
}
v___jp_3060_:
{
uint8_t v___x_3062_; 
v___x_3062_ = lean_uint8_once(&l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___closed__1, &l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___closed__1_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___closed__1);
if (v___x_3062_ == 0)
{
lean_object* v___x_3063_; lean_object* v___x_3064_; uint8_t v___x_3065_; 
v___x_3063_ = lean_box(v___x_3058_);
v___x_3064_ = l_outOfBounds___redArg(v___x_3063_);
lean_dec(v___x_3063_);
v___x_3065_ = lean_unbox(v___x_3064_);
lean_dec(v___x_3064_);
v___y_3048_ = v___y_3061_;
v___y_3049_ = v___x_3065_;
goto v___jp_3047_;
}
else
{
uint8_t v___x_3066_; 
v___x_3066_ = lean_uint8_once(&l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___closed__2, &l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___closed__2_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___closed__2);
v___y_3048_ = v___y_3061_;
v___y_3049_ = v___x_3066_;
goto v___jp_3047_;
}
}
v___jp_3067_:
{
uint8_t v___x_3068_; 
v___x_3068_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_PosShift_compute_spec__0___redArg___lam__0(v_bs_3030_, v_snd_3032_);
if (v___x_3068_ == 0)
{
lean_object* v___x_3069_; lean_object* v___x_3070_; uint8_t v___x_3071_; 
v___x_3069_ = lean_box(v___x_3058_);
v___x_3070_ = l_outOfBounds___redArg(v___x_3069_);
lean_dec(v___x_3069_);
v___x_3071_ = lean_unbox(v___x_3070_);
lean_dec(v___x_3070_);
v___y_3061_ = v___x_3071_;
goto v___jp_3060_;
}
else
{
uint8_t v___x_3072_; 
v___x_3072_ = lean_byte_array_fget(v_bs_3030_, v_snd_3032_);
v___y_3061_ = v___x_3072_;
goto v___jp_3060_;
}
}
v___jp_3073_:
{
if (v___y_3074_ == 0)
{
goto v___jp_3067_;
}
else
{
lean_object* v___x_3075_; lean_object* v___x_3076_; lean_object* v___x_3077_; 
lean_del_object(v___x_3034_);
v___x_3075_ = lean_box(v___x_3045_);
v___x_3076_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3076_, 0, v___x_3075_);
v___x_3077_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3077_, 0, v___x_3076_);
lean_ctor_set(v___x_3077_, 1, v_snd_3032_);
return v___x_3077_;
}
}
v___jp_3078_:
{
uint8_t v___x_3080_; uint8_t v___x_3081_; 
v___x_3080_ = 168;
v___x_3081_ = lean_uint8_dec_eq(v___y_3079_, v___x_3080_);
if (v___x_3081_ == 0)
{
goto v___jp_3067_;
}
else
{
lean_object* v___x_3082_; lean_object* v___x_3083_; uint8_t v___x_3084_; 
v___x_3082_ = lean_unsigned_to_nat(3u);
v___x_3083_ = lean_nat_add(v_snd_3032_, v___x_3082_);
v___x_3084_ = lean_nat_dec_lt(v___x_3083_, v___x_3044_);
if (v___x_3084_ == 0)
{
lean_object* v___x_3085_; lean_object* v___x_3086_; uint8_t v___x_3087_; uint8_t v___x_3088_; 
lean_dec(v___x_3083_);
v___x_3085_ = lean_box(v___x_3058_);
v___x_3086_ = l_outOfBounds___redArg(v___x_3085_);
lean_dec(v___x_3085_);
v___x_3087_ = lean_unbox(v___x_3086_);
lean_dec(v___x_3086_);
v___x_3088_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___lam__1(v___x_3087_);
v___y_3074_ = v___x_3088_;
goto v___jp_3073_;
}
else
{
uint8_t v___x_3089_; uint8_t v___x_3090_; 
v___x_3089_ = lean_byte_array_fget(v_bs_3030_, v___x_3083_);
lean_dec(v___x_3083_);
v___x_3090_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___lam__1(v___x_3089_);
v___y_3074_ = v___x_3090_;
goto v___jp_3073_;
}
}
}
v___jp_3091_:
{
uint8_t v___x_3093_; uint8_t v___x_3094_; 
v___x_3093_ = 159;
v___x_3094_ = lean_uint8_dec_eq(v___y_3092_, v___x_3093_);
if (v___x_3094_ == 0)
{
goto v___jp_3067_;
}
else
{
lean_object* v___x_3095_; lean_object* v___x_3096_; uint8_t v___x_3097_; 
v___x_3095_ = lean_unsigned_to_nat(2u);
v___x_3096_ = lean_nat_add(v_snd_3032_, v___x_3095_);
v___x_3097_ = lean_nat_dec_lt(v___x_3096_, v___x_3044_);
if (v___x_3097_ == 0)
{
lean_object* v___x_3098_; lean_object* v___x_3099_; uint8_t v___x_3100_; 
lean_dec(v___x_3096_);
v___x_3098_ = lean_box(v___x_3058_);
v___x_3099_ = l_outOfBounds___redArg(v___x_3098_);
lean_dec(v___x_3098_);
v___x_3100_ = lean_unbox(v___x_3099_);
lean_dec(v___x_3099_);
v___y_3079_ = v___x_3100_;
goto v___jp_3078_;
}
else
{
uint8_t v___x_3101_; 
v___x_3101_ = lean_byte_array_fget(v_bs_3030_, v___x_3096_);
lean_dec(v___x_3096_);
v___y_3079_ = v___x_3101_;
goto v___jp_3078_;
}
}
}
v___jp_3102_:
{
lean_object* v___x_3103_; lean_object* v___x_3104_; uint8_t v___x_3105_; 
v___x_3103_ = lean_unsigned_to_nat(3u);
v___x_3104_ = lean_nat_add(v_snd_3032_, v___x_3103_);
v___x_3105_ = lean_nat_dec_lt(v___x_3104_, v___x_3044_);
lean_dec(v___x_3104_);
if (v___x_3105_ == 0)
{
goto v___jp_3067_;
}
else
{
uint8_t v___x_3106_; uint8_t v___x_3107_; uint8_t v___x_3108_; 
v___x_3106_ = lean_byte_array_fget(v_bs_3030_, v_snd_3032_);
v___x_3107_ = 226;
v___x_3108_ = lean_uint8_dec_eq(v___x_3106_, v___x_3107_);
if (v___x_3108_ == 0)
{
goto v___jp_3067_;
}
else
{
lean_object* v___x_3109_; lean_object* v___x_3110_; uint8_t v___x_3111_; 
v___x_3109_ = lean_unsigned_to_nat(1u);
v___x_3110_ = lean_nat_add(v_snd_3032_, v___x_3109_);
v___x_3111_ = lean_nat_dec_lt(v___x_3110_, v___x_3044_);
if (v___x_3111_ == 0)
{
lean_object* v___x_3112_; lean_object* v___x_3113_; uint8_t v___x_3114_; 
lean_dec(v___x_3110_);
v___x_3112_ = lean_box(v___x_3058_);
v___x_3113_ = l_outOfBounds___redArg(v___x_3112_);
lean_dec(v___x_3112_);
v___x_3114_ = lean_unbox(v___x_3113_);
lean_dec(v___x_3113_);
v___y_3092_ = v___x_3114_;
goto v___jp_3091_;
}
else
{
uint8_t v___x_3115_; 
v___x_3115_ = lean_byte_array_fget(v_bs_3030_, v___x_3110_);
lean_dec(v___x_3110_);
v___y_3092_ = v___x_3115_;
goto v___jp_3091_;
}
}
}
}
v___jp_3116_:
{
if (v___y_3117_ == 0)
{
goto v___jp_3102_;
}
else
{
lean_object* v___x_3118_; lean_object* v___x_3119_; lean_object* v___x_3120_; 
lean_del_object(v___x_3034_);
v___x_3118_ = lean_box(v___x_3045_);
v___x_3119_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3119_, 0, v___x_3118_);
v___x_3120_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3120_, 0, v___x_3119_);
lean_ctor_set(v___x_3120_, 1, v_snd_3032_);
return v___x_3120_;
}
}
v___jp_3121_:
{
if (v___y_3122_ == 0)
{
goto v___jp_3102_;
}
else
{
lean_object* v___x_3123_; lean_object* v___x_3124_; uint8_t v___x_3125_; 
v___x_3123_ = lean_unsigned_to_nat(1u);
v___x_3124_ = lean_nat_add(v_snd_3032_, v___x_3123_);
v___x_3125_ = lean_nat_dec_lt(v___x_3124_, v___x_3044_);
if (v___x_3125_ == 0)
{
lean_object* v___x_3126_; lean_object* v___x_3127_; uint8_t v___x_3128_; uint8_t v___x_3129_; 
lean_dec(v___x_3124_);
v___x_3126_ = lean_box(v___x_3058_);
v___x_3127_ = l_outOfBounds___redArg(v___x_3126_);
lean_dec(v___x_3126_);
v___x_3128_ = lean_unbox(v___x_3127_);
lean_dec(v___x_3127_);
v___x_3129_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___lam__1(v___x_3128_);
v___y_3117_ = v___x_3129_;
goto v___jp_3116_;
}
else
{
uint8_t v___x_3130_; uint8_t v___x_3131_; 
v___x_3130_ = lean_byte_array_fget(v_bs_3030_, v___x_3124_);
lean_dec(v___x_3124_);
v___x_3131_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___lam__1(v___x_3130_);
v___y_3117_ = v___x_3131_;
goto v___jp_3116_;
}
}
}
}
v___jp_3037_:
{
lean_object* v___x_3038_; lean_object* v___x_3039_; lean_object* v___x_3041_; 
v___x_3038_ = lean_unsigned_to_nat(1u);
v___x_3039_ = lean_nat_add(v_snd_3032_, v___x_3038_);
lean_dec(v_snd_3032_);
if (v_isShared_3035_ == 0)
{
lean_ctor_set(v___x_3034_, 1, v___x_3039_);
lean_ctor_set(v___x_3034_, 0, v___x_3036_);
v___x_3041_ = v___x_3034_;
goto v_reusejp_3040_;
}
else
{
lean_object* v_reuseFailAlloc_3043_; 
v_reuseFailAlloc_3043_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3043_, 0, v___x_3036_);
lean_ctor_set(v_reuseFailAlloc_3043_, 1, v___x_3039_);
v___x_3041_ = v_reuseFailAlloc_3043_;
goto v_reusejp_3040_;
}
v_reusejp_3040_:
{
v_a_3031_ = v___x_3041_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg___boxed(lean_object* v_bs_3149_, lean_object* v_a_3150_){
_start:
{
lean_object* v_res_3151_; 
v_res_3151_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg(v_bs_3149_, v_a_3150_);
lean_dec_ref(v_bs_3149_);
return v_res_3151_;
}
}
LEAN_EXPORT uint8_t l_Lean_Language_Lean_textHoldsLineCol(lean_object* v_text_3155_){
_start:
{
lean_object* v_bs_3156_; lean_object* v___x_3157_; lean_object* v___x_3158_; lean_object* v_fst_3159_; 
v_bs_3156_ = lean_string_to_utf8(v_text_3155_);
v___x_3157_ = ((lean_object*)(l_Lean_Language_Lean_textHoldsLineCol___closed__0));
v___x_3158_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg(v_bs_3156_, v___x_3157_);
lean_dec_ref(v_bs_3156_);
v_fst_3159_ = lean_ctor_get(v___x_3158_, 0);
lean_inc(v_fst_3159_);
lean_dec_ref(v___x_3158_);
if (lean_obj_tag(v_fst_3159_) == 0)
{
uint8_t v___x_3160_; 
v___x_3160_ = 0;
return v___x_3160_;
}
else
{
lean_object* v_val_3161_; uint8_t v___x_3162_; 
v_val_3161_ = lean_ctor_get(v_fst_3159_, 0);
lean_inc(v_val_3161_);
lean_dec_ref_known(v_fst_3159_, 1);
v___x_3162_ = lean_unbox(v_val_3161_);
lean_dec(v_val_3161_);
return v___x_3162_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_textHoldsLineCol___boxed(lean_object* v_text_3163_){
_start:
{
uint8_t v_res_3164_; lean_object* v_r_3165_; 
v_res_3164_ = l_Lean_Language_Lean_textHoldsLineCol(v_text_3163_);
v_r_3165_ = lean_box(v_res_3164_);
return v_r_3165_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0(lean_object* v___x_3166_, lean_object* v_bs_3167_, lean_object* v_n_3168_, lean_object* v_i_3169_, lean_object* v_a_3170_){
_start:
{
uint8_t v___x_3171_; 
v___x_3171_ = l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___redArg(v___x_3166_, v_bs_3167_, v_n_3168_, v_i_3169_);
return v___x_3171_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0___boxed(lean_object* v___x_3172_, lean_object* v_bs_3173_, lean_object* v_n_3174_, lean_object* v_i_3175_, lean_object* v_a_3176_){
_start:
{
uint8_t v_res_3177_; lean_object* v_r_3178_; 
v_res_3177_ = l___private_Init_Data_Nat_Fold_0__Nat_allTR_loop___at___00Lean_Language_Lean_textHoldsLineCol_spec__0(v___x_3172_, v_bs_3173_, v_n_3174_, v_i_3175_, v_a_3176_);
lean_dec(v_n_3174_);
lean_dec_ref(v_bs_3173_);
lean_dec(v___x_3172_);
v_r_3178_ = lean_box(v_res_3177_);
return v_r_3178_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1(lean_object* v_bs_3179_, lean_object* v_inst_3180_, lean_object* v_a_3181_){
_start:
{
lean_object* v___x_3182_; 
v___x_3182_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___redArg(v_bs_3179_, v_a_3181_);
return v___x_3182_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1___boxed(lean_object* v_bs_3183_, lean_object* v_inst_3184_, lean_object* v_a_3185_){
_start:
{
lean_object* v_res_3186_; 
v_res_3186_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_textHoldsLineCol_spec__1(v_bs_3183_, v_inst_3184_, v_a_3185_);
lean_dec_ref(v_bs_3183_);
return v_res_3186_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f(lean_object* v_s_3196_, lean_object* v_pos_3197_){
_start:
{
lean_object* v_oldMap_3198_; lean_object* v_newMap_3199_; lean_object* v_start_3200_; lean_object* v_oldStop_3201_; lean_object* v_msgStartSide_x3f_3202_; lean_object* v_b_3203_; uint8_t v___y_3205_; lean_object* v___x_3221_; uint8_t v___x_3222_; 
v_oldMap_3198_ = lean_ctor_get(v_s_3196_, 0);
v_newMap_3199_ = lean_ctor_get(v_s_3196_, 1);
lean_inc_ref(v_newMap_3199_);
v_start_3200_ = lean_ctor_get(v_s_3196_, 2);
v_oldStop_3201_ = lean_ctor_get(v_s_3196_, 3);
v_msgStartSide_x3f_3202_ = lean_ctor_get(v_s_3196_, 5);
lean_inc_ref(v_pos_3197_);
v_b_3203_ = l_Lean_FileMap_ofPosition(v_oldMap_3198_, v_pos_3197_);
lean_inc_ref(v_oldMap_3198_);
v___x_3221_ = l_Lean_FileMap_toPosition(v_oldMap_3198_, v_b_3203_);
v___x_3222_ = l_Lean_instDecidableEqPosition_decEq(v___x_3221_, v_pos_3197_);
lean_dec_ref(v_pos_3197_);
lean_dec_ref(v___x_3221_);
if (v___x_3222_ == 0)
{
lean_object* v___x_3223_; 
lean_dec(v_b_3203_);
lean_dec_ref(v_newMap_3199_);
lean_dec_ref(v_s_3196_);
v___x_3223_ = ((lean_object*)(l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f___closed__3));
return v___x_3223_;
}
else
{
uint8_t v_decide_3224_; 
v_decide_3224_ = lean_nat_dec_eq(v_b_3203_, v_start_3200_);
if (v_decide_3224_ == 0)
{
goto v___jp_3217_;
}
else
{
uint8_t v_decide_3225_; 
v_decide_3225_ = lean_nat_dec_eq(v_start_3200_, v_oldStop_3201_);
if (v_decide_3225_ == 0)
{
goto v___jp_3217_;
}
else
{
if (lean_obj_tag(v_msgStartSide_x3f_3202_) == 0)
{
lean_object* v___x_3226_; 
lean_dec(v_b_3203_);
lean_dec_ref(v_newMap_3199_);
lean_dec_ref(v_s_3196_);
v___x_3226_ = ((lean_object*)(l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f___closed__5));
return v___x_3226_;
}
else
{
goto v___jp_3217_;
}
}
}
}
v___jp_3204_:
{
lean_object* v___x_3206_; 
v___x_3206_ = l_Lean_Language_Lean_PosShift_mapPos_x3f(v_s_3196_, v_b_3203_, v___y_3205_);
lean_dec_ref(v_s_3196_);
if (lean_obj_tag(v___x_3206_) == 1)
{
lean_object* v_val_3207_; lean_object* v___x_3209_; uint8_t v_isShared_3210_; uint8_t v_isSharedCheck_3215_; 
v_val_3207_ = lean_ctor_get(v___x_3206_, 0);
v_isSharedCheck_3215_ = !lean_is_exclusive(v___x_3206_);
if (v_isSharedCheck_3215_ == 0)
{
v___x_3209_ = v___x_3206_;
v_isShared_3210_ = v_isSharedCheck_3215_;
goto v_resetjp_3208_;
}
else
{
lean_inc(v_val_3207_);
lean_dec(v___x_3206_);
v___x_3209_ = lean_box(0);
v_isShared_3210_ = v_isSharedCheck_3215_;
goto v_resetjp_3208_;
}
v_resetjp_3208_:
{
lean_object* v___x_3211_; lean_object* v___x_3213_; 
v___x_3211_ = l_Lean_FileMap_toPosition(v_newMap_3199_, v_val_3207_);
lean_dec(v_val_3207_);
if (v_isShared_3210_ == 0)
{
lean_ctor_set(v___x_3209_, 0, v___x_3211_);
v___x_3213_ = v___x_3209_;
goto v_reusejp_3212_;
}
else
{
lean_object* v_reuseFailAlloc_3214_; 
v_reuseFailAlloc_3214_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3214_, 0, v___x_3211_);
v___x_3213_ = v_reuseFailAlloc_3214_;
goto v_reusejp_3212_;
}
v_reusejp_3212_:
{
return v___x_3213_;
}
}
}
else
{
lean_object* v___x_3216_; 
lean_dec(v___x_3206_);
lean_dec_ref(v_newMap_3199_);
v___x_3216_ = ((lean_object*)(l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f___closed__1));
return v___x_3216_;
}
}
v___jp_3217_:
{
if (lean_obj_tag(v_msgStartSide_x3f_3202_) == 0)
{
uint8_t v___x_3218_; 
v___x_3218_ = 0;
v___y_3205_ = v___x_3218_;
goto v___jp_3204_;
}
else
{
lean_object* v_val_3219_; uint8_t v___x_3220_; 
v_val_3219_ = lean_ctor_get(v_msgStartSide_x3f_3202_, 0);
v___x_3220_ = lean_unbox(v_val_3219_);
v___y_3205_ = v___x_3220_;
goto v___jp_3204_;
}
}
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Language_Lean_PosShift_mapMessage_x3f_spec__0(lean_object* v_x_3227_, lean_object* v_x_3228_){
_start:
{
if (lean_obj_tag(v_x_3227_) == 0)
{
if (lean_obj_tag(v_x_3228_) == 0)
{
uint8_t v___x_3229_; 
v___x_3229_ = 1;
return v___x_3229_;
}
else
{
uint8_t v___x_3230_; 
v___x_3230_ = 0;
return v___x_3230_;
}
}
else
{
if (lean_obj_tag(v_x_3228_) == 0)
{
uint8_t v___x_3231_; 
v___x_3231_ = 0;
return v___x_3231_;
}
else
{
lean_object* v_val_3232_; lean_object* v_val_3233_; uint8_t v___x_3234_; 
v_val_3232_ = lean_ctor_get(v_x_3227_, 0);
v_val_3233_ = lean_ctor_get(v_x_3228_, 0);
v___x_3234_ = lean_nat_dec_eq(v_val_3232_, v_val_3233_);
return v___x_3234_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Language_Lean_PosShift_mapMessage_x3f_spec__0___boxed(lean_object* v_x_3235_, lean_object* v_x_3236_){
_start:
{
uint8_t v_res_3237_; lean_object* v_r_3238_; 
v_res_3237_ = l_instBEqOption_beq___at___00Lean_Language_Lean_PosShift_mapMessage_x3f_spec__0(v_x_3235_, v_x_3236_);
lean_dec(v_x_3236_);
lean_dec(v_x_3235_);
v_r_3238_ = lean_box(v_res_3237_);
return v_r_3238_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapMessage_x3f(lean_object* v_s_3248_, lean_object* v_scope_3249_, lean_object* v_m_3250_){
_start:
{
uint8_t v___y_3252_; lean_object* v___y_3253_; uint8_t v___y_3254_; lean_object* v___y_3255_; uint8_t v___y_3256_; lean_object* v___y_3257_; lean_object* v___y_3258_; lean_object* v___y_3259_; uint8_t v___y_3263_; lean_object* v___y_3264_; uint8_t v___y_3265_; lean_object* v___y_3266_; uint8_t v___y_3267_; lean_object* v___y_3268_; lean_object* v___y_3269_; lean_object* v_a_3270_; uint8_t v_moves_3320_; uint8_t v_inside_3321_; uint8_t v_touches_3322_; 
v_moves_3320_ = lean_ctor_get_uint8(v_scope_3249_, 0);
v_inside_3321_ = lean_ctor_get_uint8(v_scope_3249_, 1);
v_touches_3322_ = lean_ctor_get_uint8(v_scope_3249_, 2);
if (v_touches_3322_ == 0)
{
goto v___jp_3323_;
}
else
{
uint8_t v_severity_3327_; uint8_t v___x_3328_; uint8_t v___x_3329_; 
v_severity_3327_ = lean_ctor_get_uint8(v_m_3250_, sizeof(void*)*5 + 1);
v___x_3328_ = 2;
v___x_3329_ = l_Lean_instBEqMessageSeverity_beq(v_severity_3327_, v___x_3328_);
if (v___x_3329_ == 0)
{
goto v___jp_3323_;
}
else
{
lean_object* v___x_3330_; 
lean_dec_ref(v_m_3250_);
lean_dec_ref(v_s_3248_);
v___x_3330_ = ((lean_object*)(l_Lean_Language_Lean_PosShift_mapMessage_x3f___closed__5));
return v___x_3330_;
}
}
v___jp_3251_:
{
lean_object* v___x_3260_; lean_object* v___x_3261_; 
v___x_3260_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_3260_, 0, v___y_3255_);
lean_ctor_set(v___x_3260_, 1, v___y_3258_);
lean_ctor_set(v___x_3260_, 2, v___y_3257_);
lean_ctor_set(v___x_3260_, 3, v___y_3253_);
lean_ctor_set(v___x_3260_, 4, v___y_3259_);
lean_ctor_set_uint8(v___x_3260_, sizeof(void*)*5, v___y_3252_);
lean_ctor_set_uint8(v___x_3260_, sizeof(void*)*5 + 1, v___y_3254_);
lean_ctor_set_uint8(v___x_3260_, sizeof(void*)*5 + 2, v___y_3256_);
v___x_3261_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3261_, 0, v___x_3260_);
return v___x_3261_;
}
v___jp_3262_:
{
uint8_t v___x_3271_; 
v___x_3271_ = l_Lean_Language_Lean_MessageData_hasWidget(v___y_3269_);
if (v___x_3271_ == 0)
{
lean_dec_ref(v_s_3248_);
v___y_3252_ = v___y_3263_;
v___y_3253_ = v___y_3264_;
v___y_3254_ = v___y_3265_;
v___y_3255_ = v___y_3266_;
v___y_3256_ = v___y_3267_;
v___y_3257_ = v_a_3270_;
v___y_3258_ = v___y_3268_;
v___y_3259_ = v___y_3269_;
goto v___jp_3251_;
}
else
{
lean_object* v___x_3272_; 
v___x_3272_ = l_Lean_Language_Lean_PosShift_mapMessageData(v_s_3248_, v___y_3269_);
v___y_3252_ = v___y_3263_;
v___y_3253_ = v___y_3264_;
v___y_3254_ = v___y_3265_;
v___y_3255_ = v___y_3266_;
v___y_3256_ = v___y_3267_;
v___y_3257_ = v_a_3270_;
v___y_3258_ = v___y_3268_;
v___y_3259_ = v___x_3272_;
goto v___jp_3251_;
}
}
v___jp_3273_:
{
lean_object* v_fileName_3274_; lean_object* v_pos_3275_; lean_object* v_endPos_3276_; uint8_t v_keepFullRange_3277_; uint8_t v_severity_3278_; uint8_t v_isSilent_3279_; lean_object* v_caption_3280_; lean_object* v_data_3281_; lean_object* v___x_3282_; 
v_fileName_3274_ = lean_ctor_get(v_m_3250_, 0);
lean_inc_ref(v_fileName_3274_);
v_pos_3275_ = lean_ctor_get(v_m_3250_, 1);
lean_inc_ref(v_pos_3275_);
v_endPos_3276_ = lean_ctor_get(v_m_3250_, 2);
lean_inc(v_endPos_3276_);
v_keepFullRange_3277_ = lean_ctor_get_uint8(v_m_3250_, sizeof(void*)*5);
v_severity_3278_ = lean_ctor_get_uint8(v_m_3250_, sizeof(void*)*5 + 1);
v_isSilent_3279_ = lean_ctor_get_uint8(v_m_3250_, sizeof(void*)*5 + 2);
v_caption_3280_ = lean_ctor_get(v_m_3250_, 3);
lean_inc_ref(v_caption_3280_);
v_data_3281_ = lean_ctor_get(v_m_3250_, 4);
lean_inc(v_data_3281_);
lean_dec_ref(v_m_3250_);
lean_inc_ref(v_s_3248_);
v___x_3282_ = l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f(v_s_3248_, v_pos_3275_);
if (lean_obj_tag(v___x_3282_) == 0)
{
lean_object* v_a_3283_; lean_object* v___x_3285_; uint8_t v_isShared_3286_; uint8_t v_isSharedCheck_3290_; 
lean_dec(v_data_3281_);
lean_dec_ref(v_caption_3280_);
lean_dec(v_endPos_3276_);
lean_dec_ref(v_fileName_3274_);
lean_dec_ref(v_s_3248_);
v_a_3283_ = lean_ctor_get(v___x_3282_, 0);
v_isSharedCheck_3290_ = !lean_is_exclusive(v___x_3282_);
if (v_isSharedCheck_3290_ == 0)
{
v___x_3285_ = v___x_3282_;
v_isShared_3286_ = v_isSharedCheck_3290_;
goto v_resetjp_3284_;
}
else
{
lean_inc(v_a_3283_);
lean_dec(v___x_3282_);
v___x_3285_ = lean_box(0);
v_isShared_3286_ = v_isSharedCheck_3290_;
goto v_resetjp_3284_;
}
v_resetjp_3284_:
{
lean_object* v___x_3288_; 
if (v_isShared_3286_ == 0)
{
v___x_3288_ = v___x_3285_;
goto v_reusejp_3287_;
}
else
{
lean_object* v_reuseFailAlloc_3289_; 
v_reuseFailAlloc_3289_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3289_, 0, v_a_3283_);
v___x_3288_ = v_reuseFailAlloc_3289_;
goto v_reusejp_3287_;
}
v_reusejp_3287_:
{
return v___x_3288_;
}
}
}
else
{
if (lean_obj_tag(v_endPos_3276_) == 0)
{
lean_object* v_a_3291_; 
v_a_3291_ = lean_ctor_get(v___x_3282_, 0);
lean_inc(v_a_3291_);
lean_dec_ref_known(v___x_3282_, 1);
v___y_3263_ = v_keepFullRange_3277_;
v___y_3264_ = v_caption_3280_;
v___y_3265_ = v_severity_3278_;
v___y_3266_ = v_fileName_3274_;
v___y_3267_ = v_isSilent_3279_;
v___y_3268_ = v_a_3291_;
v___y_3269_ = v_data_3281_;
v_a_3270_ = v_endPos_3276_;
goto v___jp_3262_;
}
else
{
lean_object* v_a_3292_; lean_object* v_val_3293_; lean_object* v___x_3295_; uint8_t v_isShared_3296_; uint8_t v_isSharedCheck_3310_; 
v_a_3292_ = lean_ctor_get(v___x_3282_, 0);
lean_inc(v_a_3292_);
lean_dec_ref_known(v___x_3282_, 1);
v_val_3293_ = lean_ctor_get(v_endPos_3276_, 0);
v_isSharedCheck_3310_ = !lean_is_exclusive(v_endPos_3276_);
if (v_isSharedCheck_3310_ == 0)
{
v___x_3295_ = v_endPos_3276_;
v_isShared_3296_ = v_isSharedCheck_3310_;
goto v_resetjp_3294_;
}
else
{
lean_inc(v_val_3293_);
lean_dec(v_endPos_3276_);
v___x_3295_ = lean_box(0);
v_isShared_3296_ = v_isSharedCheck_3310_;
goto v_resetjp_3294_;
}
v_resetjp_3294_:
{
lean_object* v___x_3297_; 
lean_inc_ref(v_s_3248_);
v___x_3297_ = l_Lean_Language_Lean_PosShift_mapMsgPosition_x3f(v_s_3248_, v_val_3293_);
if (lean_obj_tag(v___x_3297_) == 0)
{
lean_object* v_a_3298_; lean_object* v___x_3300_; uint8_t v_isShared_3301_; uint8_t v_isSharedCheck_3305_; 
lean_del_object(v___x_3295_);
lean_dec(v_a_3292_);
lean_dec(v_data_3281_);
lean_dec_ref(v_caption_3280_);
lean_dec_ref(v_fileName_3274_);
lean_dec_ref(v_s_3248_);
v_a_3298_ = lean_ctor_get(v___x_3297_, 0);
v_isSharedCheck_3305_ = !lean_is_exclusive(v___x_3297_);
if (v_isSharedCheck_3305_ == 0)
{
v___x_3300_ = v___x_3297_;
v_isShared_3301_ = v_isSharedCheck_3305_;
goto v_resetjp_3299_;
}
else
{
lean_inc(v_a_3298_);
lean_dec(v___x_3297_);
v___x_3300_ = lean_box(0);
v_isShared_3301_ = v_isSharedCheck_3305_;
goto v_resetjp_3299_;
}
v_resetjp_3299_:
{
lean_object* v___x_3303_; 
if (v_isShared_3301_ == 0)
{
v___x_3303_ = v___x_3300_;
goto v_reusejp_3302_;
}
else
{
lean_object* v_reuseFailAlloc_3304_; 
v_reuseFailAlloc_3304_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3304_, 0, v_a_3298_);
v___x_3303_ = v_reuseFailAlloc_3304_;
goto v_reusejp_3302_;
}
v_reusejp_3302_:
{
return v___x_3303_;
}
}
}
else
{
lean_object* v_a_3306_; lean_object* v___x_3308_; 
v_a_3306_ = lean_ctor_get(v___x_3297_, 0);
lean_inc(v_a_3306_);
lean_dec_ref_known(v___x_3297_, 1);
if (v_isShared_3296_ == 0)
{
lean_ctor_set(v___x_3295_, 0, v_a_3306_);
v___x_3308_ = v___x_3295_;
goto v_reusejp_3307_;
}
else
{
lean_object* v_reuseFailAlloc_3309_; 
v_reuseFailAlloc_3309_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3309_, 0, v_a_3306_);
v___x_3308_ = v_reuseFailAlloc_3309_;
goto v_reusejp_3307_;
}
v_reusejp_3307_:
{
v___y_3263_ = v_keepFullRange_3277_;
v___y_3264_ = v_caption_3280_;
v___y_3265_ = v_severity_3278_;
v___y_3266_ = v_fileName_3274_;
v___y_3267_ = v_isSilent_3279_;
v___y_3268_ = v_a_3292_;
v___y_3269_ = v_data_3281_;
v_a_3270_ = v___x_3308_;
goto v___jp_3262_;
}
}
}
}
}
}
v___jp_3311_:
{
lean_object* v_pos_3312_; lean_object* v_colShiftLine_x3f_3313_; lean_object* v_data_3314_; lean_object* v_line_3315_; lean_object* v___x_3316_; uint8_t v___x_3317_; 
v_pos_3312_ = lean_ctor_get(v_m_3250_, 1);
v_colShiftLine_x3f_3313_ = lean_ctor_get(v_s_3248_, 6);
v_data_3314_ = lean_ctor_get(v_m_3250_, 4);
v_line_3315_ = lean_ctor_get(v_pos_3312_, 0);
lean_inc(v_line_3315_);
v___x_3316_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3316_, 0, v_line_3315_);
v___x_3317_ = l_instBEqOption_beq___at___00Lean_Language_Lean_PosShift_mapMessage_x3f_spec__0(v_colShiftLine_x3f_3313_, v___x_3316_);
lean_dec_ref_known(v___x_3316_, 1);
if (v___x_3317_ == 0)
{
goto v___jp_3273_;
}
else
{
uint8_t v___x_3318_; 
v___x_3318_ = l_Lean_Language_Lean_MessageData_isFixedText(v_data_3314_);
if (v___x_3318_ == 0)
{
lean_object* v___x_3319_; 
lean_dec_ref(v_m_3250_);
lean_dec_ref(v_s_3248_);
v___x_3319_ = ((lean_object*)(l_Lean_Language_Lean_PosShift_mapMessage_x3f___closed__1));
return v___x_3319_;
}
else
{
goto v___jp_3273_;
}
}
}
v___jp_3323_:
{
if (v_moves_3320_ == 0)
{
goto v___jp_3273_;
}
else
{
if (v_inside_3321_ == 0)
{
goto v___jp_3311_;
}
else
{
lean_object* v_data_3324_; uint8_t v___x_3325_; 
v_data_3324_ = lean_ctor_get(v_m_3250_, 4);
v___x_3325_ = l_Lean_Language_Lean_MessageData_isFixedText(v_data_3324_);
if (v___x_3325_ == 0)
{
lean_object* v___x_3326_; 
lean_dec_ref(v_m_3250_);
lean_dec_ref(v_s_3248_);
v___x_3326_ = ((lean_object*)(l_Lean_Language_Lean_PosShift_mapMessage_x3f___closed__3));
return v___x_3326_;
}
else
{
goto v___jp_3311_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapMessage_x3f___boxed(lean_object* v_s_3331_, lean_object* v_scope_3332_, lean_object* v_m_3333_){
_start:
{
lean_object* v_res_3334_; 
v_res_3334_ = l_Lean_Language_Lean_PosShift_mapMessage_x3f(v_s_3331_, v_scope_3332_, v_m_3333_);
lean_dec_ref(v_scope_3332_);
return v_res_3334_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapMessageLog_x3f_spec__0_spec__1(lean_object* v_s_3335_, lean_object* v_scope_3336_, size_t v_sz_3337_, size_t v_i_3338_, lean_object* v_bs_3339_){
_start:
{
uint8_t v___x_3340_; 
v___x_3340_ = lean_usize_dec_lt(v_i_3338_, v_sz_3337_);
if (v___x_3340_ == 0)
{
lean_object* v___x_3341_; 
lean_dec_ref(v_s_3335_);
v___x_3341_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3341_, 0, v_bs_3339_);
return v___x_3341_;
}
else
{
lean_object* v_v_3342_; lean_object* v___x_3343_; 
v_v_3342_ = lean_array_uget_borrowed(v_bs_3339_, v_i_3338_);
lean_inc(v_v_3342_);
lean_inc_ref(v_s_3335_);
v___x_3343_ = l_Lean_Language_Lean_PosShift_mapMessage_x3f(v_s_3335_, v_scope_3336_, v_v_3342_);
if (lean_obj_tag(v___x_3343_) == 0)
{
lean_object* v_a_3344_; lean_object* v___x_3346_; uint8_t v_isShared_3347_; uint8_t v_isSharedCheck_3351_; 
lean_dec_ref(v_bs_3339_);
lean_dec_ref(v_s_3335_);
v_a_3344_ = lean_ctor_get(v___x_3343_, 0);
v_isSharedCheck_3351_ = !lean_is_exclusive(v___x_3343_);
if (v_isSharedCheck_3351_ == 0)
{
v___x_3346_ = v___x_3343_;
v_isShared_3347_ = v_isSharedCheck_3351_;
goto v_resetjp_3345_;
}
else
{
lean_inc(v_a_3344_);
lean_dec(v___x_3343_);
v___x_3346_ = lean_box(0);
v_isShared_3347_ = v_isSharedCheck_3351_;
goto v_resetjp_3345_;
}
v_resetjp_3345_:
{
lean_object* v___x_3349_; 
if (v_isShared_3347_ == 0)
{
v___x_3349_ = v___x_3346_;
goto v_reusejp_3348_;
}
else
{
lean_object* v_reuseFailAlloc_3350_; 
v_reuseFailAlloc_3350_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3350_, 0, v_a_3344_);
v___x_3349_ = v_reuseFailAlloc_3350_;
goto v_reusejp_3348_;
}
v_reusejp_3348_:
{
return v___x_3349_;
}
}
}
else
{
lean_object* v_a_3352_; lean_object* v___x_3353_; lean_object* v_bs_x27_3354_; size_t v___x_3355_; size_t v___x_3356_; lean_object* v___x_3357_; 
v_a_3352_ = lean_ctor_get(v___x_3343_, 0);
lean_inc(v_a_3352_);
lean_dec_ref_known(v___x_3343_, 1);
v___x_3353_ = lean_unsigned_to_nat(0u);
v_bs_x27_3354_ = lean_array_uset(v_bs_3339_, v_i_3338_, v___x_3353_);
v___x_3355_ = ((size_t)1ULL);
v___x_3356_ = lean_usize_add(v_i_3338_, v___x_3355_);
v___x_3357_ = lean_array_uset(v_bs_x27_3354_, v_i_3338_, v_a_3352_);
v_i_3338_ = v___x_3356_;
v_bs_3339_ = v___x_3357_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapMessageLog_x3f_spec__0_spec__1___boxed(lean_object* v_s_3359_, lean_object* v_scope_3360_, lean_object* v_sz_3361_, lean_object* v_i_3362_, lean_object* v_bs_3363_){
_start:
{
size_t v_sz_boxed_3364_; size_t v_i_boxed_3365_; lean_object* v_res_3366_; 
v_sz_boxed_3364_ = lean_unbox_usize(v_sz_3361_);
lean_dec(v_sz_3361_);
v_i_boxed_3365_ = lean_unbox_usize(v_i_3362_);
lean_dec(v_i_3362_);
v_res_3366_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapMessageLog_x3f_spec__0_spec__1(v_s_3359_, v_scope_3360_, v_sz_boxed_3364_, v_i_boxed_3365_, v_bs_3363_);
lean_dec_ref(v_scope_3360_);
return v_res_3366_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapMessageLog_x3f_spec__0_spec__0(lean_object* v_s_3367_, lean_object* v_scope_3368_, lean_object* v_x_3369_){
_start:
{
if (lean_obj_tag(v_x_3369_) == 0)
{
lean_object* v_cs_3370_; lean_object* v___x_3372_; uint8_t v_isShared_3373_; uint8_t v_isSharedCheck_3396_; 
v_cs_3370_ = lean_ctor_get(v_x_3369_, 0);
v_isSharedCheck_3396_ = !lean_is_exclusive(v_x_3369_);
if (v_isSharedCheck_3396_ == 0)
{
v___x_3372_ = v_x_3369_;
v_isShared_3373_ = v_isSharedCheck_3396_;
goto v_resetjp_3371_;
}
else
{
lean_inc(v_cs_3370_);
lean_dec(v_x_3369_);
v___x_3372_ = lean_box(0);
v_isShared_3373_ = v_isSharedCheck_3396_;
goto v_resetjp_3371_;
}
v_resetjp_3371_:
{
size_t v_sz_3374_; size_t v___x_3375_; lean_object* v___x_3376_; 
v_sz_3374_ = lean_array_size(v_cs_3370_);
v___x_3375_ = ((size_t)0ULL);
v___x_3376_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapMessageLog_x3f_spec__0_spec__0_spec__1(v_s_3367_, v_scope_3368_, v_sz_3374_, v___x_3375_, v_cs_3370_);
if (lean_obj_tag(v___x_3376_) == 0)
{
lean_object* v_a_3377_; lean_object* v___x_3379_; uint8_t v_isShared_3380_; uint8_t v_isSharedCheck_3384_; 
lean_del_object(v___x_3372_);
v_a_3377_ = lean_ctor_get(v___x_3376_, 0);
v_isSharedCheck_3384_ = !lean_is_exclusive(v___x_3376_);
if (v_isSharedCheck_3384_ == 0)
{
v___x_3379_ = v___x_3376_;
v_isShared_3380_ = v_isSharedCheck_3384_;
goto v_resetjp_3378_;
}
else
{
lean_inc(v_a_3377_);
lean_dec(v___x_3376_);
v___x_3379_ = lean_box(0);
v_isShared_3380_ = v_isSharedCheck_3384_;
goto v_resetjp_3378_;
}
v_resetjp_3378_:
{
lean_object* v___x_3382_; 
if (v_isShared_3380_ == 0)
{
v___x_3382_ = v___x_3379_;
goto v_reusejp_3381_;
}
else
{
lean_object* v_reuseFailAlloc_3383_; 
v_reuseFailAlloc_3383_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3383_, 0, v_a_3377_);
v___x_3382_ = v_reuseFailAlloc_3383_;
goto v_reusejp_3381_;
}
v_reusejp_3381_:
{
return v___x_3382_;
}
}
}
else
{
lean_object* v_a_3385_; lean_object* v___x_3387_; uint8_t v_isShared_3388_; uint8_t v_isSharedCheck_3395_; 
v_a_3385_ = lean_ctor_get(v___x_3376_, 0);
v_isSharedCheck_3395_ = !lean_is_exclusive(v___x_3376_);
if (v_isSharedCheck_3395_ == 0)
{
v___x_3387_ = v___x_3376_;
v_isShared_3388_ = v_isSharedCheck_3395_;
goto v_resetjp_3386_;
}
else
{
lean_inc(v_a_3385_);
lean_dec(v___x_3376_);
v___x_3387_ = lean_box(0);
v_isShared_3388_ = v_isSharedCheck_3395_;
goto v_resetjp_3386_;
}
v_resetjp_3386_:
{
lean_object* v___x_3390_; 
if (v_isShared_3373_ == 0)
{
lean_ctor_set(v___x_3372_, 0, v_a_3385_);
v___x_3390_ = v___x_3372_;
goto v_reusejp_3389_;
}
else
{
lean_object* v_reuseFailAlloc_3394_; 
v_reuseFailAlloc_3394_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3394_, 0, v_a_3385_);
v___x_3390_ = v_reuseFailAlloc_3394_;
goto v_reusejp_3389_;
}
v_reusejp_3389_:
{
lean_object* v___x_3392_; 
if (v_isShared_3388_ == 0)
{
lean_ctor_set(v___x_3387_, 0, v___x_3390_);
v___x_3392_ = v___x_3387_;
goto v_reusejp_3391_;
}
else
{
lean_object* v_reuseFailAlloc_3393_; 
v_reuseFailAlloc_3393_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3393_, 0, v___x_3390_);
v___x_3392_ = v_reuseFailAlloc_3393_;
goto v_reusejp_3391_;
}
v_reusejp_3391_:
{
return v___x_3392_;
}
}
}
}
}
}
else
{
lean_object* v_vs_3397_; lean_object* v___x_3399_; uint8_t v_isShared_3400_; uint8_t v_isSharedCheck_3423_; 
v_vs_3397_ = lean_ctor_get(v_x_3369_, 0);
v_isSharedCheck_3423_ = !lean_is_exclusive(v_x_3369_);
if (v_isSharedCheck_3423_ == 0)
{
v___x_3399_ = v_x_3369_;
v_isShared_3400_ = v_isSharedCheck_3423_;
goto v_resetjp_3398_;
}
else
{
lean_inc(v_vs_3397_);
lean_dec(v_x_3369_);
v___x_3399_ = lean_box(0);
v_isShared_3400_ = v_isSharedCheck_3423_;
goto v_resetjp_3398_;
}
v_resetjp_3398_:
{
size_t v_sz_3401_; size_t v___x_3402_; lean_object* v___x_3403_; 
v_sz_3401_ = lean_array_size(v_vs_3397_);
v___x_3402_ = ((size_t)0ULL);
v___x_3403_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapMessageLog_x3f_spec__0_spec__1(v_s_3367_, v_scope_3368_, v_sz_3401_, v___x_3402_, v_vs_3397_);
if (lean_obj_tag(v___x_3403_) == 0)
{
lean_object* v_a_3404_; lean_object* v___x_3406_; uint8_t v_isShared_3407_; uint8_t v_isSharedCheck_3411_; 
lean_del_object(v___x_3399_);
v_a_3404_ = lean_ctor_get(v___x_3403_, 0);
v_isSharedCheck_3411_ = !lean_is_exclusive(v___x_3403_);
if (v_isSharedCheck_3411_ == 0)
{
v___x_3406_ = v___x_3403_;
v_isShared_3407_ = v_isSharedCheck_3411_;
goto v_resetjp_3405_;
}
else
{
lean_inc(v_a_3404_);
lean_dec(v___x_3403_);
v___x_3406_ = lean_box(0);
v_isShared_3407_ = v_isSharedCheck_3411_;
goto v_resetjp_3405_;
}
v_resetjp_3405_:
{
lean_object* v___x_3409_; 
if (v_isShared_3407_ == 0)
{
v___x_3409_ = v___x_3406_;
goto v_reusejp_3408_;
}
else
{
lean_object* v_reuseFailAlloc_3410_; 
v_reuseFailAlloc_3410_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3410_, 0, v_a_3404_);
v___x_3409_ = v_reuseFailAlloc_3410_;
goto v_reusejp_3408_;
}
v_reusejp_3408_:
{
return v___x_3409_;
}
}
}
else
{
lean_object* v_a_3412_; lean_object* v___x_3414_; uint8_t v_isShared_3415_; uint8_t v_isSharedCheck_3422_; 
v_a_3412_ = lean_ctor_get(v___x_3403_, 0);
v_isSharedCheck_3422_ = !lean_is_exclusive(v___x_3403_);
if (v_isSharedCheck_3422_ == 0)
{
v___x_3414_ = v___x_3403_;
v_isShared_3415_ = v_isSharedCheck_3422_;
goto v_resetjp_3413_;
}
else
{
lean_inc(v_a_3412_);
lean_dec(v___x_3403_);
v___x_3414_ = lean_box(0);
v_isShared_3415_ = v_isSharedCheck_3422_;
goto v_resetjp_3413_;
}
v_resetjp_3413_:
{
lean_object* v___x_3417_; 
if (v_isShared_3400_ == 0)
{
lean_ctor_set(v___x_3399_, 0, v_a_3412_);
v___x_3417_ = v___x_3399_;
goto v_reusejp_3416_;
}
else
{
lean_object* v_reuseFailAlloc_3421_; 
v_reuseFailAlloc_3421_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3421_, 0, v_a_3412_);
v___x_3417_ = v_reuseFailAlloc_3421_;
goto v_reusejp_3416_;
}
v_reusejp_3416_:
{
lean_object* v___x_3419_; 
if (v_isShared_3415_ == 0)
{
lean_ctor_set(v___x_3414_, 0, v___x_3417_);
v___x_3419_ = v___x_3414_;
goto v_reusejp_3418_;
}
else
{
lean_object* v_reuseFailAlloc_3420_; 
v_reuseFailAlloc_3420_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3420_, 0, v___x_3417_);
v___x_3419_ = v_reuseFailAlloc_3420_;
goto v_reusejp_3418_;
}
v_reusejp_3418_:
{
return v___x_3419_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapMessageLog_x3f_spec__0_spec__0_spec__1(lean_object* v_s_3424_, lean_object* v_scope_3425_, size_t v_sz_3426_, size_t v_i_3427_, lean_object* v_bs_3428_){
_start:
{
uint8_t v___x_3429_; 
v___x_3429_ = lean_usize_dec_lt(v_i_3427_, v_sz_3426_);
if (v___x_3429_ == 0)
{
lean_object* v___x_3430_; 
lean_dec_ref(v_s_3424_);
v___x_3430_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3430_, 0, v_bs_3428_);
return v___x_3430_;
}
else
{
lean_object* v_v_3431_; lean_object* v___x_3432_; 
v_v_3431_ = lean_array_uget_borrowed(v_bs_3428_, v_i_3427_);
lean_inc(v_v_3431_);
lean_inc_ref(v_s_3424_);
v___x_3432_ = l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapMessageLog_x3f_spec__0_spec__0(v_s_3424_, v_scope_3425_, v_v_3431_);
if (lean_obj_tag(v___x_3432_) == 0)
{
lean_object* v_a_3433_; lean_object* v___x_3435_; uint8_t v_isShared_3436_; uint8_t v_isSharedCheck_3440_; 
lean_dec_ref(v_bs_3428_);
lean_dec_ref(v_s_3424_);
v_a_3433_ = lean_ctor_get(v___x_3432_, 0);
v_isSharedCheck_3440_ = !lean_is_exclusive(v___x_3432_);
if (v_isSharedCheck_3440_ == 0)
{
v___x_3435_ = v___x_3432_;
v_isShared_3436_ = v_isSharedCheck_3440_;
goto v_resetjp_3434_;
}
else
{
lean_inc(v_a_3433_);
lean_dec(v___x_3432_);
v___x_3435_ = lean_box(0);
v_isShared_3436_ = v_isSharedCheck_3440_;
goto v_resetjp_3434_;
}
v_resetjp_3434_:
{
lean_object* v___x_3438_; 
if (v_isShared_3436_ == 0)
{
v___x_3438_ = v___x_3435_;
goto v_reusejp_3437_;
}
else
{
lean_object* v_reuseFailAlloc_3439_; 
v_reuseFailAlloc_3439_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3439_, 0, v_a_3433_);
v___x_3438_ = v_reuseFailAlloc_3439_;
goto v_reusejp_3437_;
}
v_reusejp_3437_:
{
return v___x_3438_;
}
}
}
else
{
lean_object* v_a_3441_; lean_object* v___x_3442_; lean_object* v_bs_x27_3443_; size_t v___x_3444_; size_t v___x_3445_; lean_object* v___x_3446_; 
v_a_3441_ = lean_ctor_get(v___x_3432_, 0);
lean_inc(v_a_3441_);
lean_dec_ref_known(v___x_3432_, 1);
v___x_3442_ = lean_unsigned_to_nat(0u);
v_bs_x27_3443_ = lean_array_uset(v_bs_3428_, v_i_3427_, v___x_3442_);
v___x_3444_ = ((size_t)1ULL);
v___x_3445_ = lean_usize_add(v_i_3427_, v___x_3444_);
v___x_3446_ = lean_array_uset(v_bs_x27_3443_, v_i_3427_, v_a_3441_);
v_i_3427_ = v___x_3445_;
v_bs_3428_ = v___x_3446_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapMessageLog_x3f_spec__0_spec__0_spec__1___boxed(lean_object* v_s_3448_, lean_object* v_scope_3449_, lean_object* v_sz_3450_, lean_object* v_i_3451_, lean_object* v_bs_3452_){
_start:
{
size_t v_sz_boxed_3453_; size_t v_i_boxed_3454_; lean_object* v_res_3455_; 
v_sz_boxed_3453_ = lean_unbox_usize(v_sz_3450_);
lean_dec(v_sz_3450_);
v_i_boxed_3454_ = lean_unbox_usize(v_i_3451_);
lean_dec(v_i_3451_);
v_res_3455_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapMessageLog_x3f_spec__0_spec__0_spec__1(v_s_3448_, v_scope_3449_, v_sz_boxed_3453_, v_i_boxed_3454_, v_bs_3452_);
lean_dec_ref(v_scope_3449_);
return v_res_3455_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapMessageLog_x3f_spec__0_spec__0___boxed(lean_object* v_s_3456_, lean_object* v_scope_3457_, lean_object* v_x_3458_){
_start:
{
lean_object* v_res_3459_; 
v_res_3459_ = l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapMessageLog_x3f_spec__0_spec__0(v_s_3456_, v_scope_3457_, v_x_3458_);
lean_dec_ref(v_scope_3457_);
return v_res_3459_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapMessageLog_x3f_spec__0(lean_object* v_s_3460_, lean_object* v_scope_3461_, lean_object* v_t_3462_){
_start:
{
lean_object* v_root_3463_; lean_object* v_tail_3464_; lean_object* v_size_3465_; size_t v_shift_3466_; lean_object* v_tailOff_3467_; lean_object* v___x_3469_; uint8_t v_isShared_3470_; uint8_t v_isSharedCheck_3503_; 
v_root_3463_ = lean_ctor_get(v_t_3462_, 0);
v_tail_3464_ = lean_ctor_get(v_t_3462_, 1);
v_size_3465_ = lean_ctor_get(v_t_3462_, 2);
v_shift_3466_ = lean_ctor_get_usize(v_t_3462_, 4);
v_tailOff_3467_ = lean_ctor_get(v_t_3462_, 3);
v_isSharedCheck_3503_ = !lean_is_exclusive(v_t_3462_);
if (v_isSharedCheck_3503_ == 0)
{
v___x_3469_ = v_t_3462_;
v_isShared_3470_ = v_isSharedCheck_3503_;
goto v_resetjp_3468_;
}
else
{
lean_inc(v_tailOff_3467_);
lean_inc(v_size_3465_);
lean_inc(v_tail_3464_);
lean_inc(v_root_3463_);
lean_dec(v_t_3462_);
v___x_3469_ = lean_box(0);
v_isShared_3470_ = v_isSharedCheck_3503_;
goto v_resetjp_3468_;
}
v_resetjp_3468_:
{
lean_object* v___x_3471_; 
lean_inc_ref(v_s_3460_);
v___x_3471_ = l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapMessageLog_x3f_spec__0_spec__0(v_s_3460_, v_scope_3461_, v_root_3463_);
if (lean_obj_tag(v___x_3471_) == 0)
{
lean_object* v_a_3472_; lean_object* v___x_3474_; uint8_t v_isShared_3475_; uint8_t v_isSharedCheck_3479_; 
lean_del_object(v___x_3469_);
lean_dec(v_tailOff_3467_);
lean_dec(v_size_3465_);
lean_dec_ref(v_tail_3464_);
lean_dec_ref(v_s_3460_);
v_a_3472_ = lean_ctor_get(v___x_3471_, 0);
v_isSharedCheck_3479_ = !lean_is_exclusive(v___x_3471_);
if (v_isSharedCheck_3479_ == 0)
{
v___x_3474_ = v___x_3471_;
v_isShared_3475_ = v_isSharedCheck_3479_;
goto v_resetjp_3473_;
}
else
{
lean_inc(v_a_3472_);
lean_dec(v___x_3471_);
v___x_3474_ = lean_box(0);
v_isShared_3475_ = v_isSharedCheck_3479_;
goto v_resetjp_3473_;
}
v_resetjp_3473_:
{
lean_object* v___x_3477_; 
if (v_isShared_3475_ == 0)
{
v___x_3477_ = v___x_3474_;
goto v_reusejp_3476_;
}
else
{
lean_object* v_reuseFailAlloc_3478_; 
v_reuseFailAlloc_3478_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3478_, 0, v_a_3472_);
v___x_3477_ = v_reuseFailAlloc_3478_;
goto v_reusejp_3476_;
}
v_reusejp_3476_:
{
return v___x_3477_;
}
}
}
else
{
lean_object* v_a_3480_; size_t v_sz_3481_; size_t v___x_3482_; lean_object* v___x_3483_; 
v_a_3480_ = lean_ctor_get(v___x_3471_, 0);
lean_inc(v_a_3480_);
lean_dec_ref_known(v___x_3471_, 1);
v_sz_3481_ = lean_array_size(v_tail_3464_);
v___x_3482_ = ((size_t)0ULL);
v___x_3483_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapMessageLog_x3f_spec__0_spec__1(v_s_3460_, v_scope_3461_, v_sz_3481_, v___x_3482_, v_tail_3464_);
if (lean_obj_tag(v___x_3483_) == 0)
{
lean_object* v_a_3484_; lean_object* v___x_3486_; uint8_t v_isShared_3487_; uint8_t v_isSharedCheck_3491_; 
lean_dec(v_a_3480_);
lean_del_object(v___x_3469_);
lean_dec(v_tailOff_3467_);
lean_dec(v_size_3465_);
v_a_3484_ = lean_ctor_get(v___x_3483_, 0);
v_isSharedCheck_3491_ = !lean_is_exclusive(v___x_3483_);
if (v_isSharedCheck_3491_ == 0)
{
v___x_3486_ = v___x_3483_;
v_isShared_3487_ = v_isSharedCheck_3491_;
goto v_resetjp_3485_;
}
else
{
lean_inc(v_a_3484_);
lean_dec(v___x_3483_);
v___x_3486_ = lean_box(0);
v_isShared_3487_ = v_isSharedCheck_3491_;
goto v_resetjp_3485_;
}
v_resetjp_3485_:
{
lean_object* v___x_3489_; 
if (v_isShared_3487_ == 0)
{
v___x_3489_ = v___x_3486_;
goto v_reusejp_3488_;
}
else
{
lean_object* v_reuseFailAlloc_3490_; 
v_reuseFailAlloc_3490_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3490_, 0, v_a_3484_);
v___x_3489_ = v_reuseFailAlloc_3490_;
goto v_reusejp_3488_;
}
v_reusejp_3488_:
{
return v___x_3489_;
}
}
}
else
{
lean_object* v_a_3492_; lean_object* v___x_3494_; uint8_t v_isShared_3495_; uint8_t v_isSharedCheck_3502_; 
v_a_3492_ = lean_ctor_get(v___x_3483_, 0);
v_isSharedCheck_3502_ = !lean_is_exclusive(v___x_3483_);
if (v_isSharedCheck_3502_ == 0)
{
v___x_3494_ = v___x_3483_;
v_isShared_3495_ = v_isSharedCheck_3502_;
goto v_resetjp_3493_;
}
else
{
lean_inc(v_a_3492_);
lean_dec(v___x_3483_);
v___x_3494_ = lean_box(0);
v_isShared_3495_ = v_isSharedCheck_3502_;
goto v_resetjp_3493_;
}
v_resetjp_3493_:
{
lean_object* v___x_3497_; 
if (v_isShared_3470_ == 0)
{
lean_ctor_set(v___x_3469_, 1, v_a_3492_);
lean_ctor_set(v___x_3469_, 0, v_a_3480_);
v___x_3497_ = v___x_3469_;
goto v_reusejp_3496_;
}
else
{
lean_object* v_reuseFailAlloc_3501_; 
v_reuseFailAlloc_3501_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_3501_, 0, v_a_3480_);
lean_ctor_set(v_reuseFailAlloc_3501_, 1, v_a_3492_);
lean_ctor_set(v_reuseFailAlloc_3501_, 2, v_size_3465_);
lean_ctor_set(v_reuseFailAlloc_3501_, 3, v_tailOff_3467_);
lean_ctor_set_usize(v_reuseFailAlloc_3501_, 4, v_shift_3466_);
v___x_3497_ = v_reuseFailAlloc_3501_;
goto v_reusejp_3496_;
}
v_reusejp_3496_:
{
lean_object* v___x_3499_; 
if (v_isShared_3495_ == 0)
{
lean_ctor_set(v___x_3494_, 0, v___x_3497_);
v___x_3499_ = v___x_3494_;
goto v_reusejp_3498_;
}
else
{
lean_object* v_reuseFailAlloc_3500_; 
v_reuseFailAlloc_3500_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3500_, 0, v___x_3497_);
v___x_3499_ = v_reuseFailAlloc_3500_;
goto v_reusejp_3498_;
}
v_reusejp_3498_:
{
return v___x_3499_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapMessageLog_x3f_spec__0___boxed(lean_object* v_s_3504_, lean_object* v_scope_3505_, lean_object* v_t_3506_){
_start:
{
lean_object* v_res_3507_; 
v_res_3507_ = l_Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapMessageLog_x3f_spec__0(v_s_3504_, v_scope_3505_, v_t_3506_);
lean_dec_ref(v_scope_3505_);
return v_res_3507_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapMessageLog_x3f(lean_object* v_s_3508_, lean_object* v_scope_3509_, lean_object* v_log_3510_){
_start:
{
lean_object* v_reported_3511_; lean_object* v_unreported_3512_; lean_object* v_loggedKinds_3513_; lean_object* v___x_3515_; uint8_t v_isShared_3516_; uint8_t v_isSharedCheck_3547_; 
v_reported_3511_ = lean_ctor_get(v_log_3510_, 0);
v_unreported_3512_ = lean_ctor_get(v_log_3510_, 1);
v_loggedKinds_3513_ = lean_ctor_get(v_log_3510_, 2);
v_isSharedCheck_3547_ = !lean_is_exclusive(v_log_3510_);
if (v_isSharedCheck_3547_ == 0)
{
v___x_3515_ = v_log_3510_;
v_isShared_3516_ = v_isSharedCheck_3547_;
goto v_resetjp_3514_;
}
else
{
lean_inc(v_loggedKinds_3513_);
lean_inc(v_unreported_3512_);
lean_inc(v_reported_3511_);
lean_dec(v_log_3510_);
v___x_3515_ = lean_box(0);
v_isShared_3516_ = v_isSharedCheck_3547_;
goto v_resetjp_3514_;
}
v_resetjp_3514_:
{
lean_object* v___x_3517_; 
lean_inc_ref(v_s_3508_);
v___x_3517_ = l_Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapMessageLog_x3f_spec__0(v_s_3508_, v_scope_3509_, v_reported_3511_);
if (lean_obj_tag(v___x_3517_) == 0)
{
lean_object* v_a_3518_; lean_object* v___x_3520_; uint8_t v_isShared_3521_; uint8_t v_isSharedCheck_3525_; 
lean_del_object(v___x_3515_);
lean_dec(v_loggedKinds_3513_);
lean_dec_ref(v_unreported_3512_);
lean_dec_ref(v_s_3508_);
v_a_3518_ = lean_ctor_get(v___x_3517_, 0);
v_isSharedCheck_3525_ = !lean_is_exclusive(v___x_3517_);
if (v_isSharedCheck_3525_ == 0)
{
v___x_3520_ = v___x_3517_;
v_isShared_3521_ = v_isSharedCheck_3525_;
goto v_resetjp_3519_;
}
else
{
lean_inc(v_a_3518_);
lean_dec(v___x_3517_);
v___x_3520_ = lean_box(0);
v_isShared_3521_ = v_isSharedCheck_3525_;
goto v_resetjp_3519_;
}
v_resetjp_3519_:
{
lean_object* v___x_3523_; 
if (v_isShared_3521_ == 0)
{
v___x_3523_ = v___x_3520_;
goto v_reusejp_3522_;
}
else
{
lean_object* v_reuseFailAlloc_3524_; 
v_reuseFailAlloc_3524_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3524_, 0, v_a_3518_);
v___x_3523_ = v_reuseFailAlloc_3524_;
goto v_reusejp_3522_;
}
v_reusejp_3522_:
{
return v___x_3523_;
}
}
}
else
{
lean_object* v_a_3526_; lean_object* v___x_3527_; 
v_a_3526_ = lean_ctor_get(v___x_3517_, 0);
lean_inc(v_a_3526_);
lean_dec_ref_known(v___x_3517_, 1);
v___x_3527_ = l_Lean_PersistentArray_mapM___at___00Lean_Language_Lean_PosShift_mapMessageLog_x3f_spec__0(v_s_3508_, v_scope_3509_, v_unreported_3512_);
if (lean_obj_tag(v___x_3527_) == 0)
{
lean_object* v_a_3528_; lean_object* v___x_3530_; uint8_t v_isShared_3531_; uint8_t v_isSharedCheck_3535_; 
lean_dec(v_a_3526_);
lean_del_object(v___x_3515_);
lean_dec(v_loggedKinds_3513_);
v_a_3528_ = lean_ctor_get(v___x_3527_, 0);
v_isSharedCheck_3535_ = !lean_is_exclusive(v___x_3527_);
if (v_isSharedCheck_3535_ == 0)
{
v___x_3530_ = v___x_3527_;
v_isShared_3531_ = v_isSharedCheck_3535_;
goto v_resetjp_3529_;
}
else
{
lean_inc(v_a_3528_);
lean_dec(v___x_3527_);
v___x_3530_ = lean_box(0);
v_isShared_3531_ = v_isSharedCheck_3535_;
goto v_resetjp_3529_;
}
v_resetjp_3529_:
{
lean_object* v___x_3533_; 
if (v_isShared_3531_ == 0)
{
v___x_3533_ = v___x_3530_;
goto v_reusejp_3532_;
}
else
{
lean_object* v_reuseFailAlloc_3534_; 
v_reuseFailAlloc_3534_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3534_, 0, v_a_3528_);
v___x_3533_ = v_reuseFailAlloc_3534_;
goto v_reusejp_3532_;
}
v_reusejp_3532_:
{
return v___x_3533_;
}
}
}
else
{
lean_object* v_a_3536_; lean_object* v___x_3538_; uint8_t v_isShared_3539_; uint8_t v_isSharedCheck_3546_; 
v_a_3536_ = lean_ctor_get(v___x_3527_, 0);
v_isSharedCheck_3546_ = !lean_is_exclusive(v___x_3527_);
if (v_isSharedCheck_3546_ == 0)
{
v___x_3538_ = v___x_3527_;
v_isShared_3539_ = v_isSharedCheck_3546_;
goto v_resetjp_3537_;
}
else
{
lean_inc(v_a_3536_);
lean_dec(v___x_3527_);
v___x_3538_ = lean_box(0);
v_isShared_3539_ = v_isSharedCheck_3546_;
goto v_resetjp_3537_;
}
v_resetjp_3537_:
{
lean_object* v___x_3541_; 
if (v_isShared_3516_ == 0)
{
lean_ctor_set(v___x_3515_, 1, v_a_3536_);
lean_ctor_set(v___x_3515_, 0, v_a_3526_);
v___x_3541_ = v___x_3515_;
goto v_reusejp_3540_;
}
else
{
lean_object* v_reuseFailAlloc_3545_; 
v_reuseFailAlloc_3545_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3545_, 0, v_a_3526_);
lean_ctor_set(v_reuseFailAlloc_3545_, 1, v_a_3536_);
lean_ctor_set(v_reuseFailAlloc_3545_, 2, v_loggedKinds_3513_);
v___x_3541_ = v_reuseFailAlloc_3545_;
goto v_reusejp_3540_;
}
v_reusejp_3540_:
{
lean_object* v___x_3543_; 
if (v_isShared_3539_ == 0)
{
lean_ctor_set(v___x_3538_, 0, v___x_3541_);
v___x_3543_ = v___x_3538_;
goto v_reusejp_3542_;
}
else
{
lean_object* v_reuseFailAlloc_3544_; 
v_reuseFailAlloc_3544_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3544_, 0, v___x_3541_);
v___x_3543_ = v_reuseFailAlloc_3544_;
goto v_reusejp_3542_;
}
v_reusejp_3542_:
{
return v___x_3543_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapMessageLog_x3f___boxed(lean_object* v_s_3548_, lean_object* v_scope_3549_, lean_object* v_log_3550_){
_start:
{
lean_object* v_res_3551_; 
v_res_3551_ = l_Lean_Language_Lean_PosShift_mapMessageLog_x3f(v_s_3548_, v_scope_3549_, v_log_3550_);
lean_dec_ref(v_scope_3549_);
return v_res_3551_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM_spec__0_spec__1(lean_object* v_s_3552_, size_t v_sz_3553_, size_t v_i_3554_, lean_object* v_bs_3555_, lean_object* v___y_3556_){
_start:
{
uint8_t v___x_3557_; 
v___x_3557_ = lean_usize_dec_lt(v_i_3554_, v_sz_3553_);
if (v___x_3557_ == 0)
{
lean_object* v___x_3558_; 
v___x_3558_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3558_, 0, v_bs_3555_);
lean_ctor_set(v___x_3558_, 1, v___y_3556_);
return v___x_3558_;
}
else
{
lean_object* v_v_3559_; lean_object* v_ref_3560_; lean_object* v_msg_3561_; lean_object* v___x_3563_; uint8_t v_isShared_3564_; uint8_t v_isSharedCheck_3577_; 
v_v_3559_ = lean_array_uget(v_bs_3555_, v_i_3554_);
v_ref_3560_ = lean_ctor_get(v_v_3559_, 0);
v_msg_3561_ = lean_ctor_get(v_v_3559_, 1);
v_isSharedCheck_3577_ = !lean_is_exclusive(v_v_3559_);
if (v_isSharedCheck_3577_ == 0)
{
v___x_3563_ = v_v_3559_;
v_isShared_3564_ = v_isSharedCheck_3577_;
goto v_resetjp_3562_;
}
else
{
lean_inc(v_msg_3561_);
lean_inc(v_ref_3560_);
lean_dec(v_v_3559_);
v___x_3563_ = lean_box(0);
v_isShared_3564_ = v_isSharedCheck_3577_;
goto v_resetjp_3562_;
}
v_resetjp_3562_:
{
lean_object* v___x_3565_; lean_object* v_fst_3566_; lean_object* v_snd_3567_; lean_object* v___x_3568_; lean_object* v_bs_x27_3569_; lean_object* v___x_3571_; 
v___x_3565_ = l_Lean_Language_Lean_PosShift_mapSyntaxM(v_s_3552_, v_ref_3560_, v___y_3556_);
v_fst_3566_ = lean_ctor_get(v___x_3565_, 0);
lean_inc(v_fst_3566_);
v_snd_3567_ = lean_ctor_get(v___x_3565_, 1);
lean_inc(v_snd_3567_);
lean_dec_ref(v___x_3565_);
v___x_3568_ = lean_unsigned_to_nat(0u);
v_bs_x27_3569_ = lean_array_uset(v_bs_3555_, v_i_3554_, v___x_3568_);
if (v_isShared_3564_ == 0)
{
lean_ctor_set(v___x_3563_, 0, v_fst_3566_);
v___x_3571_ = v___x_3563_;
goto v_reusejp_3570_;
}
else
{
lean_object* v_reuseFailAlloc_3576_; 
v_reuseFailAlloc_3576_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3576_, 0, v_fst_3566_);
lean_ctor_set(v_reuseFailAlloc_3576_, 1, v_msg_3561_);
v___x_3571_ = v_reuseFailAlloc_3576_;
goto v_reusejp_3570_;
}
v_reusejp_3570_:
{
size_t v___x_3572_; size_t v___x_3573_; lean_object* v___x_3574_; 
v___x_3572_ = ((size_t)1ULL);
v___x_3573_ = lean_usize_add(v_i_3554_, v___x_3572_);
v___x_3574_ = lean_array_uset(v_bs_x27_3569_, v_i_3554_, v___x_3571_);
v_i_3554_ = v___x_3573_;
v_bs_3555_ = v___x_3574_;
v___y_3556_ = v_snd_3567_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM_spec__0_spec__1___boxed(lean_object* v_s_3578_, lean_object* v_sz_3579_, lean_object* v_i_3580_, lean_object* v_bs_3581_, lean_object* v___y_3582_){
_start:
{
size_t v_sz_boxed_3583_; size_t v_i_boxed_3584_; lean_object* v_res_3585_; 
v_sz_boxed_3583_ = lean_unbox_usize(v_sz_3579_);
lean_dec(v_sz_3579_);
v_i_boxed_3584_ = lean_unbox_usize(v_i_3580_);
lean_dec(v_i_3580_);
v_res_3585_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM_spec__0_spec__1(v_s_3578_, v_sz_boxed_3583_, v_i_boxed_3584_, v_bs_3581_, v___y_3582_);
lean_dec_ref(v_s_3578_);
return v_res_3585_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM_spec__0_spec__0(lean_object* v_s_3586_, lean_object* v_x_3587_, lean_object* v___y_3588_){
_start:
{
if (lean_obj_tag(v_x_3587_) == 0)
{
lean_object* v_cs_3589_; lean_object* v___x_3591_; uint8_t v_isShared_3592_; uint8_t v_isSharedCheck_3608_; 
v_cs_3589_ = lean_ctor_get(v_x_3587_, 0);
v_isSharedCheck_3608_ = !lean_is_exclusive(v_x_3587_);
if (v_isSharedCheck_3608_ == 0)
{
v___x_3591_ = v_x_3587_;
v_isShared_3592_ = v_isSharedCheck_3608_;
goto v_resetjp_3590_;
}
else
{
lean_inc(v_cs_3589_);
lean_dec(v_x_3587_);
v___x_3591_ = lean_box(0);
v_isShared_3592_ = v_isSharedCheck_3608_;
goto v_resetjp_3590_;
}
v_resetjp_3590_:
{
size_t v_sz_3593_; size_t v___x_3594_; lean_object* v___x_3595_; lean_object* v_fst_3596_; lean_object* v_snd_3597_; lean_object* v___x_3599_; uint8_t v_isShared_3600_; uint8_t v_isSharedCheck_3607_; 
v_sz_3593_ = lean_array_size(v_cs_3589_);
v___x_3594_ = ((size_t)0ULL);
v___x_3595_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM_spec__0_spec__0_spec__1(v_s_3586_, v_sz_3593_, v___x_3594_, v_cs_3589_, v___y_3588_);
v_fst_3596_ = lean_ctor_get(v___x_3595_, 0);
v_snd_3597_ = lean_ctor_get(v___x_3595_, 1);
v_isSharedCheck_3607_ = !lean_is_exclusive(v___x_3595_);
if (v_isSharedCheck_3607_ == 0)
{
v___x_3599_ = v___x_3595_;
v_isShared_3600_ = v_isSharedCheck_3607_;
goto v_resetjp_3598_;
}
else
{
lean_inc(v_snd_3597_);
lean_inc(v_fst_3596_);
lean_dec(v___x_3595_);
v___x_3599_ = lean_box(0);
v_isShared_3600_ = v_isSharedCheck_3607_;
goto v_resetjp_3598_;
}
v_resetjp_3598_:
{
lean_object* v___x_3602_; 
if (v_isShared_3592_ == 0)
{
lean_ctor_set(v___x_3591_, 0, v_fst_3596_);
v___x_3602_ = v___x_3591_;
goto v_reusejp_3601_;
}
else
{
lean_object* v_reuseFailAlloc_3606_; 
v_reuseFailAlloc_3606_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3606_, 0, v_fst_3596_);
v___x_3602_ = v_reuseFailAlloc_3606_;
goto v_reusejp_3601_;
}
v_reusejp_3601_:
{
lean_object* v___x_3604_; 
if (v_isShared_3600_ == 0)
{
lean_ctor_set(v___x_3599_, 0, v___x_3602_);
v___x_3604_ = v___x_3599_;
goto v_reusejp_3603_;
}
else
{
lean_object* v_reuseFailAlloc_3605_; 
v_reuseFailAlloc_3605_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3605_, 0, v___x_3602_);
lean_ctor_set(v_reuseFailAlloc_3605_, 1, v_snd_3597_);
v___x_3604_ = v_reuseFailAlloc_3605_;
goto v_reusejp_3603_;
}
v_reusejp_3603_:
{
return v___x_3604_;
}
}
}
}
}
else
{
lean_object* v_vs_3609_; lean_object* v___x_3611_; uint8_t v_isShared_3612_; uint8_t v_isSharedCheck_3628_; 
v_vs_3609_ = lean_ctor_get(v_x_3587_, 0);
v_isSharedCheck_3628_ = !lean_is_exclusive(v_x_3587_);
if (v_isSharedCheck_3628_ == 0)
{
v___x_3611_ = v_x_3587_;
v_isShared_3612_ = v_isSharedCheck_3628_;
goto v_resetjp_3610_;
}
else
{
lean_inc(v_vs_3609_);
lean_dec(v_x_3587_);
v___x_3611_ = lean_box(0);
v_isShared_3612_ = v_isSharedCheck_3628_;
goto v_resetjp_3610_;
}
v_resetjp_3610_:
{
size_t v_sz_3613_; size_t v___x_3614_; lean_object* v___x_3615_; lean_object* v_fst_3616_; lean_object* v_snd_3617_; lean_object* v___x_3619_; uint8_t v_isShared_3620_; uint8_t v_isSharedCheck_3627_; 
v_sz_3613_ = lean_array_size(v_vs_3609_);
v___x_3614_ = ((size_t)0ULL);
v___x_3615_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM_spec__0_spec__1(v_s_3586_, v_sz_3613_, v___x_3614_, v_vs_3609_, v___y_3588_);
v_fst_3616_ = lean_ctor_get(v___x_3615_, 0);
v_snd_3617_ = lean_ctor_get(v___x_3615_, 1);
v_isSharedCheck_3627_ = !lean_is_exclusive(v___x_3615_);
if (v_isSharedCheck_3627_ == 0)
{
v___x_3619_ = v___x_3615_;
v_isShared_3620_ = v_isSharedCheck_3627_;
goto v_resetjp_3618_;
}
else
{
lean_inc(v_snd_3617_);
lean_inc(v_fst_3616_);
lean_dec(v___x_3615_);
v___x_3619_ = lean_box(0);
v_isShared_3620_ = v_isSharedCheck_3627_;
goto v_resetjp_3618_;
}
v_resetjp_3618_:
{
lean_object* v___x_3622_; 
if (v_isShared_3612_ == 0)
{
lean_ctor_set(v___x_3611_, 0, v_fst_3616_);
v___x_3622_ = v___x_3611_;
goto v_reusejp_3621_;
}
else
{
lean_object* v_reuseFailAlloc_3626_; 
v_reuseFailAlloc_3626_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3626_, 0, v_fst_3616_);
v___x_3622_ = v_reuseFailAlloc_3626_;
goto v_reusejp_3621_;
}
v_reusejp_3621_:
{
lean_object* v___x_3624_; 
if (v_isShared_3620_ == 0)
{
lean_ctor_set(v___x_3619_, 0, v___x_3622_);
v___x_3624_ = v___x_3619_;
goto v_reusejp_3623_;
}
else
{
lean_object* v_reuseFailAlloc_3625_; 
v_reuseFailAlloc_3625_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3625_, 0, v___x_3622_);
lean_ctor_set(v_reuseFailAlloc_3625_, 1, v_snd_3617_);
v___x_3624_ = v_reuseFailAlloc_3625_;
goto v_reusejp_3623_;
}
v_reusejp_3623_:
{
return v___x_3624_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM_spec__0_spec__0_spec__1(lean_object* v_s_3629_, size_t v_sz_3630_, size_t v_i_3631_, lean_object* v_bs_3632_, lean_object* v___y_3633_){
_start:
{
uint8_t v___x_3634_; 
v___x_3634_ = lean_usize_dec_lt(v_i_3631_, v_sz_3630_);
if (v___x_3634_ == 0)
{
lean_object* v___x_3635_; 
v___x_3635_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3635_, 0, v_bs_3632_);
lean_ctor_set(v___x_3635_, 1, v___y_3633_);
return v___x_3635_;
}
else
{
lean_object* v_v_3636_; lean_object* v___x_3637_; lean_object* v_fst_3638_; lean_object* v_snd_3639_; lean_object* v___x_3640_; lean_object* v_bs_x27_3641_; size_t v___x_3642_; size_t v___x_3643_; lean_object* v___x_3644_; 
v_v_3636_ = lean_array_uget_borrowed(v_bs_3632_, v_i_3631_);
lean_inc(v_v_3636_);
v___x_3637_ = l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM_spec__0_spec__0(v_s_3629_, v_v_3636_, v___y_3633_);
v_fst_3638_ = lean_ctor_get(v___x_3637_, 0);
lean_inc(v_fst_3638_);
v_snd_3639_ = lean_ctor_get(v___x_3637_, 1);
lean_inc(v_snd_3639_);
lean_dec_ref(v___x_3637_);
v___x_3640_ = lean_unsigned_to_nat(0u);
v_bs_x27_3641_ = lean_array_uset(v_bs_3632_, v_i_3631_, v___x_3640_);
v___x_3642_ = ((size_t)1ULL);
v___x_3643_ = lean_usize_add(v_i_3631_, v___x_3642_);
v___x_3644_ = lean_array_uset(v_bs_x27_3641_, v_i_3631_, v_fst_3638_);
v_i_3631_ = v___x_3643_;
v_bs_3632_ = v___x_3644_;
v___y_3633_ = v_snd_3639_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM_spec__0_spec__0_spec__1___boxed(lean_object* v_s_3646_, lean_object* v_sz_3647_, lean_object* v_i_3648_, lean_object* v_bs_3649_, lean_object* v___y_3650_){
_start:
{
size_t v_sz_boxed_3651_; size_t v_i_boxed_3652_; lean_object* v_res_3653_; 
v_sz_boxed_3651_ = lean_unbox_usize(v_sz_3647_);
lean_dec(v_sz_3647_);
v_i_boxed_3652_ = lean_unbox_usize(v_i_3648_);
lean_dec(v_i_3648_);
v_res_3653_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM_spec__0_spec__0_spec__1(v_s_3646_, v_sz_boxed_3651_, v_i_boxed_3652_, v_bs_3649_, v___y_3650_);
lean_dec_ref(v_s_3646_);
return v_res_3653_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM_spec__0_spec__0___boxed(lean_object* v_s_3654_, lean_object* v_x_3655_, lean_object* v___y_3656_){
_start:
{
lean_object* v_res_3657_; 
v_res_3657_ = l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM_spec__0_spec__0(v_s_3654_, v_x_3655_, v___y_3656_);
lean_dec_ref(v_s_3654_);
return v_res_3657_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM_spec__0(lean_object* v_s_3658_, lean_object* v_t_3659_, lean_object* v___y_3660_){
_start:
{
lean_object* v_root_3661_; lean_object* v_tail_3662_; lean_object* v_size_3663_; size_t v_shift_3664_; lean_object* v_tailOff_3665_; lean_object* v___x_3667_; uint8_t v_isShared_3668_; uint8_t v_isSharedCheck_3687_; 
v_root_3661_ = lean_ctor_get(v_t_3659_, 0);
v_tail_3662_ = lean_ctor_get(v_t_3659_, 1);
v_size_3663_ = lean_ctor_get(v_t_3659_, 2);
v_shift_3664_ = lean_ctor_get_usize(v_t_3659_, 4);
v_tailOff_3665_ = lean_ctor_get(v_t_3659_, 3);
v_isSharedCheck_3687_ = !lean_is_exclusive(v_t_3659_);
if (v_isSharedCheck_3687_ == 0)
{
v___x_3667_ = v_t_3659_;
v_isShared_3668_ = v_isSharedCheck_3687_;
goto v_resetjp_3666_;
}
else
{
lean_inc(v_tailOff_3665_);
lean_inc(v_size_3663_);
lean_inc(v_tail_3662_);
lean_inc(v_root_3661_);
lean_dec(v_t_3659_);
v___x_3667_ = lean_box(0);
v_isShared_3668_ = v_isSharedCheck_3687_;
goto v_resetjp_3666_;
}
v_resetjp_3666_:
{
lean_object* v___x_3669_; lean_object* v_fst_3670_; lean_object* v_snd_3671_; size_t v_sz_3672_; size_t v___x_3673_; lean_object* v___x_3674_; lean_object* v_fst_3675_; lean_object* v_snd_3676_; lean_object* v___x_3678_; uint8_t v_isShared_3679_; uint8_t v_isSharedCheck_3686_; 
v___x_3669_ = l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM_spec__0_spec__0(v_s_3658_, v_root_3661_, v___y_3660_);
v_fst_3670_ = lean_ctor_get(v___x_3669_, 0);
lean_inc(v_fst_3670_);
v_snd_3671_ = lean_ctor_get(v___x_3669_, 1);
lean_inc(v_snd_3671_);
lean_dec_ref(v___x_3669_);
v_sz_3672_ = lean_array_size(v_tail_3662_);
v___x_3673_ = ((size_t)0ULL);
v___x_3674_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM_spec__0_spec__1(v_s_3658_, v_sz_3672_, v___x_3673_, v_tail_3662_, v_snd_3671_);
v_fst_3675_ = lean_ctor_get(v___x_3674_, 0);
v_snd_3676_ = lean_ctor_get(v___x_3674_, 1);
v_isSharedCheck_3686_ = !lean_is_exclusive(v___x_3674_);
if (v_isSharedCheck_3686_ == 0)
{
v___x_3678_ = v___x_3674_;
v_isShared_3679_ = v_isSharedCheck_3686_;
goto v_resetjp_3677_;
}
else
{
lean_inc(v_snd_3676_);
lean_inc(v_fst_3675_);
lean_dec(v___x_3674_);
v___x_3678_ = lean_box(0);
v_isShared_3679_ = v_isSharedCheck_3686_;
goto v_resetjp_3677_;
}
v_resetjp_3677_:
{
lean_object* v___x_3681_; 
if (v_isShared_3668_ == 0)
{
lean_ctor_set(v___x_3667_, 1, v_fst_3675_);
lean_ctor_set(v___x_3667_, 0, v_fst_3670_);
v___x_3681_ = v___x_3667_;
goto v_reusejp_3680_;
}
else
{
lean_object* v_reuseFailAlloc_3685_; 
v_reuseFailAlloc_3685_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_3685_, 0, v_fst_3670_);
lean_ctor_set(v_reuseFailAlloc_3685_, 1, v_fst_3675_);
lean_ctor_set(v_reuseFailAlloc_3685_, 2, v_size_3663_);
lean_ctor_set(v_reuseFailAlloc_3685_, 3, v_tailOff_3665_);
lean_ctor_set_usize(v_reuseFailAlloc_3685_, 4, v_shift_3664_);
v___x_3681_ = v_reuseFailAlloc_3685_;
goto v_reusejp_3680_;
}
v_reusejp_3680_:
{
lean_object* v___x_3683_; 
if (v_isShared_3679_ == 0)
{
lean_ctor_set(v___x_3678_, 0, v___x_3681_);
v___x_3683_ = v___x_3678_;
goto v_reusejp_3682_;
}
else
{
lean_object* v_reuseFailAlloc_3684_; 
v_reuseFailAlloc_3684_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3684_, 0, v___x_3681_);
lean_ctor_set(v_reuseFailAlloc_3684_, 1, v_snd_3676_);
v___x_3683_ = v_reuseFailAlloc_3684_;
goto v_reusejp_3682_;
}
v_reusejp_3682_:
{
return v___x_3683_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM_spec__0___boxed(lean_object* v_s_3688_, lean_object* v_t_3689_, lean_object* v___y_3690_){
_start:
{
lean_object* v_res_3691_; 
v_res_3691_ = l_Lean_PersistentArray_mapM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM_spec__0(v_s_3688_, v_t_3689_, v___y_3690_);
lean_dec_ref(v_s_3688_);
return v_res_3691_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM(lean_object* v_s_3692_, lean_object* v_t_3693_, lean_object* v_a_3694_){
_start:
{
uint64_t v_tid_3695_; lean_object* v_traces_3696_; lean_object* v___x_3698_; uint8_t v_isShared_3699_; uint8_t v_isSharedCheck_3713_; 
v_tid_3695_ = lean_ctor_get_uint64(v_t_3693_, sizeof(void*)*1);
v_traces_3696_ = lean_ctor_get(v_t_3693_, 0);
v_isSharedCheck_3713_ = !lean_is_exclusive(v_t_3693_);
if (v_isSharedCheck_3713_ == 0)
{
v___x_3698_ = v_t_3693_;
v_isShared_3699_ = v_isSharedCheck_3713_;
goto v_resetjp_3697_;
}
else
{
lean_inc(v_traces_3696_);
lean_dec(v_t_3693_);
v___x_3698_ = lean_box(0);
v_isShared_3699_ = v_isSharedCheck_3713_;
goto v_resetjp_3697_;
}
v_resetjp_3697_:
{
lean_object* v___x_3700_; lean_object* v_fst_3701_; lean_object* v_snd_3702_; lean_object* v___x_3704_; uint8_t v_isShared_3705_; uint8_t v_isSharedCheck_3712_; 
v___x_3700_ = l_Lean_PersistentArray_mapM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM_spec__0(v_s_3692_, v_traces_3696_, v_a_3694_);
v_fst_3701_ = lean_ctor_get(v___x_3700_, 0);
v_snd_3702_ = lean_ctor_get(v___x_3700_, 1);
v_isSharedCheck_3712_ = !lean_is_exclusive(v___x_3700_);
if (v_isSharedCheck_3712_ == 0)
{
v___x_3704_ = v___x_3700_;
v_isShared_3705_ = v_isSharedCheck_3712_;
goto v_resetjp_3703_;
}
else
{
lean_inc(v_snd_3702_);
lean_inc(v_fst_3701_);
lean_dec(v___x_3700_);
v___x_3704_ = lean_box(0);
v_isShared_3705_ = v_isSharedCheck_3712_;
goto v_resetjp_3703_;
}
v_resetjp_3703_:
{
lean_object* v___x_3707_; 
if (v_isShared_3699_ == 0)
{
lean_ctor_set(v___x_3698_, 0, v_fst_3701_);
v___x_3707_ = v___x_3698_;
goto v_reusejp_3706_;
}
else
{
lean_object* v_reuseFailAlloc_3711_; 
v_reuseFailAlloc_3711_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_3711_, 0, v_fst_3701_);
lean_ctor_set_uint64(v_reuseFailAlloc_3711_, sizeof(void*)*1, v_tid_3695_);
v___x_3707_ = v_reuseFailAlloc_3711_;
goto v_reusejp_3706_;
}
v_reusejp_3706_:
{
lean_object* v___x_3709_; 
if (v_isShared_3705_ == 0)
{
lean_ctor_set(v___x_3704_, 0, v___x_3707_);
v___x_3709_ = v___x_3704_;
goto v_reusejp_3708_;
}
else
{
lean_object* v_reuseFailAlloc_3710_; 
v_reuseFailAlloc_3710_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3710_, 0, v___x_3707_);
lean_ctor_set(v_reuseFailAlloc_3710_, 1, v_snd_3702_);
v___x_3709_ = v_reuseFailAlloc_3710_;
goto v_reusejp_3708_;
}
v_reusejp_3708_:
{
return v___x_3709_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM___boxed(lean_object* v_s_3714_, lean_object* v_t_3715_, lean_object* v_a_3716_){
_start:
{
lean_object* v_res_3717_; 
v_res_3717_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM(v_s_3714_, v_t_3715_, v_a_3716_);
lean_dec_ref(v_s_3714_);
return v_res_3717_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_liftMove___redArg(lean_object* v_x_3718_, lean_object* v_c_3719_){
_start:
{
lean_object* v___x_3721_; lean_object* v___x_3722_; 
v___x_3721_ = lean_apply_1(v_x_3718_, v_c_3719_);
v___x_3722_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3722_, 0, v___x_3721_);
return v___x_3722_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_liftMove___redArg___boxed(lean_object* v_x_3723_, lean_object* v_c_3724_, lean_object* v_a_3725_){
_start:
{
lean_object* v_res_3726_; 
v_res_3726_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_liftMove___redArg(v_x_3723_, v_c_3724_);
return v_res_3726_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_liftMove(lean_object* v_00_u03b1_3727_, lean_object* v_x_3728_, lean_object* v_c_3729_){
_start:
{
lean_object* v___x_3731_; 
v___x_3731_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_liftMove___redArg(v_x_3728_, v_c_3729_);
return v___x_3731_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_liftMove___boxed(lean_object* v_00_u03b1_3732_, lean_object* v_x_3733_, lean_object* v_c_3734_, lean_object* v_a_3735_){
_start:
{
lean_object* v_res_3736_; 
v_res_3736_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_liftMove(v_00_u03b1_3732_, v_x_3733_, v_c_3734_);
return v_res_3736_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapSnapshot_x3f___lam__0(lean_object* v_infoTree_x3f_3737_, lean_object* v_s_3738_, lean_object* v___y_3739_){
_start:
{
if (lean_obj_tag(v_infoTree_x3f_3737_) == 0)
{
lean_object* v___x_3740_; 
lean_dec_ref(v_s_3738_);
v___x_3740_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3740_, 0, v_infoTree_x3f_3737_);
lean_ctor_set(v___x_3740_, 1, v___y_3739_);
return v___x_3740_;
}
else
{
lean_object* v_val_3741_; lean_object* v___x_3743_; uint8_t v_isShared_3744_; uint8_t v_isSharedCheck_3758_; 
v_val_3741_ = lean_ctor_get(v_infoTree_x3f_3737_, 0);
v_isSharedCheck_3758_ = !lean_is_exclusive(v_infoTree_x3f_3737_);
if (v_isSharedCheck_3758_ == 0)
{
v___x_3743_ = v_infoTree_x3f_3737_;
v_isShared_3744_ = v_isSharedCheck_3758_;
goto v_resetjp_3742_;
}
else
{
lean_inc(v_val_3741_);
lean_dec(v_infoTree_x3f_3737_);
v___x_3743_ = lean_box(0);
v_isShared_3744_ = v_isSharedCheck_3758_;
goto v_resetjp_3742_;
}
v_resetjp_3742_:
{
lean_object* v___x_3745_; lean_object* v_fst_3746_; lean_object* v_snd_3747_; lean_object* v___x_3749_; uint8_t v_isShared_3750_; uint8_t v_isSharedCheck_3757_; 
v___x_3745_ = l_Lean_Language_Lean_PosShift_mapInfoTreeM(v_s_3738_, v_val_3741_, v___y_3739_);
v_fst_3746_ = lean_ctor_get(v___x_3745_, 0);
v_snd_3747_ = lean_ctor_get(v___x_3745_, 1);
v_isSharedCheck_3757_ = !lean_is_exclusive(v___x_3745_);
if (v_isSharedCheck_3757_ == 0)
{
v___x_3749_ = v___x_3745_;
v_isShared_3750_ = v_isSharedCheck_3757_;
goto v_resetjp_3748_;
}
else
{
lean_inc(v_snd_3747_);
lean_inc(v_fst_3746_);
lean_dec(v___x_3745_);
v___x_3749_ = lean_box(0);
v_isShared_3750_ = v_isSharedCheck_3757_;
goto v_resetjp_3748_;
}
v_resetjp_3748_:
{
lean_object* v___x_3752_; 
if (v_isShared_3744_ == 0)
{
lean_ctor_set(v___x_3743_, 0, v_fst_3746_);
v___x_3752_ = v___x_3743_;
goto v_reusejp_3751_;
}
else
{
lean_object* v_reuseFailAlloc_3756_; 
v_reuseFailAlloc_3756_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3756_, 0, v_fst_3746_);
v___x_3752_ = v_reuseFailAlloc_3756_;
goto v_reusejp_3751_;
}
v_reusejp_3751_:
{
lean_object* v___x_3754_; 
if (v_isShared_3750_ == 0)
{
lean_ctor_set(v___x_3749_, 0, v___x_3752_);
v___x_3754_ = v___x_3749_;
goto v_reusejp_3753_;
}
else
{
lean_object* v_reuseFailAlloc_3755_; 
v_reuseFailAlloc_3755_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3755_, 0, v___x_3752_);
lean_ctor_set(v_reuseFailAlloc_3755_, 1, v_snd_3747_);
v___x_3754_ = v_reuseFailAlloc_3755_;
goto v_reusejp_3753_;
}
v_reusejp_3753_:
{
return v___x_3754_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__1_spec__4(lean_object* v_as_3765_, size_t v_sz_3766_, size_t v_i_3767_, lean_object* v_b_3768_, lean_object* v___y_3769_){
_start:
{
uint8_t v___x_3771_; 
v___x_3771_ = lean_usize_dec_lt(v_i_3767_, v_sz_3766_);
if (v___x_3771_ == 0)
{
lean_object* v___x_3772_; lean_object* v___x_3773_; 
v___x_3772_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3772_, 0, v_b_3768_);
lean_ctor_set(v___x_3772_, 1, v___y_3769_);
v___x_3773_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3773_, 0, v___x_3772_);
return v___x_3773_;
}
else
{
lean_object* v_a_3774_; lean_object* v_data_3775_; lean_object* v___x_3776_; uint8_t v___x_3777_; 
lean_dec_ref(v_b_3768_);
v_a_3774_ = lean_array_uget_borrowed(v_as_3765_, v_i_3767_);
v_data_3775_ = lean_ctor_get(v_a_3774_, 4);
lean_inc(v_data_3775_);
v___x_3776_ = l_Lean_MessageData_toString(v_data_3775_);
v___x_3777_ = l_Lean_Language_Lean_textHoldsLineCol(v___x_3776_);
if (v___x_3777_ == 0)
{
lean_object* v___x_3778_; size_t v___x_3779_; size_t v___x_3780_; 
v___x_3778_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__1_spec__4___closed__0));
v___x_3779_ = ((size_t)1ULL);
v___x_3780_ = lean_usize_add(v_i_3767_, v___x_3779_);
v_i_3767_ = v___x_3780_;
v_b_3768_ = v___x_3778_;
goto _start;
}
else
{
lean_object* v___x_3782_; 
lean_dec_ref(v___y_3769_);
v___x_3782_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__1_spec__4___closed__2));
return v___x_3782_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__1_spec__4___boxed(lean_object* v_as_3783_, lean_object* v_sz_3784_, lean_object* v_i_3785_, lean_object* v_b_3786_, lean_object* v___y_3787_, lean_object* v___y_3788_){
_start:
{
size_t v_sz_boxed_3789_; size_t v_i_boxed_3790_; lean_object* v_res_3791_; 
v_sz_boxed_3789_ = lean_unbox_usize(v_sz_3784_);
lean_dec(v_sz_3784_);
v_i_boxed_3790_ = lean_unbox_usize(v_i_3785_);
lean_dec(v_i_3785_);
v_res_3791_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__1_spec__4(v_as_3783_, v_sz_boxed_3789_, v_i_boxed_3790_, v_b_3786_, v___y_3787_);
lean_dec_ref(v_as_3783_);
return v_res_3791_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__1(lean_object* v_as_3792_, size_t v_sz_3793_, size_t v_i_3794_, lean_object* v_b_3795_, lean_object* v___y_3796_){
_start:
{
uint8_t v___x_3798_; 
v___x_3798_ = lean_usize_dec_lt(v_i_3794_, v_sz_3793_);
if (v___x_3798_ == 0)
{
lean_object* v___x_3799_; lean_object* v___x_3800_; 
v___x_3799_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3799_, 0, v_b_3795_);
lean_ctor_set(v___x_3799_, 1, v___y_3796_);
v___x_3800_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3800_, 0, v___x_3799_);
return v___x_3800_;
}
else
{
lean_object* v_a_3801_; lean_object* v_data_3802_; lean_object* v___x_3803_; uint8_t v___x_3804_; 
lean_dec_ref(v_b_3795_);
v_a_3801_ = lean_array_uget_borrowed(v_as_3792_, v_i_3794_);
v_data_3802_ = lean_ctor_get(v_a_3801_, 4);
lean_inc(v_data_3802_);
v___x_3803_ = l_Lean_MessageData_toString(v_data_3802_);
v___x_3804_ = l_Lean_Language_Lean_textHoldsLineCol(v___x_3803_);
if (v___x_3804_ == 0)
{
lean_object* v___x_3805_; size_t v___x_3806_; size_t v___x_3807_; lean_object* v___x_3808_; 
v___x_3805_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__1_spec__4___closed__0));
v___x_3806_ = ((size_t)1ULL);
v___x_3807_ = lean_usize_add(v_i_3794_, v___x_3806_);
v___x_3808_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__1_spec__4(v_as_3792_, v_sz_3793_, v___x_3807_, v___x_3805_, v___y_3796_);
return v___x_3808_;
}
else
{
lean_object* v___x_3809_; 
lean_dec_ref(v___y_3796_);
v___x_3809_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__1_spec__4___closed__2));
return v___x_3809_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__1___boxed(lean_object* v_as_3810_, lean_object* v_sz_3811_, lean_object* v_i_3812_, lean_object* v_b_3813_, lean_object* v___y_3814_, lean_object* v___y_3815_){
_start:
{
size_t v_sz_boxed_3816_; size_t v_i_boxed_3817_; lean_object* v_res_3818_; 
v_sz_boxed_3816_ = lean_unbox_usize(v_sz_3811_);
lean_dec(v_sz_3811_);
v_i_boxed_3817_ = lean_unbox_usize(v_i_3812_);
lean_dec(v_i_3812_);
v_res_3818_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__1(v_as_3810_, v_sz_boxed_3816_, v_i_boxed_3817_, v_b_3813_, v___y_3814_);
lean_dec_ref(v_as_3810_);
return v_res_3818_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__2_spec__3(lean_object* v_as_3824_, size_t v_sz_3825_, size_t v_i_3826_, lean_object* v_b_3827_, lean_object* v___y_3828_){
_start:
{
uint8_t v___x_3830_; 
v___x_3830_ = lean_usize_dec_lt(v_i_3826_, v_sz_3825_);
if (v___x_3830_ == 0)
{
lean_object* v___x_3831_; lean_object* v___x_3832_; 
v___x_3831_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3831_, 0, v_b_3827_);
lean_ctor_set(v___x_3831_, 1, v___y_3828_);
v___x_3832_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3832_, 0, v___x_3831_);
return v___x_3832_;
}
else
{
lean_object* v_a_3833_; lean_object* v_data_3834_; lean_object* v___x_3835_; uint8_t v___x_3836_; 
lean_dec_ref(v_b_3827_);
v_a_3833_ = lean_array_uget_borrowed(v_as_3824_, v_i_3826_);
v_data_3834_ = lean_ctor_get(v_a_3833_, 4);
lean_inc(v_data_3834_);
v___x_3835_ = l_Lean_MessageData_toString(v_data_3834_);
v___x_3836_ = l_Lean_Language_Lean_textHoldsLineCol(v___x_3835_);
if (v___x_3836_ == 0)
{
lean_object* v___x_3837_; size_t v___x_3838_; size_t v___x_3839_; 
v___x_3837_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__2_spec__3___closed__0));
v___x_3838_ = ((size_t)1ULL);
v___x_3839_ = lean_usize_add(v_i_3826_, v___x_3838_);
v_i_3826_ = v___x_3839_;
v_b_3827_ = v___x_3837_;
goto _start;
}
else
{
lean_object* v___x_3841_; 
lean_dec_ref(v___y_3828_);
v___x_3841_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__2_spec__3___closed__1));
return v___x_3841_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__2_spec__3___boxed(lean_object* v_as_3842_, lean_object* v_sz_3843_, lean_object* v_i_3844_, lean_object* v_b_3845_, lean_object* v___y_3846_, lean_object* v___y_3847_){
_start:
{
size_t v_sz_boxed_3848_; size_t v_i_boxed_3849_; lean_object* v_res_3850_; 
v_sz_boxed_3848_ = lean_unbox_usize(v_sz_3843_);
lean_dec(v_sz_3843_);
v_i_boxed_3849_ = lean_unbox_usize(v_i_3844_);
lean_dec(v_i_3844_);
v_res_3850_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__2_spec__3(v_as_3842_, v_sz_boxed_3848_, v_i_boxed_3849_, v_b_3845_, v___y_3846_);
lean_dec_ref(v_as_3842_);
return v_res_3850_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__2(lean_object* v_as_3851_, size_t v_sz_3852_, size_t v_i_3853_, lean_object* v_b_3854_, lean_object* v___y_3855_){
_start:
{
uint8_t v___x_3857_; 
v___x_3857_ = lean_usize_dec_lt(v_i_3853_, v_sz_3852_);
if (v___x_3857_ == 0)
{
lean_object* v___x_3858_; lean_object* v___x_3859_; 
v___x_3858_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3858_, 0, v_b_3854_);
lean_ctor_set(v___x_3858_, 1, v___y_3855_);
v___x_3859_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3859_, 0, v___x_3858_);
return v___x_3859_;
}
else
{
lean_object* v_a_3860_; lean_object* v_data_3861_; lean_object* v___x_3862_; uint8_t v___x_3863_; 
lean_dec_ref(v_b_3854_);
v_a_3860_ = lean_array_uget_borrowed(v_as_3851_, v_i_3853_);
v_data_3861_ = lean_ctor_get(v_a_3860_, 4);
lean_inc(v_data_3861_);
v___x_3862_ = l_Lean_MessageData_toString(v_data_3861_);
v___x_3863_ = l_Lean_Language_Lean_textHoldsLineCol(v___x_3862_);
if (v___x_3863_ == 0)
{
lean_object* v___x_3864_; size_t v___x_3865_; size_t v___x_3866_; lean_object* v___x_3867_; 
v___x_3864_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__2_spec__3___closed__0));
v___x_3865_ = ((size_t)1ULL);
v___x_3866_ = lean_usize_add(v_i_3853_, v___x_3865_);
v___x_3867_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__2_spec__3(v_as_3851_, v_sz_3852_, v___x_3866_, v___x_3864_, v___y_3855_);
return v___x_3867_;
}
else
{
lean_object* v___x_3868_; 
lean_dec_ref(v___y_3855_);
v___x_3868_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__2_spec__3___closed__1));
return v___x_3868_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__2___boxed(lean_object* v_as_3869_, lean_object* v_sz_3870_, lean_object* v_i_3871_, lean_object* v_b_3872_, lean_object* v___y_3873_, lean_object* v___y_3874_){
_start:
{
size_t v_sz_boxed_3875_; size_t v_i_boxed_3876_; lean_object* v_res_3877_; 
v_sz_boxed_3875_ = lean_unbox_usize(v_sz_3870_);
lean_dec(v_sz_3870_);
v_i_boxed_3876_ = lean_unbox_usize(v_i_3871_);
lean_dec(v_i_3871_);
v_res_3877_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__2(v_as_3869_, v_sz_boxed_3875_, v_i_boxed_3876_, v_b_3872_, v___y_3873_);
lean_dec_ref(v_as_3869_);
return v_res_3877_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0(lean_object* v_init_3878_, lean_object* v_n_3879_, lean_object* v_b_3880_, lean_object* v___y_3881_){
_start:
{
if (lean_obj_tag(v_n_3879_) == 0)
{
lean_object* v_cs_3883_; lean_object* v___x_3884_; lean_object* v___x_3885_; size_t v_sz_3886_; size_t v___x_3887_; lean_object* v___x_3888_; 
v_cs_3883_ = lean_ctor_get(v_n_3879_, 0);
v___x_3884_ = lean_box(0);
v___x_3885_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3885_, 0, v___x_3884_);
lean_ctor_set(v___x_3885_, 1, v_b_3880_);
v_sz_3886_ = lean_array_size(v_cs_3883_);
v___x_3887_ = ((size_t)0ULL);
v___x_3888_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__1(v_init_3878_, v_cs_3883_, v_sz_3886_, v___x_3887_, v___x_3885_, v___y_3881_);
if (lean_obj_tag(v___x_3888_) == 0)
{
lean_object* v_a_3889_; lean_object* v___x_3891_; uint8_t v_isShared_3892_; uint8_t v_isSharedCheck_3896_; 
v_a_3889_ = lean_ctor_get(v___x_3888_, 0);
v_isSharedCheck_3896_ = !lean_is_exclusive(v___x_3888_);
if (v_isSharedCheck_3896_ == 0)
{
v___x_3891_ = v___x_3888_;
v_isShared_3892_ = v_isSharedCheck_3896_;
goto v_resetjp_3890_;
}
else
{
lean_inc(v_a_3889_);
lean_dec(v___x_3888_);
v___x_3891_ = lean_box(0);
v_isShared_3892_ = v_isSharedCheck_3896_;
goto v_resetjp_3890_;
}
v_resetjp_3890_:
{
lean_object* v___x_3894_; 
if (v_isShared_3892_ == 0)
{
v___x_3894_ = v___x_3891_;
goto v_reusejp_3893_;
}
else
{
lean_object* v_reuseFailAlloc_3895_; 
v_reuseFailAlloc_3895_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3895_, 0, v_a_3889_);
v___x_3894_ = v_reuseFailAlloc_3895_;
goto v_reusejp_3893_;
}
v_reusejp_3893_:
{
return v___x_3894_;
}
}
}
else
{
lean_object* v_a_3897_; lean_object* v___x_3899_; uint8_t v_isShared_3900_; uint8_t v_isSharedCheck_3931_; 
v_a_3897_ = lean_ctor_get(v___x_3888_, 0);
v_isSharedCheck_3931_ = !lean_is_exclusive(v___x_3888_);
if (v_isSharedCheck_3931_ == 0)
{
v___x_3899_ = v___x_3888_;
v_isShared_3900_ = v_isSharedCheck_3931_;
goto v_resetjp_3898_;
}
else
{
lean_inc(v_a_3897_);
lean_dec(v___x_3888_);
v___x_3899_ = lean_box(0);
v_isShared_3900_ = v_isSharedCheck_3931_;
goto v_resetjp_3898_;
}
v_resetjp_3898_:
{
lean_object* v_fst_3901_; lean_object* v_fst_3902_; 
v_fst_3901_ = lean_ctor_get(v_a_3897_, 0);
lean_inc(v_fst_3901_);
v_fst_3902_ = lean_ctor_get(v_fst_3901_, 0);
if (lean_obj_tag(v_fst_3902_) == 0)
{
lean_object* v_snd_3903_; lean_object* v_snd_3904_; lean_object* v___x_3906_; uint8_t v_isShared_3907_; uint8_t v_isSharedCheck_3915_; 
v_snd_3903_ = lean_ctor_get(v_a_3897_, 1);
lean_inc(v_snd_3903_);
lean_dec(v_a_3897_);
v_snd_3904_ = lean_ctor_get(v_fst_3901_, 1);
v_isSharedCheck_3915_ = !lean_is_exclusive(v_fst_3901_);
if (v_isSharedCheck_3915_ == 0)
{
lean_object* v_unused_3916_; 
v_unused_3916_ = lean_ctor_get(v_fst_3901_, 0);
lean_dec(v_unused_3916_);
v___x_3906_ = v_fst_3901_;
v_isShared_3907_ = v_isSharedCheck_3915_;
goto v_resetjp_3905_;
}
else
{
lean_inc(v_snd_3904_);
lean_dec(v_fst_3901_);
v___x_3906_ = lean_box(0);
v_isShared_3907_ = v_isSharedCheck_3915_;
goto v_resetjp_3905_;
}
v_resetjp_3905_:
{
lean_object* v___x_3908_; lean_object* v___x_3910_; 
v___x_3908_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3908_, 0, v_snd_3904_);
if (v_isShared_3907_ == 0)
{
lean_ctor_set(v___x_3906_, 1, v_snd_3903_);
lean_ctor_set(v___x_3906_, 0, v___x_3908_);
v___x_3910_ = v___x_3906_;
goto v_reusejp_3909_;
}
else
{
lean_object* v_reuseFailAlloc_3914_; 
v_reuseFailAlloc_3914_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3914_, 0, v___x_3908_);
lean_ctor_set(v_reuseFailAlloc_3914_, 1, v_snd_3903_);
v___x_3910_ = v_reuseFailAlloc_3914_;
goto v_reusejp_3909_;
}
v_reusejp_3909_:
{
lean_object* v___x_3912_; 
if (v_isShared_3900_ == 0)
{
lean_ctor_set(v___x_3899_, 0, v___x_3910_);
v___x_3912_ = v___x_3899_;
goto v_reusejp_3911_;
}
else
{
lean_object* v_reuseFailAlloc_3913_; 
v_reuseFailAlloc_3913_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3913_, 0, v___x_3910_);
v___x_3912_ = v_reuseFailAlloc_3913_;
goto v_reusejp_3911_;
}
v_reusejp_3911_:
{
return v___x_3912_;
}
}
}
}
else
{
lean_object* v___x_3918_; uint8_t v_isShared_3919_; uint8_t v_isSharedCheck_3928_; 
lean_inc_ref(v_fst_3902_);
v_isSharedCheck_3928_ = !lean_is_exclusive(v_fst_3901_);
if (v_isSharedCheck_3928_ == 0)
{
lean_object* v_unused_3929_; lean_object* v_unused_3930_; 
v_unused_3929_ = lean_ctor_get(v_fst_3901_, 1);
lean_dec(v_unused_3929_);
v_unused_3930_ = lean_ctor_get(v_fst_3901_, 0);
lean_dec(v_unused_3930_);
v___x_3918_ = v_fst_3901_;
v_isShared_3919_ = v_isSharedCheck_3928_;
goto v_resetjp_3917_;
}
else
{
lean_dec(v_fst_3901_);
v___x_3918_ = lean_box(0);
v_isShared_3919_ = v_isSharedCheck_3928_;
goto v_resetjp_3917_;
}
v_resetjp_3917_:
{
lean_object* v_snd_3920_; lean_object* v_val_3921_; lean_object* v___x_3923_; 
v_snd_3920_ = lean_ctor_get(v_a_3897_, 1);
lean_inc(v_snd_3920_);
lean_dec(v_a_3897_);
v_val_3921_ = lean_ctor_get(v_fst_3902_, 0);
lean_inc(v_val_3921_);
lean_dec_ref_known(v_fst_3902_, 1);
if (v_isShared_3919_ == 0)
{
lean_ctor_set(v___x_3918_, 1, v_snd_3920_);
lean_ctor_set(v___x_3918_, 0, v_val_3921_);
v___x_3923_ = v___x_3918_;
goto v_reusejp_3922_;
}
else
{
lean_object* v_reuseFailAlloc_3927_; 
v_reuseFailAlloc_3927_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3927_, 0, v_val_3921_);
lean_ctor_set(v_reuseFailAlloc_3927_, 1, v_snd_3920_);
v___x_3923_ = v_reuseFailAlloc_3927_;
goto v_reusejp_3922_;
}
v_reusejp_3922_:
{
lean_object* v___x_3925_; 
if (v_isShared_3900_ == 0)
{
lean_ctor_set(v___x_3899_, 0, v___x_3923_);
v___x_3925_ = v___x_3899_;
goto v_reusejp_3924_;
}
else
{
lean_object* v_reuseFailAlloc_3926_; 
v_reuseFailAlloc_3926_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3926_, 0, v___x_3923_);
v___x_3925_ = v_reuseFailAlloc_3926_;
goto v_reusejp_3924_;
}
v_reusejp_3924_:
{
return v___x_3925_;
}
}
}
}
}
}
}
else
{
lean_object* v_vs_3932_; lean_object* v___x_3933_; lean_object* v___x_3934_; size_t v_sz_3935_; size_t v___x_3936_; lean_object* v___x_3937_; 
v_vs_3932_ = lean_ctor_get(v_n_3879_, 0);
v___x_3933_ = lean_box(0);
v___x_3934_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3934_, 0, v___x_3933_);
lean_ctor_set(v___x_3934_, 1, v_b_3880_);
v_sz_3935_ = lean_array_size(v_vs_3932_);
v___x_3936_ = ((size_t)0ULL);
v___x_3937_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__2(v_vs_3932_, v_sz_3935_, v___x_3936_, v___x_3934_, v___y_3881_);
if (lean_obj_tag(v___x_3937_) == 0)
{
lean_object* v_a_3938_; lean_object* v___x_3940_; uint8_t v_isShared_3941_; uint8_t v_isSharedCheck_3945_; 
v_a_3938_ = lean_ctor_get(v___x_3937_, 0);
v_isSharedCheck_3945_ = !lean_is_exclusive(v___x_3937_);
if (v_isSharedCheck_3945_ == 0)
{
v___x_3940_ = v___x_3937_;
v_isShared_3941_ = v_isSharedCheck_3945_;
goto v_resetjp_3939_;
}
else
{
lean_inc(v_a_3938_);
lean_dec(v___x_3937_);
v___x_3940_ = lean_box(0);
v_isShared_3941_ = v_isSharedCheck_3945_;
goto v_resetjp_3939_;
}
v_resetjp_3939_:
{
lean_object* v___x_3943_; 
if (v_isShared_3941_ == 0)
{
v___x_3943_ = v___x_3940_;
goto v_reusejp_3942_;
}
else
{
lean_object* v_reuseFailAlloc_3944_; 
v_reuseFailAlloc_3944_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3944_, 0, v_a_3938_);
v___x_3943_ = v_reuseFailAlloc_3944_;
goto v_reusejp_3942_;
}
v_reusejp_3942_:
{
return v___x_3943_;
}
}
}
else
{
lean_object* v_a_3946_; lean_object* v___x_3948_; uint8_t v_isShared_3949_; uint8_t v_isSharedCheck_3980_; 
v_a_3946_ = lean_ctor_get(v___x_3937_, 0);
v_isSharedCheck_3980_ = !lean_is_exclusive(v___x_3937_);
if (v_isSharedCheck_3980_ == 0)
{
v___x_3948_ = v___x_3937_;
v_isShared_3949_ = v_isSharedCheck_3980_;
goto v_resetjp_3947_;
}
else
{
lean_inc(v_a_3946_);
lean_dec(v___x_3937_);
v___x_3948_ = lean_box(0);
v_isShared_3949_ = v_isSharedCheck_3980_;
goto v_resetjp_3947_;
}
v_resetjp_3947_:
{
lean_object* v_fst_3950_; lean_object* v_fst_3951_; 
v_fst_3950_ = lean_ctor_get(v_a_3946_, 0);
lean_inc(v_fst_3950_);
v_fst_3951_ = lean_ctor_get(v_fst_3950_, 0);
if (lean_obj_tag(v_fst_3951_) == 0)
{
lean_object* v_snd_3952_; lean_object* v_snd_3953_; lean_object* v___x_3955_; uint8_t v_isShared_3956_; uint8_t v_isSharedCheck_3964_; 
v_snd_3952_ = lean_ctor_get(v_a_3946_, 1);
lean_inc(v_snd_3952_);
lean_dec(v_a_3946_);
v_snd_3953_ = lean_ctor_get(v_fst_3950_, 1);
v_isSharedCheck_3964_ = !lean_is_exclusive(v_fst_3950_);
if (v_isSharedCheck_3964_ == 0)
{
lean_object* v_unused_3965_; 
v_unused_3965_ = lean_ctor_get(v_fst_3950_, 0);
lean_dec(v_unused_3965_);
v___x_3955_ = v_fst_3950_;
v_isShared_3956_ = v_isSharedCheck_3964_;
goto v_resetjp_3954_;
}
else
{
lean_inc(v_snd_3953_);
lean_dec(v_fst_3950_);
v___x_3955_ = lean_box(0);
v_isShared_3956_ = v_isSharedCheck_3964_;
goto v_resetjp_3954_;
}
v_resetjp_3954_:
{
lean_object* v___x_3957_; lean_object* v___x_3959_; 
v___x_3957_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3957_, 0, v_snd_3953_);
if (v_isShared_3956_ == 0)
{
lean_ctor_set(v___x_3955_, 1, v_snd_3952_);
lean_ctor_set(v___x_3955_, 0, v___x_3957_);
v___x_3959_ = v___x_3955_;
goto v_reusejp_3958_;
}
else
{
lean_object* v_reuseFailAlloc_3963_; 
v_reuseFailAlloc_3963_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3963_, 0, v___x_3957_);
lean_ctor_set(v_reuseFailAlloc_3963_, 1, v_snd_3952_);
v___x_3959_ = v_reuseFailAlloc_3963_;
goto v_reusejp_3958_;
}
v_reusejp_3958_:
{
lean_object* v___x_3961_; 
if (v_isShared_3949_ == 0)
{
lean_ctor_set(v___x_3948_, 0, v___x_3959_);
v___x_3961_ = v___x_3948_;
goto v_reusejp_3960_;
}
else
{
lean_object* v_reuseFailAlloc_3962_; 
v_reuseFailAlloc_3962_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3962_, 0, v___x_3959_);
v___x_3961_ = v_reuseFailAlloc_3962_;
goto v_reusejp_3960_;
}
v_reusejp_3960_:
{
return v___x_3961_;
}
}
}
}
else
{
lean_object* v___x_3967_; uint8_t v_isShared_3968_; uint8_t v_isSharedCheck_3977_; 
lean_inc_ref(v_fst_3951_);
v_isSharedCheck_3977_ = !lean_is_exclusive(v_fst_3950_);
if (v_isSharedCheck_3977_ == 0)
{
lean_object* v_unused_3978_; lean_object* v_unused_3979_; 
v_unused_3978_ = lean_ctor_get(v_fst_3950_, 1);
lean_dec(v_unused_3978_);
v_unused_3979_ = lean_ctor_get(v_fst_3950_, 0);
lean_dec(v_unused_3979_);
v___x_3967_ = v_fst_3950_;
v_isShared_3968_ = v_isSharedCheck_3977_;
goto v_resetjp_3966_;
}
else
{
lean_dec(v_fst_3950_);
v___x_3967_ = lean_box(0);
v_isShared_3968_ = v_isSharedCheck_3977_;
goto v_resetjp_3966_;
}
v_resetjp_3966_:
{
lean_object* v_snd_3969_; lean_object* v_val_3970_; lean_object* v___x_3972_; 
v_snd_3969_ = lean_ctor_get(v_a_3946_, 1);
lean_inc(v_snd_3969_);
lean_dec(v_a_3946_);
v_val_3970_ = lean_ctor_get(v_fst_3951_, 0);
lean_inc(v_val_3970_);
lean_dec_ref_known(v_fst_3951_, 1);
if (v_isShared_3968_ == 0)
{
lean_ctor_set(v___x_3967_, 1, v_snd_3969_);
lean_ctor_set(v___x_3967_, 0, v_val_3970_);
v___x_3972_ = v___x_3967_;
goto v_reusejp_3971_;
}
else
{
lean_object* v_reuseFailAlloc_3976_; 
v_reuseFailAlloc_3976_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3976_, 0, v_val_3970_);
lean_ctor_set(v_reuseFailAlloc_3976_, 1, v_snd_3969_);
v___x_3972_ = v_reuseFailAlloc_3976_;
goto v_reusejp_3971_;
}
v_reusejp_3971_:
{
lean_object* v___x_3974_; 
if (v_isShared_3949_ == 0)
{
lean_ctor_set(v___x_3948_, 0, v___x_3972_);
v___x_3974_ = v___x_3948_;
goto v_reusejp_3973_;
}
else
{
lean_object* v_reuseFailAlloc_3975_; 
v_reuseFailAlloc_3975_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3975_, 0, v___x_3972_);
v___x_3974_ = v_reuseFailAlloc_3975_;
goto v_reusejp_3973_;
}
v_reusejp_3973_:
{
return v___x_3974_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__1(lean_object* v_init_3981_, lean_object* v_as_3982_, size_t v_sz_3983_, size_t v_i_3984_, lean_object* v_b_3985_, lean_object* v___y_3986_){
_start:
{
uint8_t v___x_3988_; 
v___x_3988_ = lean_usize_dec_lt(v_i_3984_, v_sz_3983_);
if (v___x_3988_ == 0)
{
lean_object* v___x_3989_; lean_object* v___x_3990_; 
v___x_3989_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3989_, 0, v_b_3985_);
lean_ctor_set(v___x_3989_, 1, v___y_3986_);
v___x_3990_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3990_, 0, v___x_3989_);
return v___x_3990_;
}
else
{
lean_object* v_snd_3991_; lean_object* v___x_3993_; uint8_t v_isShared_3994_; uint8_t v_isSharedCheck_4041_; 
v_snd_3991_ = lean_ctor_get(v_b_3985_, 1);
v_isSharedCheck_4041_ = !lean_is_exclusive(v_b_3985_);
if (v_isSharedCheck_4041_ == 0)
{
lean_object* v_unused_4042_; 
v_unused_4042_ = lean_ctor_get(v_b_3985_, 0);
lean_dec(v_unused_4042_);
v___x_3993_ = v_b_3985_;
v_isShared_3994_ = v_isSharedCheck_4041_;
goto v_resetjp_3992_;
}
else
{
lean_inc(v_snd_3991_);
lean_dec(v_b_3985_);
v___x_3993_ = lean_box(0);
v_isShared_3994_ = v_isSharedCheck_4041_;
goto v_resetjp_3992_;
}
v_resetjp_3992_:
{
lean_object* v___x_3995_; lean_object* v_a_3996_; lean_object* v___x_3997_; 
v___x_3995_ = lean_box(0);
v_a_3996_ = lean_array_uget_borrowed(v_as_3982_, v_i_3984_);
lean_inc(v_snd_3991_);
v___x_3997_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0(v_init_3981_, v_a_3996_, v_snd_3991_, v___y_3986_);
if (lean_obj_tag(v___x_3997_) == 0)
{
lean_object* v_a_3998_; lean_object* v___x_4000_; uint8_t v_isShared_4001_; uint8_t v_isSharedCheck_4005_; 
lean_del_object(v___x_3993_);
lean_dec(v_snd_3991_);
v_a_3998_ = lean_ctor_get(v___x_3997_, 0);
v_isSharedCheck_4005_ = !lean_is_exclusive(v___x_3997_);
if (v_isSharedCheck_4005_ == 0)
{
v___x_4000_ = v___x_3997_;
v_isShared_4001_ = v_isSharedCheck_4005_;
goto v_resetjp_3999_;
}
else
{
lean_inc(v_a_3998_);
lean_dec(v___x_3997_);
v___x_4000_ = lean_box(0);
v_isShared_4001_ = v_isSharedCheck_4005_;
goto v_resetjp_3999_;
}
v_resetjp_3999_:
{
lean_object* v___x_4003_; 
if (v_isShared_4001_ == 0)
{
v___x_4003_ = v___x_4000_;
goto v_reusejp_4002_;
}
else
{
lean_object* v_reuseFailAlloc_4004_; 
v_reuseFailAlloc_4004_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4004_, 0, v_a_3998_);
v___x_4003_ = v_reuseFailAlloc_4004_;
goto v_reusejp_4002_;
}
v_reusejp_4002_:
{
return v___x_4003_;
}
}
}
else
{
lean_object* v_a_4006_; lean_object* v___x_4008_; uint8_t v_isShared_4009_; uint8_t v_isSharedCheck_4040_; 
v_a_4006_ = lean_ctor_get(v___x_3997_, 0);
v_isSharedCheck_4040_ = !lean_is_exclusive(v___x_3997_);
if (v_isSharedCheck_4040_ == 0)
{
v___x_4008_ = v___x_3997_;
v_isShared_4009_ = v_isSharedCheck_4040_;
goto v_resetjp_4007_;
}
else
{
lean_inc(v_a_4006_);
lean_dec(v___x_3997_);
v___x_4008_ = lean_box(0);
v_isShared_4009_ = v_isSharedCheck_4040_;
goto v_resetjp_4007_;
}
v_resetjp_4007_:
{
lean_object* v_fst_4010_; 
v_fst_4010_ = lean_ctor_get(v_a_4006_, 0);
lean_inc(v_fst_4010_);
if (lean_obj_tag(v_fst_4010_) == 0)
{
lean_object* v_snd_4011_; lean_object* v___x_4013_; uint8_t v_isShared_4014_; uint8_t v_isSharedCheck_4025_; 
v_snd_4011_ = lean_ctor_get(v_a_4006_, 1);
v_isSharedCheck_4025_ = !lean_is_exclusive(v_a_4006_);
if (v_isSharedCheck_4025_ == 0)
{
lean_object* v_unused_4026_; 
v_unused_4026_ = lean_ctor_get(v_a_4006_, 0);
lean_dec(v_unused_4026_);
v___x_4013_ = v_a_4006_;
v_isShared_4014_ = v_isSharedCheck_4025_;
goto v_resetjp_4012_;
}
else
{
lean_inc(v_snd_4011_);
lean_dec(v_a_4006_);
v___x_4013_ = lean_box(0);
v_isShared_4014_ = v_isSharedCheck_4025_;
goto v_resetjp_4012_;
}
v_resetjp_4012_:
{
lean_object* v___x_4015_; lean_object* v___x_4017_; 
v___x_4015_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4015_, 0, v_fst_4010_);
if (v_isShared_4014_ == 0)
{
lean_ctor_set(v___x_4013_, 1, v_snd_3991_);
lean_ctor_set(v___x_4013_, 0, v___x_4015_);
v___x_4017_ = v___x_4013_;
goto v_reusejp_4016_;
}
else
{
lean_object* v_reuseFailAlloc_4024_; 
v_reuseFailAlloc_4024_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4024_, 0, v___x_4015_);
lean_ctor_set(v_reuseFailAlloc_4024_, 1, v_snd_3991_);
v___x_4017_ = v_reuseFailAlloc_4024_;
goto v_reusejp_4016_;
}
v_reusejp_4016_:
{
lean_object* v___x_4019_; 
if (v_isShared_3994_ == 0)
{
lean_ctor_set(v___x_3993_, 1, v_snd_4011_);
lean_ctor_set(v___x_3993_, 0, v___x_4017_);
v___x_4019_ = v___x_3993_;
goto v_reusejp_4018_;
}
else
{
lean_object* v_reuseFailAlloc_4023_; 
v_reuseFailAlloc_4023_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4023_, 0, v___x_4017_);
lean_ctor_set(v_reuseFailAlloc_4023_, 1, v_snd_4011_);
v___x_4019_ = v_reuseFailAlloc_4023_;
goto v_reusejp_4018_;
}
v_reusejp_4018_:
{
lean_object* v___x_4021_; 
if (v_isShared_4009_ == 0)
{
lean_ctor_set(v___x_4008_, 0, v___x_4019_);
v___x_4021_ = v___x_4008_;
goto v_reusejp_4020_;
}
else
{
lean_object* v_reuseFailAlloc_4022_; 
v_reuseFailAlloc_4022_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4022_, 0, v___x_4019_);
v___x_4021_ = v_reuseFailAlloc_4022_;
goto v_reusejp_4020_;
}
v_reusejp_4020_:
{
return v___x_4021_;
}
}
}
}
}
else
{
lean_object* v_snd_4027_; lean_object* v___x_4029_; uint8_t v_isShared_4030_; uint8_t v_isSharedCheck_4038_; 
lean_del_object(v___x_4008_);
lean_del_object(v___x_3993_);
lean_dec(v_snd_3991_);
v_snd_4027_ = lean_ctor_get(v_a_4006_, 1);
v_isSharedCheck_4038_ = !lean_is_exclusive(v_a_4006_);
if (v_isSharedCheck_4038_ == 0)
{
lean_object* v_unused_4039_; 
v_unused_4039_ = lean_ctor_get(v_a_4006_, 0);
lean_dec(v_unused_4039_);
v___x_4029_ = v_a_4006_;
v_isShared_4030_ = v_isSharedCheck_4038_;
goto v_resetjp_4028_;
}
else
{
lean_inc(v_snd_4027_);
lean_dec(v_a_4006_);
v___x_4029_ = lean_box(0);
v_isShared_4030_ = v_isSharedCheck_4038_;
goto v_resetjp_4028_;
}
v_resetjp_4028_:
{
lean_object* v_a_4031_; lean_object* v___x_4033_; 
v_a_4031_ = lean_ctor_get(v_fst_4010_, 0);
lean_inc(v_a_4031_);
lean_dec_ref_known(v_fst_4010_, 1);
if (v_isShared_4030_ == 0)
{
lean_ctor_set(v___x_4029_, 1, v_a_4031_);
lean_ctor_set(v___x_4029_, 0, v___x_3995_);
v___x_4033_ = v___x_4029_;
goto v_reusejp_4032_;
}
else
{
lean_object* v_reuseFailAlloc_4037_; 
v_reuseFailAlloc_4037_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4037_, 0, v___x_3995_);
lean_ctor_set(v_reuseFailAlloc_4037_, 1, v_a_4031_);
v___x_4033_ = v_reuseFailAlloc_4037_;
goto v_reusejp_4032_;
}
v_reusejp_4032_:
{
size_t v___x_4034_; size_t v___x_4035_; 
v___x_4034_ = ((size_t)1ULL);
v___x_4035_ = lean_usize_add(v_i_3984_, v___x_4034_);
v_i_3984_ = v___x_4035_;
v_b_3985_ = v___x_4033_;
v___y_3986_ = v_snd_4027_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__1___boxed(lean_object* v_init_4043_, lean_object* v_as_4044_, lean_object* v_sz_4045_, lean_object* v_i_4046_, lean_object* v_b_4047_, lean_object* v___y_4048_, lean_object* v___y_4049_){
_start:
{
size_t v_sz_boxed_4050_; size_t v_i_boxed_4051_; lean_object* v_res_4052_; 
v_sz_boxed_4050_ = lean_unbox_usize(v_sz_4045_);
lean_dec(v_sz_4045_);
v_i_boxed_4051_ = lean_unbox_usize(v_i_4046_);
lean_dec(v_i_4046_);
v_res_4052_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0_spec__1(v_init_4043_, v_as_4044_, v_sz_boxed_4050_, v_i_boxed_4051_, v_b_4047_, v___y_4048_);
lean_dec_ref(v_as_4044_);
return v_res_4052_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0___boxed(lean_object* v_init_4053_, lean_object* v_n_4054_, lean_object* v_b_4055_, lean_object* v___y_4056_, lean_object* v___y_4057_){
_start:
{
lean_object* v_res_4058_; 
v_res_4058_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0(v_init_4053_, v_n_4054_, v_b_4055_, v___y_4056_);
lean_dec_ref(v_n_4054_);
return v_res_4058_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0(lean_object* v_t_4059_, lean_object* v_init_4060_, lean_object* v___y_4061_){
_start:
{
lean_object* v_b_4064_; lean_object* v___y_4065_; lean_object* v_root_4068_; lean_object* v_tail_4069_; lean_object* v___x_4070_; 
v_root_4068_ = lean_ctor_get(v_t_4059_, 0);
v_tail_4069_ = lean_ctor_get(v_t_4059_, 1);
v___x_4070_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__0(v_init_4060_, v_root_4068_, v_init_4060_, v___y_4061_);
if (lean_obj_tag(v___x_4070_) == 0)
{
lean_object* v_a_4071_; lean_object* v___x_4073_; uint8_t v_isShared_4074_; uint8_t v_isSharedCheck_4078_; 
v_a_4071_ = lean_ctor_get(v___x_4070_, 0);
v_isSharedCheck_4078_ = !lean_is_exclusive(v___x_4070_);
if (v_isSharedCheck_4078_ == 0)
{
v___x_4073_ = v___x_4070_;
v_isShared_4074_ = v_isSharedCheck_4078_;
goto v_resetjp_4072_;
}
else
{
lean_inc(v_a_4071_);
lean_dec(v___x_4070_);
v___x_4073_ = lean_box(0);
v_isShared_4074_ = v_isSharedCheck_4078_;
goto v_resetjp_4072_;
}
v_resetjp_4072_:
{
lean_object* v___x_4076_; 
if (v_isShared_4074_ == 0)
{
v___x_4076_ = v___x_4073_;
goto v_reusejp_4075_;
}
else
{
lean_object* v_reuseFailAlloc_4077_; 
v_reuseFailAlloc_4077_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4077_, 0, v_a_4071_);
v___x_4076_ = v_reuseFailAlloc_4077_;
goto v_reusejp_4075_;
}
v_reusejp_4075_:
{
return v___x_4076_;
}
}
}
else
{
lean_object* v_a_4079_; lean_object* v_fst_4080_; 
v_a_4079_ = lean_ctor_get(v___x_4070_, 0);
lean_inc(v_a_4079_);
lean_dec_ref_known(v___x_4070_, 1);
v_fst_4080_ = lean_ctor_get(v_a_4079_, 0);
lean_inc(v_fst_4080_);
if (lean_obj_tag(v_fst_4080_) == 0)
{
lean_object* v_snd_4081_; lean_object* v_a_4082_; 
v_snd_4081_ = lean_ctor_get(v_a_4079_, 1);
lean_inc(v_snd_4081_);
lean_dec(v_a_4079_);
v_a_4082_ = lean_ctor_get(v_fst_4080_, 0);
lean_inc(v_a_4082_);
lean_dec_ref_known(v_fst_4080_, 1);
v_b_4064_ = v_a_4082_;
v___y_4065_ = v_snd_4081_;
goto v___jp_4063_;
}
else
{
lean_object* v_snd_4083_; lean_object* v___x_4085_; uint8_t v_isShared_4086_; uint8_t v_isSharedCheck_4125_; 
v_snd_4083_ = lean_ctor_get(v_a_4079_, 1);
v_isSharedCheck_4125_ = !lean_is_exclusive(v_a_4079_);
if (v_isSharedCheck_4125_ == 0)
{
lean_object* v_unused_4126_; 
v_unused_4126_ = lean_ctor_get(v_a_4079_, 0);
lean_dec(v_unused_4126_);
v___x_4085_ = v_a_4079_;
v_isShared_4086_ = v_isSharedCheck_4125_;
goto v_resetjp_4084_;
}
else
{
lean_inc(v_snd_4083_);
lean_dec(v_a_4079_);
v___x_4085_ = lean_box(0);
v_isShared_4086_ = v_isSharedCheck_4125_;
goto v_resetjp_4084_;
}
v_resetjp_4084_:
{
lean_object* v_a_4087_; lean_object* v___x_4088_; lean_object* v___x_4090_; 
v_a_4087_ = lean_ctor_get(v_fst_4080_, 0);
lean_inc(v_a_4087_);
lean_dec_ref_known(v_fst_4080_, 1);
v___x_4088_ = lean_box(0);
if (v_isShared_4086_ == 0)
{
lean_ctor_set(v___x_4085_, 1, v_a_4087_);
lean_ctor_set(v___x_4085_, 0, v___x_4088_);
v___x_4090_ = v___x_4085_;
goto v_reusejp_4089_;
}
else
{
lean_object* v_reuseFailAlloc_4124_; 
v_reuseFailAlloc_4124_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4124_, 0, v___x_4088_);
lean_ctor_set(v_reuseFailAlloc_4124_, 1, v_a_4087_);
v___x_4090_ = v_reuseFailAlloc_4124_;
goto v_reusejp_4089_;
}
v_reusejp_4089_:
{
size_t v_sz_4091_; size_t v___x_4092_; lean_object* v___x_4093_; 
v_sz_4091_ = lean_array_size(v_tail_4069_);
v___x_4092_ = ((size_t)0ULL);
v___x_4093_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0_spec__1(v_tail_4069_, v_sz_4091_, v___x_4092_, v___x_4090_, v_snd_4083_);
if (lean_obj_tag(v___x_4093_) == 0)
{
lean_object* v_a_4094_; lean_object* v___x_4096_; uint8_t v_isShared_4097_; uint8_t v_isSharedCheck_4101_; 
v_a_4094_ = lean_ctor_get(v___x_4093_, 0);
v_isSharedCheck_4101_ = !lean_is_exclusive(v___x_4093_);
if (v_isSharedCheck_4101_ == 0)
{
v___x_4096_ = v___x_4093_;
v_isShared_4097_ = v_isSharedCheck_4101_;
goto v_resetjp_4095_;
}
else
{
lean_inc(v_a_4094_);
lean_dec(v___x_4093_);
v___x_4096_ = lean_box(0);
v_isShared_4097_ = v_isSharedCheck_4101_;
goto v_resetjp_4095_;
}
v_resetjp_4095_:
{
lean_object* v___x_4099_; 
if (v_isShared_4097_ == 0)
{
v___x_4099_ = v___x_4096_;
goto v_reusejp_4098_;
}
else
{
lean_object* v_reuseFailAlloc_4100_; 
v_reuseFailAlloc_4100_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4100_, 0, v_a_4094_);
v___x_4099_ = v_reuseFailAlloc_4100_;
goto v_reusejp_4098_;
}
v_reusejp_4098_:
{
return v___x_4099_;
}
}
}
else
{
lean_object* v_a_4102_; lean_object* v___x_4104_; uint8_t v_isShared_4105_; uint8_t v_isSharedCheck_4123_; 
v_a_4102_ = lean_ctor_get(v___x_4093_, 0);
v_isSharedCheck_4123_ = !lean_is_exclusive(v___x_4093_);
if (v_isSharedCheck_4123_ == 0)
{
v___x_4104_ = v___x_4093_;
v_isShared_4105_ = v_isSharedCheck_4123_;
goto v_resetjp_4103_;
}
else
{
lean_inc(v_a_4102_);
lean_dec(v___x_4093_);
v___x_4104_ = lean_box(0);
v_isShared_4105_ = v_isSharedCheck_4123_;
goto v_resetjp_4103_;
}
v_resetjp_4103_:
{
lean_object* v_fst_4106_; lean_object* v_fst_4107_; 
v_fst_4106_ = lean_ctor_get(v_a_4102_, 0);
lean_inc(v_fst_4106_);
v_fst_4107_ = lean_ctor_get(v_fst_4106_, 0);
if (lean_obj_tag(v_fst_4107_) == 0)
{
lean_object* v_snd_4108_; lean_object* v_snd_4109_; lean_object* v___x_4111_; uint8_t v_isShared_4112_; uint8_t v_isSharedCheck_4119_; 
v_snd_4108_ = lean_ctor_get(v_a_4102_, 1);
lean_inc(v_snd_4108_);
lean_dec(v_a_4102_);
v_snd_4109_ = lean_ctor_get(v_fst_4106_, 1);
v_isSharedCheck_4119_ = !lean_is_exclusive(v_fst_4106_);
if (v_isSharedCheck_4119_ == 0)
{
lean_object* v_unused_4120_; 
v_unused_4120_ = lean_ctor_get(v_fst_4106_, 0);
lean_dec(v_unused_4120_);
v___x_4111_ = v_fst_4106_;
v_isShared_4112_ = v_isSharedCheck_4119_;
goto v_resetjp_4110_;
}
else
{
lean_inc(v_snd_4109_);
lean_dec(v_fst_4106_);
v___x_4111_ = lean_box(0);
v_isShared_4112_ = v_isSharedCheck_4119_;
goto v_resetjp_4110_;
}
v_resetjp_4110_:
{
lean_object* v___x_4114_; 
if (v_isShared_4112_ == 0)
{
lean_ctor_set(v___x_4111_, 1, v_snd_4108_);
lean_ctor_set(v___x_4111_, 0, v_snd_4109_);
v___x_4114_ = v___x_4111_;
goto v_reusejp_4113_;
}
else
{
lean_object* v_reuseFailAlloc_4118_; 
v_reuseFailAlloc_4118_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4118_, 0, v_snd_4109_);
lean_ctor_set(v_reuseFailAlloc_4118_, 1, v_snd_4108_);
v___x_4114_ = v_reuseFailAlloc_4118_;
goto v_reusejp_4113_;
}
v_reusejp_4113_:
{
lean_object* v___x_4116_; 
if (v_isShared_4105_ == 0)
{
lean_ctor_set(v___x_4104_, 0, v___x_4114_);
v___x_4116_ = v___x_4104_;
goto v_reusejp_4115_;
}
else
{
lean_object* v_reuseFailAlloc_4117_; 
v_reuseFailAlloc_4117_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4117_, 0, v___x_4114_);
v___x_4116_ = v_reuseFailAlloc_4117_;
goto v_reusejp_4115_;
}
v_reusejp_4115_:
{
return v___x_4116_;
}
}
}
}
else
{
lean_object* v_snd_4121_; lean_object* v_val_4122_; 
lean_inc_ref(v_fst_4107_);
lean_dec(v_fst_4106_);
lean_del_object(v___x_4104_);
v_snd_4121_ = lean_ctor_get(v_a_4102_, 1);
lean_inc(v_snd_4121_);
lean_dec(v_a_4102_);
v_val_4122_ = lean_ctor_get(v_fst_4107_, 0);
lean_inc(v_val_4122_);
lean_dec_ref_known(v_fst_4107_, 1);
v_b_4064_ = v_val_4122_;
v___y_4065_ = v_snd_4121_;
goto v___jp_4063_;
}
}
}
}
}
}
}
v___jp_4063_:
{
lean_object* v___x_4066_; lean_object* v___x_4067_; 
v___x_4066_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4066_, 0, v_b_4064_);
lean_ctor_set(v___x_4066_, 1, v___y_4065_);
v___x_4067_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4067_, 0, v___x_4066_);
return v___x_4067_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0___boxed(lean_object* v_t_4127_, lean_object* v_init_4128_, lean_object* v___y_4129_, lean_object* v___y_4130_){
_start:
{
lean_object* v_res_4131_; 
v_res_4131_ = l_Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0(v_t_4127_, v_init_4128_, v___y_4129_);
lean_dec_ref(v_t_4127_);
return v_res_4131_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapSnapshot_x3f(lean_object* v_s_4135_, lean_object* v_scope_4136_, lean_object* v_snap_4137_, lean_object* v_a_4138_){
_start:
{
lean_object* v_desc_4140_; lean_object* v_diagnostics_4141_; lean_object* v_infoTree_x3f_4142_; lean_object* v_traces_4143_; uint8_t v_isFatal_4144_; lean_object* v___x_4146_; uint8_t v_isShared_4147_; uint8_t v_isSharedCheck_4216_; 
v_desc_4140_ = lean_ctor_get(v_snap_4137_, 0);
v_diagnostics_4141_ = lean_ctor_get(v_snap_4137_, 1);
v_infoTree_x3f_4142_ = lean_ctor_get(v_snap_4137_, 2);
v_traces_4143_ = lean_ctor_get(v_snap_4137_, 3);
v_isFatal_4144_ = lean_ctor_get_uint8(v_snap_4137_, sizeof(void*)*4);
v_isSharedCheck_4216_ = !lean_is_exclusive(v_snap_4137_);
if (v_isSharedCheck_4216_ == 0)
{
v___x_4146_ = v_snap_4137_;
v_isShared_4147_ = v_isSharedCheck_4216_;
goto v_resetjp_4145_;
}
else
{
lean_inc(v_traces_4143_);
lean_inc(v_infoTree_x3f_4142_);
lean_inc(v_diagnostics_4141_);
lean_inc(v_desc_4140_);
lean_dec(v_snap_4137_);
v___x_4146_ = lean_box(0);
v_isShared_4147_ = v_isSharedCheck_4216_;
goto v_resetjp_4145_;
}
v_resetjp_4145_:
{
lean_object* v_diagnostics_4149_; lean_object* v___y_4150_; lean_object* v_msgLog_4178_; lean_object* v___x_4179_; 
v_msgLog_4178_ = lean_ctor_get(v_diagnostics_4141_, 0);
lean_inc_ref(v_msgLog_4178_);
lean_inc_ref(v_s_4135_);
v___x_4179_ = l_Lean_Language_Lean_PosShift_mapMessageLog_x3f(v_s_4135_, v_scope_4136_, v_msgLog_4178_);
if (lean_obj_tag(v___x_4179_) == 0)
{
lean_object* v_a_4180_; lean_object* v___x_4182_; uint8_t v_isShared_4183_; uint8_t v_isSharedCheck_4187_; 
lean_del_object(v___x_4146_);
lean_dec_ref(v_traces_4143_);
lean_dec(v_infoTree_x3f_4142_);
lean_dec_ref(v_diagnostics_4141_);
lean_dec_ref(v_desc_4140_);
lean_dec_ref(v_a_4138_);
lean_dec_ref(v_s_4135_);
v_a_4180_ = lean_ctor_get(v___x_4179_, 0);
v_isSharedCheck_4187_ = !lean_is_exclusive(v___x_4179_);
if (v_isSharedCheck_4187_ == 0)
{
v___x_4182_ = v___x_4179_;
v_isShared_4183_ = v_isSharedCheck_4187_;
goto v_resetjp_4181_;
}
else
{
lean_inc(v_a_4180_);
lean_dec(v___x_4179_);
v___x_4182_ = lean_box(0);
v_isShared_4183_ = v_isSharedCheck_4187_;
goto v_resetjp_4181_;
}
v_resetjp_4181_:
{
lean_object* v___x_4185_; 
if (v_isShared_4183_ == 0)
{
v___x_4185_ = v___x_4182_;
goto v_reusejp_4184_;
}
else
{
lean_object* v_reuseFailAlloc_4186_; 
v_reuseFailAlloc_4186_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4186_, 0, v_a_4180_);
v___x_4185_ = v_reuseFailAlloc_4186_;
goto v_reusejp_4184_;
}
v_reusejp_4184_:
{
return v___x_4185_;
}
}
}
else
{
lean_object* v_a_4188_; lean_object* v___y_4190_; lean_object* v___y_4193_; uint8_t v_moves_4212_; 
v_a_4188_ = lean_ctor_get(v___x_4179_, 0);
lean_inc(v_a_4188_);
lean_dec_ref_known(v___x_4179_, 1);
v_moves_4212_ = lean_ctor_get_uint8(v_scope_4136_, 0);
if (v_moves_4212_ == 0)
{
v___y_4193_ = v_a_4138_;
goto v___jp_4192_;
}
else
{
if (lean_obj_tag(v_infoTree_x3f_4142_) == 0)
{
goto v___jp_4198_;
}
else
{
lean_object* v_val_4213_; uint8_t v___x_4214_; 
v_val_4213_ = lean_ctor_get(v_infoTree_x3f_4142_, 0);
v___x_4214_ = l_Lean_Language_Lean_InfoTree_holdsUnmovablePositions(v_val_4213_);
if (v___x_4214_ == 0)
{
goto v___jp_4198_;
}
else
{
lean_object* v___x_4215_; 
lean_dec_ref_known(v_infoTree_x3f_4142_, 1);
lean_dec(v_a_4188_);
lean_del_object(v___x_4146_);
lean_dec_ref(v_traces_4143_);
lean_dec_ref(v_diagnostics_4141_);
lean_dec_ref(v_desc_4140_);
lean_dec_ref(v_a_4138_);
lean_dec_ref(v_s_4135_);
v___x_4215_ = ((lean_object*)(l_Lean_Language_Lean_PosShift_mapSnapshot_x3f___closed__1));
return v___x_4215_;
}
}
}
v___jp_4189_:
{
lean_object* v___x_4191_; 
v___x_4191_ = l_Lean_Language_Snapshot_Diagnostics_ofMessageLog(v_a_4188_);
v_diagnostics_4149_ = v___x_4191_;
v___y_4150_ = v___y_4190_;
goto v___jp_4148_;
}
v___jp_4192_:
{
lean_object* v_reported_4194_; lean_object* v_unreported_4195_; uint8_t v___x_4196_; 
v_reported_4194_ = lean_ctor_get(v_msgLog_4178_, 0);
v_unreported_4195_ = lean_ctor_get(v_msgLog_4178_, 1);
v___x_4196_ = l_Lean_PersistentArray_isEmpty___redArg(v_reported_4194_);
if (v___x_4196_ == 0)
{
lean_dec_ref(v_diagnostics_4141_);
v___y_4190_ = v___y_4193_;
goto v___jp_4189_;
}
else
{
uint8_t v___x_4197_; 
v___x_4197_ = l_Lean_PersistentArray_isEmpty___redArg(v_unreported_4195_);
if (v___x_4197_ == 0)
{
lean_dec_ref(v_diagnostics_4141_);
v___y_4190_ = v___y_4193_;
goto v___jp_4189_;
}
else
{
lean_dec(v_a_4188_);
v_diagnostics_4149_ = v_diagnostics_4141_;
v___y_4150_ = v___y_4193_;
goto v___jp_4148_;
}
}
}
v___jp_4198_:
{
lean_object* v_unreported_4199_; lean_object* v___x_4200_; lean_object* v___x_4201_; 
v_unreported_4199_ = lean_ctor_get(v_msgLog_4178_, 1);
v___x_4200_ = lean_box(0);
v___x_4201_ = l_Lean_PersistentArray_forIn___at___00Lean_Language_Lean_PosShift_mapSnapshot_x3f_spec__0(v_unreported_4199_, v___x_4200_, v_a_4138_);
if (lean_obj_tag(v___x_4201_) == 0)
{
lean_object* v_a_4202_; lean_object* v___x_4204_; uint8_t v_isShared_4205_; uint8_t v_isSharedCheck_4209_; 
lean_dec(v_a_4188_);
lean_del_object(v___x_4146_);
lean_dec_ref(v_traces_4143_);
lean_dec(v_infoTree_x3f_4142_);
lean_dec_ref(v_diagnostics_4141_);
lean_dec_ref(v_desc_4140_);
lean_dec_ref(v_s_4135_);
v_a_4202_ = lean_ctor_get(v___x_4201_, 0);
v_isSharedCheck_4209_ = !lean_is_exclusive(v___x_4201_);
if (v_isSharedCheck_4209_ == 0)
{
v___x_4204_ = v___x_4201_;
v_isShared_4205_ = v_isSharedCheck_4209_;
goto v_resetjp_4203_;
}
else
{
lean_inc(v_a_4202_);
lean_dec(v___x_4201_);
v___x_4204_ = lean_box(0);
v_isShared_4205_ = v_isSharedCheck_4209_;
goto v_resetjp_4203_;
}
v_resetjp_4203_:
{
lean_object* v___x_4207_; 
if (v_isShared_4205_ == 0)
{
v___x_4207_ = v___x_4204_;
goto v_reusejp_4206_;
}
else
{
lean_object* v_reuseFailAlloc_4208_; 
v_reuseFailAlloc_4208_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4208_, 0, v_a_4202_);
v___x_4207_ = v_reuseFailAlloc_4208_;
goto v_reusejp_4206_;
}
v_reusejp_4206_:
{
return v___x_4207_;
}
}
}
else
{
lean_object* v_a_4210_; lean_object* v_snd_4211_; 
v_a_4210_ = lean_ctor_get(v___x_4201_, 0);
lean_inc(v_a_4210_);
lean_dec_ref_known(v___x_4201_, 1);
v_snd_4211_ = lean_ctor_get(v_a_4210_, 1);
lean_inc(v_snd_4211_);
lean_dec(v_a_4210_);
v___y_4193_ = v_snd_4211_;
goto v___jp_4192_;
}
}
}
v___jp_4148_:
{
lean_object* v___f_4151_; lean_object* v___x_4152_; lean_object* v_a_4153_; lean_object* v_fst_4154_; lean_object* v_snd_4155_; lean_object* v___x_4156_; lean_object* v___x_4157_; lean_object* v_a_4158_; lean_object* v___x_4160_; uint8_t v_isShared_4161_; uint8_t v_isSharedCheck_4177_; 
lean_inc_ref(v_s_4135_);
v___f_4151_ = lean_alloc_closure((void*)(l_Lean_Language_Lean_PosShift_mapSnapshot_x3f___lam__0), 3, 2);
lean_closure_set(v___f_4151_, 0, v_infoTree_x3f_4142_);
lean_closure_set(v___f_4151_, 1, v_s_4135_);
v___x_4152_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_liftMove___redArg(v___f_4151_, v___y_4150_);
v_a_4153_ = lean_ctor_get(v___x_4152_, 0);
lean_inc(v_a_4153_);
lean_dec_ref(v___x_4152_);
v_fst_4154_ = lean_ctor_get(v_a_4153_, 0);
lean_inc(v_fst_4154_);
v_snd_4155_ = lean_ctor_get(v_a_4153_, 1);
lean_inc(v_snd_4155_);
lean_dec(v_a_4153_);
v___x_4156_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_mapTracesM___boxed), 3, 2);
lean_closure_set(v___x_4156_, 0, v_s_4135_);
lean_closure_set(v___x_4156_, 1, v_traces_4143_);
v___x_4157_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_liftMove___redArg(v___x_4156_, v_snd_4155_);
v_a_4158_ = lean_ctor_get(v___x_4157_, 0);
v_isSharedCheck_4177_ = !lean_is_exclusive(v___x_4157_);
if (v_isSharedCheck_4177_ == 0)
{
v___x_4160_ = v___x_4157_;
v_isShared_4161_ = v_isSharedCheck_4177_;
goto v_resetjp_4159_;
}
else
{
lean_inc(v_a_4158_);
lean_dec(v___x_4157_);
v___x_4160_ = lean_box(0);
v_isShared_4161_ = v_isSharedCheck_4177_;
goto v_resetjp_4159_;
}
v_resetjp_4159_:
{
lean_object* v_fst_4162_; lean_object* v_snd_4163_; lean_object* v___x_4165_; uint8_t v_isShared_4166_; uint8_t v_isSharedCheck_4176_; 
v_fst_4162_ = lean_ctor_get(v_a_4158_, 0);
v_snd_4163_ = lean_ctor_get(v_a_4158_, 1);
v_isSharedCheck_4176_ = !lean_is_exclusive(v_a_4158_);
if (v_isSharedCheck_4176_ == 0)
{
v___x_4165_ = v_a_4158_;
v_isShared_4166_ = v_isSharedCheck_4176_;
goto v_resetjp_4164_;
}
else
{
lean_inc(v_snd_4163_);
lean_inc(v_fst_4162_);
lean_dec(v_a_4158_);
v___x_4165_ = lean_box(0);
v_isShared_4166_ = v_isSharedCheck_4176_;
goto v_resetjp_4164_;
}
v_resetjp_4164_:
{
lean_object* v___x_4168_; 
if (v_isShared_4147_ == 0)
{
lean_ctor_set(v___x_4146_, 3, v_fst_4162_);
lean_ctor_set(v___x_4146_, 2, v_fst_4154_);
lean_ctor_set(v___x_4146_, 1, v_diagnostics_4149_);
v___x_4168_ = v___x_4146_;
goto v_reusejp_4167_;
}
else
{
lean_object* v_reuseFailAlloc_4175_; 
v_reuseFailAlloc_4175_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_4175_, 0, v_desc_4140_);
lean_ctor_set(v_reuseFailAlloc_4175_, 1, v_diagnostics_4149_);
lean_ctor_set(v_reuseFailAlloc_4175_, 2, v_fst_4154_);
lean_ctor_set(v_reuseFailAlloc_4175_, 3, v_fst_4162_);
lean_ctor_set_uint8(v_reuseFailAlloc_4175_, sizeof(void*)*4, v_isFatal_4144_);
v___x_4168_ = v_reuseFailAlloc_4175_;
goto v_reusejp_4167_;
}
v_reusejp_4167_:
{
lean_object* v___x_4170_; 
if (v_isShared_4166_ == 0)
{
lean_ctor_set(v___x_4165_, 0, v___x_4168_);
v___x_4170_ = v___x_4165_;
goto v_reusejp_4169_;
}
else
{
lean_object* v_reuseFailAlloc_4174_; 
v_reuseFailAlloc_4174_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4174_, 0, v___x_4168_);
lean_ctor_set(v_reuseFailAlloc_4174_, 1, v_snd_4163_);
v___x_4170_ = v_reuseFailAlloc_4174_;
goto v_reusejp_4169_;
}
v_reusejp_4169_:
{
lean_object* v___x_4172_; 
if (v_isShared_4161_ == 0)
{
lean_ctor_set(v___x_4160_, 0, v___x_4170_);
v___x_4172_ = v___x_4160_;
goto v_reusejp_4171_;
}
else
{
lean_object* v_reuseFailAlloc_4173_; 
v_reuseFailAlloc_4173_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4173_, 0, v___x_4170_);
v___x_4172_ = v_reuseFailAlloc_4173_;
goto v_reusejp_4171_;
}
v_reusejp_4171_:
{
return v___x_4172_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapSnapshot_x3f___boxed(lean_object* v_s_4217_, lean_object* v_scope_4218_, lean_object* v_snap_4219_, lean_object* v_a_4220_, lean_object* v_a_4221_){
_start:
{
lean_object* v_res_4222_; 
v_res_4222_ = l_Lean_Language_Lean_PosShift_mapSnapshot_x3f(v_s_4217_, v_scope_4218_, v_snap_4219_, v_a_4220_);
lean_dec_ref(v_scope_4218_);
return v_res_4222_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Language_Lean_PosShift_mapTree_x3f_spec__0___lam__0(lean_object* v_stx_x3f_4223_, lean_object* v_s_4224_, lean_object* v___y_4225_){
_start:
{
if (lean_obj_tag(v_stx_x3f_4223_) == 0)
{
lean_object* v___x_4226_; 
v___x_4226_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4226_, 0, v_stx_x3f_4223_);
lean_ctor_set(v___x_4226_, 1, v___y_4225_);
return v___x_4226_;
}
else
{
lean_object* v_val_4227_; lean_object* v___x_4229_; uint8_t v_isShared_4230_; uint8_t v_isSharedCheck_4244_; 
v_val_4227_ = lean_ctor_get(v_stx_x3f_4223_, 0);
v_isSharedCheck_4244_ = !lean_is_exclusive(v_stx_x3f_4223_);
if (v_isSharedCheck_4244_ == 0)
{
v___x_4229_ = v_stx_x3f_4223_;
v_isShared_4230_ = v_isSharedCheck_4244_;
goto v_resetjp_4228_;
}
else
{
lean_inc(v_val_4227_);
lean_dec(v_stx_x3f_4223_);
v___x_4229_ = lean_box(0);
v_isShared_4230_ = v_isSharedCheck_4244_;
goto v_resetjp_4228_;
}
v_resetjp_4228_:
{
lean_object* v___x_4231_; lean_object* v_fst_4232_; lean_object* v_snd_4233_; lean_object* v___x_4235_; uint8_t v_isShared_4236_; uint8_t v_isSharedCheck_4243_; 
v___x_4231_ = l_Lean_Language_Lean_PosShift_mapSyntaxM(v_s_4224_, v_val_4227_, v___y_4225_);
v_fst_4232_ = lean_ctor_get(v___x_4231_, 0);
v_snd_4233_ = lean_ctor_get(v___x_4231_, 1);
v_isSharedCheck_4243_ = !lean_is_exclusive(v___x_4231_);
if (v_isSharedCheck_4243_ == 0)
{
v___x_4235_ = v___x_4231_;
v_isShared_4236_ = v_isSharedCheck_4243_;
goto v_resetjp_4234_;
}
else
{
lean_inc(v_snd_4233_);
lean_inc(v_fst_4232_);
lean_dec(v___x_4231_);
v___x_4235_ = lean_box(0);
v_isShared_4236_ = v_isSharedCheck_4243_;
goto v_resetjp_4234_;
}
v_resetjp_4234_:
{
lean_object* v___x_4238_; 
if (v_isShared_4230_ == 0)
{
lean_ctor_set(v___x_4229_, 0, v_fst_4232_);
v___x_4238_ = v___x_4229_;
goto v_reusejp_4237_;
}
else
{
lean_object* v_reuseFailAlloc_4242_; 
v_reuseFailAlloc_4242_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4242_, 0, v_fst_4232_);
v___x_4238_ = v_reuseFailAlloc_4242_;
goto v_reusejp_4237_;
}
v_reusejp_4237_:
{
lean_object* v___x_4240_; 
if (v_isShared_4236_ == 0)
{
lean_ctor_set(v___x_4235_, 0, v___x_4238_);
v___x_4240_ = v___x_4235_;
goto v_reusejp_4239_;
}
else
{
lean_object* v_reuseFailAlloc_4241_; 
v_reuseFailAlloc_4241_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4241_, 0, v___x_4238_);
lean_ctor_set(v_reuseFailAlloc_4241_, 1, v_snd_4233_);
v___x_4240_ = v_reuseFailAlloc_4241_;
goto v_reusejp_4239_;
}
v_reusejp_4239_:
{
return v___x_4240_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Language_Lean_PosShift_mapTree_x3f_spec__0___lam__0___boxed(lean_object* v_stx_x3f_4245_, lean_object* v_s_4246_, lean_object* v___y_4247_){
_start:
{
lean_object* v_res_4248_; 
v_res_4248_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Language_Lean_PosShift_mapTree_x3f_spec__0___lam__0(v_stx_x3f_4245_, v_s_4246_, v___y_4247_);
lean_dec_ref(v_s_4246_);
return v_res_4248_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Language_Lean_PosShift_mapTree_x3f_spec__0(lean_object* v_s_4251_, lean_object* v_scope_4252_, lean_object* v_as_4253_, size_t v_sz_4254_, size_t v_i_4255_, lean_object* v_b_4256_, lean_object* v___y_4257_){
_start:
{
lean_object* v_a_4260_; uint8_t v___x_4262_; 
v___x_4262_ = lean_usize_dec_lt(v_i_4255_, v_sz_4254_);
if (v___x_4262_ == 0)
{
lean_object* v___x_4263_; lean_object* v___x_4264_; 
lean_dec_ref(v_s_4251_);
v___x_4263_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4263_, 0, v_b_4256_);
lean_ctor_set(v___x_4263_, 1, v___y_4257_);
v___x_4264_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4264_, 0, v___x_4263_);
return v___x_4264_;
}
else
{
lean_object* v_a_4265_; lean_object* v___x_4266_; lean_object* v___x_4267_; 
v_a_4265_ = lean_array_uget_borrowed(v_as_4253_, v_i_4255_);
lean_inc(v_a_4265_);
v___x_4266_ = l_Lean_Language_SnapshotTask_get___redArg(v_a_4265_);
lean_inc_ref(v_s_4251_);
v___x_4267_ = l_Lean_Language_Lean_PosShift_mapTree_x3f(v_s_4251_, v_scope_4252_, v___x_4266_, v___y_4257_);
if (lean_obj_tag(v___x_4267_) == 0)
{
lean_object* v_a_4268_; 
lean_dec_ref(v_b_4256_);
lean_dec_ref(v_s_4251_);
v_a_4268_ = lean_ctor_get(v___x_4267_, 0);
lean_inc(v_a_4268_);
lean_dec_ref_known(v___x_4267_, 1);
v_a_4260_ = v_a_4268_;
goto v___jp_4259_;
}
else
{
lean_object* v_a_4269_; lean_object* v_fst_4270_; lean_object* v_snd_4271_; lean_object* v_stx_x3f_4272_; lean_object* v___f_4273_; lean_object* v___x_4274_; 
v_a_4269_ = lean_ctor_get(v___x_4267_, 0);
lean_inc(v_a_4269_);
lean_dec_ref_known(v___x_4267_, 1);
v_fst_4270_ = lean_ctor_get(v_a_4269_, 0);
lean_inc(v_fst_4270_);
v_snd_4271_ = lean_ctor_get(v_a_4269_, 1);
lean_inc(v_snd_4271_);
lean_dec(v_a_4269_);
v_stx_x3f_4272_ = lean_ctor_get(v_a_4265_, 0);
lean_inc_ref(v_s_4251_);
lean_inc(v_stx_x3f_4272_);
v___f_4273_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Language_Lean_PosShift_mapTree_x3f_spec__0___lam__0___boxed), 3, 2);
lean_closure_set(v___f_4273_, 0, v_stx_x3f_4272_);
lean_closure_set(v___f_4273_, 1, v_s_4251_);
v___x_4274_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_liftMove___redArg(v___f_4273_, v_snd_4271_);
if (lean_obj_tag(v___x_4274_) == 0)
{
lean_object* v_a_4275_; 
lean_dec(v_fst_4270_);
lean_dec_ref(v_b_4256_);
lean_dec_ref(v_s_4251_);
v_a_4275_ = lean_ctor_get(v___x_4274_, 0);
lean_inc(v_a_4275_);
lean_dec_ref_known(v___x_4274_, 1);
v_a_4260_ = v_a_4275_;
goto v___jp_4259_;
}
else
{
lean_object* v_a_4276_; lean_object* v_fst_4277_; lean_object* v_snd_4278_; lean_object* v___x_4279_; lean_object* v___x_4280_; size_t v___x_4281_; size_t v___x_4282_; 
v_a_4276_ = lean_ctor_get(v___x_4274_, 0);
lean_inc(v_a_4276_);
lean_dec_ref_known(v___x_4274_, 1);
v_fst_4277_ = lean_ctor_get(v_a_4276_, 0);
lean_inc(v_fst_4277_);
v_snd_4278_ = lean_ctor_get(v_a_4276_, 1);
lean_inc(v_snd_4278_);
lean_dec(v_a_4276_);
v___x_4279_ = l_Lean_Language_SnapshotTask_finished___redArg(v_fst_4277_, v_fst_4270_);
v___x_4280_ = lean_array_push(v_b_4256_, v___x_4279_);
v___x_4281_ = ((size_t)1ULL);
v___x_4282_ = lean_usize_add(v_i_4255_, v___x_4281_);
v_i_4255_ = v___x_4282_;
v_b_4256_ = v___x_4280_;
v___y_4257_ = v_snd_4278_;
goto _start;
}
}
}
v___jp_4259_:
{
lean_object* v___x_4261_; 
v___x_4261_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4261_, 0, v_a_4260_);
return v___x_4261_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapTree_x3f(lean_object* v_s_4284_, lean_object* v_scope_4285_, lean_object* v_t_4286_, lean_object* v_a_4287_){
_start:
{
lean_object* v_element_4289_; lean_object* v_children_4290_; lean_object* v___x_4292_; uint8_t v_isShared_4293_; uint8_t v_isSharedCheck_4338_; 
v_element_4289_ = lean_ctor_get(v_t_4286_, 0);
v_children_4290_ = lean_ctor_get(v_t_4286_, 1);
v_isSharedCheck_4338_ = !lean_is_exclusive(v_t_4286_);
if (v_isSharedCheck_4338_ == 0)
{
v___x_4292_ = v_t_4286_;
v_isShared_4293_ = v_isSharedCheck_4338_;
goto v_resetjp_4291_;
}
else
{
lean_inc(v_children_4290_);
lean_inc(v_element_4289_);
lean_dec(v_t_4286_);
v___x_4292_ = lean_box(0);
v_isShared_4293_ = v_isSharedCheck_4338_;
goto v_resetjp_4291_;
}
v_resetjp_4291_:
{
lean_object* v___x_4294_; 
lean_inc_ref(v_s_4284_);
v___x_4294_ = l_Lean_Language_Lean_PosShift_mapSnapshot_x3f(v_s_4284_, v_scope_4285_, v_element_4289_, v_a_4287_);
if (lean_obj_tag(v___x_4294_) == 0)
{
lean_object* v_a_4295_; lean_object* v___x_4297_; uint8_t v_isShared_4298_; uint8_t v_isSharedCheck_4302_; 
lean_del_object(v___x_4292_);
lean_dec_ref(v_children_4290_);
lean_dec_ref(v_s_4284_);
v_a_4295_ = lean_ctor_get(v___x_4294_, 0);
v_isSharedCheck_4302_ = !lean_is_exclusive(v___x_4294_);
if (v_isSharedCheck_4302_ == 0)
{
v___x_4297_ = v___x_4294_;
v_isShared_4298_ = v_isSharedCheck_4302_;
goto v_resetjp_4296_;
}
else
{
lean_inc(v_a_4295_);
lean_dec(v___x_4294_);
v___x_4297_ = lean_box(0);
v_isShared_4298_ = v_isSharedCheck_4302_;
goto v_resetjp_4296_;
}
v_resetjp_4296_:
{
lean_object* v___x_4300_; 
if (v_isShared_4298_ == 0)
{
v___x_4300_ = v___x_4297_;
goto v_reusejp_4299_;
}
else
{
lean_object* v_reuseFailAlloc_4301_; 
v_reuseFailAlloc_4301_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4301_, 0, v_a_4295_);
v___x_4300_ = v_reuseFailAlloc_4301_;
goto v_reusejp_4299_;
}
v_reusejp_4299_:
{
return v___x_4300_;
}
}
}
else
{
lean_object* v_a_4303_; lean_object* v_fst_4304_; lean_object* v_snd_4305_; lean_object* v___x_4306_; size_t v_sz_4307_; size_t v___x_4308_; lean_object* v___x_4309_; 
v_a_4303_ = lean_ctor_get(v___x_4294_, 0);
lean_inc(v_a_4303_);
lean_dec_ref_known(v___x_4294_, 1);
v_fst_4304_ = lean_ctor_get(v_a_4303_, 0);
lean_inc(v_fst_4304_);
v_snd_4305_ = lean_ctor_get(v_a_4303_, 1);
lean_inc(v_snd_4305_);
lean_dec(v_a_4303_);
v___x_4306_ = ((lean_object*)(l_Lean_Language_Lean_PosShift_mapTree_x3f___closed__0));
v_sz_4307_ = lean_array_size(v_children_4290_);
v___x_4308_ = ((size_t)0ULL);
v___x_4309_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Language_Lean_PosShift_mapTree_x3f_spec__0(v_s_4284_, v_scope_4285_, v_children_4290_, v_sz_4307_, v___x_4308_, v___x_4306_, v_snd_4305_);
lean_dec_ref(v_children_4290_);
if (lean_obj_tag(v___x_4309_) == 0)
{
lean_object* v_a_4310_; lean_object* v___x_4312_; uint8_t v_isShared_4313_; uint8_t v_isSharedCheck_4317_; 
lean_dec(v_fst_4304_);
lean_del_object(v___x_4292_);
v_a_4310_ = lean_ctor_get(v___x_4309_, 0);
v_isSharedCheck_4317_ = !lean_is_exclusive(v___x_4309_);
if (v_isSharedCheck_4317_ == 0)
{
v___x_4312_ = v___x_4309_;
v_isShared_4313_ = v_isSharedCheck_4317_;
goto v_resetjp_4311_;
}
else
{
lean_inc(v_a_4310_);
lean_dec(v___x_4309_);
v___x_4312_ = lean_box(0);
v_isShared_4313_ = v_isSharedCheck_4317_;
goto v_resetjp_4311_;
}
v_resetjp_4311_:
{
lean_object* v___x_4315_; 
if (v_isShared_4313_ == 0)
{
v___x_4315_ = v___x_4312_;
goto v_reusejp_4314_;
}
else
{
lean_object* v_reuseFailAlloc_4316_; 
v_reuseFailAlloc_4316_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4316_, 0, v_a_4310_);
v___x_4315_ = v_reuseFailAlloc_4316_;
goto v_reusejp_4314_;
}
v_reusejp_4314_:
{
return v___x_4315_;
}
}
}
else
{
lean_object* v_a_4318_; lean_object* v___x_4320_; uint8_t v_isShared_4321_; uint8_t v_isSharedCheck_4337_; 
v_a_4318_ = lean_ctor_get(v___x_4309_, 0);
v_isSharedCheck_4337_ = !lean_is_exclusive(v___x_4309_);
if (v_isSharedCheck_4337_ == 0)
{
v___x_4320_ = v___x_4309_;
v_isShared_4321_ = v_isSharedCheck_4337_;
goto v_resetjp_4319_;
}
else
{
lean_inc(v_a_4318_);
lean_dec(v___x_4309_);
v___x_4320_ = lean_box(0);
v_isShared_4321_ = v_isSharedCheck_4337_;
goto v_resetjp_4319_;
}
v_resetjp_4319_:
{
lean_object* v_fst_4322_; lean_object* v_snd_4323_; lean_object* v___x_4325_; uint8_t v_isShared_4326_; uint8_t v_isSharedCheck_4336_; 
v_fst_4322_ = lean_ctor_get(v_a_4318_, 0);
v_snd_4323_ = lean_ctor_get(v_a_4318_, 1);
v_isSharedCheck_4336_ = !lean_is_exclusive(v_a_4318_);
if (v_isSharedCheck_4336_ == 0)
{
v___x_4325_ = v_a_4318_;
v_isShared_4326_ = v_isSharedCheck_4336_;
goto v_resetjp_4324_;
}
else
{
lean_inc(v_snd_4323_);
lean_inc(v_fst_4322_);
lean_dec(v_a_4318_);
v___x_4325_ = lean_box(0);
v_isShared_4326_ = v_isSharedCheck_4336_;
goto v_resetjp_4324_;
}
v_resetjp_4324_:
{
lean_object* v___x_4328_; 
if (v_isShared_4293_ == 0)
{
lean_ctor_set(v___x_4292_, 1, v_fst_4322_);
lean_ctor_set(v___x_4292_, 0, v_fst_4304_);
v___x_4328_ = v___x_4292_;
goto v_reusejp_4327_;
}
else
{
lean_object* v_reuseFailAlloc_4335_; 
v_reuseFailAlloc_4335_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4335_, 0, v_fst_4304_);
lean_ctor_set(v_reuseFailAlloc_4335_, 1, v_fst_4322_);
v___x_4328_ = v_reuseFailAlloc_4335_;
goto v_reusejp_4327_;
}
v_reusejp_4327_:
{
lean_object* v___x_4330_; 
if (v_isShared_4326_ == 0)
{
lean_ctor_set(v___x_4325_, 0, v___x_4328_);
v___x_4330_ = v___x_4325_;
goto v_reusejp_4329_;
}
else
{
lean_object* v_reuseFailAlloc_4334_; 
v_reuseFailAlloc_4334_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4334_, 0, v___x_4328_);
lean_ctor_set(v_reuseFailAlloc_4334_, 1, v_snd_4323_);
v___x_4330_ = v_reuseFailAlloc_4334_;
goto v_reusejp_4329_;
}
v_reusejp_4329_:
{
lean_object* v___x_4332_; 
if (v_isShared_4321_ == 0)
{
lean_ctor_set(v___x_4320_, 0, v___x_4330_);
v___x_4332_ = v___x_4320_;
goto v_reusejp_4331_;
}
else
{
lean_object* v_reuseFailAlloc_4333_; 
v_reuseFailAlloc_4333_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4333_, 0, v___x_4330_);
v___x_4332_ = v_reuseFailAlloc_4333_;
goto v_reusejp_4331_;
}
v_reusejp_4331_:
{
return v___x_4332_;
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
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapTree_x3f___boxed(lean_object* v_s_4339_, lean_object* v_scope_4340_, lean_object* v_t_4341_, lean_object* v_a_4342_, lean_object* v_a_4343_){
_start:
{
lean_object* v_res_4344_; 
v_res_4344_ = l_Lean_Language_Lean_PosShift_mapTree_x3f(v_s_4339_, v_scope_4340_, v_t_4341_, v_a_4342_);
lean_dec_ref(v_scope_4340_);
return v_res_4344_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Language_Lean_PosShift_mapTree_x3f_spec__0___boxed(lean_object* v_s_4345_, lean_object* v_scope_4346_, lean_object* v_as_4347_, lean_object* v_sz_4348_, lean_object* v_i_4349_, lean_object* v_b_4350_, lean_object* v___y_4351_, lean_object* v___y_4352_){
_start:
{
size_t v_sz_boxed_4353_; size_t v_i_boxed_4354_; lean_object* v_res_4355_; 
v_sz_boxed_4353_ = lean_unbox_usize(v_sz_4348_);
lean_dec(v_sz_4348_);
v_i_boxed_4354_ = lean_unbox_usize(v_i_4349_);
lean_dec(v_i_4349_);
v_res_4355_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Language_Lean_PosShift_mapTree_x3f_spec__0(v_s_4345_, v_scope_4346_, v_as_4347_, v_sz_boxed_4353_, v_i_boxed_4354_, v_b_4350_, v___y_4351_);
lean_dec_ref(v_as_4347_);
lean_dec_ref(v_scope_4346_);
return v_res_4355_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_moveScope(lean_object* v_s_4356_, lean_object* v_stx_4357_){
_start:
{
uint8_t v___x_4358_; lean_object* v___y_4360_; uint8_t v___y_4361_; uint8_t v___y_4362_; uint8_t v___y_4363_; lean_object* v___y_4376_; uint8_t v___y_4377_; uint8_t v___y_4378_; uint8_t v___y_4379_; lean_object* v___y_4385_; uint8_t v___y_4386_; uint8_t v___y_4387_; uint8_t v___y_4389_; lean_object* v___x_4396_; 
v___x_4358_ = 0;
v___x_4396_ = l_Lean_Syntax_getTailPos_x3f(v_stx_4357_, v___x_4358_);
if (lean_obj_tag(v___x_4396_) == 0)
{
v___y_4389_ = v___x_4358_;
goto v___jp_4388_;
}
else
{
lean_object* v_val_4397_; lean_object* v_start_4398_; lean_object* v___x_4399_; lean_object* v___x_4400_; uint8_t v___x_4401_; 
v_val_4397_ = lean_ctor_get(v___x_4396_, 0);
lean_inc(v_val_4397_);
lean_dec_ref_known(v___x_4396_, 1);
v_start_4398_ = lean_ctor_get(v_s_4356_, 2);
v___x_4399_ = lean_unsigned_to_nat(1u);
v___x_4400_ = lean_nat_add(v_start_4398_, v___x_4399_);
v___x_4401_ = lean_nat_dec_le(v___x_4400_, v_val_4397_);
lean_dec(v_val_4397_);
lean_dec(v___x_4400_);
v___y_4389_ = v___x_4401_;
goto v___jp_4388_;
}
v___jp_4359_:
{
if (lean_obj_tag(v___y_4360_) == 0)
{
lean_object* v___x_4364_; 
lean_dec_ref(v_s_4356_);
v___x_4364_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_4364_, 0, v___y_4361_);
lean_ctor_set_uint8(v___x_4364_, 1, v___y_4362_);
lean_ctor_set_uint8(v___x_4364_, 2, v___y_4363_);
lean_ctor_set_uint8(v___x_4364_, 3, v___x_4358_);
return v___x_4364_;
}
else
{
lean_object* v_val_4365_; lean_object* v___x_4366_; uint8_t v___x_4367_; 
v_val_4365_ = lean_ctor_get(v___y_4360_, 0);
lean_inc_n(v_val_4365_, 2);
v___x_4366_ = l_Lean_Language_Lean_PosShift_mapPos_x3f(v_s_4356_, v_val_4365_, v___x_4358_);
v___x_4367_ = l_instBEqOption_beq___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_syntaxMoved_infoMoved_spec__0(v___x_4366_, v___y_4360_);
lean_dec_ref_known(v___y_4360_, 1);
lean_dec(v___x_4366_);
if (v___x_4367_ == 0)
{
lean_object* v___x_4368_; 
lean_dec(v_val_4365_);
lean_dec_ref(v_s_4356_);
v___x_4368_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_4368_, 0, v___y_4361_);
lean_ctor_set_uint8(v___x_4368_, 1, v___y_4362_);
lean_ctor_set_uint8(v___x_4368_, 2, v___y_4363_);
lean_ctor_set_uint8(v___x_4368_, 3, v___x_4358_);
return v___x_4368_;
}
else
{
lean_object* v_oldMap_4369_; lean_object* v_newMap_4370_; lean_object* v___x_4371_; lean_object* v___x_4372_; uint8_t v___x_4373_; lean_object* v___x_4374_; 
v_oldMap_4369_ = lean_ctor_get(v_s_4356_, 0);
lean_inc_ref(v_oldMap_4369_);
v_newMap_4370_ = lean_ctor_get(v_s_4356_, 1);
lean_inc_ref(v_newMap_4370_);
lean_dec_ref(v_s_4356_);
v___x_4371_ = l_Lean_FileMap_toPosition(v_oldMap_4369_, v_val_4365_);
v___x_4372_ = l_Lean_FileMap_toPosition(v_newMap_4370_, v_val_4365_);
lean_dec(v_val_4365_);
v___x_4373_ = l_Lean_instDecidableEqPosition_decEq(v___x_4371_, v___x_4372_);
lean_dec_ref(v___x_4372_);
lean_dec_ref(v___x_4371_);
v___x_4374_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_4374_, 0, v___y_4361_);
lean_ctor_set_uint8(v___x_4374_, 1, v___y_4362_);
lean_ctor_set_uint8(v___x_4374_, 2, v___y_4363_);
lean_ctor_set_uint8(v___x_4374_, 3, v___x_4373_);
return v___x_4374_;
}
}
}
v___jp_4375_:
{
if (v___y_4378_ == 0)
{
v___y_4360_ = v___y_4376_;
v___y_4361_ = v___y_4377_;
v___y_4362_ = v___y_4379_;
v___y_4363_ = v___x_4358_;
goto v___jp_4359_;
}
else
{
lean_object* v___x_4380_; 
v___x_4380_ = l_Lean_Syntax_getTrailingTailPos_x3f(v_stx_4357_, v___x_4358_);
if (lean_obj_tag(v___x_4380_) == 0)
{
v___y_4360_ = v___y_4376_;
v___y_4361_ = v___y_4377_;
v___y_4362_ = v___y_4379_;
v___y_4363_ = v___x_4358_;
goto v___jp_4359_;
}
else
{
lean_object* v_val_4381_; lean_object* v_start_4382_; uint8_t v___x_4383_; 
v_val_4381_ = lean_ctor_get(v___x_4380_, 0);
lean_inc(v_val_4381_);
lean_dec_ref_known(v___x_4380_, 1);
v_start_4382_ = lean_ctor_get(v_s_4356_, 2);
v___x_4383_ = lean_nat_dec_le(v_start_4382_, v_val_4381_);
lean_dec(v_val_4381_);
v___y_4360_ = v___y_4376_;
v___y_4361_ = v___y_4377_;
v___y_4362_ = v___y_4379_;
v___y_4363_ = v___x_4383_;
goto v___jp_4359_;
}
}
}
v___jp_4384_:
{
if (v___y_4386_ == 0)
{
v___y_4376_ = v___y_4385_;
v___y_4377_ = v___y_4386_;
v___y_4378_ = v___y_4387_;
v___y_4379_ = v___x_4358_;
goto v___jp_4375_;
}
else
{
v___y_4376_ = v___y_4385_;
v___y_4377_ = v___y_4386_;
v___y_4378_ = v___y_4387_;
v___y_4379_ = v___y_4387_;
goto v___jp_4375_;
}
}
v___jp_4388_:
{
lean_object* v___x_4390_; 
v___x_4390_ = l_Lean_Syntax_getPos_x3f(v_stx_4357_, v___x_4358_);
if (lean_obj_tag(v___x_4390_) == 0)
{
v___y_4385_ = v___x_4390_;
v___y_4386_ = v___y_4389_;
v___y_4387_ = v___x_4358_;
goto v___jp_4384_;
}
else
{
lean_object* v_val_4391_; lean_object* v_start_4392_; lean_object* v___x_4393_; lean_object* v___x_4394_; uint8_t v___x_4395_; 
v_val_4391_ = lean_ctor_get(v___x_4390_, 0);
v_start_4392_ = lean_ctor_get(v_s_4356_, 2);
v___x_4393_ = lean_unsigned_to_nat(1u);
v___x_4394_ = lean_nat_add(v_val_4391_, v___x_4393_);
v___x_4395_ = lean_nat_dec_le(v___x_4394_, v_start_4392_);
lean_dec(v___x_4394_);
v___y_4385_ = v___x_4390_;
v___y_4386_ = v___y_4389_;
v___y_4387_ = v___x_4395_;
goto v___jp_4384_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_moveScope___boxed(lean_object* v_s_4402_, lean_object* v_stx_4403_){
_start:
{
lean_object* v_res_4404_; 
v_res_4404_ = l_Lean_Language_Lean_PosShift_moveScope(v_s_4402_, v_stx_4403_);
lean_dec(v_stx_4403_);
return v_res_4404_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_sameObjectImpl___redArg(lean_object* v_a_4405_, lean_object* v_b_4406_){
_start:
{
size_t v___x_4407_; size_t v___x_4408_; uint8_t v___x_4409_; 
v___x_4407_ = lean_ptr_addr(v_a_4405_);
v___x_4408_ = lean_ptr_addr(v_b_4406_);
v___x_4409_ = lean_usize_dec_eq(v___x_4407_, v___x_4408_);
return v___x_4409_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_sameObjectImpl___redArg___boxed(lean_object* v_a_4410_, lean_object* v_b_4411_){
_start:
{
uint8_t v_res_4412_; lean_object* v_r_4413_; 
v_res_4412_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_sameObjectImpl___redArg(v_a_4410_, v_b_4411_);
lean_dec(v_b_4411_);
lean_dec(v_a_4410_);
v_r_4413_ = lean_box(v_res_4412_);
return v_r_4413_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_sameObjectImpl(lean_object* v_00_u03b1_4414_, lean_object* v_a_4415_, lean_object* v_b_4416_){
_start:
{
uint8_t v___x_4417_; 
v___x_4417_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_sameObjectImpl___redArg(v_a_4415_, v_b_4416_);
return v___x_4417_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_sameObjectImpl___boxed(lean_object* v_00_u03b1_4418_, lean_object* v_a_4419_, lean_object* v_b_4420_){
_start:
{
uint8_t v_res_4421_; lean_object* v_r_4422_; 
v_res_4421_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_sameObjectImpl(v_00_u03b1_4418_, v_a_4419_, v_b_4420_);
lean_dec(v_b_4420_);
lean_dec(v_a_4419_);
v_r_4422_ = lean_box(v_res_4421_);
return v_r_4422_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_rangesMove___lam__0(lean_object* v_start_4423_, lean_object* v_p_4424_){
_start:
{
lean_object* v_line_4425_; lean_object* v_column_4426_; lean_object* v_line_4427_; lean_object* v_column_4428_; uint8_t v___x_4429_; 
v_line_4425_ = lean_ctor_get(v_start_4423_, 0);
v_column_4426_ = lean_ctor_get(v_start_4423_, 1);
v_line_4427_ = lean_ctor_get(v_p_4424_, 0);
v_column_4428_ = lean_ctor_get(v_p_4424_, 1);
v___x_4429_ = lean_nat_dec_lt(v_line_4425_, v_line_4427_);
if (v___x_4429_ == 0)
{
uint8_t v___x_4430_; 
v___x_4430_ = lean_nat_dec_eq(v_line_4425_, v_line_4427_);
if (v___x_4430_ == 0)
{
return v___x_4430_;
}
else
{
uint8_t v___x_4431_; 
v___x_4431_ = lean_nat_dec_le(v_column_4426_, v_column_4428_);
return v___x_4431_;
}
}
else
{
return v___x_4429_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_rangesMove___lam__0___boxed(lean_object* v_start_4432_, lean_object* v_p_4433_){
_start:
{
uint8_t v_res_4434_; lean_object* v_r_4435_; 
v_res_4434_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_rangesMove___lam__0(v_start_4432_, v_p_4433_);
lean_dec_ref(v_p_4433_);
lean_dec_ref(v_start_4432_);
v_r_4435_ = lean_box(v_res_4434_);
return v_r_4435_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_rangesMove(lean_object* v_start_4436_, lean_object* v_r_4437_){
_start:
{
lean_object* v_range_4438_; lean_object* v_selectionRange_4439_; lean_object* v_endPos_4440_; uint8_t v___x_4441_; 
v_range_4438_ = lean_ctor_get(v_r_4437_, 0);
v_selectionRange_4439_ = lean_ctor_get(v_r_4437_, 1);
v_endPos_4440_ = lean_ctor_get(v_range_4438_, 2);
v___x_4441_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_rangesMove___lam__0(v_start_4436_, v_endPos_4440_);
if (v___x_4441_ == 0)
{
lean_object* v_endPos_4442_; uint8_t v___x_4443_; 
v_endPos_4442_ = lean_ctor_get(v_selectionRange_4439_, 2);
v___x_4443_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_rangesMove___lam__0(v_start_4436_, v_endPos_4442_);
return v___x_4443_;
}
else
{
return v___x_4441_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_rangesMove___boxed(lean_object* v_start_4444_, lean_object* v_r_4445_){
_start:
{
uint8_t v_res_4446_; lean_object* v_r_4447_; 
v_res_4446_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_rangesMove(v_start_4444_, v_r_4445_);
lean_dec_ref(v_r_4445_);
lean_dec_ref(v_start_4444_);
v_r_4447_ = lean_box(v_res_4446_);
return v_r_4447_;
}
}
static lean_object* _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__0___closed__0(void){
_start:
{
lean_object* v___x_4448_; 
v___x_4448_ = l_Lean_instInhabitedPersistentArrayNode_default___redArg();
return v___x_4448_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__2(lean_object* v_x_4449_, lean_object* v_x_4450_){
_start:
{
if (lean_obj_tag(v_x_4449_) == 0)
{
lean_object* v_cs_4451_; lean_object* v___x_4452_; lean_object* v___x_4453_; uint8_t v___x_4454_; 
v_cs_4451_ = lean_ctor_get(v_x_4449_, 0);
v___x_4452_ = lean_unsigned_to_nat(0u);
v___x_4453_ = lean_array_get_size(v_cs_4451_);
v___x_4454_ = lean_nat_dec_lt(v___x_4452_, v___x_4453_);
if (v___x_4454_ == 0)
{
return v_x_4450_;
}
else
{
size_t v___x_4455_; size_t v___x_4456_; lean_object* v___x_4457_; 
v___x_4455_ = ((size_t)0ULL);
v___x_4456_ = lean_usize_of_nat(v___x_4453_);
v___x_4457_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__0_spec__1(v_cs_4451_, v___x_4455_, v___x_4456_, v_x_4450_);
return v___x_4457_;
}
}
else
{
lean_object* v_vs_4458_; lean_object* v___x_4459_; lean_object* v___x_4460_; uint8_t v___x_4461_; 
v_vs_4458_ = lean_ctor_get(v_x_4449_, 0);
v___x_4459_ = lean_unsigned_to_nat(0u);
v___x_4460_ = lean_array_get_size(v_vs_4458_);
v___x_4461_ = lean_nat_dec_lt(v___x_4459_, v___x_4460_);
if (v___x_4461_ == 0)
{
return v_x_4450_;
}
else
{
size_t v___x_4462_; size_t v___x_4463_; lean_object* v___x_4464_; 
v___x_4462_ = ((size_t)0ULL);
v___x_4463_ = lean_usize_of_nat(v___x_4460_);
v___x_4464_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__1(v_vs_4458_, v___x_4462_, v___x_4463_, v_x_4450_);
return v___x_4464_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__0_spec__1(lean_object* v_as_4465_, size_t v_i_4466_, size_t v_stop_4467_, lean_object* v_b_4468_){
_start:
{
uint8_t v___x_4469_; 
v___x_4469_ = lean_usize_dec_eq(v_i_4466_, v_stop_4467_);
if (v___x_4469_ == 0)
{
lean_object* v___x_4470_; lean_object* v___x_4471_; size_t v___x_4472_; size_t v___x_4473_; 
v___x_4470_ = lean_array_uget_borrowed(v_as_4465_, v_i_4466_);
v___x_4471_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__2(v___x_4470_, v_b_4468_);
v___x_4472_ = ((size_t)1ULL);
v___x_4473_ = lean_usize_add(v_i_4466_, v___x_4472_);
v_i_4466_ = v___x_4473_;
v_b_4468_ = v___x_4471_;
goto _start;
}
else
{
return v_b_4468_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__0(lean_object* v_x_4475_, size_t v_x_4476_, size_t v_x_4477_, lean_object* v_x_4478_){
_start:
{
if (lean_obj_tag(v_x_4475_) == 0)
{
lean_object* v_cs_4479_; lean_object* v___x_4480_; size_t v___x_4481_; lean_object* v_j_4482_; lean_object* v___x_4483_; size_t v___x_4484_; size_t v___x_4485_; size_t v___x_4486_; size_t v___x_4487_; size_t v___x_4488_; size_t v___x_4489_; lean_object* v___x_4490_; lean_object* v___x_4491_; lean_object* v___x_4492_; lean_object* v___x_4493_; uint8_t v___x_4494_; 
v_cs_4479_ = lean_ctor_get(v_x_4475_, 0);
v___x_4480_ = lean_obj_once(&l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__0___closed__0, &l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__0___closed__0_once, _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__0___closed__0);
v___x_4481_ = lean_usize_shift_right(v_x_4476_, v_x_4477_);
v_j_4482_ = lean_usize_to_nat(v___x_4481_);
v___x_4483_ = lean_array_get_borrowed(v___x_4480_, v_cs_4479_, v_j_4482_);
v___x_4484_ = ((size_t)1ULL);
v___x_4485_ = lean_usize_shift_left(v___x_4484_, v_x_4477_);
v___x_4486_ = lean_usize_sub(v___x_4485_, v___x_4484_);
v___x_4487_ = lean_usize_land(v_x_4476_, v___x_4486_);
v___x_4488_ = ((size_t)5ULL);
v___x_4489_ = lean_usize_sub(v_x_4477_, v___x_4488_);
v___x_4490_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__0(v___x_4483_, v___x_4487_, v___x_4489_, v_x_4478_);
v___x_4491_ = lean_unsigned_to_nat(1u);
v___x_4492_ = lean_nat_add(v_j_4482_, v___x_4491_);
lean_dec(v_j_4482_);
v___x_4493_ = lean_array_get_size(v_cs_4479_);
v___x_4494_ = lean_nat_dec_lt(v___x_4492_, v___x_4493_);
if (v___x_4494_ == 0)
{
lean_dec(v___x_4492_);
return v___x_4490_;
}
else
{
size_t v___x_4495_; size_t v___x_4496_; lean_object* v___x_4497_; 
v___x_4495_ = lean_usize_of_nat(v___x_4492_);
lean_dec(v___x_4492_);
v___x_4496_ = lean_usize_of_nat(v___x_4493_);
v___x_4497_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__0_spec__1(v_cs_4479_, v___x_4495_, v___x_4496_, v___x_4490_);
return v___x_4497_;
}
}
else
{
lean_object* v_vs_4498_; lean_object* v___x_4499_; lean_object* v___x_4500_; uint8_t v___x_4501_; 
v_vs_4498_ = lean_ctor_get(v_x_4475_, 0);
v___x_4499_ = lean_usize_to_nat(v_x_4476_);
v___x_4500_ = lean_array_get_size(v_vs_4498_);
v___x_4501_ = lean_nat_dec_lt(v___x_4499_, v___x_4500_);
if (v___x_4501_ == 0)
{
lean_dec(v___x_4499_);
return v_x_4478_;
}
else
{
size_t v___x_4502_; size_t v___x_4503_; lean_object* v___x_4504_; 
v___x_4502_ = lean_usize_of_nat(v___x_4499_);
lean_dec(v___x_4499_);
v___x_4503_ = lean_usize_of_nat(v___x_4500_);
v___x_4504_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__1(v_vs_4498_, v___x_4502_, v___x_4503_, v_x_4478_);
return v___x_4504_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0(lean_object* v_t_4505_, lean_object* v_init_4506_, lean_object* v_start_4507_){
_start:
{
lean_object* v___x_4508_; uint8_t v___x_4509_; 
v___x_4508_ = lean_unsigned_to_nat(0u);
v___x_4509_ = lean_nat_dec_eq(v_start_4507_, v___x_4508_);
if (v___x_4509_ == 0)
{
lean_object* v_root_4510_; lean_object* v_tail_4511_; size_t v_shift_4512_; lean_object* v_tailOff_4513_; uint8_t v___x_4514_; 
v_root_4510_ = lean_ctor_get(v_t_4505_, 0);
v_tail_4511_ = lean_ctor_get(v_t_4505_, 1);
v_shift_4512_ = lean_ctor_get_usize(v_t_4505_, 4);
v_tailOff_4513_ = lean_ctor_get(v_t_4505_, 3);
v___x_4514_ = lean_nat_dec_le(v_tailOff_4513_, v_start_4507_);
if (v___x_4514_ == 0)
{
size_t v___x_4515_; lean_object* v___x_4516_; lean_object* v___x_4517_; uint8_t v___x_4518_; 
v___x_4515_ = lean_usize_of_nat(v_start_4507_);
v___x_4516_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__0(v_root_4510_, v___x_4515_, v_shift_4512_, v_init_4506_);
v___x_4517_ = lean_array_get_size(v_tail_4511_);
v___x_4518_ = lean_nat_dec_lt(v___x_4508_, v___x_4517_);
if (v___x_4518_ == 0)
{
return v___x_4516_;
}
else
{
size_t v___x_4519_; size_t v___x_4520_; lean_object* v___x_4521_; 
v___x_4519_ = ((size_t)0ULL);
v___x_4520_ = lean_usize_of_nat(v___x_4517_);
v___x_4521_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__1(v_tail_4511_, v___x_4519_, v___x_4520_, v___x_4516_);
return v___x_4521_;
}
}
else
{
lean_object* v___x_4522_; lean_object* v___x_4523_; uint8_t v___x_4524_; 
v___x_4522_ = lean_nat_sub(v_start_4507_, v_tailOff_4513_);
v___x_4523_ = lean_array_get_size(v_tail_4511_);
v___x_4524_ = lean_nat_dec_lt(v___x_4522_, v___x_4523_);
if (v___x_4524_ == 0)
{
lean_dec(v___x_4522_);
return v_init_4506_;
}
else
{
size_t v___x_4525_; size_t v___x_4526_; lean_object* v___x_4527_; 
v___x_4525_ = lean_usize_of_nat(v___x_4522_);
lean_dec(v___x_4522_);
v___x_4526_ = lean_usize_of_nat(v___x_4523_);
v___x_4527_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__1(v_tail_4511_, v___x_4525_, v___x_4526_, v_init_4506_);
return v___x_4527_;
}
}
}
else
{
lean_object* v_root_4528_; lean_object* v_tail_4529_; lean_object* v___x_4530_; lean_object* v___x_4531_; uint8_t v___x_4532_; 
v_root_4528_ = lean_ctor_get(v_t_4505_, 0);
v_tail_4529_ = lean_ctor_get(v_t_4505_, 1);
v___x_4530_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__2(v_root_4528_, v_init_4506_);
v___x_4531_ = lean_array_get_size(v_tail_4529_);
v___x_4532_ = lean_nat_dec_lt(v___x_4508_, v___x_4531_);
if (v___x_4532_ == 0)
{
return v___x_4530_;
}
else
{
size_t v___x_4533_; size_t v___x_4534_; lean_object* v___x_4535_; 
v___x_4533_ = ((size_t)0ULL);
v___x_4534_ = lean_usize_of_nat(v___x_4531_);
v___x_4535_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__1(v_tail_4529_, v___x_4533_, v___x_4534_, v___x_4530_);
return v___x_4535_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames(lean_object* v_acc_4536_, lean_object* v_x_4537_){
_start:
{
switch(lean_obj_tag(v_x_4537_))
{
case 0:
{
lean_object* v_t_4538_; 
v_t_4538_ = lean_ctor_get(v_x_4537_, 1);
v_x_4537_ = v_t_4538_;
goto _start;
}
case 1:
{
lean_object* v_i_4540_; lean_object* v_children_4541_; lean_object* v___y_4543_; 
v_i_4540_ = lean_ctor_get(v_x_4537_, 0);
v_children_4541_ = lean_ctor_get(v_x_4537_, 1);
if (lean_obj_tag(v_i_4540_) == 1)
{
lean_object* v_i_4546_; uint8_t v_isBinder_4547_; 
v_i_4546_ = lean_ctor_get(v_i_4540_, 0);
v_isBinder_4547_ = lean_ctor_get_uint8(v_i_4546_, sizeof(void*)*4);
if (v_isBinder_4547_ == 0)
{
v___y_4543_ = v_acc_4536_;
goto v___jp_4542_;
}
else
{
lean_object* v_expr_4548_; uint8_t v___x_4549_; 
v_expr_4548_ = lean_ctor_get(v_i_4546_, 3);
v___x_4549_ = l_Lean_Expr_isConst(v_expr_4548_);
if (v___x_4549_ == 0)
{
v___y_4543_ = v_acc_4536_;
goto v___jp_4542_;
}
else
{
lean_object* v___x_4550_; lean_object* v___x_4551_; 
v___x_4550_ = l_Lean_Expr_constName_x21(v_expr_4548_);
v___x_4551_ = lean_array_push(v_acc_4536_, v___x_4550_);
v___y_4543_ = v___x_4551_;
goto v___jp_4542_;
}
}
}
else
{
v___y_4543_ = v_acc_4536_;
goto v___jp_4542_;
}
v___jp_4542_:
{
lean_object* v___x_4544_; lean_object* v___x_4545_; 
v___x_4544_ = lean_unsigned_to_nat(0u);
v___x_4545_ = l_Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0(v_children_4541_, v___y_4543_, v___x_4544_);
return v___x_4545_;
}
}
default: 
{
return v_acc_4536_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__1(lean_object* v_as_4552_, size_t v_i_4553_, size_t v_stop_4554_, lean_object* v_b_4555_){
_start:
{
uint8_t v___x_4556_; 
v___x_4556_ = lean_usize_dec_eq(v_i_4553_, v_stop_4554_);
if (v___x_4556_ == 0)
{
lean_object* v___x_4557_; lean_object* v___x_4558_; size_t v___x_4559_; size_t v___x_4560_; 
v___x_4557_ = lean_array_uget_borrowed(v_as_4552_, v_i_4553_);
v___x_4558_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames(v_b_4555_, v___x_4557_);
v___x_4559_ = ((size_t)1ULL);
v___x_4560_ = lean_usize_add(v_i_4553_, v___x_4559_);
v_i_4553_ = v___x_4560_;
v_b_4555_ = v___x_4558_;
goto _start;
}
else
{
return v_b_4555_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__1___boxed(lean_object* v_as_4562_, lean_object* v_i_4563_, lean_object* v_stop_4564_, lean_object* v_b_4565_){
_start:
{
size_t v_i_boxed_4566_; size_t v_stop_boxed_4567_; lean_object* v_res_4568_; 
v_i_boxed_4566_ = lean_unbox_usize(v_i_4563_);
lean_dec(v_i_4563_);
v_stop_boxed_4567_ = lean_unbox_usize(v_stop_4564_);
lean_dec(v_stop_4564_);
v_res_4568_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__1(v_as_4562_, v_i_boxed_4566_, v_stop_boxed_4567_, v_b_4565_);
lean_dec_ref(v_as_4562_);
return v_res_4568_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__0_spec__1___boxed(lean_object* v_as_4569_, lean_object* v_i_4570_, lean_object* v_stop_4571_, lean_object* v_b_4572_){
_start:
{
size_t v_i_boxed_4573_; size_t v_stop_boxed_4574_; lean_object* v_res_4575_; 
v_i_boxed_4573_ = lean_unbox_usize(v_i_4570_);
lean_dec(v_i_4570_);
v_stop_boxed_4574_ = lean_unbox_usize(v_stop_4571_);
lean_dec(v_stop_4571_);
v_res_4575_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__0_spec__1(v_as_4569_, v_i_boxed_4573_, v_stop_boxed_4574_, v_b_4572_);
lean_dec_ref(v_as_4569_);
return v_res_4575_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__2___boxed(lean_object* v_x_4576_, lean_object* v_x_4577_){
_start:
{
lean_object* v_res_4578_; 
v_res_4578_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__2(v_x_4576_, v_x_4577_);
lean_dec_ref(v_x_4576_);
return v_res_4578_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames___boxed(lean_object* v_acc_4579_, lean_object* v_x_4580_){
_start:
{
lean_object* v_res_4581_; 
v_res_4581_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames(v_acc_4579_, v_x_4580_);
lean_dec_ref(v_x_4580_);
return v_res_4581_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__0___boxed(lean_object* v_x_4582_, lean_object* v_x_4583_, lean_object* v_x_4584_, lean_object* v_x_4585_){
_start:
{
size_t v_x_1206__boxed_4586_; size_t v_x_1207__boxed_4587_; lean_object* v_res_4588_; 
v_x_1206__boxed_4586_ = lean_unbox_usize(v_x_4583_);
lean_dec(v_x_4583_);
v_x_1207__boxed_4587_ = lean_unbox_usize(v_x_4584_);
lean_dec(v_x_4584_);
v_res_4588_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0_spec__0(v_x_4582_, v_x_1206__boxed_4586_, v_x_1207__boxed_4587_, v_x_4585_);
lean_dec_ref(v_x_4582_);
return v_res_4588_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0___boxed(lean_object* v_t_4589_, lean_object* v_init_4590_, lean_object* v_start_4591_){
_start:
{
lean_object* v_res_4592_; 
v_res_4592_ = l_Lean_PersistentArray_foldlM___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames_spec__0(v_t_4589_, v_init_4590_, v_start_4591_);
lean_dec(v_start_4591_);
lean_dec_ref(v_t_4589_);
return v_res_4592_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Language_Lean_PosShift_declaredNames_spec__0(lean_object* v_as_4593_, size_t v_i_4594_, size_t v_stop_4595_, lean_object* v_b_4596_){
_start:
{
lean_object* v___y_4598_; uint8_t v___x_4602_; 
v___x_4602_ = lean_usize_dec_eq(v_i_4594_, v_stop_4595_);
if (v___x_4602_ == 0)
{
lean_object* v___x_4603_; lean_object* v_infoTree_x3f_4604_; 
v___x_4603_ = lean_array_uget_borrowed(v_as_4593_, v_i_4594_);
v_infoTree_x3f_4604_ = lean_ctor_get(v___x_4603_, 2);
if (lean_obj_tag(v_infoTree_x3f_4604_) == 0)
{
v___y_4598_ = v_b_4596_;
goto v___jp_4597_;
}
else
{
lean_object* v_val_4605_; lean_object* v___x_4606_; 
v_val_4605_ = lean_ctor_get(v_infoTree_x3f_4604_, 0);
v___x_4606_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_InfoTree_declaredNames(v_b_4596_, v_val_4605_);
v___y_4598_ = v___x_4606_;
goto v___jp_4597_;
}
}
else
{
return v_b_4596_;
}
v___jp_4597_:
{
size_t v___x_4599_; size_t v___x_4600_; 
v___x_4599_ = ((size_t)1ULL);
v___x_4600_ = lean_usize_add(v_i_4594_, v___x_4599_);
v_i_4594_ = v___x_4600_;
v_b_4596_ = v___y_4598_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Language_Lean_PosShift_declaredNames_spec__0___boxed(lean_object* v_as_4607_, lean_object* v_i_4608_, lean_object* v_stop_4609_, lean_object* v_b_4610_){
_start:
{
size_t v_i_boxed_4611_; size_t v_stop_boxed_4612_; lean_object* v_res_4613_; 
v_i_boxed_4611_ = lean_unbox_usize(v_i_4608_);
lean_dec(v_i_4608_);
v_stop_boxed_4612_ = lean_unbox_usize(v_stop_4609_);
lean_dec(v_stop_4609_);
v_res_4613_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Language_Lean_PosShift_declaredNames_spec__0(v_as_4607_, v_i_boxed_4611_, v_stop_boxed_4612_, v_b_4610_);
lean_dec_ref(v_as_4607_);
return v_res_4613_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_declaredNames(lean_object* v_tree_4616_){
_start:
{
lean_object* v___x_4617_; lean_object* v___x_4618_; lean_object* v___x_4619_; lean_object* v___x_4620_; uint8_t v___x_4621_; 
v___x_4617_ = lean_unsigned_to_nat(0u);
v___x_4618_ = ((lean_object*)(l_Lean_Language_Lean_PosShift_declaredNames___closed__0));
v___x_4619_ = l_Lean_Language_SnapshotTree_getAll(v_tree_4616_);
v___x_4620_ = lean_array_get_size(v___x_4619_);
v___x_4621_ = lean_nat_dec_lt(v___x_4617_, v___x_4620_);
if (v___x_4621_ == 0)
{
lean_dec_ref(v___x_4619_);
return v___x_4618_;
}
else
{
size_t v___x_4622_; size_t v___x_4623_; lean_object* v___x_4624_; 
v___x_4622_ = ((size_t)0ULL);
v___x_4623_ = lean_usize_of_nat(v___x_4620_);
v___x_4624_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Language_Lean_PosShift_declaredNames_spec__0(v___x_4619_, v___x_4622_, v___x_4623_, v___x_4618_);
lean_dec_ref(v___x_4619_);
return v___x_4624_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapDeclRangeExt___lam__0(lean_object* v___y_4625_, lean_object* v_x_4626_){
_start:
{
lean_inc(v___y_4625_);
return v___y_4625_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapDeclRangeExt___lam__0___boxed(lean_object* v___y_4627_, lean_object* v_x_4628_){
_start:
{
lean_object* v_res_4629_; 
v_res_4629_ = l_Lean_Language_Lean_PosShift_mapDeclRangeExt___lam__0(v___y_4627_, v_x_4628_);
lean_dec(v_x_4628_);
lean_dec(v___y_4627_);
return v_res_4629_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapDeclRangeExt___lam__1(lean_object* v_m_4630_){
_start:
{
if (lean_obj_tag(v_m_4630_) == 0)
{
lean_object* v_size_4631_; 
v_size_4631_ = lean_ctor_get(v_m_4630_, 0);
lean_inc(v_size_4631_);
return v_size_4631_;
}
else
{
lean_object* v___x_4632_; 
v___x_4632_ = lean_unsigned_to_nat(0u);
return v___x_4632_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapDeclRangeExt___lam__1___boxed(lean_object* v_m_4633_){
_start:
{
lean_object* v_res_4634_; 
v_res_4634_ = l_Lean_Language_Lean_PosShift_mapDeclRangeExt___lam__1(v_m_4633_);
lean_dec(v_m_4633_);
return v_res_4634_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_PosShift_mapDeclRangeExt_spec__1(lean_object* v_start_4635_, uint8_t v___x_4636_, lean_object* v_as_4637_, size_t v_i_4638_, size_t v_stop_4639_){
_start:
{
uint8_t v___x_4644_; 
v___x_4644_ = lean_usize_dec_eq(v_i_4638_, v_stop_4639_);
if (v___x_4644_ == 0)
{
lean_object* v___x_4645_; lean_object* v_snd_4646_; uint8_t v___x_4647_; 
v___x_4645_ = lean_array_uget_borrowed(v_as_4637_, v_i_4638_);
v_snd_4646_ = lean_ctor_get(v___x_4645_, 1);
v___x_4647_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_rangesMove(v_start_4635_, v_snd_4646_);
if (v___x_4647_ == 0)
{
goto v___jp_4640_;
}
else
{
if (v___x_4636_ == 0)
{
goto v___jp_4640_;
}
else
{
return v___x_4636_;
}
}
}
else
{
uint8_t v___x_4648_; 
v___x_4648_ = 0;
return v___x_4648_;
}
v___jp_4640_:
{
size_t v___x_4641_; size_t v___x_4642_; 
v___x_4641_ = ((size_t)1ULL);
v___x_4642_ = lean_usize_add(v_i_4638_, v___x_4641_);
v_i_4638_ = v___x_4642_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_PosShift_mapDeclRangeExt_spec__1___boxed(lean_object* v_start_4649_, lean_object* v___x_4650_, lean_object* v_as_4651_, lean_object* v_i_4652_, lean_object* v_stop_4653_){
_start:
{
uint8_t v___x_1801__boxed_4654_; size_t v_i_boxed_4655_; size_t v_stop_boxed_4656_; uint8_t v_res_4657_; lean_object* v_r_4658_; 
v___x_1801__boxed_4654_ = lean_unbox(v___x_4650_);
v_i_boxed_4655_ = lean_unbox_usize(v_i_4652_);
lean_dec(v_i_4652_);
v_stop_boxed_4656_ = lean_unbox_usize(v_stop_4653_);
lean_dec(v_stop_4653_);
v_res_4657_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_PosShift_mapDeclRangeExt_spec__1(v_start_4649_, v___x_1801__boxed_4654_, v_as_4651_, v_i_boxed_4655_, v_stop_boxed_4656_);
lean_dec_ref(v_as_4651_);
lean_dec_ref(v_start_4649_);
v_r_4658_ = lean_box(v_res_4657_);
return v_r_4658_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Language_Lean_PosShift_mapDeclRangeExt_spec__0(lean_object* v_start_4659_, lean_object* v_s_4660_, lean_object* v_as_4661_, size_t v_i_4662_, size_t v_stop_4663_, lean_object* v_b_4664_){
_start:
{
lean_object* v___y_4666_; uint8_t v___x_4670_; 
v___x_4670_ = lean_usize_dec_eq(v_i_4662_, v_stop_4663_);
if (v___x_4670_ == 0)
{
lean_object* v___x_4671_; lean_object* v_fst_4672_; lean_object* v_snd_4673_; uint8_t v___x_4674_; 
v___x_4671_ = lean_array_uget_borrowed(v_as_4661_, v_i_4662_);
v_fst_4672_ = lean_ctor_get(v___x_4671_, 0);
v_snd_4673_ = lean_ctor_get(v___x_4671_, 1);
v___x_4674_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_rangesMove(v_start_4659_, v_snd_4673_);
if (v___x_4674_ == 0)
{
lean_object* v___x_4675_; 
lean_inc(v_snd_4673_);
lean_inc(v_fst_4672_);
v___x_4675_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_fst_4672_, v_snd_4673_, v_b_4664_);
v___y_4666_ = v___x_4675_;
goto v___jp_4665_;
}
else
{
lean_object* v___x_4676_; lean_object* v___x_4677_; 
lean_inc(v_snd_4673_);
lean_inc_ref(v_s_4660_);
v___x_4676_ = l_Lean_Language_Lean_PosShift_mapDeclarationRanges(v_s_4660_, v_snd_4673_);
lean_inc(v_fst_4672_);
v___x_4677_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_fst_4672_, v___x_4676_, v_b_4664_);
v___y_4666_ = v___x_4677_;
goto v___jp_4665_;
}
}
else
{
lean_dec_ref(v_s_4660_);
return v_b_4664_;
}
v___jp_4665_:
{
size_t v___x_4667_; size_t v___x_4668_; 
v___x_4667_ = ((size_t)1ULL);
v___x_4668_ = lean_usize_add(v_i_4662_, v___x_4667_);
v_i_4662_ = v___x_4668_;
v_b_4664_ = v___y_4666_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Language_Lean_PosShift_mapDeclRangeExt_spec__0___boxed(lean_object* v_start_4678_, lean_object* v_s_4679_, lean_object* v_as_4680_, lean_object* v_i_4681_, lean_object* v_stop_4682_, lean_object* v_b_4683_){
_start:
{
size_t v_i_boxed_4684_; size_t v_stop_boxed_4685_; lean_object* v_res_4686_; 
v_i_boxed_4684_ = lean_unbox_usize(v_i_4681_);
lean_dec(v_i_4681_);
v_stop_boxed_4685_ = lean_unbox_usize(v_stop_4682_);
lean_dec(v_stop_4682_);
v_res_4686_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Language_Lean_PosShift_mapDeclRangeExt_spec__0(v_start_4678_, v_s_4679_, v_as_4680_, v_i_boxed_4684_, v_stop_boxed_4685_, v_b_4683_);
lean_dec_ref(v_as_4680_);
lean_dec_ref(v_start_4678_);
return v_res_4686_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_PosShift_mapDeclRangeExt_spec__3(lean_object* v_prevOldRanges_4687_, lean_object* v_init_4688_, lean_object* v_x_4689_){
_start:
{
if (lean_obj_tag(v_x_4689_) == 0)
{
lean_object* v_k_4690_; lean_object* v_v_4691_; lean_object* v_l_4692_; lean_object* v_r_4693_; lean_object* v___x_4694_; lean_object* v_a_4695_; uint8_t v___x_4696_; 
v_k_4690_ = lean_ctor_get(v_x_4689_, 1);
v_v_4691_ = lean_ctor_get(v_x_4689_, 2);
v_l_4692_ = lean_ctor_get(v_x_4689_, 3);
v_r_4693_ = lean_ctor_get(v_x_4689_, 4);
v___x_4694_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_PosShift_mapDeclRangeExt_spec__3(v_prevOldRanges_4687_, v_init_4688_, v_l_4692_);
v_a_4695_ = lean_ctor_get(v___x_4694_, 0);
lean_inc(v_a_4695_);
lean_dec_ref(v___x_4694_);
v___x_4696_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_k_4690_, v_prevOldRanges_4687_);
if (v___x_4696_ == 0)
{
lean_object* v___x_4697_; lean_object* v___x_4698_; 
lean_inc(v_v_4691_);
lean_inc(v_k_4690_);
v___x_4697_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4697_, 0, v_k_4690_);
lean_ctor_set(v___x_4697_, 1, v_v_4691_);
v___x_4698_ = lean_array_push(v_a_4695_, v___x_4697_);
v_init_4688_ = v___x_4698_;
v_x_4689_ = v_r_4693_;
goto _start;
}
else
{
v_init_4688_ = v_a_4695_;
v_x_4689_ = v_r_4693_;
goto _start;
}
}
else
{
lean_object* v___x_4701_; 
v___x_4701_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4701_, 0, v_init_4688_);
return v___x_4701_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_PosShift_mapDeclRangeExt_spec__3___boxed(lean_object* v_prevOldRanges_4702_, lean_object* v_init_4703_, lean_object* v_x_4704_){
_start:
{
lean_object* v_res_4705_; 
v_res_4705_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_PosShift_mapDeclRangeExt_spec__3(v_prevOldRanges_4702_, v_init_4703_, v_x_4704_);
lean_dec(v_x_4704_);
lean_dec(v_prevOldRanges_4702_);
return v_res_4705_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Language_Lean_PosShift_mapDeclRangeExt_spec__2(lean_object* v_ranges_4706_, lean_object* v_prevOldRanges_4707_, uint8_t v___x_4708_, lean_object* v_as_4709_, size_t v_sz_4710_, size_t v_i_4711_, lean_object* v_b_4712_){
_start:
{
lean_object* v_a_4714_; uint8_t v___x_4718_; 
v___x_4718_ = lean_usize_dec_lt(v_i_4711_, v_sz_4710_);
if (v___x_4718_ == 0)
{
return v_b_4712_;
}
else
{
lean_object* v_fst_4719_; lean_object* v_snd_4720_; lean_object* v___x_4722_; uint8_t v_isShared_4723_; uint8_t v_isSharedCheck_4739_; 
v_fst_4719_ = lean_ctor_get(v_b_4712_, 0);
v_snd_4720_ = lean_ctor_get(v_b_4712_, 1);
v_isSharedCheck_4739_ = !lean_is_exclusive(v_b_4712_);
if (v_isSharedCheck_4739_ == 0)
{
v___x_4722_ = v_b_4712_;
v_isShared_4723_ = v_isSharedCheck_4739_;
goto v_resetjp_4721_;
}
else
{
lean_inc(v_snd_4720_);
lean_inc(v_fst_4719_);
lean_dec(v_b_4712_);
v___x_4722_ = lean_box(0);
v_isShared_4723_ = v_isSharedCheck_4739_;
goto v_resetjp_4721_;
}
v_resetjp_4721_:
{
lean_object* v_a_4728_; lean_object* v___x_4729_; 
v_a_4728_ = lean_array_uget_borrowed(v_as_4709_, v_i_4711_);
v___x_4729_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_ranges_4706_, v_a_4728_);
if (lean_obj_tag(v___x_4729_) == 1)
{
lean_object* v_val_4730_; uint8_t v___x_4737_; 
v_val_4730_ = lean_ctor_get(v___x_4729_, 0);
lean_inc(v_val_4730_);
lean_dec_ref_known(v___x_4729_, 1);
v___x_4737_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_a_4728_, v_prevOldRanges_4707_);
if (v___x_4737_ == 0)
{
goto v___jp_4731_;
}
else
{
if (v___x_4708_ == 0)
{
lean_dec(v_val_4730_);
goto v___jp_4724_;
}
else
{
goto v___jp_4731_;
}
}
v___jp_4731_:
{
uint8_t v___x_4732_; 
v___x_4732_ = l_Lean_NameSet_contains(v_snd_4720_, v_a_4728_);
if (v___x_4732_ == 0)
{
lean_object* v___x_4733_; lean_object* v___x_4734_; lean_object* v___x_4735_; lean_object* v___x_4736_; 
lean_del_object(v___x_4722_);
lean_inc_n(v_a_4728_, 2);
v___x_4733_ = l_Lean_NameSet_insert(v_snd_4720_, v_a_4728_);
v___x_4734_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4734_, 0, v_a_4728_);
lean_ctor_set(v___x_4734_, 1, v_val_4730_);
v___x_4735_ = lean_array_push(v_fst_4719_, v___x_4734_);
v___x_4736_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4736_, 0, v___x_4735_);
lean_ctor_set(v___x_4736_, 1, v___x_4733_);
v_a_4714_ = v___x_4736_;
goto v___jp_4713_;
}
else
{
lean_dec(v_val_4730_);
goto v___jp_4724_;
}
}
}
else
{
lean_object* v___x_4738_; 
lean_dec(v___x_4729_);
lean_del_object(v___x_4722_);
v___x_4738_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4738_, 0, v_fst_4719_);
lean_ctor_set(v___x_4738_, 1, v_snd_4720_);
v_a_4714_ = v___x_4738_;
goto v___jp_4713_;
}
v___jp_4724_:
{
lean_object* v___x_4726_; 
if (v_isShared_4723_ == 0)
{
v___x_4726_ = v___x_4722_;
goto v_reusejp_4725_;
}
else
{
lean_object* v_reuseFailAlloc_4727_; 
v_reuseFailAlloc_4727_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4727_, 0, v_fst_4719_);
lean_ctor_set(v_reuseFailAlloc_4727_, 1, v_snd_4720_);
v___x_4726_ = v_reuseFailAlloc_4727_;
goto v_reusejp_4725_;
}
v_reusejp_4725_:
{
v_a_4714_ = v___x_4726_;
goto v___jp_4713_;
}
}
}
}
v___jp_4713_:
{
size_t v___x_4715_; size_t v___x_4716_; 
v___x_4715_ = ((size_t)1ULL);
v___x_4716_ = lean_usize_add(v_i_4711_, v___x_4715_);
v_i_4711_ = v___x_4716_;
v_b_4712_ = v_a_4714_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Language_Lean_PosShift_mapDeclRangeExt_spec__2___boxed(lean_object* v_ranges_4740_, lean_object* v_prevOldRanges_4741_, lean_object* v___x_4742_, lean_object* v_as_4743_, lean_object* v_sz_4744_, lean_object* v_i_4745_, lean_object* v_b_4746_){
_start:
{
uint8_t v___x_1875__boxed_4747_; size_t v_sz_boxed_4748_; size_t v_i_boxed_4749_; lean_object* v_res_4750_; 
v___x_1875__boxed_4747_ = lean_unbox(v___x_4742_);
v_sz_boxed_4748_ = lean_unbox_usize(v_sz_4744_);
lean_dec(v_sz_4744_);
v_i_boxed_4749_ = lean_unbox_usize(v_i_4745_);
lean_dec(v_i_4745_);
v_res_4750_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Language_Lean_PosShift_mapDeclRangeExt_spec__2(v_ranges_4740_, v_prevOldRanges_4741_, v___x_1875__boxed_4747_, v_as_4743_, v_sz_boxed_4748_, v_i_boxed_4749_, v_b_4746_);
lean_dec_ref(v_as_4743_);
lean_dec(v_prevOldRanges_4741_);
lean_dec(v_ranges_4740_);
return v_res_4750_;
}
}
static lean_object* _init_l_Lean_Language_Lean_PosShift_mapDeclRangeExt___closed__1(void){
_start:
{
lean_object* v_seen_4753_; lean_object* v_added_4754_; lean_object* v___x_4755_; 
v_seen_4753_ = l_Lean_NameSet_empty;
v_added_4754_ = ((lean_object*)(l_Lean_Language_Lean_PosShift_mapDeclRangeExt___closed__0));
v___x_4755_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4755_, 0, v_added_4754_);
lean_ctor_set(v___x_4755_, 1, v_seen_4753_);
return v___x_4755_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapDeclRangeExt(lean_object* v_s_4756_, lean_object* v_candidates_4757_, lean_object* v_prevOld_4758_, lean_object* v_prevNew_4759_, lean_object* v_env_4760_){
_start:
{
lean_object* v___x_4761_; lean_object* v_ext_4762_; lean_object* v___x_4763_; lean_object* v___x_4764_; uint8_t v___y_4766_; lean_object* v___y_4767_; uint8_t v___x_4771_; lean_object* v_ranges_4772_; lean_object* v_oldMap_4773_; lean_object* v_start_4774_; lean_object* v_prevOldRanges_4775_; lean_object* v_prevNewRanges_4776_; lean_object* v_start_4777_; lean_object* v___y_4779_; lean_object* v_added_4788_; lean_object* v_added_4796_; uint8_t v___x_4797_; 
v___x_4761_ = lean_box(1);
v_ext_4762_ = l_Lean_declRangeExt;
v___x_4763_ = lean_box(1);
v___x_4764_ = lean_box(0);
v___x_4771_ = 0;
lean_inc_ref(v_env_4760_);
v_ranges_4772_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_4761_, v_ext_4762_, v_env_4760_, v___x_4763_, v___x_4764_, v___x_4771_);
v_oldMap_4773_ = lean_ctor_get(v_s_4756_, 0);
v_start_4774_ = lean_ctor_get(v_s_4756_, 2);
v_prevOldRanges_4775_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_4761_, v_ext_4762_, v_prevOld_4758_, v___x_4763_, v___x_4764_, v___x_4771_);
v_prevNewRanges_4776_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_4761_, v_ext_4762_, v_prevNew_4759_, v___x_4763_, v___x_4764_, v___x_4771_);
lean_inc_ref(v_oldMap_4773_);
v_start_4777_ = l_Lean_FileMap_toPosition(v_oldMap_4773_, v_start_4774_);
v_added_4796_ = ((lean_object*)(l_Lean_Language_Lean_PosShift_mapDeclRangeExt___closed__0));
v___x_4797_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_sameObjectImpl___redArg(v_ranges_4772_, v_prevOldRanges_4775_);
if (v___x_4797_ == 0)
{
lean_object* v___x_4798_; lean_object* v___x_4799_; size_t v_sz_4800_; size_t v___x_4801_; lean_object* v___x_4802_; lean_object* v_fst_4803_; lean_object* v___x_4804_; lean_object* v___x_4805_; lean_object* v___x_4806_; lean_object* v___x_4807_; uint8_t v___x_4808_; 
v___x_4798_ = lean_thunk_get_own(v_candidates_4757_);
v___x_4799_ = lean_obj_once(&l_Lean_Language_Lean_PosShift_mapDeclRangeExt___closed__1, &l_Lean_Language_Lean_PosShift_mapDeclRangeExt___closed__1_once, _init_l_Lean_Language_Lean_PosShift_mapDeclRangeExt___closed__1);
v_sz_4800_ = lean_array_size(v___x_4798_);
v___x_4801_ = ((size_t)0ULL);
v___x_4802_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Language_Lean_PosShift_mapDeclRangeExt_spec__2(v_ranges_4772_, v_prevOldRanges_4775_, v___x_4797_, v___x_4798_, v_sz_4800_, v___x_4801_, v___x_4799_);
lean_dec(v___x_4798_);
v_fst_4803_ = lean_ctor_get(v___x_4802_, 0);
lean_inc(v_fst_4803_);
lean_dec_ref(v___x_4802_);
v___x_4804_ = lean_array_get_size(v_fst_4803_);
v___x_4805_ = l_Lean_Language_Lean_PosShift_mapDeclRangeExt___lam__1(v_ranges_4772_);
v___x_4806_ = l_Lean_Language_Lean_PosShift_mapDeclRangeExt___lam__1(v_prevOldRanges_4775_);
v___x_4807_ = lean_nat_sub(v___x_4805_, v___x_4806_);
lean_dec(v___x_4806_);
lean_dec(v___x_4805_);
v___x_4808_ = lean_nat_dec_eq(v___x_4804_, v___x_4807_);
lean_dec(v___x_4807_);
if (v___x_4808_ == 0)
{
lean_object* v___x_4809_; lean_object* v_a_4810_; 
lean_dec(v_fst_4803_);
v___x_4809_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_PosShift_mapDeclRangeExt_spec__3(v_prevOldRanges_4775_, v_added_4796_, v_ranges_4772_);
lean_dec(v_ranges_4772_);
v_a_4810_ = lean_ctor_get(v___x_4809_, 0);
lean_inc(v_a_4810_);
lean_dec_ref(v___x_4809_);
v_added_4788_ = v_a_4810_;
goto v___jp_4787_;
}
else
{
lean_dec(v_ranges_4772_);
v_added_4788_ = v_fst_4803_;
goto v___jp_4787_;
}
}
else
{
lean_dec(v_ranges_4772_);
v_added_4788_ = v_added_4796_;
goto v___jp_4787_;
}
v___jp_4765_:
{
lean_object* v___f_4768_; lean_object* v___x_4769_; lean_object* v___x_4770_; 
v___f_4768_ = lean_alloc_closure((void*)(l_Lean_Language_Lean_PosShift_mapDeclRangeExt___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4768_, 0, v___y_4767_);
v___x_4769_ = lean_box(0);
v___x_4770_ = l_Lean_PersistentEnvExtension_modifyState___redArg(v_ext_4762_, v_env_4760_, v___f_4768_, v___x_4763_, v___x_4764_, v___y_4766_, v___x_4769_);
return v___x_4770_;
}
v___jp_4778_:
{
uint8_t v___x_4780_; lean_object* v___x_4781_; lean_object* v___x_4782_; uint8_t v___x_4783_; 
v___x_4780_ = 1;
v___x_4781_ = lean_unsigned_to_nat(0u);
v___x_4782_ = lean_array_get_size(v___y_4779_);
v___x_4783_ = lean_nat_dec_lt(v___x_4781_, v___x_4782_);
if (v___x_4783_ == 0)
{
lean_dec_ref(v___y_4779_);
lean_dec_ref(v_start_4777_);
lean_dec_ref(v_s_4756_);
v___y_4766_ = v___x_4780_;
v___y_4767_ = v_prevNewRanges_4776_;
goto v___jp_4765_;
}
else
{
size_t v___x_4784_; size_t v___x_4785_; lean_object* v___x_4786_; 
v___x_4784_ = ((size_t)0ULL);
v___x_4785_ = lean_usize_of_nat(v___x_4782_);
v___x_4786_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Language_Lean_PosShift_mapDeclRangeExt_spec__0(v_start_4777_, v_s_4756_, v___y_4779_, v___x_4784_, v___x_4785_, v_prevNewRanges_4776_);
lean_dec_ref(v___y_4779_);
lean_dec_ref(v_start_4777_);
v___y_4766_ = v___x_4780_;
v___y_4767_ = v___x_4786_;
goto v___jp_4765_;
}
}
v___jp_4787_:
{
uint8_t v___x_4789_; 
v___x_4789_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_sameObjectImpl___redArg(v_prevNewRanges_4776_, v_prevOldRanges_4775_);
lean_dec(v_prevOldRanges_4775_);
if (v___x_4789_ == 0)
{
v___y_4779_ = v_added_4788_;
goto v___jp_4778_;
}
else
{
lean_object* v___x_4790_; lean_object* v___x_4791_; uint8_t v___x_4792_; 
v___x_4790_ = lean_unsigned_to_nat(0u);
v___x_4791_ = lean_array_get_size(v_added_4788_);
v___x_4792_ = lean_nat_dec_lt(v___x_4790_, v___x_4791_);
if (v___x_4792_ == 0)
{
lean_dec_ref(v_added_4788_);
lean_dec_ref(v_start_4777_);
lean_dec(v_prevNewRanges_4776_);
lean_dec_ref(v_s_4756_);
return v_env_4760_;
}
else
{
if (v___x_4792_ == 0)
{
lean_dec_ref(v_added_4788_);
lean_dec_ref(v_start_4777_);
lean_dec(v_prevNewRanges_4776_);
lean_dec_ref(v_s_4756_);
return v_env_4760_;
}
else
{
size_t v___x_4793_; size_t v___x_4794_; uint8_t v___x_4795_; 
v___x_4793_ = ((size_t)0ULL);
v___x_4794_ = lean_usize_of_nat(v___x_4791_);
v___x_4795_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_PosShift_mapDeclRangeExt_spec__1(v_start_4777_, v___x_4789_, v_added_4788_, v___x_4793_, v___x_4794_);
if (v___x_4795_ == 0)
{
lean_dec_ref(v_added_4788_);
lean_dec_ref(v_start_4777_);
lean_dec(v_prevNewRanges_4776_);
lean_dec_ref(v_s_4756_);
return v_env_4760_;
}
else
{
v___y_4779_ = v_added_4788_;
goto v___jp_4778_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapDeclRangeExt___boxed(lean_object* v_s_4811_, lean_object* v_candidates_4812_, lean_object* v_prevOld_4813_, lean_object* v_prevNew_4814_, lean_object* v_env_4815_){
_start:
{
lean_object* v_res_4816_; 
v_res_4816_ = l_Lean_Language_Lean_PosShift_mapDeclRangeExt(v_s_4811_, v_candidates_4812_, v_prevOld_4813_, v_prevNew_4814_, v_env_4815_);
lean_dec_ref(v_candidates_4812_);
return v_res_4816_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Language_Lean_PosShift_mapCmdState_spec__0(lean_object* v_s_4817_, lean_object* v_a_4818_, lean_object* v_a_4819_){
_start:
{
if (lean_obj_tag(v_a_4818_) == 0)
{
lean_object* v___x_4820_; 
v___x_4820_ = l_List_reverse___redArg(v_a_4819_);
return v___x_4820_;
}
else
{
lean_object* v_head_4821_; lean_object* v_tail_4822_; lean_object* v___x_4824_; uint8_t v_isShared_4825_; uint8_t v_isSharedCheck_4831_; 
v_head_4821_ = lean_ctor_get(v_a_4818_, 0);
v_tail_4822_ = lean_ctor_get(v_a_4818_, 1);
v_isSharedCheck_4831_ = !lean_is_exclusive(v_a_4818_);
if (v_isSharedCheck_4831_ == 0)
{
v___x_4824_ = v_a_4818_;
v_isShared_4825_ = v_isSharedCheck_4831_;
goto v_resetjp_4823_;
}
else
{
lean_inc(v_tail_4822_);
lean_inc(v_head_4821_);
lean_dec(v_a_4818_);
v___x_4824_ = lean_box(0);
v_isShared_4825_ = v_isSharedCheck_4831_;
goto v_resetjp_4823_;
}
v_resetjp_4823_:
{
lean_object* v___x_4826_; lean_object* v___x_4828_; 
v___x_4826_ = l_Lean_Language_Lean_PosShift_mapScope(v_s_4817_, v_head_4821_);
if (v_isShared_4825_ == 0)
{
lean_ctor_set(v___x_4824_, 1, v_a_4819_);
lean_ctor_set(v___x_4824_, 0, v___x_4826_);
v___x_4828_ = v___x_4824_;
goto v_reusejp_4827_;
}
else
{
lean_object* v_reuseFailAlloc_4830_; 
v_reuseFailAlloc_4830_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4830_, 0, v___x_4826_);
lean_ctor_set(v_reuseFailAlloc_4830_, 1, v_a_4819_);
v___x_4828_ = v_reuseFailAlloc_4830_;
goto v_reusejp_4827_;
}
v_reusejp_4827_:
{
v_a_4818_ = v_tail_4822_;
v_a_4819_ = v___x_4828_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Language_Lean_PosShift_mapCmdState_spec__0___boxed(lean_object* v_s_4832_, lean_object* v_a_4833_, lean_object* v_a_4834_){
_start:
{
lean_object* v_res_4835_; 
v_res_4835_ = l_List_mapTR_loop___at___00Lean_Language_Lean_PosShift_mapCmdState_spec__0(v_s_4832_, v_a_4833_, v_a_4834_);
lean_dec_ref(v_s_4832_);
return v_res_4835_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapCmdState(lean_object* v_s_4836_, lean_object* v_candidates_4837_, lean_object* v_prevOld_4838_, lean_object* v_prevNew_4839_, lean_object* v_st_4840_){
_start:
{
lean_object* v_env_4841_; lean_object* v_scopes_4842_; lean_object* v_env_4843_; lean_object* v_scopes_4844_; lean_object* v_env_4845_; lean_object* v_messages_4846_; lean_object* v_scopes_4847_; lean_object* v_usedQuotCtxts_4848_; lean_object* v_nextMacroScope_4849_; lean_object* v_maxRecDepth_4850_; lean_object* v_ngen_4851_; lean_object* v_auxDeclNGen_4852_; lean_object* v_infoState_4853_; lean_object* v_traceState_4854_; lean_object* v_snapshotTasks_4855_; lean_object* v_prevLinterStates_4856_; lean_object* v_codeQualityEntryTasks_4857_; lean_object* v___x_4859_; uint8_t v_isShared_4860_; uint8_t v_isSharedCheck_4871_; 
v_env_4841_ = lean_ctor_get(v_prevOld_4838_, 0);
lean_inc_ref(v_env_4841_);
v_scopes_4842_ = lean_ctor_get(v_prevOld_4838_, 2);
lean_inc(v_scopes_4842_);
lean_dec_ref(v_prevOld_4838_);
v_env_4843_ = lean_ctor_get(v_prevNew_4839_, 0);
lean_inc_ref(v_env_4843_);
v_scopes_4844_ = lean_ctor_get(v_prevNew_4839_, 2);
lean_inc(v_scopes_4844_);
lean_dec_ref(v_prevNew_4839_);
v_env_4845_ = lean_ctor_get(v_st_4840_, 0);
v_messages_4846_ = lean_ctor_get(v_st_4840_, 1);
v_scopes_4847_ = lean_ctor_get(v_st_4840_, 2);
v_usedQuotCtxts_4848_ = lean_ctor_get(v_st_4840_, 3);
v_nextMacroScope_4849_ = lean_ctor_get(v_st_4840_, 4);
v_maxRecDepth_4850_ = lean_ctor_get(v_st_4840_, 5);
v_ngen_4851_ = lean_ctor_get(v_st_4840_, 6);
v_auxDeclNGen_4852_ = lean_ctor_get(v_st_4840_, 7);
v_infoState_4853_ = lean_ctor_get(v_st_4840_, 8);
v_traceState_4854_ = lean_ctor_get(v_st_4840_, 9);
v_snapshotTasks_4855_ = lean_ctor_get(v_st_4840_, 10);
v_prevLinterStates_4856_ = lean_ctor_get(v_st_4840_, 11);
v_codeQualityEntryTasks_4857_ = lean_ctor_get(v_st_4840_, 12);
v_isSharedCheck_4871_ = !lean_is_exclusive(v_st_4840_);
if (v_isSharedCheck_4871_ == 0)
{
v___x_4859_ = v_st_4840_;
v_isShared_4860_ = v_isSharedCheck_4871_;
goto v_resetjp_4858_;
}
else
{
lean_inc(v_codeQualityEntryTasks_4857_);
lean_inc(v_prevLinterStates_4856_);
lean_inc(v_snapshotTasks_4855_);
lean_inc(v_traceState_4854_);
lean_inc(v_infoState_4853_);
lean_inc(v_auxDeclNGen_4852_);
lean_inc(v_ngen_4851_);
lean_inc(v_maxRecDepth_4850_);
lean_inc(v_nextMacroScope_4849_);
lean_inc(v_usedQuotCtxts_4848_);
lean_inc(v_scopes_4847_);
lean_inc(v_messages_4846_);
lean_inc(v_env_4845_);
lean_dec(v_st_4840_);
v___x_4859_ = lean_box(0);
v_isShared_4860_ = v_isSharedCheck_4871_;
goto v_resetjp_4858_;
}
v_resetjp_4858_:
{
lean_object* v___x_4861_; uint8_t v___x_4862_; 
lean_inc_ref(v_s_4836_);
v___x_4861_ = l_Lean_Language_Lean_PosShift_mapDeclRangeExt(v_s_4836_, v_candidates_4837_, v_env_4841_, v_env_4843_, v_env_4845_);
v___x_4862_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_PosShift_sameObjectImpl___redArg(v_scopes_4847_, v_scopes_4842_);
lean_dec(v_scopes_4842_);
if (v___x_4862_ == 0)
{
lean_object* v___x_4863_; lean_object* v___x_4864_; lean_object* v___x_4866_; 
lean_dec(v_scopes_4844_);
v___x_4863_ = lean_box(0);
v___x_4864_ = l_List_mapTR_loop___at___00Lean_Language_Lean_PosShift_mapCmdState_spec__0(v_s_4836_, v_scopes_4847_, v___x_4863_);
lean_dec_ref(v_s_4836_);
if (v_isShared_4860_ == 0)
{
lean_ctor_set(v___x_4859_, 2, v___x_4864_);
lean_ctor_set(v___x_4859_, 0, v___x_4861_);
v___x_4866_ = v___x_4859_;
goto v_reusejp_4865_;
}
else
{
lean_object* v_reuseFailAlloc_4867_; 
v_reuseFailAlloc_4867_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_4867_, 0, v___x_4861_);
lean_ctor_set(v_reuseFailAlloc_4867_, 1, v_messages_4846_);
lean_ctor_set(v_reuseFailAlloc_4867_, 2, v___x_4864_);
lean_ctor_set(v_reuseFailAlloc_4867_, 3, v_usedQuotCtxts_4848_);
lean_ctor_set(v_reuseFailAlloc_4867_, 4, v_nextMacroScope_4849_);
lean_ctor_set(v_reuseFailAlloc_4867_, 5, v_maxRecDepth_4850_);
lean_ctor_set(v_reuseFailAlloc_4867_, 6, v_ngen_4851_);
lean_ctor_set(v_reuseFailAlloc_4867_, 7, v_auxDeclNGen_4852_);
lean_ctor_set(v_reuseFailAlloc_4867_, 8, v_infoState_4853_);
lean_ctor_set(v_reuseFailAlloc_4867_, 9, v_traceState_4854_);
lean_ctor_set(v_reuseFailAlloc_4867_, 10, v_snapshotTasks_4855_);
lean_ctor_set(v_reuseFailAlloc_4867_, 11, v_prevLinterStates_4856_);
lean_ctor_set(v_reuseFailAlloc_4867_, 12, v_codeQualityEntryTasks_4857_);
v___x_4866_ = v_reuseFailAlloc_4867_;
goto v_reusejp_4865_;
}
v_reusejp_4865_:
{
return v___x_4866_;
}
}
else
{
lean_object* v___x_4869_; 
lean_dec(v_scopes_4847_);
lean_dec_ref(v_s_4836_);
if (v_isShared_4860_ == 0)
{
lean_ctor_set(v___x_4859_, 2, v_scopes_4844_);
lean_ctor_set(v___x_4859_, 0, v___x_4861_);
v___x_4869_ = v___x_4859_;
goto v_reusejp_4868_;
}
else
{
lean_object* v_reuseFailAlloc_4870_; 
v_reuseFailAlloc_4870_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_4870_, 0, v___x_4861_);
lean_ctor_set(v_reuseFailAlloc_4870_, 1, v_messages_4846_);
lean_ctor_set(v_reuseFailAlloc_4870_, 2, v_scopes_4844_);
lean_ctor_set(v_reuseFailAlloc_4870_, 3, v_usedQuotCtxts_4848_);
lean_ctor_set(v_reuseFailAlloc_4870_, 4, v_nextMacroScope_4849_);
lean_ctor_set(v_reuseFailAlloc_4870_, 5, v_maxRecDepth_4850_);
lean_ctor_set(v_reuseFailAlloc_4870_, 6, v_ngen_4851_);
lean_ctor_set(v_reuseFailAlloc_4870_, 7, v_auxDeclNGen_4852_);
lean_ctor_set(v_reuseFailAlloc_4870_, 8, v_infoState_4853_);
lean_ctor_set(v_reuseFailAlloc_4870_, 9, v_traceState_4854_);
lean_ctor_set(v_reuseFailAlloc_4870_, 10, v_snapshotTasks_4855_);
lean_ctor_set(v_reuseFailAlloc_4870_, 11, v_prevLinterStates_4856_);
lean_ctor_set(v_reuseFailAlloc_4870_, 12, v_codeQualityEntryTasks_4857_);
v___x_4869_ = v_reuseFailAlloc_4870_;
goto v_reusejp_4868_;
}
v_reusejp_4868_:
{
return v___x_4869_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapCmdState___boxed(lean_object* v_s_4872_, lean_object* v_candidates_4873_, lean_object* v_prevOld_4874_, lean_object* v_prevNew_4875_, lean_object* v_st_4876_){
_start:
{
lean_object* v_res_4877_; 
v_res_4877_ = l_Lean_Language_Lean_PosShift_mapCmdState(v_s_4872_, v_candidates_4873_, v_prevOld_4874_, v_prevNew_4875_, v_st_4876_);
lean_dec_ref(v_candidates_4873_);
return v_res_4877_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_toSnapshotTree___at___00Lean_Language_Lean_PosShift_mapElabSnap_x3f_spec__0(lean_object* v_a_4878_){
_start:
{
lean_object* v_toSnapshotTreeM_4879_; lean_object* v___x_4880_; lean_object* v___x_4881_; 
v_toSnapshotTreeM_4879_ = lean_ctor_get(v_a_4878_, 1);
lean_inc_ref(v_toSnapshotTreeM_4879_);
lean_dec_ref(v_a_4878_);
v___x_4880_ = l_Lean_Language_instInhabitedSnapshotTreeTransform_default;
v___x_4881_ = lean_apply_1(v_toSnapshotTreeM_4879_, v___x_4880_);
return v___x_4881_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_DynamicSnapshot_ofTyped___at___00Lean_Language_Lean_PosShift_mapElabSnap_x3f_spec__1___lam__0(lean_object* v_val_4882_, lean_object* v___y_4883_){
_start:
{
lean_object* v___x_4884_; lean_object* v___x_4885_; lean_object* v___x_4886_; 
v___x_4884_ = l_Lean_Language_Snapshot_transform(v_val_4882_, v___y_4883_);
v___x_4885_ = ((lean_object*)(l_Lean_Language_Lean_PosShift_mapTree_x3f___closed__0));
v___x_4886_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4886_, 0, v___x_4884_);
lean_ctor_set(v___x_4886_, 1, v___x_4885_);
return v___x_4886_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_DynamicSnapshot_ofTyped___at___00Lean_Language_Lean_PosShift_mapElabSnap_x3f_spec__1___lam__0___boxed(lean_object* v_val_4887_, lean_object* v___y_4888_){
_start:
{
lean_object* v_res_4889_; 
v_res_4889_ = l_Lean_Language_DynamicSnapshot_ofTyped___at___00Lean_Language_Lean_PosShift_mapElabSnap_x3f_spec__1___lam__0(v_val_4887_, v___y_4888_);
lean_dec_ref(v___y_4888_);
return v_res_4889_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_DynamicSnapshot_ofTyped___at___00Lean_Language_Lean_PosShift_mapElabSnap_x3f_spec__1(lean_object* v_inst_4890_, lean_object* v_val_4891_){
_start:
{
lean_object* v___f_4892_; lean_object* v___x_4893_; lean_object* v___x_4894_; 
lean_inc_ref(v_val_4891_);
v___f_4892_ = lean_alloc_closure((void*)(l_Lean_Language_DynamicSnapshot_ofTyped___at___00Lean_Language_Lean_PosShift_mapElabSnap_x3f_spec__1___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4892_, 0, v_val_4891_);
v___x_4893_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4893_, 0, v_inst_4890_);
lean_ctor_set(v___x_4893_, 1, v_val_4891_);
v___x_4894_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4894_, 0, v___x_4893_);
lean_ctor_set(v___x_4894_, 1, v___f_4892_);
return v___x_4894_;
}
}
static lean_object* _init_l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__2(void){
_start:
{
uint8_t v___x_4900_; lean_object* v___x_4901_; lean_object* v___x_4902_; 
v___x_4900_ = 1;
v___x_4901_ = ((lean_object*)(l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__1));
v___x_4902_ = l_Lean_Name_toString(v___x_4901_, v___x_4900_);
return v___x_4902_;
}
}
static lean_object* _init_l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__3(void){
_start:
{
lean_object* v___x_4903_; lean_object* v___x_4904_; lean_object* v___x_4905_; 
v___x_4903_ = lean_unsigned_to_nat(32u);
v___x_4904_ = lean_mk_empty_array_with_capacity(v___x_4903_);
v___x_4905_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4905_, 0, v___x_4904_);
return v___x_4905_;
}
}
static lean_object* _init_l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__4(void){
_start:
{
size_t v___x_4906_; lean_object* v___x_4907_; lean_object* v___x_4908_; lean_object* v___x_4909_; lean_object* v___x_4910_; lean_object* v___x_4911_; 
v___x_4906_ = ((size_t)5ULL);
v___x_4907_ = lean_unsigned_to_nat(0u);
v___x_4908_ = lean_unsigned_to_nat(32u);
v___x_4909_ = lean_mk_empty_array_with_capacity(v___x_4908_);
v___x_4910_ = lean_obj_once(&l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__3, &l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__3_once, _init_l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__3);
v___x_4911_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_4911_, 0, v___x_4910_);
lean_ctor_set(v___x_4911_, 1, v___x_4909_);
lean_ctor_set(v___x_4911_, 2, v___x_4907_);
lean_ctor_set(v___x_4911_, 3, v___x_4907_);
lean_ctor_set_usize(v___x_4911_, 4, v___x_4906_);
return v___x_4911_;
}
}
static lean_object* _init_l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__5(void){
_start:
{
lean_object* v___x_4912_; uint64_t v___x_4913_; lean_object* v___x_4914_; 
v___x_4912_ = lean_obj_once(&l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__4, &l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__4_once, _init_l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__4);
v___x_4913_ = 0ULL;
v___x_4914_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_4914_, 0, v___x_4912_);
lean_ctor_set_uint64(v___x_4914_, sizeof(void*)*1, v___x_4913_);
return v___x_4914_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapElabSnap_x3f(lean_object* v_s_4915_, lean_object* v_scope_4916_, uint8_t v_lineShift_4917_, lean_object* v_stx_4918_, lean_object* v_cmdState_4919_, lean_object* v_e_4920_, lean_object* v_a_4921_){
_start:
{
lean_object* v_toSnapshot_4923_; lean_object* v_elabSnap_4924_; lean_object* v_resultSnap_4925_; lean_object* v_infoTreeSnap_4926_; lean_object* v_reportSnap_4927_; lean_object* v___x_4929_; uint8_t v_isShared_4930_; uint8_t v_isSharedCheck_5052_; 
v_toSnapshot_4923_ = lean_ctor_get(v_e_4920_, 0);
v_elabSnap_4924_ = lean_ctor_get(v_e_4920_, 1);
v_resultSnap_4925_ = lean_ctor_get(v_e_4920_, 2);
v_infoTreeSnap_4926_ = lean_ctor_get(v_e_4920_, 3);
v_reportSnap_4927_ = lean_ctor_get(v_e_4920_, 4);
v_isSharedCheck_5052_ = !lean_is_exclusive(v_e_4920_);
if (v_isSharedCheck_5052_ == 0)
{
v___x_4929_ = v_e_4920_;
v_isShared_4930_ = v_isSharedCheck_5052_;
goto v_resetjp_4928_;
}
else
{
lean_inc(v_reportSnap_4927_);
lean_inc(v_infoTreeSnap_4926_);
lean_inc(v_resultSnap_4925_);
lean_inc(v_elabSnap_4924_);
lean_inc(v_toSnapshot_4923_);
lean_dec(v_e_4920_);
v___x_4929_ = lean_box(0);
v_isShared_4930_ = v_isSharedCheck_5052_;
goto v_resetjp_4928_;
}
v_resetjp_4928_:
{
lean_object* v___x_4931_; 
lean_inc_ref(v_s_4915_);
v___x_4931_ = l_Lean_Language_Lean_PosShift_mapSnapshot_x3f(v_s_4915_, v_scope_4916_, v_toSnapshot_4923_, v_a_4921_);
if (lean_obj_tag(v___x_4931_) == 0)
{
lean_object* v_a_4932_; lean_object* v___x_4934_; uint8_t v_isShared_4935_; uint8_t v_isSharedCheck_4939_; 
lean_del_object(v___x_4929_);
lean_dec_ref(v_reportSnap_4927_);
lean_dec_ref(v_infoTreeSnap_4926_);
lean_dec_ref(v_resultSnap_4925_);
lean_dec_ref(v_elabSnap_4924_);
lean_dec_ref(v_cmdState_4919_);
lean_dec(v_stx_4918_);
lean_dec_ref(v_s_4915_);
v_a_4932_ = lean_ctor_get(v___x_4931_, 0);
v_isSharedCheck_4939_ = !lean_is_exclusive(v___x_4931_);
if (v_isSharedCheck_4939_ == 0)
{
v___x_4934_ = v___x_4931_;
v_isShared_4935_ = v_isSharedCheck_4939_;
goto v_resetjp_4933_;
}
else
{
lean_inc(v_a_4932_);
lean_dec(v___x_4931_);
v___x_4934_ = lean_box(0);
v_isShared_4935_ = v_isSharedCheck_4939_;
goto v_resetjp_4933_;
}
v_resetjp_4933_:
{
lean_object* v___x_4937_; 
if (v_isShared_4935_ == 0)
{
v___x_4937_ = v___x_4934_;
goto v_reusejp_4936_;
}
else
{
lean_object* v_reuseFailAlloc_4938_; 
v_reuseFailAlloc_4938_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4938_, 0, v_a_4932_);
v___x_4937_ = v_reuseFailAlloc_4938_;
goto v_reusejp_4936_;
}
v_reusejp_4936_:
{
return v___x_4937_;
}
}
}
else
{
lean_object* v_a_4940_; lean_object* v_fst_4941_; lean_object* v_snd_4942_; lean_object* v___x_4943_; lean_object* v___x_4944_; lean_object* v___x_4945_; 
v_a_4940_ = lean_ctor_get(v___x_4931_, 0);
lean_inc(v_a_4940_);
lean_dec_ref_known(v___x_4931_, 1);
v_fst_4941_ = lean_ctor_get(v_a_4940_, 0);
lean_inc(v_fst_4941_);
v_snd_4942_ = lean_ctor_get(v_a_4940_, 1);
lean_inc(v_snd_4942_);
lean_dec(v_a_4940_);
v___x_4943_ = l_Lean_Language_SnapshotTask_get___redArg(v_elabSnap_4924_);
lean_inc(v___x_4943_);
v___x_4944_ = l_Lean_Language_toSnapshotTree___at___00Lean_Language_Lean_PosShift_mapElabSnap_x3f_spec__0(v___x_4943_);
lean_inc_ref(v_s_4915_);
v___x_4945_ = l_Lean_Language_Lean_PosShift_mapTree_x3f(v_s_4915_, v_scope_4916_, v___x_4944_, v_snd_4942_);
if (lean_obj_tag(v___x_4945_) == 0)
{
lean_object* v_a_4946_; lean_object* v___x_4948_; uint8_t v_isShared_4949_; uint8_t v_isSharedCheck_4953_; 
lean_dec(v___x_4943_);
lean_dec(v_fst_4941_);
lean_del_object(v___x_4929_);
lean_dec_ref(v_reportSnap_4927_);
lean_dec_ref(v_infoTreeSnap_4926_);
lean_dec_ref(v_resultSnap_4925_);
lean_dec_ref(v_cmdState_4919_);
lean_dec(v_stx_4918_);
lean_dec_ref(v_s_4915_);
v_a_4946_ = lean_ctor_get(v___x_4945_, 0);
v_isSharedCheck_4953_ = !lean_is_exclusive(v___x_4945_);
if (v_isSharedCheck_4953_ == 0)
{
v___x_4948_ = v___x_4945_;
v_isShared_4949_ = v_isSharedCheck_4953_;
goto v_resetjp_4947_;
}
else
{
lean_inc(v_a_4946_);
lean_dec(v___x_4945_);
v___x_4948_ = lean_box(0);
v_isShared_4949_ = v_isSharedCheck_4953_;
goto v_resetjp_4947_;
}
v_resetjp_4947_:
{
lean_object* v___x_4951_; 
if (v_isShared_4949_ == 0)
{
v___x_4951_ = v___x_4948_;
goto v_reusejp_4950_;
}
else
{
lean_object* v_reuseFailAlloc_4952_; 
v_reuseFailAlloc_4952_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4952_, 0, v_a_4946_);
v___x_4951_ = v_reuseFailAlloc_4952_;
goto v_reusejp_4950_;
}
v_reusejp_4950_:
{
return v___x_4951_;
}
}
}
else
{
lean_object* v_a_4954_; lean_object* v_fst_4955_; lean_object* v_snd_4956_; lean_object* v___x_4957_; lean_object* v_toSnapshot_4958_; lean_object* v_codeQualityEntryTasks_4959_; lean_object* v___x_4961_; uint8_t v_isShared_4962_; uint8_t v_isSharedCheck_5050_; 
v_a_4954_ = lean_ctor_get(v___x_4945_, 0);
lean_inc(v_a_4954_);
lean_dec_ref_known(v___x_4945_, 1);
v_fst_4955_ = lean_ctor_get(v_a_4954_, 0);
lean_inc(v_fst_4955_);
v_snd_4956_ = lean_ctor_get(v_a_4954_, 1);
lean_inc(v_snd_4956_);
lean_dec(v_a_4954_);
v___x_4957_ = l_Lean_Language_SnapshotTask_get___redArg(v_resultSnap_4925_);
v_toSnapshot_4958_ = lean_ctor_get(v___x_4957_, 0);
v_codeQualityEntryTasks_4959_ = lean_ctor_get(v___x_4957_, 2);
v_isSharedCheck_5050_ = !lean_is_exclusive(v___x_4957_);
if (v_isSharedCheck_5050_ == 0)
{
lean_object* v_unused_5051_; 
v_unused_5051_ = lean_ctor_get(v___x_4957_, 1);
lean_dec(v_unused_5051_);
v___x_4961_ = v___x_4957_;
v_isShared_4962_ = v_isSharedCheck_5050_;
goto v_resetjp_4960_;
}
else
{
lean_inc(v_codeQualityEntryTasks_4959_);
lean_inc(v_toSnapshot_4958_);
lean_dec(v___x_4957_);
v___x_4961_ = lean_box(0);
v_isShared_4962_ = v_isSharedCheck_5050_;
goto v_resetjp_4960_;
}
v_resetjp_4960_:
{
lean_object* v___x_4963_; 
lean_inc_ref(v_s_4915_);
v___x_4963_ = l_Lean_Language_Lean_PosShift_mapSnapshot_x3f(v_s_4915_, v_scope_4916_, v_toSnapshot_4958_, v_snd_4956_);
if (lean_obj_tag(v___x_4963_) == 0)
{
lean_object* v_a_4964_; lean_object* v___x_4966_; uint8_t v_isShared_4967_; uint8_t v_isSharedCheck_4971_; 
lean_del_object(v___x_4961_);
lean_dec_ref(v_codeQualityEntryTasks_4959_);
lean_dec(v_fst_4955_);
lean_dec(v___x_4943_);
lean_dec(v_fst_4941_);
lean_del_object(v___x_4929_);
lean_dec_ref(v_reportSnap_4927_);
lean_dec_ref(v_infoTreeSnap_4926_);
lean_dec_ref(v_cmdState_4919_);
lean_dec(v_stx_4918_);
lean_dec_ref(v_s_4915_);
v_a_4964_ = lean_ctor_get(v___x_4963_, 0);
v_isSharedCheck_4971_ = !lean_is_exclusive(v___x_4963_);
if (v_isSharedCheck_4971_ == 0)
{
v___x_4966_ = v___x_4963_;
v_isShared_4967_ = v_isSharedCheck_4971_;
goto v_resetjp_4965_;
}
else
{
lean_inc(v_a_4964_);
lean_dec(v___x_4963_);
v___x_4966_ = lean_box(0);
v_isShared_4967_ = v_isSharedCheck_4971_;
goto v_resetjp_4965_;
}
v_resetjp_4965_:
{
lean_object* v___x_4969_; 
if (v_isShared_4967_ == 0)
{
v___x_4969_ = v___x_4966_;
goto v_reusejp_4968_;
}
else
{
lean_object* v_reuseFailAlloc_4970_; 
v_reuseFailAlloc_4970_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4970_, 0, v_a_4964_);
v___x_4969_ = v_reuseFailAlloc_4970_;
goto v_reusejp_4968_;
}
v_reusejp_4968_:
{
return v___x_4969_;
}
}
}
else
{
lean_object* v_a_4972_; lean_object* v_fst_4973_; lean_object* v_snd_4974_; lean_object* v___x_4975_; lean_object* v___x_4976_; 
v_a_4972_ = lean_ctor_get(v___x_4963_, 0);
lean_inc(v_a_4972_);
lean_dec_ref_known(v___x_4963_, 1);
v_fst_4973_ = lean_ctor_get(v_a_4972_, 0);
lean_inc(v_fst_4973_);
v_snd_4974_ = lean_ctor_get(v_a_4972_, 1);
lean_inc(v_snd_4974_);
lean_dec(v_a_4972_);
v___x_4975_ = l_Lean_Language_SnapshotTask_get___redArg(v_infoTreeSnap_4926_);
lean_inc_ref(v_s_4915_);
v___x_4976_ = l_Lean_Language_Lean_PosShift_mapSnapshot_x3f(v_s_4915_, v_scope_4916_, v___x_4975_, v_snd_4974_);
if (lean_obj_tag(v___x_4976_) == 0)
{
lean_object* v_a_4977_; lean_object* v___x_4979_; uint8_t v_isShared_4980_; uint8_t v_isSharedCheck_4984_; 
lean_dec(v_fst_4973_);
lean_del_object(v___x_4961_);
lean_dec_ref(v_codeQualityEntryTasks_4959_);
lean_dec(v_fst_4955_);
lean_dec(v___x_4943_);
lean_dec(v_fst_4941_);
lean_del_object(v___x_4929_);
lean_dec_ref(v_reportSnap_4927_);
lean_dec_ref(v_cmdState_4919_);
lean_dec(v_stx_4918_);
lean_dec_ref(v_s_4915_);
v_a_4977_ = lean_ctor_get(v___x_4976_, 0);
v_isSharedCheck_4984_ = !lean_is_exclusive(v___x_4976_);
if (v_isSharedCheck_4984_ == 0)
{
v___x_4979_ = v___x_4976_;
v_isShared_4980_ = v_isSharedCheck_4984_;
goto v_resetjp_4978_;
}
else
{
lean_inc(v_a_4977_);
lean_dec(v___x_4976_);
v___x_4979_ = lean_box(0);
v_isShared_4980_ = v_isSharedCheck_4984_;
goto v_resetjp_4978_;
}
v_resetjp_4978_:
{
lean_object* v___x_4982_; 
if (v_isShared_4980_ == 0)
{
v___x_4982_ = v___x_4979_;
goto v_reusejp_4981_;
}
else
{
lean_object* v_reuseFailAlloc_4983_; 
v_reuseFailAlloc_4983_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4983_, 0, v_a_4977_);
v___x_4982_ = v_reuseFailAlloc_4983_;
goto v_reusejp_4981_;
}
v_reusejp_4981_:
{
return v___x_4982_;
}
}
}
else
{
lean_object* v_a_4985_; lean_object* v_fst_4986_; lean_object* v_snd_4987_; lean_object* v___x_4989_; uint8_t v_isShared_4990_; uint8_t v_isSharedCheck_5049_; 
v_a_4985_ = lean_ctor_get(v___x_4976_, 0);
lean_inc(v_a_4985_);
lean_dec_ref_known(v___x_4976_, 1);
v_fst_4986_ = lean_ctor_get(v_a_4985_, 0);
v_snd_4987_ = lean_ctor_get(v_a_4985_, 1);
v_isSharedCheck_5049_ = !lean_is_exclusive(v_a_4985_);
if (v_isSharedCheck_5049_ == 0)
{
v___x_4989_ = v_a_4985_;
v_isShared_4990_ = v_isSharedCheck_5049_;
goto v_resetjp_4988_;
}
else
{
lean_inc(v_snd_4987_);
lean_inc(v_fst_4986_);
lean_dec(v_a_4985_);
v___x_4989_ = lean_box(0);
v_isShared_4990_ = v_isSharedCheck_5049_;
goto v_resetjp_4988_;
}
v_resetjp_4988_:
{
lean_object* v___x_4991_; lean_object* v___x_4992_; 
v___x_4991_ = l_Lean_Language_SnapshotTask_get___redArg(v_reportSnap_4927_);
v___x_4992_ = l_Lean_Language_Lean_PosShift_mapTree_x3f(v_s_4915_, v_scope_4916_, v___x_4991_, v_snd_4987_);
if (lean_obj_tag(v___x_4992_) == 0)
{
lean_object* v_a_4993_; lean_object* v___x_4995_; uint8_t v_isShared_4996_; uint8_t v_isSharedCheck_5000_; 
lean_del_object(v___x_4989_);
lean_dec(v_fst_4986_);
lean_dec(v_fst_4973_);
lean_del_object(v___x_4961_);
lean_dec_ref(v_codeQualityEntryTasks_4959_);
lean_dec(v_fst_4955_);
lean_dec(v___x_4943_);
lean_dec(v_fst_4941_);
lean_del_object(v___x_4929_);
lean_dec_ref(v_cmdState_4919_);
lean_dec(v_stx_4918_);
v_a_4993_ = lean_ctor_get(v___x_4992_, 0);
v_isSharedCheck_5000_ = !lean_is_exclusive(v___x_4992_);
if (v_isSharedCheck_5000_ == 0)
{
v___x_4995_ = v___x_4992_;
v_isShared_4996_ = v_isSharedCheck_5000_;
goto v_resetjp_4994_;
}
else
{
lean_inc(v_a_4993_);
lean_dec(v___x_4992_);
v___x_4995_ = lean_box(0);
v_isShared_4996_ = v_isSharedCheck_5000_;
goto v_resetjp_4994_;
}
v_resetjp_4994_:
{
lean_object* v___x_4998_; 
if (v_isShared_4996_ == 0)
{
v___x_4998_ = v___x_4995_;
goto v_reusejp_4997_;
}
else
{
lean_object* v_reuseFailAlloc_4999_; 
v_reuseFailAlloc_4999_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4999_, 0, v_a_4993_);
v___x_4998_ = v_reuseFailAlloc_4999_;
goto v_reusejp_4997_;
}
v_reusejp_4997_:
{
return v___x_4998_;
}
}
}
else
{
lean_object* v_a_5001_; lean_object* v___x_5003_; uint8_t v_isShared_5004_; uint8_t v_isSharedCheck_5048_; 
v_a_5001_ = lean_ctor_get(v___x_4992_, 0);
v_isSharedCheck_5048_ = !lean_is_exclusive(v___x_4992_);
if (v_isSharedCheck_5048_ == 0)
{
v___x_5003_ = v___x_4992_;
v_isShared_5004_ = v_isSharedCheck_5048_;
goto v_resetjp_5002_;
}
else
{
lean_inc(v_a_5001_);
lean_dec(v___x_4992_);
v___x_5003_ = lean_box(0);
v_isShared_5004_ = v_isSharedCheck_5048_;
goto v_resetjp_5002_;
}
v_resetjp_5002_:
{
lean_object* v_fst_5005_; lean_object* v_snd_5006_; lean_object* v___x_5008_; uint8_t v_isShared_5009_; uint8_t v_isSharedCheck_5047_; 
v_fst_5005_ = lean_ctor_get(v_a_5001_, 0);
v_snd_5006_ = lean_ctor_get(v_a_5001_, 1);
v_isSharedCheck_5047_ = !lean_is_exclusive(v_a_5001_);
if (v_isSharedCheck_5047_ == 0)
{
v___x_5008_ = v_a_5001_;
v_isShared_5009_ = v_isSharedCheck_5047_;
goto v_resetjp_5007_;
}
else
{
lean_inc(v_snd_5006_);
lean_inc(v_fst_5005_);
lean_dec(v_a_5001_);
v___x_5008_ = lean_box(0);
v_isShared_5009_ = v_isSharedCheck_5047_;
goto v_resetjp_5007_;
}
v_resetjp_5007_:
{
lean_object* v___y_5011_; uint8_t v___y_5035_; uint8_t v_firstStays_5044_; 
v_firstStays_5044_ = lean_ctor_get_uint8(v_scope_4916_, 3);
if (v_firstStays_5044_ == 0)
{
lean_dec(v___x_4943_);
v___y_5035_ = v_firstStays_5044_;
goto v___jp_5034_;
}
else
{
if (v_lineShift_4917_ == 0)
{
lean_object* v_val_5045_; 
v_val_5045_ = lean_ctor_get(v___x_4943_, 0);
lean_inc(v_val_5045_);
lean_dec(v___x_4943_);
v___y_5011_ = v_val_5045_;
goto v___jp_5010_;
}
else
{
uint8_t v___x_5046_; 
lean_dec(v___x_4943_);
v___x_5046_ = 0;
v___y_5035_ = v___x_5046_;
goto v___jp_5034_;
}
}
v___jp_5010_:
{
lean_object* v___x_5012_; lean_object* v___x_5013_; lean_object* v___x_5015_; 
v___x_5012_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5012_, 0, v_stx_4918_);
v___x_5013_ = lean_alloc_closure((void*)(l_Lean_Language_SnapshotTree_transform___boxed), 2, 1);
lean_closure_set(v___x_5013_, 0, v_fst_4955_);
if (v_isShared_4990_ == 0)
{
lean_ctor_set(v___x_4989_, 1, v___x_5013_);
lean_ctor_set(v___x_4989_, 0, v___y_5011_);
v___x_5015_ = v___x_4989_;
goto v_reusejp_5014_;
}
else
{
lean_object* v_reuseFailAlloc_5033_; 
v_reuseFailAlloc_5033_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5033_, 0, v___y_5011_);
lean_ctor_set(v_reuseFailAlloc_5033_, 1, v___x_5013_);
v___x_5015_ = v_reuseFailAlloc_5033_;
goto v_reusejp_5014_;
}
v_reusejp_5014_:
{
lean_object* v___x_5016_; lean_object* v___x_5018_; 
lean_inc_ref(v___x_5012_);
v___x_5016_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_5012_, v___x_5015_);
if (v_isShared_4962_ == 0)
{
lean_ctor_set(v___x_4961_, 1, v_cmdState_4919_);
lean_ctor_set(v___x_4961_, 0, v_fst_4973_);
v___x_5018_ = v___x_4961_;
goto v_reusejp_5017_;
}
else
{
lean_object* v_reuseFailAlloc_5032_; 
v_reuseFailAlloc_5032_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_5032_, 0, v_fst_4973_);
lean_ctor_set(v_reuseFailAlloc_5032_, 1, v_cmdState_4919_);
lean_ctor_set(v_reuseFailAlloc_5032_, 2, v_codeQualityEntryTasks_4959_);
v___x_5018_ = v_reuseFailAlloc_5032_;
goto v_reusejp_5017_;
}
v_reusejp_5017_:
{
lean_object* v___x_5019_; lean_object* v___x_5020_; lean_object* v___x_5021_; lean_object* v___x_5022_; lean_object* v___x_5024_; 
lean_inc_ref(v___x_5012_);
v___x_5019_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_5012_, v___x_5018_);
v___x_5020_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_5012_, v_fst_4986_);
v___x_5021_ = lean_box(0);
v___x_5022_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_5021_, v_fst_5005_);
if (v_isShared_4930_ == 0)
{
lean_ctor_set(v___x_4929_, 4, v___x_5022_);
lean_ctor_set(v___x_4929_, 3, v___x_5020_);
lean_ctor_set(v___x_4929_, 2, v___x_5019_);
lean_ctor_set(v___x_4929_, 1, v___x_5016_);
lean_ctor_set(v___x_4929_, 0, v_fst_4941_);
v___x_5024_ = v___x_4929_;
goto v_reusejp_5023_;
}
else
{
lean_object* v_reuseFailAlloc_5031_; 
v_reuseFailAlloc_5031_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5031_, 0, v_fst_4941_);
lean_ctor_set(v_reuseFailAlloc_5031_, 1, v___x_5016_);
lean_ctor_set(v_reuseFailAlloc_5031_, 2, v___x_5019_);
lean_ctor_set(v_reuseFailAlloc_5031_, 3, v___x_5020_);
lean_ctor_set(v_reuseFailAlloc_5031_, 4, v___x_5022_);
v___x_5024_ = v_reuseFailAlloc_5031_;
goto v_reusejp_5023_;
}
v_reusejp_5023_:
{
lean_object* v___x_5026_; 
if (v_isShared_5009_ == 0)
{
lean_ctor_set(v___x_5008_, 0, v___x_5024_);
v___x_5026_ = v___x_5008_;
goto v_reusejp_5025_;
}
else
{
lean_object* v_reuseFailAlloc_5030_; 
v_reuseFailAlloc_5030_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5030_, 0, v___x_5024_);
lean_ctor_set(v_reuseFailAlloc_5030_, 1, v_snd_5006_);
v___x_5026_ = v_reuseFailAlloc_5030_;
goto v_reusejp_5025_;
}
v_reusejp_5025_:
{
lean_object* v___x_5028_; 
if (v_isShared_5004_ == 0)
{
lean_ctor_set(v___x_5003_, 0, v___x_5026_);
v___x_5028_ = v___x_5003_;
goto v_reusejp_5027_;
}
else
{
lean_object* v_reuseFailAlloc_5029_; 
v_reuseFailAlloc_5029_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5029_, 0, v___x_5026_);
v___x_5028_ = v_reuseFailAlloc_5029_;
goto v_reusejp_5027_;
}
v_reusejp_5027_:
{
return v___x_5028_;
}
}
}
}
}
}
v___jp_5034_:
{
lean_object* v___x_5036_; lean_object* v___x_5037_; lean_object* v___x_5038_; lean_object* v___x_5039_; lean_object* v___x_5040_; lean_object* v___x_5041_; lean_object* v___x_5042_; lean_object* v_val_5043_; 
v___x_5036_ = l_Lean_Language_instImpl_00___x40_Lean_Language_Basic_3093936625____hygCtx___hyg_8_;
v___x_5037_ = lean_obj_once(&l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__2, &l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__2_once, _init_l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__2);
v___x_5038_ = l_Lean_Language_Snapshot_Diagnostics_empty;
v___x_5039_ = lean_box(0);
v___x_5040_ = lean_obj_once(&l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__5, &l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__5_once, _init_l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___closed__5);
v___x_5041_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_5041_, 0, v___x_5037_);
lean_ctor_set(v___x_5041_, 1, v___x_5038_);
lean_ctor_set(v___x_5041_, 2, v___x_5039_);
lean_ctor_set(v___x_5041_, 3, v___x_5040_);
lean_ctor_set_uint8(v___x_5041_, sizeof(void*)*4, v___y_5035_);
v___x_5042_ = l_Lean_Language_DynamicSnapshot_ofTyped___at___00Lean_Language_Lean_PosShift_mapElabSnap_x3f_spec__1(v___x_5036_, v___x_5041_);
v_val_5043_ = lean_ctor_get(v___x_5042_, 0);
lean_inc(v_val_5043_);
lean_dec_ref(v___x_5042_);
v___y_5011_ = v_val_5043_;
goto v___jp_5010_;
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
LEAN_EXPORT lean_object* l_Lean_Language_Lean_PosShift_mapElabSnap_x3f___boxed(lean_object* v_s_5053_, lean_object* v_scope_5054_, lean_object* v_lineShift_5055_, lean_object* v_stx_5056_, lean_object* v_cmdState_5057_, lean_object* v_e_5058_, lean_object* v_a_5059_, lean_object* v_a_5060_){
_start:
{
uint8_t v_lineShift_boxed_5061_; lean_object* v_res_5062_; 
v_lineShift_boxed_5061_ = lean_unbox(v_lineShift_5055_);
v_res_5062_ = l_Lean_Language_Lean_PosShift_mapElabSnap_x3f(v_s_5053_, v_scope_5054_, v_lineShift_boxed_5061_, v_stx_5056_, v_cmdState_5057_, v_e_5058_, v_a_5059_);
lean_dec_ref(v_scope_5054_);
return v_res_5062_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_mentionsOption(lean_object* v_opt_5063_, lean_object* v_x_5064_){
_start:
{
switch(lean_obj_tag(v_x_5064_))
{
case 1:
{
lean_object* v_args_5065_; lean_object* v___x_5066_; lean_object* v___x_5067_; uint8_t v___x_5068_; 
v_args_5065_ = lean_ctor_get(v_x_5064_, 2);
v___x_5066_ = lean_unsigned_to_nat(0u);
v___x_5067_ = lean_array_get_size(v_args_5065_);
v___x_5068_ = lean_nat_dec_lt(v___x_5066_, v___x_5067_);
if (v___x_5068_ == 0)
{
return v___x_5068_;
}
else
{
if (v___x_5068_ == 0)
{
return v___x_5068_;
}
else
{
size_t v___x_5069_; size_t v___x_5070_; uint8_t v___x_5071_; 
v___x_5069_ = ((size_t)0ULL);
v___x_5070_ = lean_usize_of_nat(v___x_5067_);
v___x_5071_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_mentionsOption_spec__0(v_opt_5063_, v_args_5065_, v___x_5069_, v___x_5070_);
return v___x_5071_;
}
}
}
case 3:
{
lean_object* v_val_5072_; uint8_t v___x_5073_; 
v_val_5072_ = lean_ctor_get(v_x_5064_, 2);
v___x_5073_ = lean_name_eq(v_val_5072_, v_opt_5063_);
return v___x_5073_;
}
default: 
{
uint8_t v___x_5074_; 
v___x_5074_ = 0;
return v___x_5074_;
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_mentionsOption_spec__0(lean_object* v_opt_5075_, lean_object* v_as_5076_, size_t v_i_5077_, size_t v_stop_5078_){
_start:
{
uint8_t v___x_5079_; 
v___x_5079_ = lean_usize_dec_eq(v_i_5077_, v_stop_5078_);
if (v___x_5079_ == 0)
{
lean_object* v___x_5080_; uint8_t v___x_5081_; 
v___x_5080_ = lean_array_uget_borrowed(v_as_5076_, v_i_5077_);
v___x_5081_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_mentionsOption(v_opt_5075_, v___x_5080_);
if (v___x_5081_ == 0)
{
size_t v___x_5082_; size_t v___x_5083_; 
v___x_5082_ = ((size_t)1ULL);
v___x_5083_ = lean_usize_add(v_i_5077_, v___x_5082_);
v_i_5077_ = v___x_5083_;
goto _start;
}
else
{
return v___x_5081_;
}
}
else
{
uint8_t v___x_5085_; 
v___x_5085_ = 0;
return v___x_5085_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_mentionsOption_spec__0___boxed(lean_object* v_opt_5086_, lean_object* v_as_5087_, lean_object* v_i_5088_, lean_object* v_stop_5089_){
_start:
{
size_t v_i_boxed_5090_; size_t v_stop_boxed_5091_; uint8_t v_res_5092_; lean_object* v_r_5093_; 
v_i_boxed_5090_ = lean_unbox_usize(v_i_5088_);
lean_dec(v_i_5088_);
v_stop_boxed_5091_ = lean_unbox_usize(v_stop_5089_);
lean_dec(v_stop_5089_);
v_res_5092_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_mentionsOption_spec__0(v_opt_5086_, v_as_5087_, v_i_boxed_5090_, v_stop_boxed_5091_);
lean_dec_ref(v_as_5087_);
lean_dec(v_opt_5086_);
v_r_5093_ = lean_box(v_res_5092_);
return v_r_5093_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_mentionsOption___boxed(lean_object* v_opt_5094_, lean_object* v_x_5095_){
_start:
{
uint8_t v_res_5096_; lean_object* v_r_5097_; 
v_res_5096_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_mentionsOption(v_opt_5094_, v_x_5095_);
lean_dec(v_x_5095_);
lean_dec(v_opt_5094_);
v_r_5097_ = lean_box(v_res_5096_);
return v_r_5097_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__1___lam__0(lean_object* v_x_5101_){
_start:
{
lean_object* v___x_5102_; uint8_t v___x_5103_; 
v___x_5102_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__1___lam__0___closed__1));
v___x_5103_ = lean_name_eq(v_x_5101_, v___x_5102_);
return v___x_5103_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__1___lam__0___boxed(lean_object* v_x_5104_){
_start:
{
uint8_t v_res_5105_; lean_object* v_r_5106_; 
v_res_5105_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__1___lam__0(v_x_5104_);
lean_dec(v_x_5104_);
v_r_5106_ = lean_box(v_res_5105_);
return v_r_5106_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__1(lean_object* v_as_5108_, size_t v_i_5109_, size_t v_stop_5110_){
_start:
{
uint8_t v___x_5111_; 
v___x_5111_ = lean_usize_dec_eq(v_i_5109_, v_stop_5110_);
if (v___x_5111_ == 0)
{
lean_object* v___x_5112_; uint8_t v_severity_5113_; lean_object* v_data_5114_; uint8_t v___x_5115_; 
v___x_5112_ = lean_array_uget_borrowed(v_as_5108_, v_i_5109_);
v_severity_5113_ = lean_ctor_get_uint8(v___x_5112_, sizeof(void*)*5 + 1);
v_data_5114_ = lean_ctor_get(v___x_5112_, 4);
v___x_5115_ = 1;
if (v_severity_5113_ == 2)
{
return v___x_5115_;
}
else
{
lean_object* v___f_5116_; uint8_t v___x_5117_; 
v___f_5116_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__1___closed__0));
lean_inc(v_data_5114_);
v___x_5117_ = l_Lean_MessageData_hasTag(v___f_5116_, v_data_5114_);
if (v___x_5117_ == 0)
{
size_t v___x_5118_; size_t v___x_5119_; 
v___x_5118_ = ((size_t)1ULL);
v___x_5119_ = lean_usize_add(v_i_5109_, v___x_5118_);
v_i_5109_ = v___x_5119_;
goto _start;
}
else
{
return v___x_5115_;
}
}
}
else
{
uint8_t v___x_5121_; 
v___x_5121_ = 0;
return v___x_5121_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__1___boxed(lean_object* v_as_5122_, lean_object* v_i_5123_, lean_object* v_stop_5124_){
_start:
{
size_t v_i_boxed_5125_; size_t v_stop_boxed_5126_; uint8_t v_res_5127_; lean_object* v_r_5128_; 
v_i_boxed_5125_ = lean_unbox_usize(v_i_5123_);
lean_dec(v_i_5123_);
v_stop_boxed_5126_ = lean_unbox_usize(v_stop_5124_);
lean_dec(v_stop_5124_);
v_res_5127_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__1(v_as_5122_, v_i_boxed_5125_, v_stop_boxed_5126_);
lean_dec_ref(v_as_5122_);
v_r_5128_ = lean_box(v_res_5127_);
return v_r_5128_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__0(lean_object* v_x_5129_){
_start:
{
if (lean_obj_tag(v_x_5129_) == 0)
{
lean_object* v_cs_5130_; lean_object* v___x_5131_; lean_object* v___x_5132_; uint8_t v___x_5133_; 
v_cs_5130_ = lean_ctor_get(v_x_5129_, 0);
v___x_5131_ = lean_unsigned_to_nat(0u);
v___x_5132_ = lean_array_get_size(v_cs_5130_);
v___x_5133_ = lean_nat_dec_lt(v___x_5131_, v___x_5132_);
if (v___x_5133_ == 0)
{
return v___x_5133_;
}
else
{
size_t v___x_5134_; size_t v___x_5135_; uint8_t v___x_5136_; 
v___x_5134_ = ((size_t)0ULL);
v___x_5135_ = lean_usize_of_nat(v___x_5132_);
v___x_5136_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__0_spec__1(v_cs_5130_, v___x_5134_, v___x_5135_);
return v___x_5136_;
}
}
else
{
lean_object* v_vs_5137_; lean_object* v___x_5138_; lean_object* v___x_5139_; uint8_t v___x_5140_; 
v_vs_5137_ = lean_ctor_get(v_x_5129_, 0);
v___x_5138_ = lean_unsigned_to_nat(0u);
v___x_5139_ = lean_array_get_size(v_vs_5137_);
v___x_5140_ = lean_nat_dec_lt(v___x_5138_, v___x_5139_);
if (v___x_5140_ == 0)
{
return v___x_5140_;
}
else
{
size_t v___x_5141_; size_t v___x_5142_; uint8_t v___x_5143_; 
v___x_5141_ = ((size_t)0ULL);
v___x_5142_ = lean_usize_of_nat(v___x_5139_);
v___x_5143_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__1(v_vs_5137_, v___x_5141_, v___x_5142_);
return v___x_5143_;
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__0_spec__1(lean_object* v_as_5144_, size_t v_i_5145_, size_t v_stop_5146_){
_start:
{
uint8_t v___x_5147_; 
v___x_5147_ = lean_usize_dec_eq(v_i_5145_, v_stop_5146_);
if (v___x_5147_ == 0)
{
lean_object* v___x_5148_; uint8_t v___x_5149_; 
v___x_5148_ = lean_array_uget_borrowed(v_as_5144_, v_i_5145_);
v___x_5149_ = l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__0(v___x_5148_);
if (v___x_5149_ == 0)
{
size_t v___x_5150_; size_t v___x_5151_; 
v___x_5150_ = ((size_t)1ULL);
v___x_5151_ = lean_usize_add(v_i_5145_, v___x_5150_);
v_i_5145_ = v___x_5151_;
goto _start;
}
else
{
return v___x_5149_;
}
}
else
{
uint8_t v___x_5153_; 
v___x_5153_ = 0;
return v___x_5153_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__0_spec__1___boxed(lean_object* v_as_5154_, lean_object* v_i_5155_, lean_object* v_stop_5156_){
_start:
{
size_t v_i_boxed_5157_; size_t v_stop_boxed_5158_; uint8_t v_res_5159_; lean_object* v_r_5160_; 
v_i_boxed_5157_ = lean_unbox_usize(v_i_5155_);
lean_dec(v_i_5155_);
v_stop_boxed_5158_ = lean_unbox_usize(v_stop_5156_);
lean_dec(v_stop_5156_);
v_res_5159_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__0_spec__1(v_as_5154_, v_i_boxed_5157_, v_stop_boxed_5158_);
lean_dec_ref(v_as_5154_);
v_r_5160_ = lean_box(v_res_5159_);
return v_r_5160_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__0___boxed(lean_object* v_x_5161_){
_start:
{
uint8_t v_res_5162_; lean_object* v_r_5163_; 
v_res_5162_ = l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__0(v_x_5161_);
lean_dec_ref(v_x_5161_);
v_r_5163_ = lean_box(v_res_5162_);
return v_r_5163_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0(lean_object* v_t_5164_){
_start:
{
lean_object* v_root_5165_; lean_object* v_tail_5166_; uint8_t v___x_5167_; 
v_root_5165_ = lean_ctor_get(v_t_5164_, 0);
v_tail_5166_ = lean_ctor_get(v_t_5164_, 1);
v___x_5167_ = l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__0(v_root_5165_);
if (v___x_5167_ == 0)
{
lean_object* v___x_5168_; lean_object* v___x_5169_; uint8_t v___x_5170_; 
v___x_5168_ = lean_unsigned_to_nat(0u);
v___x_5169_ = lean_array_get_size(v_tail_5166_);
v___x_5170_ = lean_nat_dec_lt(v___x_5168_, v___x_5169_);
if (v___x_5170_ == 0)
{
return v___x_5170_;
}
else
{
size_t v___x_5171_; size_t v___x_5172_; uint8_t v___x_5173_; 
v___x_5171_ = ((size_t)0ULL);
v___x_5172_ = lean_usize_of_nat(v___x_5169_);
v___x_5173_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0_spec__1(v_tail_5166_, v___x_5171_, v___x_5172_);
return v___x_5173_;
}
}
else
{
return v___x_5167_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0___boxed(lean_object* v_t_5174_){
_start:
{
uint8_t v_res_5175_; lean_object* v_r_5176_; 
v_res_5175_ = l_Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0(v_t_5174_);
lean_dec_ref(v_t_5174_);
v_r_5176_ = lean_box(v_res_5175_);
return v_r_5176_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__1(lean_object* v_as_5177_, size_t v_i_5178_, size_t v_stop_5179_){
_start:
{
uint8_t v___x_5180_; 
v___x_5180_ = lean_usize_dec_eq(v_i_5178_, v_stop_5179_);
if (v___x_5180_ == 0)
{
lean_object* v___x_5181_; lean_object* v_diagnostics_5182_; lean_object* v_msgLog_5183_; lean_object* v___x_5184_; uint8_t v___x_5185_; 
v___x_5181_ = lean_array_uget_borrowed(v_as_5177_, v_i_5178_);
v_diagnostics_5182_ = lean_ctor_get(v___x_5181_, 1);
v_msgLog_5183_ = lean_ctor_get(v_diagnostics_5182_, 0);
lean_inc_ref(v_msgLog_5183_);
v___x_5184_ = l_Lean_MessageLog_reportedPlusUnreported(v_msgLog_5183_);
v___x_5185_ = l_Lean_PersistentArray_anyM___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__0(v___x_5184_);
lean_dec_ref(v___x_5184_);
if (v___x_5185_ == 0)
{
size_t v___x_5186_; size_t v___x_5187_; 
v___x_5186_ = ((size_t)1ULL);
v___x_5187_ = lean_usize_add(v_i_5178_, v___x_5186_);
v_i_5178_ = v___x_5187_;
goto _start;
}
else
{
return v___x_5185_;
}
}
else
{
uint8_t v___x_5189_; 
v___x_5189_ = 0;
return v___x_5189_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__1___boxed(lean_object* v_as_5190_, lean_object* v_i_5191_, lean_object* v_stop_5192_){
_start:
{
size_t v_i_boxed_5193_; size_t v_stop_boxed_5194_; uint8_t v_res_5195_; lean_object* v_r_5196_; 
v_i_boxed_5193_ = lean_unbox_usize(v_i_5191_);
lean_dec(v_i_5191_);
v_stop_boxed_5194_ = lean_unbox_usize(v_stop_5192_);
lean_dec(v_stop_5192_);
v_res_5195_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__1(v_as_5190_, v_i_boxed_5193_, v_stop_boxed_5194_);
lean_dec_ref(v_as_5190_);
v_r_5196_ = lean_box(v_res_5195_);
return v_r_5196_;
}
}
LEAN_EXPORT uint8_t l_Lean_Language_Lean_holdsUnmovedPositions(lean_object* v_stx_5202_, lean_object* v_tree_5203_, lean_object* v_parseLog_5204_, lean_object* v_cmdState_5205_){
_start:
{
lean_object* v_prevLinterStates_5216_; 
v_prevLinterStates_5216_ = lean_ctor_get(v_cmdState_5205_, 11);
if (lean_obj_tag(v_prevLinterStates_5216_) == 0)
{
lean_object* v_scopes_5217_; uint8_t v___x_5218_; 
v_scopes_5217_ = lean_ctor_get(v_cmdState_5205_, 2);
v___x_5218_ = l_Lean_MessageLog_hasErrors(v_parseLog_5204_);
if (v___x_5218_ == 0)
{
lean_object* v___x_5219_; lean_object* v___x_5220_; lean_object* v_opts_5221_; lean_object* v_map_5222_; lean_object* v___x_5223_; lean_object* v___x_5224_; 
v___x_5219_ = l_Lean_Elab_Command_instInhabitedScope_default;
v___x_5220_ = l_List_head_x21___redArg(v___x_5219_, v_scopes_5217_);
v_opts_5221_ = lean_ctor_get(v___x_5220_, 1);
lean_inc_ref(v_opts_5221_);
lean_dec(v___x_5220_);
v_map_5222_ = lean_ctor_get(v_opts_5221_, 0);
lean_inc(v_map_5222_);
lean_dec_ref(v_opts_5221_);
v___x_5223_ = ((lean_object*)(l_Lean_Language_Lean_holdsUnmovedPositions___closed__2));
v___x_5224_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_5222_, v___x_5223_);
lean_dec(v_map_5222_);
if (lean_obj_tag(v___x_5224_) == 0)
{
goto v___jp_5206_;
}
else
{
lean_object* v_val_5225_; 
v_val_5225_ = lean_ctor_get(v___x_5224_, 0);
lean_inc(v_val_5225_);
lean_dec_ref_known(v___x_5224_, 1);
if (lean_obj_tag(v_val_5225_) == 1)
{
uint8_t v_v_5226_; 
v_v_5226_ = lean_ctor_get_uint8(v_val_5225_, 0);
lean_dec_ref_known(v_val_5225_, 0);
if (v_v_5226_ == 0)
{
uint8_t v___x_5227_; 
lean_dec_ref(v_tree_5203_);
v___x_5227_ = 1;
return v___x_5227_;
}
else
{
goto v___jp_5206_;
}
}
else
{
lean_dec(v_val_5225_);
goto v___jp_5206_;
}
}
}
else
{
lean_dec_ref(v_tree_5203_);
return v___x_5218_;
}
}
else
{
uint8_t v___x_5228_; 
lean_dec_ref(v_tree_5203_);
v___x_5228_ = 1;
return v___x_5228_;
}
v___jp_5206_:
{
lean_object* v___x_5207_; uint8_t v___x_5208_; 
v___x_5207_ = ((lean_object*)(l_Lean_Language_Lean_holdsUnmovedPositions___closed__2));
v___x_5208_ = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_mentionsOption(v___x_5207_, v_stx_5202_);
if (v___x_5208_ == 0)
{
lean_object* v___x_5209_; lean_object* v___x_5210_; lean_object* v___x_5211_; uint8_t v___x_5212_; 
v___x_5209_ = l_Lean_Language_SnapshotTree_getAll(v_tree_5203_);
v___x_5210_ = lean_unsigned_to_nat(0u);
v___x_5211_ = lean_array_get_size(v___x_5209_);
v___x_5212_ = lean_nat_dec_lt(v___x_5210_, v___x_5211_);
if (v___x_5212_ == 0)
{
lean_dec_ref(v___x_5209_);
return v___x_5212_;
}
else
{
if (v___x_5212_ == 0)
{
lean_dec_ref(v___x_5209_);
return v___x_5212_;
}
else
{
size_t v___x_5213_; size_t v___x_5214_; uint8_t v___x_5215_; 
v___x_5213_ = ((size_t)0ULL);
v___x_5214_ = lean_usize_of_nat(v___x_5211_);
v___x_5215_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_holdsUnmovedPositions_spec__1(v___x_5209_, v___x_5213_, v___x_5214_);
lean_dec_ref(v___x_5209_);
return v___x_5215_;
}
}
}
else
{
lean_dec_ref(v_tree_5203_);
return v___x_5208_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_holdsUnmovedPositions___boxed(lean_object* v_stx_5229_, lean_object* v_tree_5230_, lean_object* v_parseLog_5231_, lean_object* v_cmdState_5232_){
_start:
{
uint8_t v_res_5233_; lean_object* v_r_5234_; 
v_res_5233_ = l_Lean_Language_Lean_holdsUnmovedPositions(v_stx_5229_, v_tree_5230_, v_parseLog_5231_, v_cmdState_5232_);
lean_dec_ref(v_cmdState_5232_);
lean_dec_ref(v_parseLog_5231_);
lean_dec(v_stx_5229_);
v_r_5234_ = lean_box(v_res_5233_);
return v_r_5234_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Language_Lean_hasPositionSensitiveSyntax_spec__1(lean_object* v_a_5288_, lean_object* v_x_5289_){
_start:
{
if (lean_obj_tag(v_x_5289_) == 0)
{
uint8_t v___x_5290_; 
v___x_5290_ = 0;
return v___x_5290_;
}
else
{
lean_object* v_head_5291_; lean_object* v_tail_5292_; uint8_t v___x_5293_; 
v_head_5291_ = lean_ctor_get(v_x_5289_, 0);
v_tail_5292_ = lean_ctor_get(v_x_5289_, 1);
v___x_5293_ = lean_string_dec_eq(v_a_5288_, v_head_5291_);
if (v___x_5293_ == 0)
{
v_x_5289_ = v_tail_5292_;
goto _start;
}
else
{
return v___x_5293_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Language_Lean_hasPositionSensitiveSyntax_spec__1___boxed(lean_object* v_a_5295_, lean_object* v_x_5296_){
_start:
{
uint8_t v_res_5297_; lean_object* v_r_5298_; 
v_res_5297_ = l_List_elem___at___00Lean_Language_Lean_hasPositionSensitiveSyntax_spec__1(v_a_5295_, v_x_5296_);
lean_dec(v_x_5296_);
lean_dec_ref(v_a_5295_);
v_r_5298_ = lean_box(v_res_5297_);
return v_r_5298_;
}
}
LEAN_EXPORT uint8_t l_Lean_Language_Lean_hasPositionSensitiveSyntax(lean_object* v_x_5309_){
_start:
{
switch(lean_obj_tag(v_x_5309_))
{
case 0:
{
uint8_t v___x_5310_; 
v___x_5310_ = 0;
return v___x_5310_;
}
case 1:
{
lean_object* v_args_5311_; lean_object* v___x_5312_; lean_object* v___x_5313_; uint8_t v___x_5314_; 
v_args_5311_ = lean_ctor_get(v_x_5309_, 2);
v___x_5312_ = lean_unsigned_to_nat(0u);
v___x_5313_ = lean_array_get_size(v_args_5311_);
v___x_5314_ = lean_nat_dec_lt(v___x_5312_, v___x_5313_);
if (v___x_5314_ == 0)
{
return v___x_5314_;
}
else
{
if (v___x_5314_ == 0)
{
return v___x_5314_;
}
else
{
size_t v___x_5315_; size_t v___x_5316_; uint8_t v___x_5317_; 
v___x_5315_ = ((size_t)0ULL);
v___x_5316_ = lean_usize_of_nat(v___x_5313_);
v___x_5317_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_hasPositionSensitiveSyntax_spec__0(v_args_5311_, v___x_5315_, v___x_5316_);
return v___x_5317_;
}
}
}
case 2:
{
lean_object* v_val_5318_; lean_object* v___x_5319_; uint8_t v___x_5320_; 
v_val_5318_ = lean_ctor_get(v_x_5309_, 1);
v___x_5319_ = ((lean_object*)(l_Lean_Language_Lean_positionSensitiveAtoms));
v___x_5320_ = l_List_elem___at___00Lean_Language_Lean_hasPositionSensitiveSyntax_spec__1(v_val_5318_, v___x_5319_);
return v___x_5320_;
}
default: 
{
lean_object* v_val_5321_; lean_object* v___x_5322_; uint8_t v___x_5323_; 
v_val_5321_ = lean_ctor_get(v_x_5309_, 2);
v___x_5322_ = ((lean_object*)(l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__2));
v___x_5323_ = lean_name_eq(v_val_5321_, v___x_5322_);
if (v___x_5323_ == 0)
{
lean_object* v___x_5324_; uint8_t v___x_5325_; 
v___x_5324_ = ((lean_object*)(l_Lean_Language_Lean_hasPositionSensitiveSyntax___closed__5));
v___x_5325_ = lean_name_eq(v_val_5321_, v___x_5324_);
return v___x_5325_;
}
else
{
return v___x_5323_;
}
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_hasPositionSensitiveSyntax_spec__0(lean_object* v_as_5326_, size_t v_i_5327_, size_t v_stop_5328_){
_start:
{
uint8_t v___x_5329_; 
v___x_5329_ = lean_usize_dec_eq(v_i_5327_, v_stop_5328_);
if (v___x_5329_ == 0)
{
lean_object* v___x_5330_; uint8_t v___x_5331_; 
v___x_5330_ = lean_array_uget_borrowed(v_as_5326_, v_i_5327_);
v___x_5331_ = l_Lean_Language_Lean_hasPositionSensitiveSyntax(v___x_5330_);
if (v___x_5331_ == 0)
{
size_t v___x_5332_; size_t v___x_5333_; 
v___x_5332_ = ((size_t)1ULL);
v___x_5333_ = lean_usize_add(v_i_5327_, v___x_5332_);
v_i_5327_ = v___x_5333_;
goto _start;
}
else
{
return v___x_5331_;
}
}
else
{
uint8_t v___x_5335_; 
v___x_5335_ = 0;
return v___x_5335_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_hasPositionSensitiveSyntax_spec__0___boxed(lean_object* v_as_5336_, lean_object* v_i_5337_, lean_object* v_stop_5338_){
_start:
{
size_t v_i_boxed_5339_; size_t v_stop_boxed_5340_; uint8_t v_res_5341_; lean_object* v_r_5342_; 
v_i_boxed_5339_ = lean_unbox_usize(v_i_5337_);
lean_dec(v_i_5337_);
v_stop_boxed_5340_ = lean_unbox_usize(v_stop_5338_);
lean_dec(v_stop_5338_);
v_res_5341_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Language_Lean_hasPositionSensitiveSyntax_spec__0(v_as_5336_, v_i_boxed_5339_, v_stop_boxed_5340_);
lean_dec_ref(v_as_5336_);
v_r_5342_ = lean_box(v_res_5341_);
return v_r_5342_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_hasPositionSensitiveSyntax___boxed(lean_object* v_x_5343_){
_start:
{
uint8_t v_res_5344_; lean_object* v_r_5345_; 
v_res_5344_ = l_Lean_Language_Lean_hasPositionSensitiveSyntax(v_x_5343_);
lean_dec(v_x_5343_);
v_r_5345_ = lean_box(v_res_5344_);
return v_r_5345_;
}
}
LEAN_EXPORT uint8_t l_Lean_Language_Lean_elabSourceMatches(lean_object* v_src_x3f_5346_, lean_object* v_input_5347_, lean_object* v_stopPos_5348_){
_start:
{
if (lean_obj_tag(v_src_x3f_5346_) == 0)
{
uint8_t v___x_5349_; 
v___x_5349_ = 1;
return v___x_5349_;
}
else
{
lean_object* v_val_5350_; lean_object* v_fst_5351_; lean_object* v_snd_5352_; uint8_t v_decide_5353_; 
v_val_5350_ = lean_ctor_get(v_src_x3f_5346_, 0);
v_fst_5351_ = lean_ctor_get(v_val_5350_, 0);
v_snd_5352_ = lean_ctor_get(v_val_5350_, 1);
v_decide_5353_ = lean_nat_dec_eq(v_snd_5352_, v_stopPos_5348_);
if (v_decide_5353_ == 0)
{
return v_decide_5353_;
}
else
{
lean_object* v___x_5354_; uint8_t v___x_5355_; 
v___x_5354_ = l_String_firstDiffPos(v_fst_5351_, v_input_5347_);
v___x_5355_ = lean_nat_dec_le(v_snd_5352_, v___x_5354_);
lean_dec(v___x_5354_);
return v___x_5355_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_elabSourceMatches___boxed(lean_object* v_src_x3f_5356_, lean_object* v_input_5357_, lean_object* v_stopPos_5358_){
_start:
{
uint8_t v_res_5359_; lean_object* v_r_5360_; 
v_res_5359_ = l_Lean_Language_Lean_elabSourceMatches(v_src_x3f_5356_, v_input_5357_, v_stopPos_5358_);
lean_dec(v_stopPos_5358_);
lean_dec_ref(v_input_5357_);
lean_dec(v_src_x3f_5356_);
v_r_5360_ = lean_box(v_res_5359_);
return v_r_5360_;
}
}
lean_object* runtime_initialize_Lean_Language_Lean_Types(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_TryThis(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Language_Lean_PosShift(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Language_Lean_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_TryThis(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Language_Lean_PosShift_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_PosShift_2285866110____hygCtx___hyg_4_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Language_Lean_server_reuseMovedPositions = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Language_Lean_server_reuseMovedPositions);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Language_Lean_PosShift(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Language_Lean_Types(uint8_t builtin);
lean_object* initialize_Lean_Meta_TryThis(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Language_Lean_PosShift(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Language_Lean_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_TryThis(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Language_Lean_PosShift(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Language_Lean_PosShift(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Language_Lean_PosShift(builtin);
}
#ifdef __cplusplus
}
#endif
