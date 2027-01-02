// Lean compiler output
// Module: Lean.DocString.Add
// Imports: import Lean.Elab.DocString public import Lean.DocString.DeferredCheck public import Lean.DocString.Types import Lean.DocString.Parser public import Lean.Elab.Term.TermElabM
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
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_MessageLog_add(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
uint8_t l_Lean_MessageData_hasTag(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTailPos_x3f(lean_object*, uint8_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
uint8_t l_Lean_instBEqMessageSeverity_beq(uint8_t, uint8_t);
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
extern lean_object* l_Lean_warningAsError;
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
uint8_t l_Lean_MessageData_hasSyntheticSorry(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
extern lean_object* l_Lean_Doc_deferredCheckExt;
lean_object* l_Lean_PersistentEnvExtension_addEntry___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxView___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minView___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
extern lean_object* l_Lean_Elab_pp_macroStack;
lean_object* l_Lean_MessageData_ofSyntax(lean_object*);
lean_object* l_Lean_indentD(lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_getModuleHandleFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_throwError___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Doc_Parser_BlockCtxt_forDocString(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Parser_mkParserState(lean_object*);
lean_object* l_Lean_Parser_ParserState_setPos(lean_object*, lean_object*);
lean_object* l_Lean_Doc_Parser_documentFn(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Parser_getTokenTable(lean_object*);
lean_object* l_Lean_Parser_ParserFn_run(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Parser_ParserState_allErrors(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Lean_Doc_Parser_locateError(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Parser_Error_toString(lean_object*);
lean_object* l_Lean_Parser_SyntaxStack_back(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
extern lean_object* l_Lean_instInhabitedSynthNormMemoSlot_default;
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Doc_elabModSnippet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Doc_DocM_execForModule___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_getMainVersoModuleDocs(lean_object*);
lean_object* l_Lean_VersoModuleDocs_terminalNesting(lean_object*);
lean_object* l_Lean_TSyntax_getVersoBlocks(lean_object*);
lean_object* l_Lean_getMainModuleDoc(lean_object*);
uint8_t l_Lean_PersistentArray_isEmpty___redArg(lean_object*);
lean_object* l_Lean_Elab_getBetterRef(lean_object*, lean_object*);
lean_object* l_Lean_addVersoModuleDocSnippet(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
extern lean_object* l_Lean_versoDocStringExt;
lean_object* l_Lean_MapDeclarationExtension_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_TSyntax_getDocString(lean_object*);
lean_object* l_Lean_rewriteManualLinksCore(lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getHeadInfo_x3f(lean_object*);
lean_object* l_Lean_SourceInfo_getPos_x3f(lean_object*, uint8_t);
lean_object* lean_array_fget(lean_object*, lean_object*);
extern lean_object* l_Lean_docStringExt;
lean_object* l_String_removeLeadingSpaces(lean_object*);
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_FileMap_ofString(lean_object*);
lean_object* l_Lean_Core_getAndEmptyMessageLog___redArg(lean_object*);
lean_object* l_Lean_Core_setMessageLog___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Doc_elabBlocks___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Doc_DocM_exec___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageLog_toArray(lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_getDocStringText___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_logErrorAt___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_logError___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_instMonadEIO___aux__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_setEnv___redArg(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_modifyState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
extern lean_object* l_Lean_Doc_parseFailureKind;
lean_object* l_Lean_Syntax_getAtomVal(lean_object*);
uint8_t l_Lean_isVersoDocComment(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Lean_findInternalDocString_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_removeBuiltinDocString(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_validateDocComment(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_validateDocComment___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Add_0__Lean_mkVersoParseMessage___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lean_DocString_Add_0__Lean_mkVersoParseMessage___closed__0 = (const lean_object*)&l___private_Lean_DocString_Add_0__Lean_mkVersoParseMessage___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_mkVersoParseMessage(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_document_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_document_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_parseFailure_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_parseFailure_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_stx(lean_object*);
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_stx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_VersoDocstringView_of(lean_object*);
LEAN_EXPORT lean_object* l_Lean_VersoDocstringView_of___boxed(lean_object*);
static const lean_string_object l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "The "};
static const lean_object* l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__0 = (const lean_object*)&l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__0_value;
static lean_once_cell_t l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__1;
static const lean_string_object l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 79, .m_capacity = 79, .m_length = 78, .m_data = " of this documentation comment has no source location, so it cannot be parsed."};
static const lean_object* l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__2 = (const lean_object*)&l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__2_value;
static lean_once_cell_t l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_noSourceLocation(lean_object*);
static const lean_string_object l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "closing delimiter"};
static const lean_object* l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__0 = (const lean_object*)&l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__0_value;
static lean_once_cell_t l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__1;
static lean_once_cell_t l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__2;
static const lean_string_object l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "content"};
static const lean_object* l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__3 = (const lean_object*)&l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__3_value;
static lean_once_cell_t l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__4;
static lean_once_cell_t l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__5;
static const lean_string_object l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "opening delimiter"};
static const lean_object* l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__6 = (const lean_object*)&l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__6_value;
static lean_once_cell_t l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__7;
static lean_once_cell_t l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__8;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_docCommentRange(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_docCommentRange___boxed(lean_object*);
static const lean_string_object l___private_Lean_DocString_Add_0__Lean_docStringRange___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 80, .m_capacity = 80, .m_length = 79, .m_data = "This documentation comment has an unexpected structure, so it cannot be parsed."};
static const lean_object* l___private_Lean_DocString_Add_0__Lean_docStringRange___closed__0 = (const lean_object*)&l___private_Lean_DocString_Add_0__Lean_docStringRange___closed__0_value;
static lean_once_cell_t l___private_Lean_DocString_Add_0__Lean_docStringRange___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Add_0__Lean_docStringRange___closed__1;
static lean_once_cell_t l___private_Lean_DocString_Add_0__Lean_docStringRange___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Add_0__Lean_docStringRange___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_docStringRange(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_docStringRange___boxed(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "unsolvedGoals"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "synthPlaceholder"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "inductionWithNoAlts"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "_namedError"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__6_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__7_value;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0(uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_parseVersoDocStringAt(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_parseVersoDocStringAt___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__0;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__1;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__2;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__3;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__4;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__5;
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_parseVersoDocString_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_parseVersoDocString_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_parseVersoDocString(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_parseVersoDocString___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_parseVersoDocString_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_parseVersoDocString_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_reportVersoParseFailure(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_reportVersoParseFailure___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_execVersoBlocks___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_execVersoBlocks___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__3(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1___redArg(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_execVersoBlocks(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_execVersoBlocks___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_versoDocStringOfText_spec__0_spec__0___redArg(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_versoDocStringOfText_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_versoDocStringOfText_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_versoDocStringOfText_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_versoDocStringOfText_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_versoDocStringOfText_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_versoDocStringOfText___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_versoDocStringOfText___closed__0 = (const lean_object*)&l_Lean_versoDocStringOfText___closed__0_value;
static const lean_ctor_object l_Lean_versoDocStringOfText___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 8, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_versoDocStringOfText___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_versoDocStringOfText___closed__1 = (const lean_object*)&l_Lean_versoDocStringOfText___closed__1_value;
static const lean_closure_object l_Lean_versoDocStringOfText___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_Parser_documentFn, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_versoDocStringOfText___closed__1_value)} };
static const lean_object* l_Lean_versoDocStringOfText___closed__2 = (const lean_object*)&l_Lean_versoDocStringOfText___closed__2_value;
static const lean_array_object l_Lean_versoDocStringOfText___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_versoDocStringOfText___closed__3 = (const lean_object*)&l_Lean_versoDocStringOfText___closed__3_value;
static const lean_ctor_object l_Lean_versoDocStringOfText___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_versoDocStringOfText___closed__3_value),((lean_object*)&l_Lean_versoDocStringOfText___closed__3_value)}};
static const lean_object* l_Lean_versoDocStringOfText___closed__4 = (const lean_object*)&l_Lean_versoDocStringOfText___closed__4_value;
static const lean_ctor_object l_Lean_versoDocStringOfText___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_versoDocStringOfText___closed__4_value),((lean_object*)&l_Lean_versoDocStringOfText___closed__3_value)}};
static const lean_object* l_Lean_versoDocStringOfText___closed__5 = (const lean_object*)&l_Lean_versoDocStringOfText___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_versoDocStringOfText(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_versoDocStringOfText___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_versoDocStringOfText_spec__0_spec__0(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_versoDocStringOfText_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_versoDocString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_versoDocString___closed__0 = (const lean_object*)&l_Lean_versoDocString___closed__0_value;
static const lean_string_object l_Lean_versoDocString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_versoDocString___closed__1 = (const lean_object*)&l_Lean_versoDocString___closed__1_value;
static const lean_string_object l_Lean_versoDocString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Command"};
static const lean_object* l_Lean_versoDocString___closed__2 = (const lean_object*)&l_Lean_versoDocString___closed__2_value;
static const lean_string_object l_Lean_versoDocString___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "versoCommentBody"};
static const lean_object* l_Lean_versoDocString___closed__3 = (const lean_object*)&l_Lean_versoDocString___closed__3_value;
static const lean_ctor_object l_Lean_versoDocString___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_versoDocString___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_versoDocString___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_versoDocString___closed__4_value_aux_0),((lean_object*)&l_Lean_versoDocString___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_versoDocString___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_versoDocString___closed__4_value_aux_1),((lean_object*)&l_Lean_versoDocString___closed__2_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_versoDocString___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_versoDocString___closed__4_value_aux_2),((lean_object*)&l_Lean_versoDocString___closed__3_value),LEAN_SCALAR_PTR_LITERAL(13, 150, 193, 173, 39, 149, 4, 235)}};
static const lean_object* l_Lean_versoDocString___closed__4 = (const lean_object*)&l_Lean_versoDocString___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_versoDocString(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_versoDocString___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_versoModDocString(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_versoModDocString___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_versoDocStringFromString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_versoDocStringFromString___closed__0 = (const lean_object*)&l_Lean_versoDocStringFromString___closed__0_value;
static const lean_string_object l_Lean_versoDocStringFromString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_versoDocStringFromString___closed__1 = (const lean_object*)&l_Lean_versoDocStringFromString___closed__1_value;
static const lean_ctor_object l_Lean_versoDocStringFromString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_versoDocStringFromString___closed__1_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_versoDocStringFromString___closed__2 = (const lean_object*)&l_Lean_versoDocStringFromString___closed__2_value;
static const lean_ctor_object l_Lean_versoDocStringFromString___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Lean_versoDocStringFromString___closed__2_value),((lean_object*)&l_Lean_versoDocStringFromString___closed__0_value)}};
static const lean_object* l_Lean_versoDocStringFromString___closed__3 = (const lean_object*)&l_Lean_versoDocStringFromString___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_versoDocStringFromString(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_versoDocStringFromString___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__0(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__1(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__4(lean_object*, lean_object*);
static const lean_string_object l_Lean_addMarkdownDocString___redArg___lam__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "invalid doc string, declaration `"};
static const lean_object* l_Lean_addMarkdownDocString___redArg___lam__5___closed__0 = (const lean_object*)&l_Lean_addMarkdownDocString___redArg___lam__5___closed__0_value;
static lean_once_cell_t l_Lean_addMarkdownDocString___redArg___lam__5___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMarkdownDocString___redArg___lam__5___closed__1;
static const lean_string_object l_Lean_addMarkdownDocString___redArg___lam__5___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "` is in an imported module"};
static const lean_object* l_Lean_addMarkdownDocString___redArg___lam__5___closed__2 = (const lean_object*)&l_Lean_addMarkdownDocString___redArg___lam__5___closed__2_value;
static lean_once_cell_t l_Lean_addMarkdownDocString___redArg___lam__5___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMarkdownDocString___redArg___lam__5___closed__3;
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__5(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_addVersoDocStringCore___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_addVersoDocStringCore___redArg___lam__1___closed__0 = (const lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__1___closed__0_value;
static const lean_closure_object l_Lean_addVersoDocStringCore___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_addVersoDocStringCore___redArg___lam__1___closed__1 = (const lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__1___closed__1_value;
static const lean_closure_object l_Lean_addVersoDocStringCore___redArg___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_addVersoDocStringCore___redArg___lam__1___closed__2 = (const lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__1___closed__2_value;
static const lean_closure_object l_Lean_addVersoDocStringCore___redArg___lam__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_addVersoDocStringCore___redArg___lam__1___closed__3 = (const lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__1___closed__3_value;
static const lean_closure_object l_Lean_addVersoDocStringCore___redArg___lam__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_addVersoDocStringCore___redArg___lam__1___closed__4 = (const lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__1___closed__4_value;
static const lean_closure_object l_Lean_addVersoDocStringCore___redArg___lam__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_addVersoDocStringCore___redArg___lam__1___closed__5 = (const lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__1___closed__5_value;
static const lean_closure_object l_Lean_addVersoDocStringCore___redArg___lam__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_addVersoDocStringCore___redArg___lam__1___closed__6 = (const lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__1___closed__6_value;
static const lean_ctor_object l_Lean_addVersoDocStringCore___redArg___lam__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__1___closed__0_value),((lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__1___closed__1_value)}};
static const lean_object* l_Lean_addVersoDocStringCore___redArg___lam__1___closed__7 = (const lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__1___closed__7_value;
static const lean_ctor_object l_Lean_addVersoDocStringCore___redArg___lam__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__1___closed__7_value),((lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__1___closed__2_value),((lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__1___closed__3_value),((lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__1___closed__4_value),((lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__1___closed__5_value)}};
static const lean_object* l_Lean_addVersoDocStringCore___redArg___lam__1___closed__8 = (const lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__1___closed__8_value;
static const lean_ctor_object l_Lean_addVersoDocStringCore___redArg___lam__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__1___closed__8_value),((lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__1___closed__6_value)}};
static const lean_object* l_Lean_addVersoDocStringCore___redArg___lam__1___closed__9 = (const lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__1___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg___lam__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg___lam__2(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_addVersoDocStringCore___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "invalid doc string, declaration '"};
static const lean_object* l_Lean_addVersoDocStringCore___redArg___lam__3___closed__0 = (const lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__3___closed__0_value;
static const lean_string_object l_Lean_addVersoDocStringCore___redArg___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "' is in an imported module"};
static const lean_object* l_Lean_addVersoDocStringCore___redArg___lam__3___closed__1 = (const lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__3___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg___lam__3(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_addVersoModDocStringCore___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Error adding module docs: "};
static const lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__1___closed__0 = (const lean_object*)&l_Lean_addVersoModDocStringCore___redArg___lam__1___closed__0_value;
static lean_once_cell_t l_Lean_addVersoModDocStringCore___redArg___lam__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__1___closed__1;
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_addVersoModDocStringCore___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 93, .m_capacity = 93, .m_length = 92, .m_data = "Can't add Verso-format module docs because there is already Markdown-format content present."};
static const lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__3___closed__0 = (const lean_object*)&l_Lean_addVersoModDocStringCore___redArg___lam__3___closed__0_value;
static lean_once_cell_t l_Lean_addVersoModDocStringCore___redArg___lam__3___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__3___closed__1;
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2_spec__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2_spec__3___closed__0;
static const lean_string_object l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "while expanding"};
static const lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2_spec__3___closed__1 = (const lean_object*)&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2_spec__3___closed__1_value;
static const lean_ctor_object l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2_spec__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2_spec__3___closed__1_value)}};
static const lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2_spec__3___closed__2 = (const lean_object*)&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2_spec__3___closed__2_value;
static lean_once_cell_t l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2_spec__3___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2_spec__3___closed__3;
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2_spec__3(lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "with resulting expansion"};
static const lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2___redArg___closed__0 = (const lean_object*)&l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2___redArg___closed__0_value)}};
static const lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2___redArg___closed__1 = (const lean_object*)&l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2___redArg___closed__1_value;
static lean_once_cell_t l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__0;
static lean_once_cell_t l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1;
static lean_once_cell_t l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2;
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoDocString(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoDocString___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_addVersoDocString_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringFromString(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringFromString___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "unexpected doc string"};
static const lean_object* l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__0 = (const lean_object*)&l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__0_value;
static lean_once_cell_t l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__1;
static const lean_string_object l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "commentBody"};
static const lean_object* l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__2 = (const lean_object*)&l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addDocStringOf(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addDocStringOf___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "invalid doc string removal, declaration `"};
static const lean_object* l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___closed__0 = (const lean_object*)&l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___closed__0_value;
static lean_once_cell_t l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_makeDocStringVerso___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Documentation for `"};
static const lean_object* l_Lean_makeDocStringVerso___closed__0 = (const lean_object*)&l_Lean_makeDocStringVerso___closed__0_value;
static lean_once_cell_t l_Lean_makeDocStringVerso___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_makeDocStringVerso___closed__1;
static const lean_string_object l_Lean_makeDocStringVerso___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "` is already in Verso format"};
static const lean_object* l_Lean_makeDocStringVerso___closed__2 = (const lean_object*)&l_Lean_makeDocStringVerso___closed__2_value;
static lean_once_cell_t l_Lean_makeDocStringVerso___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_makeDocStringVerso___closed__3;
static const lean_string_object l_Lean_makeDocStringVerso___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "No documentation found for `"};
static const lean_object* l_Lean_makeDocStringVerso___closed__4 = (const lean_object*)&l_Lean_makeDocStringVerso___closed__4_value;
static lean_once_cell_t l_Lean_makeDocStringVerso___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_makeDocStringVerso___closed__5;
static const lean_string_object l_Lean_makeDocStringVerso___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_makeDocStringVerso___closed__6 = (const lean_object*)&l_Lean_makeDocStringVerso___closed__6_value;
static lean_once_cell_t l_Lean_makeDocStringVerso___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_makeDocStringVerso___closed__7;
LEAN_EXPORT lean_object* l_Lean_makeDocStringVerso(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_makeDocStringVerso___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addDocString(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addDocString___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addDocString_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addDocString_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoModDocString(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoModDocString___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg___lam__0(lean_object* v_toPure_1_, lean_object* v_____s_2_){
_start:
{
lean_object* v___x_3_; lean_object* v___x_4_; 
v___x_3_ = lean_box(0);
v___x_4_ = lean_apply_2(v_toPure_1_, lean_box(0), v___x_3_);
return v___x_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg___lam__1(lean_object* v___x_5_, lean_object* v_toPure_6_, lean_object* v_r_7_){
_start:
{
lean_object* v___x_8_; lean_object* v___x_9_; 
v___x_8_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_8_, 0, v___x_5_);
v___x_9_ = lean_apply_2(v_toPure_6_, lean_box(0), v___x_8_);
return v___x_9_;
}
}
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg___lam__3(lean_object* v___y_10_, lean_object* v_str_11_, lean_object* v_inst_12_, lean_object* v_inst_13_, lean_object* v_inst_14_, lean_object* v_inst_15_, lean_object* v_toBind_16_, lean_object* v___f_17_, lean_object* v___f_18_, lean_object* v_a_19_, lean_object* v_x_20_, lean_object* v___y_21_){
_start:
{
lean_object* v_fst_22_; 
v_fst_22_ = lean_ctor_get(v_a_19_, 0);
lean_inc(v_fst_22_);
if (lean_obj_tag(v___y_10_) == 1)
{
lean_object* v_snd_23_; lean_object* v_start_24_; lean_object* v_stop_25_; lean_object* v___x_27_; uint8_t v_isShared_28_; uint8_t v_isSharedCheck_48_; 
lean_dec(v___f_18_);
v_snd_23_ = lean_ctor_get(v_a_19_, 1);
lean_inc(v_snd_23_);
lean_dec_ref(v_a_19_);
v_start_24_ = lean_ctor_get(v_fst_22_, 0);
v_stop_25_ = lean_ctor_get(v_fst_22_, 1);
v_isSharedCheck_48_ = !lean_is_exclusive(v_fst_22_);
if (v_isSharedCheck_48_ == 0)
{
v___x_27_ = v_fst_22_;
v_isShared_28_ = v_isSharedCheck_48_;
goto v_resetjp_26_;
}
else
{
lean_inc(v_stop_25_);
lean_inc(v_start_24_);
lean_dec(v_fst_22_);
v___x_27_ = lean_box(0);
v_isShared_28_ = v_isSharedCheck_48_;
goto v_resetjp_26_;
}
v_resetjp_26_:
{
lean_object* v_val_29_; lean_object* v___x_31_; uint8_t v_isShared_32_; uint8_t v_isSharedCheck_47_; 
v_val_29_ = lean_ctor_get(v___y_10_, 0);
v_isSharedCheck_47_ = !lean_is_exclusive(v___y_10_);
if (v_isSharedCheck_47_ == 0)
{
v___x_31_ = v___y_10_;
v_isShared_32_ = v_isSharedCheck_47_;
goto v_resetjp_30_;
}
else
{
lean_inc(v_val_29_);
lean_dec(v___y_10_);
v___x_31_ = lean_box(0);
v_isShared_32_ = v_isSharedCheck_47_;
goto v_resetjp_30_;
}
v_resetjp_30_:
{
lean_object* v___x_33_; lean_object* v___x_34_; uint8_t v___x_35_; lean_object* v___x_36_; lean_object* v___x_37_; lean_object* v___x_39_; 
v___x_33_ = lean_nat_add(v_val_29_, v_start_24_);
v___x_34_ = lean_nat_add(v_val_29_, v_stop_25_);
lean_dec(v_val_29_);
v___x_35_ = 0;
v___x_36_ = lean_alloc_ctor(1, 2, 1);
lean_ctor_set(v___x_36_, 0, v___x_33_);
lean_ctor_set(v___x_36_, 1, v___x_34_);
lean_ctor_set_uint8(v___x_36_, sizeof(void*)*2, v___x_35_);
v___x_37_ = lean_string_utf8_extract(v_str_11_, v_start_24_, v_stop_25_);
lean_dec(v_stop_25_);
lean_dec(v_start_24_);
if (v_isShared_28_ == 0)
{
lean_ctor_set_tag(v___x_27_, 2);
lean_ctor_set(v___x_27_, 1, v___x_37_);
lean_ctor_set(v___x_27_, 0, v___x_36_);
v___x_39_ = v___x_27_;
goto v_reusejp_38_;
}
else
{
lean_object* v_reuseFailAlloc_46_; 
v_reuseFailAlloc_46_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_46_, 0, v___x_36_);
lean_ctor_set(v_reuseFailAlloc_46_, 1, v___x_37_);
v___x_39_ = v_reuseFailAlloc_46_;
goto v_reusejp_38_;
}
v_reusejp_38_:
{
lean_object* v___x_41_; 
if (v_isShared_32_ == 0)
{
lean_ctor_set_tag(v___x_31_, 3);
lean_ctor_set(v___x_31_, 0, v_snd_23_);
v___x_41_ = v___x_31_;
goto v_reusejp_40_;
}
else
{
lean_object* v_reuseFailAlloc_45_; 
v_reuseFailAlloc_45_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_45_, 0, v_snd_23_);
v___x_41_ = v_reuseFailAlloc_45_;
goto v_reusejp_40_;
}
v_reusejp_40_:
{
lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; 
v___x_42_ = l_Lean_MessageData_ofFormat(v___x_41_);
v___x_43_ = l_Lean_logErrorAt___redArg(v_inst_12_, v_inst_13_, v_inst_14_, v_inst_15_, v___x_39_, v___x_42_);
v___x_44_ = lean_apply_4(v_toBind_16_, lean_box(0), lean_box(0), v___x_43_, v___f_17_);
return v___x_44_;
}
}
}
}
}
else
{
lean_object* v_snd_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; 
lean_dec(v_fst_22_);
lean_dec(v___f_17_);
lean_dec(v___y_10_);
v_snd_49_ = lean_ctor_get(v_a_19_, 1);
lean_inc(v_snd_49_);
lean_dec_ref(v_a_19_);
v___x_50_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_50_, 0, v_snd_49_);
v___x_51_ = l_Lean_MessageData_ofFormat(v___x_50_);
v___x_52_ = l_Lean_logError___redArg(v_inst_12_, v_inst_13_, v_inst_14_, v_inst_15_, v___x_51_);
v___x_53_ = lean_apply_4(v_toBind_16_, lean_box(0), lean_box(0), v___x_52_, v___f_18_);
return v___x_53_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg___lam__3___boxed(lean_object* v___y_54_, lean_object* v_str_55_, lean_object* v_inst_56_, lean_object* v_inst_57_, lean_object* v_inst_58_, lean_object* v_inst_59_, lean_object* v_toBind_60_, lean_object* v___f_61_, lean_object* v___f_62_, lean_object* v_a_63_, lean_object* v_x_64_, lean_object* v___y_65_){
_start:
{
lean_object* v_res_66_; 
v_res_66_ = l_Lean_validateDocComment___redArg___lam__3(v___y_54_, v_str_55_, v_inst_56_, v_inst_57_, v_inst_58_, v_inst_59_, v_toBind_60_, v___f_61_, v___f_62_, v_a_63_, v_x_64_, v___y_65_);
lean_dec_ref(v_str_55_);
return v_res_66_;
}
}
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg___lam__2(lean_object* v_toPure_67_, lean_object* v___y_68_, lean_object* v_str_69_, lean_object* v_inst_70_, lean_object* v_inst_71_, lean_object* v_inst_72_, lean_object* v_inst_73_, lean_object* v_toBind_74_, lean_object* v___f_75_, lean_object* v_____x_76_){
_start:
{
lean_object* v_fst_77_; lean_object* v___x_78_; lean_object* v___f_79_; lean_object* v___f_80_; size_t v_sz_81_; size_t v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; 
v_fst_77_ = lean_ctor_get(v_____x_76_, 0);
lean_inc(v_fst_77_);
lean_dec_ref(v_____x_76_);
v___x_78_ = lean_box(0);
v___f_79_ = lean_alloc_closure((void*)(l_Lean_validateDocComment___redArg___lam__1), 3, 2);
lean_closure_set(v___f_79_, 0, v___x_78_);
lean_closure_set(v___f_79_, 1, v_toPure_67_);
lean_inc_ref(v___f_79_);
lean_inc(v_toBind_74_);
lean_inc_ref(v_inst_70_);
v___f_80_ = lean_alloc_closure((void*)(l_Lean_validateDocComment___redArg___lam__3___boxed), 12, 9);
lean_closure_set(v___f_80_, 0, v___y_68_);
lean_closure_set(v___f_80_, 1, v_str_69_);
lean_closure_set(v___f_80_, 2, v_inst_70_);
lean_closure_set(v___f_80_, 3, v_inst_71_);
lean_closure_set(v___f_80_, 4, v_inst_72_);
lean_closure_set(v___f_80_, 5, v_inst_73_);
lean_closure_set(v___f_80_, 6, v_toBind_74_);
lean_closure_set(v___f_80_, 7, v___f_79_);
lean_closure_set(v___f_80_, 8, v___f_79_);
v_sz_81_ = lean_array_size(v_fst_77_);
v___x_82_ = ((size_t)0ULL);
v___x_83_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_70_, v_fst_77_, v___f_80_, v_sz_81_, v___x_82_, v___x_78_);
v___x_84_ = lean_apply_4(v_toBind_74_, lean_box(0), lean_box(0), v___x_83_, v___f_75_);
return v___x_84_;
}
}
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg(lean_object* v_inst_85_, lean_object* v_inst_86_, lean_object* v_inst_87_, lean_object* v_inst_88_, lean_object* v_inst_89_, lean_object* v_docstring_90_){
_start:
{
lean_object* v_toApplicative_91_; lean_object* v_toBind_92_; lean_object* v_toPure_93_; lean_object* v_str_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___f_98_; lean_object* v___y_100_; 
v_toApplicative_91_ = lean_ctor_get(v_inst_85_, 0);
v_toBind_92_ = lean_ctor_get(v_inst_85_, 1);
lean_inc(v_toBind_92_);
v_toPure_93_ = lean_ctor_get(v_toApplicative_91_, 1);
lean_inc_n(v_toPure_93_, 2);
v_str_94_ = l_Lean_TSyntax_getDocString(v_docstring_90_);
v___x_95_ = lean_unsigned_to_nat(1u);
v___x_96_ = l_Lean_Syntax_getArg(v_docstring_90_, v___x_95_);
v___x_97_ = l_Lean_Syntax_getHeadInfo_x3f(v___x_96_);
lean_dec(v___x_96_);
v___f_98_ = lean_alloc_closure((void*)(l_Lean_validateDocComment___redArg___lam__0), 2, 1);
lean_closure_set(v___f_98_, 0, v_toPure_93_);
if (lean_obj_tag(v___x_97_) == 0)
{
lean_object* v___x_106_; 
v___x_106_ = lean_box(0);
v___y_100_ = v___x_106_;
goto v___jp_99_;
}
else
{
lean_object* v_val_107_; uint8_t v___x_108_; lean_object* v___x_109_; 
v_val_107_ = lean_ctor_get(v___x_97_, 0);
lean_inc(v_val_107_);
lean_dec_ref_known(v___x_97_, 1);
v___x_108_ = 0;
v___x_109_ = l_Lean_SourceInfo_getPos_x3f(v_val_107_, v___x_108_);
lean_dec(v_val_107_);
v___y_100_ = v___x_109_;
goto v___jp_99_;
}
v___jp_99_:
{
lean_object* v___f_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; 
lean_inc(v_toBind_92_);
lean_inc_ref(v_str_94_);
v___f_101_ = lean_alloc_closure((void*)(l_Lean_validateDocComment___redArg___lam__2), 10, 9);
lean_closure_set(v___f_101_, 0, v_toPure_93_);
lean_closure_set(v___f_101_, 1, v___y_100_);
lean_closure_set(v___f_101_, 2, v_str_94_);
lean_closure_set(v___f_101_, 3, v_inst_85_);
lean_closure_set(v___f_101_, 4, v_inst_87_);
lean_closure_set(v___f_101_, 5, v_inst_88_);
lean_closure_set(v___f_101_, 6, v_inst_89_);
lean_closure_set(v___f_101_, 7, v_toBind_92_);
lean_closure_set(v___f_101_, 8, v___f_98_);
v___x_102_ = l_Lean_rewriteManualLinksCore(v_str_94_);
v___x_103_ = lean_alloc_closure((void*)(l_instMonadEIO___aux__5___boxed), 4, 3);
lean_closure_set(v___x_103_, 0, lean_box(0));
lean_closure_set(v___x_103_, 1, lean_box(0));
lean_closure_set(v___x_103_, 2, v___x_102_);
v___x_104_ = lean_apply_2(v_inst_86_, lean_box(0), v___x_103_);
v___x_105_ = lean_apply_4(v_toBind_92_, lean_box(0), lean_box(0), v___x_104_, v___f_101_);
return v___x_105_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg___boxed(lean_object* v_inst_110_, lean_object* v_inst_111_, lean_object* v_inst_112_, lean_object* v_inst_113_, lean_object* v_inst_114_, lean_object* v_docstring_115_){
_start:
{
lean_object* v_res_116_; 
v_res_116_ = l_Lean_validateDocComment___redArg(v_inst_110_, v_inst_111_, v_inst_112_, v_inst_113_, v_inst_114_, v_docstring_115_);
lean_dec(v_docstring_115_);
return v_res_116_;
}
}
LEAN_EXPORT lean_object* l_Lean_validateDocComment(lean_object* v_m_117_, lean_object* v_inst_118_, lean_object* v_inst_119_, lean_object* v_inst_120_, lean_object* v_inst_121_, lean_object* v_inst_122_, lean_object* v_docstring_123_){
_start:
{
lean_object* v___x_124_; 
v___x_124_ = l_Lean_validateDocComment___redArg(v_inst_118_, v_inst_119_, v_inst_120_, v_inst_121_, v_inst_122_, v_docstring_123_);
return v___x_124_;
}
}
LEAN_EXPORT lean_object* l_Lean_validateDocComment___boxed(lean_object* v_m_125_, lean_object* v_inst_126_, lean_object* v_inst_127_, lean_object* v_inst_128_, lean_object* v_inst_129_, lean_object* v_inst_130_, lean_object* v_docstring_131_){
_start:
{
lean_object* v_res_132_; 
v_res_132_ = l_Lean_validateDocComment(v_m_125_, v_inst_126_, v_inst_127_, v_inst_128_, v_inst_129_, v_inst_130_, v_docstring_131_);
lean_dec(v_docstring_131_);
return v_res_132_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_mkVersoParseMessage(lean_object* v_ictx_134_, lean_object* v_pos_135_, lean_object* v_e_136_){
_start:
{
lean_object* v___x_137_; lean_object* v_snd_138_; lean_object* v_fst_139_; lean_object* v_fst_140_; lean_object* v_snd_141_; lean_object* v_fileName_142_; lean_object* v_fileMap_143_; lean_object* v___x_144_; lean_object* v___y_146_; 
v___x_137_ = l_Lean_Doc_Parser_locateError(v_ictx_134_, v_pos_135_, v_e_136_);
v_snd_138_ = lean_ctor_get(v___x_137_, 1);
lean_inc(v_snd_138_);
v_fst_139_ = lean_ctor_get(v___x_137_, 0);
lean_inc(v_fst_139_);
lean_dec_ref(v___x_137_);
v_fst_140_ = lean_ctor_get(v_snd_138_, 0);
lean_inc(v_fst_140_);
v_snd_141_ = lean_ctor_get(v_snd_138_, 1);
lean_inc(v_snd_141_);
lean_dec(v_snd_138_);
v_fileName_142_ = lean_ctor_get(v_ictx_134_, 1);
lean_inc_ref(v_fileName_142_);
v_fileMap_143_ = lean_ctor_get(v_ictx_134_, 2);
lean_inc_ref_n(v_fileMap_143_, 2);
lean_dec_ref(v_ictx_134_);
v___x_144_ = l_Lean_FileMap_toPosition(v_fileMap_143_, v_fst_139_);
lean_dec(v_fst_139_);
if (lean_obj_tag(v_fst_140_) == 0)
{
lean_object* v___x_155_; 
lean_dec_ref(v_fileMap_143_);
v___x_155_ = lean_box(0);
v___y_146_ = v___x_155_;
goto v___jp_145_;
}
else
{
lean_object* v_val_156_; lean_object* v___x_158_; uint8_t v_isShared_159_; uint8_t v_isSharedCheck_164_; 
v_val_156_ = lean_ctor_get(v_fst_140_, 0);
v_isSharedCheck_164_ = !lean_is_exclusive(v_fst_140_);
if (v_isSharedCheck_164_ == 0)
{
v___x_158_ = v_fst_140_;
v_isShared_159_ = v_isSharedCheck_164_;
goto v_resetjp_157_;
}
else
{
lean_inc(v_val_156_);
lean_dec(v_fst_140_);
v___x_158_ = lean_box(0);
v_isShared_159_ = v_isSharedCheck_164_;
goto v_resetjp_157_;
}
v_resetjp_157_:
{
lean_object* v___x_160_; lean_object* v___x_162_; 
v___x_160_ = l_Lean_FileMap_toPosition(v_fileMap_143_, v_val_156_);
lean_dec(v_val_156_);
if (v_isShared_159_ == 0)
{
lean_ctor_set(v___x_158_, 0, v___x_160_);
v___x_162_ = v___x_158_;
goto v_reusejp_161_;
}
else
{
lean_object* v_reuseFailAlloc_163_; 
v_reuseFailAlloc_163_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_163_, 0, v___x_160_);
v___x_162_ = v_reuseFailAlloc_163_;
goto v_reusejp_161_;
}
v_reusejp_161_:
{
v___y_146_ = v___x_162_;
goto v___jp_145_;
}
}
}
v___jp_145_:
{
uint8_t v___x_147_; uint8_t v___x_148_; uint8_t v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; 
v___x_147_ = 1;
v___x_148_ = 2;
v___x_149_ = 0;
v___x_150_ = ((lean_object*)(l___private_Lean_DocString_Add_0__Lean_mkVersoParseMessage___closed__0));
v___x_151_ = l_Lean_Parser_Error_toString(v_snd_141_);
v___x_152_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_152_, 0, v___x_151_);
v___x_153_ = l_Lean_MessageData_ofFormat(v___x_152_);
v___x_154_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_154_, 0, v_fileName_142_);
lean_ctor_set(v___x_154_, 1, v___x_144_);
lean_ctor_set(v___x_154_, 2, v___y_146_);
lean_ctor_set(v___x_154_, 3, v___x_150_);
lean_ctor_set(v___x_154_, 4, v___x_153_);
lean_ctor_set_uint8(v___x_154_, sizeof(void*)*5, v___x_147_);
lean_ctor_set_uint8(v___x_154_, sizeof(void*)*5 + 1, v___x_148_);
lean_ctor_set_uint8(v___x_154_, sizeof(void*)*5 + 2, v___x_149_);
return v___x_154_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_ctorIdx___impl(lean_object* v_x_165_){
_start:
{
lean_object* v___x_166_; 
v___x_166_ = lean_obj_tag_nat(v_x_165_);
return v___x_166_;
}
}
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_ctorIdx___impl___boxed(lean_object* v_x_167_){
_start:
{
lean_object* v_res_168_; 
v_res_168_ = l_Lean_VersoDocstringMarkup_ctorIdx___impl(v_x_167_);
lean_dec_ref(v_x_167_);
return v_res_168_;
}
}
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_ctorElim___redArg(lean_object* v_t_169_, lean_object* v_k_170_){
_start:
{
lean_object* v_doc_171_; lean_object* v___x_172_; 
v_doc_171_ = lean_ctor_get(v_t_169_, 0);
lean_inc(v_doc_171_);
lean_dec_ref(v_t_169_);
v___x_172_ = lean_apply_1(v_k_170_, v_doc_171_);
return v___x_172_;
}
}
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_ctorElim(lean_object* v_motive_173_, lean_object* v_ctorIdx_174_, lean_object* v_t_175_, lean_object* v_h_176_, lean_object* v_k_177_){
_start:
{
lean_object* v___x_178_; 
v___x_178_ = l_Lean_VersoDocstringMarkup_ctorElim___redArg(v_t_175_, v_k_177_);
return v___x_178_;
}
}
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_ctorElim___boxed(lean_object* v_motive_179_, lean_object* v_ctorIdx_180_, lean_object* v_t_181_, lean_object* v_h_182_, lean_object* v_k_183_){
_start:
{
lean_object* v_res_184_; 
v_res_184_ = l_Lean_VersoDocstringMarkup_ctorElim(v_motive_179_, v_ctorIdx_180_, v_t_181_, v_h_182_, v_k_183_);
lean_dec(v_ctorIdx_180_);
return v_res_184_;
}
}
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_document_elim___redArg(lean_object* v_t_185_, lean_object* v_document_186_){
_start:
{
lean_object* v___x_187_; 
v___x_187_ = l_Lean_VersoDocstringMarkup_ctorElim___redArg(v_t_185_, v_document_186_);
return v___x_187_;
}
}
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_document_elim(lean_object* v_motive_188_, lean_object* v_t_189_, lean_object* v_h_190_, lean_object* v_document_191_){
_start:
{
lean_object* v___x_192_; 
v___x_192_ = l_Lean_VersoDocstringMarkup_ctorElim___redArg(v_t_189_, v_document_191_);
return v___x_192_;
}
}
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_parseFailure_elim___redArg(lean_object* v_t_193_, lean_object* v_parseFailure_194_){
_start:
{
lean_object* v___x_195_; 
v___x_195_ = l_Lean_VersoDocstringMarkup_ctorElim___redArg(v_t_193_, v_parseFailure_194_);
return v___x_195_;
}
}
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_parseFailure_elim(lean_object* v_motive_196_, lean_object* v_t_197_, lean_object* v_h_198_, lean_object* v_parseFailure_199_){
_start:
{
lean_object* v___x_200_; 
v___x_200_ = l_Lean_VersoDocstringMarkup_ctorElim___redArg(v_t_197_, v_parseFailure_199_);
return v___x_200_;
}
}
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_stx(lean_object* v_x_201_){
_start:
{
lean_object* v_doc_202_; 
v_doc_202_ = lean_ctor_get(v_x_201_, 0);
lean_inc(v_doc_202_);
return v_doc_202_;
}
}
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_stx___boxed(lean_object* v_x_203_){
_start:
{
lean_object* v_res_204_; 
v_res_204_ = l_Lean_VersoDocstringMarkup_stx(v_x_203_);
lean_dec_ref(v_x_203_);
return v_res_204_;
}
}
LEAN_EXPORT lean_object* l_Lean_VersoDocstringView_of(lean_object* v_docComment_205_){
_start:
{
lean_object* v___x_206_; lean_object* v_body_207_; lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___y_211_; lean_object* v___x_214_; lean_object* v___x_215_; uint8_t v___x_216_; 
v___x_206_ = lean_unsigned_to_nat(1u);
v_body_207_ = l_Lean_Syntax_getArg(v_docComment_205_, v___x_206_);
v___x_208_ = lean_unsigned_to_nat(0u);
v___x_209_ = l_Lean_Syntax_getArg(v_docComment_205_, v___x_208_);
v___x_214_ = l_Lean_Syntax_getArg(v_body_207_, v___x_208_);
v___x_215_ = l_Lean_Doc_parseFailureKind;
lean_inc(v___x_214_);
v___x_216_ = l_Lean_Syntax_isOfKind(v___x_214_, v___x_215_);
if (v___x_216_ == 0)
{
lean_object* v___x_217_; 
v___x_217_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_217_, 0, v___x_214_);
v___y_211_ = v___x_217_;
goto v___jp_210_;
}
else
{
lean_object* v___x_218_; lean_object* v___x_219_; 
v___x_218_ = l_Lean_Syntax_getArg(v___x_214_, v___x_208_);
lean_dec(v___x_214_);
v___x_219_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_219_, 0, v___x_218_);
v___y_211_ = v___x_219_;
goto v___jp_210_;
}
v___jp_210_:
{
lean_object* v___x_212_; lean_object* v___x_213_; 
v___x_212_ = l_Lean_Syntax_getArg(v_body_207_, v___x_206_);
lean_dec(v_body_207_);
v___x_213_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_213_, 0, v___x_209_);
lean_ctor_set(v___x_213_, 1, v___y_211_);
lean_ctor_set(v___x_213_, 2, v___x_212_);
return v___x_213_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_VersoDocstringView_of___boxed(lean_object* v_docComment_220_){
_start:
{
lean_object* v_res_221_; 
v_res_221_ = l_Lean_VersoDocstringView_of(v_docComment_220_);
lean_dec(v_docComment_220_);
return v_res_221_;
}
}
static lean_object* _init_l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__1(void){
_start:
{
lean_object* v___x_223_; lean_object* v___x_224_; 
v___x_223_ = ((lean_object*)(l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__0));
v___x_224_ = l_Lean_stringToMessageData(v___x_223_);
return v___x_224_;
}
}
static lean_object* _init_l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__3(void){
_start:
{
lean_object* v___x_226_; lean_object* v___x_227_; 
v___x_226_ = ((lean_object*)(l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__2));
v___x_227_ = l_Lean_stringToMessageData(v___x_226_);
return v___x_227_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_noSourceLocation(lean_object* v_what_228_){
_start:
{
lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; 
v___x_229_ = lean_obj_once(&l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__1, &l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__1_once, _init_l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__1);
v___x_230_ = l_Lean_stringToMessageData(v_what_228_);
v___x_231_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_231_, 0, v___x_229_);
lean_ctor_set(v___x_231_, 1, v___x_230_);
v___x_232_ = lean_obj_once(&l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__3, &l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__3_once, _init_l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__3);
v___x_233_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_233_, 0, v___x_231_);
lean_ctor_set(v___x_233_, 1, v___x_232_);
return v___x_233_;
}
}
static lean_object* _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__1(void){
_start:
{
lean_object* v___x_235_; lean_object* v___x_236_; 
v___x_235_ = ((lean_object*)(l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__0));
v___x_236_ = l___private_Lean_DocString_Add_0__Lean_noSourceLocation(v___x_235_);
return v___x_236_;
}
}
static lean_object* _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__2(void){
_start:
{
lean_object* v___x_237_; lean_object* v___x_238_; 
v___x_237_ = lean_obj_once(&l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__1, &l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__1_once, _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__1);
v___x_238_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_238_, 0, v___x_237_);
return v___x_238_;
}
}
static lean_object* _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__4(void){
_start:
{
lean_object* v___x_240_; lean_object* v___x_241_; 
v___x_240_ = ((lean_object*)(l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__3));
v___x_241_ = l___private_Lean_DocString_Add_0__Lean_noSourceLocation(v___x_240_);
return v___x_241_;
}
}
static lean_object* _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__5(void){
_start:
{
lean_object* v___x_242_; lean_object* v___x_243_; 
v___x_242_ = lean_obj_once(&l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__4, &l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__4_once, _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__4);
v___x_243_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_243_, 0, v___x_242_);
return v___x_243_;
}
}
static lean_object* _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__7(void){
_start:
{
lean_object* v___x_245_; lean_object* v___x_246_; 
v___x_245_ = ((lean_object*)(l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__6));
v___x_246_ = l___private_Lean_DocString_Add_0__Lean_noSourceLocation(v___x_245_);
return v___x_246_;
}
}
static lean_object* _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__8(void){
_start:
{
lean_object* v___x_247_; lean_object* v___x_248_; 
v___x_247_ = lean_obj_once(&l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__7, &l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__7_once, _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__7);
v___x_248_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_248_, 0, v___x_247_);
return v___x_248_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_docCommentRange(lean_object* v_view_249_){
_start:
{
lean_object* v_opener_250_; lean_object* v_markup_251_; lean_object* v_closer_252_; uint8_t v___x_253_; lean_object* v___x_254_; 
v_opener_250_ = lean_ctor_get(v_view_249_, 0);
v_markup_251_ = lean_ctor_get(v_view_249_, 1);
v_closer_252_ = lean_ctor_get(v_view_249_, 2);
v___x_253_ = 1;
v___x_254_ = l_Lean_Syntax_getPos_x3f(v_opener_250_, v___x_253_);
if (lean_obj_tag(v___x_254_) == 1)
{
lean_object* v_val_255_; lean_object* v___y_257_; lean_object* v_doc_273_; 
v_val_255_ = lean_ctor_get(v___x_254_, 0);
lean_inc(v_val_255_);
lean_dec_ref_known(v___x_254_, 1);
v_doc_273_ = lean_ctor_get(v_markup_251_, 0);
v___y_257_ = v_doc_273_;
goto v___jp_256_;
v___jp_256_:
{
lean_object* v___x_258_; 
v___x_258_ = l_Lean_Syntax_getPos_x3f(v___y_257_, v___x_253_);
if (lean_obj_tag(v___x_258_) == 1)
{
lean_object* v_val_259_; lean_object* v___x_260_; 
v_val_259_ = lean_ctor_get(v___x_258_, 0);
lean_inc(v_val_259_);
lean_dec_ref_known(v___x_258_, 1);
v___x_260_ = l_Lean_Syntax_getPos_x3f(v_closer_252_, v___x_253_);
if (lean_obj_tag(v___x_260_) == 1)
{
lean_object* v_val_261_; lean_object* v___x_263_; uint8_t v_isShared_264_; uint8_t v_isSharedCheck_270_; 
v_val_261_ = lean_ctor_get(v___x_260_, 0);
v_isSharedCheck_270_ = !lean_is_exclusive(v___x_260_);
if (v_isSharedCheck_270_ == 0)
{
v___x_263_ = v___x_260_;
v_isShared_264_ = v_isSharedCheck_270_;
goto v_resetjp_262_;
}
else
{
lean_inc(v_val_261_);
lean_dec(v___x_260_);
v___x_263_ = lean_box(0);
v_isShared_264_ = v_isSharedCheck_270_;
goto v_resetjp_262_;
}
v_resetjp_262_:
{
lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_268_; 
v___x_265_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_265_, 0, v_val_259_);
lean_ctor_set(v___x_265_, 1, v_val_261_);
v___x_266_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_266_, 0, v_val_255_);
lean_ctor_set(v___x_266_, 1, v___x_265_);
if (v_isShared_264_ == 0)
{
lean_ctor_set(v___x_263_, 0, v___x_266_);
v___x_268_ = v___x_263_;
goto v_reusejp_267_;
}
else
{
lean_object* v_reuseFailAlloc_269_; 
v_reuseFailAlloc_269_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_269_, 0, v___x_266_);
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
lean_object* v___x_271_; 
lean_dec(v___x_260_);
lean_dec(v_val_259_);
lean_dec(v_val_255_);
v___x_271_ = lean_obj_once(&l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__2, &l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__2_once, _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__2);
return v___x_271_;
}
}
else
{
lean_object* v___x_272_; 
lean_dec(v___x_258_);
lean_dec(v_val_255_);
v___x_272_ = lean_obj_once(&l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__5, &l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__5_once, _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__5);
return v___x_272_;
}
}
}
else
{
lean_object* v___x_274_; 
lean_dec(v___x_254_);
v___x_274_ = lean_obj_once(&l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__8, &l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__8_once, _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__8);
return v___x_274_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_docCommentRange___boxed(lean_object* v_view_275_){
_start:
{
lean_object* v_res_276_; 
v_res_276_ = l___private_Lean_DocString_Add_0__Lean_docCommentRange(v_view_275_);
lean_dec_ref(v_view_275_);
return v_res_276_;
}
}
static lean_object* _init_l___private_Lean_DocString_Add_0__Lean_docStringRange___closed__1(void){
_start:
{
lean_object* v___x_278_; lean_object* v___x_279_; 
v___x_278_ = ((lean_object*)(l___private_Lean_DocString_Add_0__Lean_docStringRange___closed__0));
v___x_279_ = l_Lean_stringToMessageData(v___x_278_);
return v___x_279_;
}
}
static lean_object* _init_l___private_Lean_DocString_Add_0__Lean_docStringRange___closed__2(void){
_start:
{
lean_object* v___x_280_; lean_object* v___x_281_; 
v___x_280_ = lean_obj_once(&l___private_Lean_DocString_Add_0__Lean_docStringRange___closed__1, &l___private_Lean_DocString_Add_0__Lean_docStringRange___closed__1_once, _init_l___private_Lean_DocString_Add_0__Lean_docStringRange___closed__1);
v___x_281_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_281_, 0, v___x_280_);
return v___x_281_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_docStringRange(lean_object* v_docComment_282_){
_start:
{
if (lean_obj_tag(v_docComment_282_) == 1)
{
lean_object* v_args_285_; lean_object* v___x_286_; lean_object* v___x_287_; uint8_t v___x_288_; 
v_args_285_ = lean_ctor_get(v_docComment_282_, 2);
v___x_286_ = lean_array_get_size(v_args_285_);
v___x_287_ = lean_unsigned_to_nat(2u);
v___x_288_ = lean_nat_dec_eq(v___x_286_, v___x_287_);
if (v___x_288_ == 0)
{
goto v___jp_283_;
}
else
{
lean_object* v___x_289_; lean_object* v___x_290_; 
v___x_289_ = lean_unsigned_to_nat(1u);
v___x_290_ = lean_array_fget_borrowed(v_args_285_, v___x_289_);
if (lean_obj_tag(v___x_290_) == 1)
{
lean_object* v_args_291_; lean_object* v___x_292_; uint8_t v___x_293_; 
v_args_291_ = lean_ctor_get(v___x_290_, 2);
v___x_292_ = lean_array_get_size(v_args_291_);
v___x_293_ = lean_nat_dec_eq(v___x_292_, v___x_287_);
if (v___x_293_ == 0)
{
goto v___jp_283_;
}
else
{
lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; 
v___x_294_ = lean_unsigned_to_nat(0u);
v___x_295_ = lean_array_fget_borrowed(v_args_285_, v___x_294_);
v___x_296_ = l_Lean_Syntax_getPos_x3f(v___x_295_, v___x_293_);
if (lean_obj_tag(v___x_296_) == 1)
{
lean_object* v_val_297_; lean_object* v___x_298_; lean_object* v___x_299_; 
v_val_297_ = lean_ctor_get(v___x_296_, 0);
lean_inc(v_val_297_);
lean_dec_ref_known(v___x_296_, 1);
v___x_298_ = lean_array_fget_borrowed(v_args_291_, v___x_294_);
v___x_299_ = l_Lean_Syntax_getPos_x3f(v___x_298_, v___x_293_);
if (lean_obj_tag(v___x_299_) == 1)
{
lean_object* v_val_300_; lean_object* v___x_301_; lean_object* v___x_302_; 
v_val_300_ = lean_ctor_get(v___x_299_, 0);
lean_inc(v_val_300_);
lean_dec_ref_known(v___x_299_, 1);
v___x_301_ = lean_array_fget_borrowed(v_args_291_, v___x_289_);
v___x_302_ = l_Lean_Syntax_getPos_x3f(v___x_301_, v___x_293_);
if (lean_obj_tag(v___x_302_) == 1)
{
lean_object* v_val_303_; lean_object* v___x_305_; uint8_t v_isShared_306_; uint8_t v_isSharedCheck_312_; 
v_val_303_ = lean_ctor_get(v___x_302_, 0);
v_isSharedCheck_312_ = !lean_is_exclusive(v___x_302_);
if (v_isSharedCheck_312_ == 0)
{
v___x_305_ = v___x_302_;
v_isShared_306_ = v_isSharedCheck_312_;
goto v_resetjp_304_;
}
else
{
lean_inc(v_val_303_);
lean_dec(v___x_302_);
v___x_305_ = lean_box(0);
v_isShared_306_ = v_isSharedCheck_312_;
goto v_resetjp_304_;
}
v_resetjp_304_:
{
lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_310_; 
v___x_307_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_307_, 0, v_val_300_);
lean_ctor_set(v___x_307_, 1, v_val_303_);
v___x_308_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_308_, 0, v_val_297_);
lean_ctor_set(v___x_308_, 1, v___x_307_);
if (v_isShared_306_ == 0)
{
lean_ctor_set(v___x_305_, 0, v___x_308_);
v___x_310_ = v___x_305_;
goto v_reusejp_309_;
}
else
{
lean_object* v_reuseFailAlloc_311_; 
v_reuseFailAlloc_311_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_311_, 0, v___x_308_);
v___x_310_ = v_reuseFailAlloc_311_;
goto v_reusejp_309_;
}
v_reusejp_309_:
{
return v___x_310_;
}
}
}
else
{
lean_object* v___x_313_; 
lean_dec(v___x_302_);
lean_dec(v_val_300_);
lean_dec(v_val_297_);
v___x_313_ = lean_obj_once(&l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__2, &l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__2_once, _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__2);
return v___x_313_;
}
}
else
{
lean_object* v___x_314_; 
lean_dec(v___x_299_);
lean_dec(v_val_297_);
v___x_314_ = lean_obj_once(&l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__5, &l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__5_once, _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__5);
return v___x_314_;
}
}
else
{
lean_object* v___x_315_; 
lean_dec(v___x_296_);
v___x_315_ = lean_obj_once(&l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__8, &l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__8_once, _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__8);
return v___x_315_;
}
}
}
else
{
goto v___jp_283_;
}
}
}
else
{
goto v___jp_283_;
}
v___jp_283_:
{
lean_object* v___x_284_; 
v___x_284_ = lean_obj_once(&l___private_Lean_DocString_Add_0__Lean_docStringRange___closed__2, &l___private_Lean_DocString_Add_0__Lean_docStringRange___closed__2_once, _init_l___private_Lean_DocString_Add_0__Lean_docStringRange___closed__2);
return v___x_284_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_docStringRange___boxed(lean_object* v_docComment_316_){
_start:
{
lean_object* v_res_317_; 
v_res_317_ = l___private_Lean_DocString_Add_0__Lean_docStringRange(v_docComment_316_);
lean_dec(v_docComment_316_);
return v_res_317_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0(uint8_t v_suppressElabErrors_326_, uint8_t v___x_327_, lean_object* v_x_328_){
_start:
{
if (lean_obj_tag(v_x_328_) == 1)
{
lean_object* v_pre_329_; 
v_pre_329_ = lean_ctor_get(v_x_328_, 0);
switch(lean_obj_tag(v_pre_329_))
{
case 1:
{
lean_object* v_pre_330_; 
v_pre_330_ = lean_ctor_get(v_pre_329_, 0);
switch(lean_obj_tag(v_pre_330_))
{
case 0:
{
lean_object* v_str_331_; lean_object* v_str_332_; lean_object* v___x_333_; uint8_t v___x_334_; 
v_str_331_ = lean_ctor_get(v_x_328_, 1);
v_str_332_ = lean_ctor_get(v_pre_329_, 1);
v___x_333_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__0));
v___x_334_ = lean_string_dec_eq(v_str_332_, v___x_333_);
if (v___x_334_ == 0)
{
lean_object* v___x_335_; uint8_t v___x_336_; 
v___x_335_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__1));
v___x_336_ = lean_string_dec_eq(v_str_332_, v___x_335_);
if (v___x_336_ == 0)
{
return v___x_336_;
}
else
{
lean_object* v___x_337_; uint8_t v___x_338_; 
v___x_337_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__2));
v___x_338_ = lean_string_dec_eq(v_str_331_, v___x_337_);
if (v___x_338_ == 0)
{
return v___x_338_;
}
else
{
return v_suppressElabErrors_326_;
}
}
}
else
{
lean_object* v___x_339_; uint8_t v___x_340_; 
v___x_339_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__3));
v___x_340_ = lean_string_dec_eq(v_str_331_, v___x_339_);
if (v___x_340_ == 0)
{
return v___x_340_;
}
else
{
return v_suppressElabErrors_326_;
}
}
}
case 1:
{
lean_object* v_pre_341_; 
v_pre_341_ = lean_ctor_get(v_pre_330_, 0);
if (lean_obj_tag(v_pre_341_) == 0)
{
lean_object* v_str_342_; lean_object* v_str_343_; lean_object* v_str_344_; lean_object* v___x_345_; uint8_t v___x_346_; 
v_str_342_ = lean_ctor_get(v_x_328_, 1);
v_str_343_ = lean_ctor_get(v_pre_329_, 1);
v_str_344_ = lean_ctor_get(v_pre_330_, 1);
v___x_345_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__4));
v___x_346_ = lean_string_dec_eq(v_str_344_, v___x_345_);
if (v___x_346_ == 0)
{
return v___x_346_;
}
else
{
lean_object* v___x_347_; uint8_t v___x_348_; 
v___x_347_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__5));
v___x_348_ = lean_string_dec_eq(v_str_343_, v___x_347_);
if (v___x_348_ == 0)
{
return v___x_348_;
}
else
{
lean_object* v___x_349_; uint8_t v___x_350_; 
v___x_349_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__6));
v___x_350_ = lean_string_dec_eq(v_str_342_, v___x_349_);
if (v___x_350_ == 0)
{
return v___x_350_;
}
else
{
return v_suppressElabErrors_326_;
}
}
}
}
else
{
return v___x_327_;
}
}
default: 
{
return v___x_327_;
}
}
}
case 0:
{
lean_object* v_str_351_; lean_object* v___x_352_; uint8_t v___x_353_; 
v_str_351_ = lean_ctor_get(v_x_328_, 1);
v___x_352_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__7));
v___x_353_ = lean_string_dec_eq(v_str_351_, v___x_352_);
if (v___x_353_ == 0)
{
return v___x_353_;
}
else
{
return v_suppressElabErrors_326_;
}
}
default: 
{
return v___x_327_;
}
}
}
else
{
return v___x_327_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___boxed(lean_object* v_suppressElabErrors_354_, lean_object* v___x_355_, lean_object* v_x_356_){
_start:
{
uint8_t v_suppressElabErrors_boxed_357_; uint8_t v___x_3724__boxed_358_; uint8_t v_res_359_; lean_object* v_r_360_; 
v_suppressElabErrors_boxed_357_ = lean_unbox(v_suppressElabErrors_354_);
v___x_3724__boxed_358_ = lean_unbox(v___x_355_);
v_res_359_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0(v_suppressElabErrors_boxed_357_, v___x_3724__boxed_358_, v_x_356_);
lean_dec(v_x_356_);
v_r_360_ = lean_box(v_res_359_);
return v_r_360_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0(lean_object* v___x_361_, lean_object* v___x_362_, lean_object* v_as_363_, size_t v_sz_364_, size_t v_i_365_, lean_object* v_b_366_, lean_object* v___y_367_, lean_object* v___y_368_){
_start:
{
lean_object* v_a_371_; uint8_t v___x_375_; 
v___x_375_ = lean_usize_dec_lt(v_i_365_, v_sz_364_);
if (v___x_375_ == 0)
{
lean_object* v___x_376_; 
lean_dec_ref(v___x_361_);
v___x_376_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_376_, 0, v_b_366_);
return v___x_376_;
}
else
{
lean_object* v_a_377_; lean_object* v_snd_378_; lean_object* v_fst_379_; lean_object* v___x_381_; uint8_t v_isShared_382_; uint8_t v_isSharedCheck_446_; 
v_a_377_ = lean_array_uget(v_as_363_, v_i_365_);
v_snd_378_ = lean_ctor_get(v_a_377_, 1);
v_fst_379_ = lean_ctor_get(v_a_377_, 0);
v_isSharedCheck_446_ = !lean_is_exclusive(v_a_377_);
if (v_isSharedCheck_446_ == 0)
{
v___x_381_ = v_a_377_;
v_isShared_382_ = v_isSharedCheck_446_;
goto v_resetjp_380_;
}
else
{
lean_inc(v_snd_378_);
lean_inc(v_fst_379_);
lean_dec(v_a_377_);
v___x_381_ = lean_box(0);
v_isShared_382_ = v_isSharedCheck_446_;
goto v_resetjp_380_;
}
v_resetjp_380_:
{
lean_object* v_snd_383_; lean_object* v___x_385_; uint8_t v_isShared_386_; uint8_t v_isSharedCheck_444_; 
v_snd_383_ = lean_ctor_get(v_snd_378_, 1);
v_isSharedCheck_444_ = !lean_is_exclusive(v_snd_378_);
if (v_isSharedCheck_444_ == 0)
{
lean_object* v_unused_445_; 
v_unused_445_ = lean_ctor_get(v_snd_378_, 0);
lean_dec(v_unused_445_);
v___x_385_ = v_snd_378_;
v_isShared_386_ = v_isSharedCheck_444_;
goto v_resetjp_384_;
}
else
{
lean_inc(v_snd_383_);
lean_dec(v_snd_378_);
v___x_385_ = lean_box(0);
v_isShared_386_ = v_isSharedCheck_444_;
goto v_resetjp_384_;
}
v_resetjp_384_:
{
uint8_t v_suppressElabErrors_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___y_391_; lean_object* v___y_392_; 
v_suppressElabErrors_387_ = lean_ctor_get_uint8(v___y_367_, sizeof(void*)*3 + 2);
v___x_388_ = lean_box(0);
lean_inc_ref(v___x_361_);
v___x_389_ = l___private_Lean_DocString_Add_0__Lean_mkVersoParseMessage(v___x_361_, v_fst_379_, v_snd_383_);
if (v_suppressElabErrors_387_ == 0)
{
v___y_391_ = v___y_367_;
v___y_392_ = v___y_368_;
goto v___jp_390_;
}
else
{
lean_object* v_data_437_; lean_object* v___x_438_; uint8_t v___x_439_; lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___f_442_; uint8_t v___x_443_; 
v_data_437_ = lean_ctor_get(v___x_389_, 4);
v___x_438_ = lean_unsigned_to_nat(0u);
v___x_439_ = lean_nat_dec_eq(v___x_362_, v___x_438_);
v___x_440_ = lean_box(v_suppressElabErrors_387_);
v___x_441_ = lean_box(v___x_439_);
v___f_442_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___boxed), 3, 2);
lean_closure_set(v___f_442_, 0, v___x_440_);
lean_closure_set(v___f_442_, 1, v___x_441_);
lean_inc(v_data_437_);
v___x_443_ = l_Lean_MessageData_hasTag(v___f_442_, v_data_437_);
if (v___x_443_ == 0)
{
lean_dec_ref(v___x_389_);
lean_del_object(v___x_385_);
lean_del_object(v___x_381_);
v_a_371_ = v___x_388_;
goto v___jp_370_;
}
else
{
v___y_391_ = v___y_367_;
v___y_392_ = v___y_368_;
goto v___jp_390_;
}
}
v___jp_390_:
{
lean_object* v_toCold_393_; lean_object* v_fileName_394_; lean_object* v_pos_395_; lean_object* v_endPos_396_; uint8_t v_keepFullRange_397_; uint8_t v_severity_398_; uint8_t v_isSilent_399_; lean_object* v_caption_400_; lean_object* v_data_401_; lean_object* v___x_403_; uint8_t v_isShared_404_; uint8_t v_isSharedCheck_436_; 
v_toCold_393_ = lean_ctor_get(v___y_391_, 0);
v_fileName_394_ = lean_ctor_get(v___x_389_, 0);
v_pos_395_ = lean_ctor_get(v___x_389_, 1);
v_endPos_396_ = lean_ctor_get(v___x_389_, 2);
v_keepFullRange_397_ = lean_ctor_get_uint8(v___x_389_, sizeof(void*)*5);
v_severity_398_ = lean_ctor_get_uint8(v___x_389_, sizeof(void*)*5 + 1);
v_isSilent_399_ = lean_ctor_get_uint8(v___x_389_, sizeof(void*)*5 + 2);
v_caption_400_ = lean_ctor_get(v___x_389_, 3);
v_data_401_ = lean_ctor_get(v___x_389_, 4);
v_isSharedCheck_436_ = !lean_is_exclusive(v___x_389_);
if (v_isSharedCheck_436_ == 0)
{
v___x_403_ = v___x_389_;
v_isShared_404_ = v_isSharedCheck_436_;
goto v_resetjp_402_;
}
else
{
lean_inc(v_data_401_);
lean_inc(v_caption_400_);
lean_inc(v_endPos_396_);
lean_inc(v_pos_395_);
lean_inc(v_fileName_394_);
lean_dec(v___x_389_);
v___x_403_ = lean_box(0);
v_isShared_404_ = v_isSharedCheck_436_;
goto v_resetjp_402_;
}
v_resetjp_402_:
{
lean_object* v_currNamespace_405_; lean_object* v_openDecls_406_; lean_object* v___x_408_; 
v_currNamespace_405_ = lean_ctor_get(v_toCold_393_, 4);
v_openDecls_406_ = lean_ctor_get(v_toCold_393_, 5);
lean_inc(v_openDecls_406_);
lean_inc(v_currNamespace_405_);
if (v_isShared_386_ == 0)
{
lean_ctor_set(v___x_385_, 1, v_openDecls_406_);
lean_ctor_set(v___x_385_, 0, v_currNamespace_405_);
v___x_408_ = v___x_385_;
goto v_reusejp_407_;
}
else
{
lean_object* v_reuseFailAlloc_435_; 
v_reuseFailAlloc_435_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_435_, 0, v_currNamespace_405_);
lean_ctor_set(v_reuseFailAlloc_435_, 1, v_openDecls_406_);
v___x_408_ = v_reuseFailAlloc_435_;
goto v_reusejp_407_;
}
v_reusejp_407_:
{
lean_object* v___x_410_; 
if (v_isShared_382_ == 0)
{
lean_ctor_set_tag(v___x_381_, 4);
lean_ctor_set(v___x_381_, 1, v_data_401_);
lean_ctor_set(v___x_381_, 0, v___x_408_);
v___x_410_ = v___x_381_;
goto v_reusejp_409_;
}
else
{
lean_object* v_reuseFailAlloc_434_; 
v_reuseFailAlloc_434_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_434_, 0, v___x_408_);
lean_ctor_set(v_reuseFailAlloc_434_, 1, v_data_401_);
v___x_410_ = v_reuseFailAlloc_434_;
goto v_reusejp_409_;
}
v_reusejp_409_:
{
lean_object* v___x_412_; 
if (v_isShared_404_ == 0)
{
lean_ctor_set(v___x_403_, 4, v___x_410_);
v___x_412_ = v___x_403_;
goto v_reusejp_411_;
}
else
{
lean_object* v_reuseFailAlloc_433_; 
v_reuseFailAlloc_433_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v_reuseFailAlloc_433_, 0, v_fileName_394_);
lean_ctor_set(v_reuseFailAlloc_433_, 1, v_pos_395_);
lean_ctor_set(v_reuseFailAlloc_433_, 2, v_endPos_396_);
lean_ctor_set(v_reuseFailAlloc_433_, 3, v_caption_400_);
lean_ctor_set(v_reuseFailAlloc_433_, 4, v___x_410_);
lean_ctor_set_uint8(v_reuseFailAlloc_433_, sizeof(void*)*5, v_keepFullRange_397_);
lean_ctor_set_uint8(v_reuseFailAlloc_433_, sizeof(void*)*5 + 1, v_severity_398_);
lean_ctor_set_uint8(v_reuseFailAlloc_433_, sizeof(void*)*5 + 2, v_isSilent_399_);
v___x_412_ = v_reuseFailAlloc_433_;
goto v_reusejp_411_;
}
v_reusejp_411_:
{
lean_object* v___x_413_; lean_object* v_env_414_; lean_object* v_nextMacroScope_415_; lean_object* v_ngen_416_; lean_object* v_auxDeclNGen_417_; lean_object* v_traceState_418_; lean_object* v_cache_419_; lean_object* v_recordedDeps_420_; lean_object* v_messages_421_; lean_object* v_infoState_422_; lean_object* v_snapshotTasks_423_; lean_object* v___x_425_; uint8_t v_isShared_426_; uint8_t v_isSharedCheck_432_; 
v___x_413_ = lean_st_ref_take(v___y_392_);
v_env_414_ = lean_ctor_get(v___x_413_, 0);
v_nextMacroScope_415_ = lean_ctor_get(v___x_413_, 1);
v_ngen_416_ = lean_ctor_get(v___x_413_, 2);
v_auxDeclNGen_417_ = lean_ctor_get(v___x_413_, 3);
v_traceState_418_ = lean_ctor_get(v___x_413_, 4);
v_cache_419_ = lean_ctor_get(v___x_413_, 5);
v_recordedDeps_420_ = lean_ctor_get(v___x_413_, 6);
v_messages_421_ = lean_ctor_get(v___x_413_, 7);
v_infoState_422_ = lean_ctor_get(v___x_413_, 8);
v_snapshotTasks_423_ = lean_ctor_get(v___x_413_, 9);
v_isSharedCheck_432_ = !lean_is_exclusive(v___x_413_);
if (v_isSharedCheck_432_ == 0)
{
v___x_425_ = v___x_413_;
v_isShared_426_ = v_isSharedCheck_432_;
goto v_resetjp_424_;
}
else
{
lean_inc(v_snapshotTasks_423_);
lean_inc(v_infoState_422_);
lean_inc(v_messages_421_);
lean_inc(v_recordedDeps_420_);
lean_inc(v_cache_419_);
lean_inc(v_traceState_418_);
lean_inc(v_auxDeclNGen_417_);
lean_inc(v_ngen_416_);
lean_inc(v_nextMacroScope_415_);
lean_inc(v_env_414_);
lean_dec(v___x_413_);
v___x_425_ = lean_box(0);
v_isShared_426_ = v_isSharedCheck_432_;
goto v_resetjp_424_;
}
v_resetjp_424_:
{
lean_object* v___x_427_; lean_object* v___x_429_; 
v___x_427_ = l_Lean_MessageLog_add(v___x_412_, v_messages_421_);
if (v_isShared_426_ == 0)
{
lean_ctor_set(v___x_425_, 7, v___x_427_);
v___x_429_ = v___x_425_;
goto v_reusejp_428_;
}
else
{
lean_object* v_reuseFailAlloc_431_; 
v_reuseFailAlloc_431_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_431_, 0, v_env_414_);
lean_ctor_set(v_reuseFailAlloc_431_, 1, v_nextMacroScope_415_);
lean_ctor_set(v_reuseFailAlloc_431_, 2, v_ngen_416_);
lean_ctor_set(v_reuseFailAlloc_431_, 3, v_auxDeclNGen_417_);
lean_ctor_set(v_reuseFailAlloc_431_, 4, v_traceState_418_);
lean_ctor_set(v_reuseFailAlloc_431_, 5, v_cache_419_);
lean_ctor_set(v_reuseFailAlloc_431_, 6, v_recordedDeps_420_);
lean_ctor_set(v_reuseFailAlloc_431_, 7, v___x_427_);
lean_ctor_set(v_reuseFailAlloc_431_, 8, v_infoState_422_);
lean_ctor_set(v_reuseFailAlloc_431_, 9, v_snapshotTasks_423_);
v___x_429_ = v_reuseFailAlloc_431_;
goto v_reusejp_428_;
}
v_reusejp_428_:
{
lean_object* v___x_430_; 
v___x_430_ = lean_st_ref_put(v___y_392_, v___x_429_);
v_a_371_ = v___x_388_;
goto v___jp_370_;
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
v___jp_370_:
{
size_t v___x_372_; size_t v___x_373_; 
v___x_372_ = ((size_t)1ULL);
v___x_373_ = lean_usize_add(v_i_365_, v___x_372_);
v_i_365_ = v___x_373_;
v_b_366_ = v_a_371_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___boxed(lean_object* v___x_447_, lean_object* v___x_448_, lean_object* v_as_449_, lean_object* v_sz_450_, lean_object* v_i_451_, lean_object* v_b_452_, lean_object* v___y_453_, lean_object* v___y_454_, lean_object* v___y_455_){
_start:
{
size_t v_sz_boxed_456_; size_t v_i_boxed_457_; lean_object* v_res_458_; 
v_sz_boxed_456_ = lean_unbox_usize(v_sz_450_);
lean_dec(v_sz_450_);
v_i_boxed_457_ = lean_unbox_usize(v_i_451_);
lean_dec(v_i_451_);
v_res_458_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0(v___x_447_, v___x_448_, v_as_449_, v_sz_boxed_456_, v_i_boxed_457_, v_b_452_, v___y_453_, v___y_454_);
lean_dec(v___y_454_);
lean_dec_ref(v___y_453_);
lean_dec_ref(v_as_449_);
lean_dec(v___x_448_);
return v_res_458_;
}
}
LEAN_EXPORT lean_object* l_Lean_parseVersoDocStringAt(lean_object* v_openPos_459_, lean_object* v_startPos_460_, lean_object* v_endPos_461_, lean_object* v_a_462_, lean_object* v_a_463_){
_start:
{
lean_object* v_toCold_465_; lean_object* v_fileMap_466_; lean_object* v_fileName_467_; lean_object* v_currNamespace_468_; lean_object* v_openDecls_469_; lean_object* v_source_470_; lean_object* v___y_472_; lean_object* v___x_513_; uint8_t v___x_514_; 
v_toCold_465_ = lean_ctor_get(v_a_462_, 0);
v_fileMap_466_ = lean_ctor_get(v_toCold_465_, 1);
v_fileName_467_ = lean_ctor_get(v_toCold_465_, 0);
v_currNamespace_468_ = lean_ctor_get(v_toCold_465_, 4);
v_openDecls_469_ = lean_ctor_get(v_toCold_465_, 5);
v_source_470_ = lean_ctor_get(v_fileMap_466_, 0);
v___x_513_ = lean_string_utf8_byte_size(v_source_470_);
v___x_514_ = lean_nat_dec_le(v_endPos_461_, v___x_513_);
if (v___x_514_ == 0)
{
lean_dec(v_endPos_461_);
v___y_472_ = v___x_513_;
goto v___jp_471_;
}
else
{
v___y_472_ = v_endPos_461_;
goto v___jp_471_;
}
v___jp_471_:
{
lean_object* v___x_473_; lean_object* v_env_474_; lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; uint8_t v___x_487_; 
v___x_473_ = lean_st_ref_get(v_a_463_);
v_env_474_ = lean_ctor_get(v___x_473_, 0);
lean_inc_ref_n(v_env_474_, 2);
lean_dec(v___x_473_);
lean_inc(v___y_472_);
lean_inc_ref_n(v_fileMap_466_, 2);
lean_inc_ref(v_fileName_467_);
lean_inc_ref(v_source_470_);
v___x_475_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_475_, 0, v_source_470_);
lean_ctor_set(v___x_475_, 1, v_fileName_467_);
lean_ctor_set(v___x_475_, 2, v_fileMap_466_);
lean_ctor_set(v___x_475_, 3, v___y_472_);
v___x_476_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v_a_462_);
lean_inc(v_openDecls_469_);
lean_inc(v_currNamespace_468_);
v___x_477_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_477_, 0, v_env_474_);
lean_ctor_set(v___x_477_, 1, v___x_476_);
lean_ctor_set(v___x_477_, 2, v_currNamespace_468_);
lean_ctor_set(v___x_477_, 3, v_openDecls_469_);
lean_inc(v_startPos_460_);
v___x_478_ = l_Lean_Doc_Parser_BlockCtxt_forDocString(v_fileMap_466_, v_openPos_459_, v_startPos_460_, v___y_472_);
v___x_479_ = l_Lean_Parser_mkParserState(v_source_470_);
v___x_480_ = l_Lean_Parser_ParserState_setPos(v___x_479_, v_startPos_460_);
v___x_481_ = lean_alloc_closure((void*)(l_Lean_Doc_Parser_documentFn), 3, 1);
lean_closure_set(v___x_481_, 0, v___x_478_);
v___x_482_ = l_Lean_Parser_getTokenTable(v_env_474_);
lean_inc_ref(v___x_475_);
v___x_483_ = l_Lean_Parser_ParserFn_run(v___x_481_, v___x_475_, v___x_477_, v___x_482_, v___x_480_);
lean_inc_ref(v___x_483_);
v___x_484_ = l_Lean_Parser_ParserState_allErrors(v___x_483_);
v___x_485_ = lean_array_get_size(v___x_484_);
v___x_486_ = lean_unsigned_to_nat(0u);
v___x_487_ = lean_nat_dec_eq(v___x_485_, v___x_486_);
if (v___x_487_ == 0)
{
lean_object* v___x_488_; size_t v_sz_489_; size_t v___x_490_; lean_object* v___x_491_; 
lean_dec_ref(v___x_483_);
v___x_488_ = lean_box(0);
v_sz_489_ = lean_array_size(v___x_484_);
v___x_490_ = ((size_t)0ULL);
v___x_491_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0(v___x_475_, v___x_485_, v___x_484_, v_sz_489_, v___x_490_, v___x_488_, v_a_462_, v_a_463_);
lean_dec_ref(v___x_484_);
if (lean_obj_tag(v___x_491_) == 0)
{
lean_object* v___x_493_; uint8_t v_isShared_494_; uint8_t v_isSharedCheck_499_; 
v_isSharedCheck_499_ = !lean_is_exclusive(v___x_491_);
if (v_isSharedCheck_499_ == 0)
{
lean_object* v_unused_500_; 
v_unused_500_ = lean_ctor_get(v___x_491_, 0);
lean_dec(v_unused_500_);
v___x_493_ = v___x_491_;
v_isShared_494_ = v_isSharedCheck_499_;
goto v_resetjp_492_;
}
else
{
lean_dec(v___x_491_);
v___x_493_ = lean_box(0);
v_isShared_494_ = v_isSharedCheck_499_;
goto v_resetjp_492_;
}
v_resetjp_492_:
{
lean_object* v___x_495_; lean_object* v___x_497_; 
v___x_495_ = lean_box(0);
if (v_isShared_494_ == 0)
{
lean_ctor_set(v___x_493_, 0, v___x_495_);
v___x_497_ = v___x_493_;
goto v_reusejp_496_;
}
else
{
lean_object* v_reuseFailAlloc_498_; 
v_reuseFailAlloc_498_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_498_, 0, v___x_495_);
v___x_497_ = v_reuseFailAlloc_498_;
goto v_reusejp_496_;
}
v_reusejp_496_:
{
return v___x_497_;
}
}
}
else
{
lean_object* v_a_501_; lean_object* v___x_503_; uint8_t v_isShared_504_; uint8_t v_isSharedCheck_508_; 
v_a_501_ = lean_ctor_get(v___x_491_, 0);
v_isSharedCheck_508_ = !lean_is_exclusive(v___x_491_);
if (v_isSharedCheck_508_ == 0)
{
v___x_503_ = v___x_491_;
v_isShared_504_ = v_isSharedCheck_508_;
goto v_resetjp_502_;
}
else
{
lean_inc(v_a_501_);
lean_dec(v___x_491_);
v___x_503_ = lean_box(0);
v_isShared_504_ = v_isSharedCheck_508_;
goto v_resetjp_502_;
}
v_resetjp_502_:
{
lean_object* v___x_506_; 
if (v_isShared_504_ == 0)
{
v___x_506_ = v___x_503_;
goto v_reusejp_505_;
}
else
{
lean_object* v_reuseFailAlloc_507_; 
v_reuseFailAlloc_507_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_507_, 0, v_a_501_);
v___x_506_ = v_reuseFailAlloc_507_;
goto v_reusejp_505_;
}
v_reusejp_505_:
{
return v___x_506_;
}
}
}
}
else
{
lean_object* v_stxStack_509_; lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; 
lean_dec_ref(v___x_484_);
lean_dec_ref_known(v___x_475_, 4);
v_stxStack_509_ = lean_ctor_get(v___x_483_, 0);
lean_inc_ref(v_stxStack_509_);
lean_dec_ref(v___x_483_);
v___x_510_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_509_);
lean_dec_ref(v_stxStack_509_);
v___x_511_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_511_, 0, v___x_510_);
v___x_512_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_512_, 0, v___x_511_);
return v___x_512_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_parseVersoDocStringAt___boxed(lean_object* v_openPos_515_, lean_object* v_startPos_516_, lean_object* v_endPos_517_, lean_object* v_a_518_, lean_object* v_a_519_, lean_object* v_a_520_){
_start:
{
lean_object* v_res_521_; 
v_res_521_ = l_Lean_parseVersoDocStringAt(v_openPos_515_, v_startPos_516_, v_endPos_517_, v_a_518_, v_a_519_);
lean_dec(v_a_519_);
lean_dec_ref(v_a_518_);
lean_dec(v_openPos_515_);
return v_res_521_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__0(void){
_start:
{
lean_object* v___x_522_; 
v___x_522_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_522_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__1(void){
_start:
{
lean_object* v___x_523_; lean_object* v___x_524_; 
v___x_523_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__0);
v___x_524_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_524_, 0, v___x_523_);
return v___x_524_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__2(void){
_start:
{
lean_object* v___x_525_; lean_object* v___x_526_; lean_object* v___x_527_; lean_object* v___x_528_; 
v___x_525_ = l_Lean_instInhabitedSynthNormMemoSlot_default;
v___x_526_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__1);
v___x_527_ = lean_unsigned_to_nat(0u);
v___x_528_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_528_, 0, v___x_527_);
lean_ctor_set(v___x_528_, 1, v___x_527_);
lean_ctor_set(v___x_528_, 2, v___x_527_);
lean_ctor_set(v___x_528_, 3, v___x_527_);
lean_ctor_set(v___x_528_, 4, v___x_526_);
lean_ctor_set(v___x_528_, 5, v___x_526_);
lean_ctor_set(v___x_528_, 6, v___x_526_);
lean_ctor_set(v___x_528_, 7, v___x_526_);
lean_ctor_set(v___x_528_, 8, v___x_526_);
lean_ctor_set(v___x_528_, 9, v___x_526_);
lean_ctor_set(v___x_528_, 10, v___x_526_);
lean_ctor_set(v___x_528_, 11, v___x_525_);
return v___x_528_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__3(void){
_start:
{
lean_object* v___x_529_; lean_object* v___x_530_; lean_object* v___x_531_; 
v___x_529_ = lean_unsigned_to_nat(32u);
v___x_530_ = lean_mk_empty_array_with_capacity(v___x_529_);
v___x_531_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_531_, 0, v___x_530_);
return v___x_531_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__4(void){
_start:
{
size_t v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; 
v___x_532_ = ((size_t)5ULL);
v___x_533_ = lean_unsigned_to_nat(0u);
v___x_534_ = lean_unsigned_to_nat(32u);
v___x_535_ = lean_mk_empty_array_with_capacity(v___x_534_);
v___x_536_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__3, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__3_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__3);
v___x_537_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_537_, 0, v___x_536_);
lean_ctor_set(v___x_537_, 1, v___x_535_);
lean_ctor_set(v___x_537_, 2, v___x_533_);
lean_ctor_set(v___x_537_, 3, v___x_533_);
lean_ctor_set_usize(v___x_537_, 4, v___x_532_);
return v___x_537_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__5(void){
_start:
{
lean_object* v___x_538_; lean_object* v___x_539_; lean_object* v___x_540_; lean_object* v___x_541_; 
v___x_538_ = lean_box(1);
v___x_539_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__4, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__4_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__4);
v___x_540_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__1);
v___x_541_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_541_, 0, v___x_540_);
lean_ctor_set(v___x_541_, 1, v___x_539_);
lean_ctor_set(v___x_541_, 2, v___x_538_);
return v___x_541_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0(lean_object* v_msgData_542_, lean_object* v___y_543_, lean_object* v___y_544_){
_start:
{
lean_object* v___x_546_; lean_object* v_toCold_547_; lean_object* v_env_548_; lean_object* v_options_549_; uint8_t v___x_550_; lean_object* v_env_551_; lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; 
v___x_546_ = lean_st_ref_get(v___y_544_);
v_toCold_547_ = lean_ctor_get(v___y_543_, 0);
v_env_548_ = lean_ctor_get(v___x_546_, 0);
lean_inc_ref(v_env_548_);
lean_dec(v___x_546_);
v_options_549_ = lean_ctor_get(v_toCold_547_, 2);
v___x_550_ = 0;
v_env_551_ = l_Lean_Environment_setRecordingDeps(v_env_548_, v___x_550_);
v___x_552_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__2, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__2_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__2);
v___x_553_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__5, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__5_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__5);
lean_inc_ref(v_options_549_);
v___x_554_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_554_, 0, v_env_551_);
lean_ctor_set(v___x_554_, 1, v___x_552_);
lean_ctor_set(v___x_554_, 2, v___x_553_);
lean_ctor_set(v___x_554_, 3, v_options_549_);
v___x_555_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_555_, 0, v___x_554_);
lean_ctor_set(v___x_555_, 1, v_msgData_542_);
v___x_556_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_556_, 0, v___x_555_);
return v___x_556_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___boxed(lean_object* v_msgData_557_, lean_object* v___y_558_, lean_object* v___y_559_, lean_object* v___y_560_){
_start:
{
lean_object* v_res_561_; 
v_res_561_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0(v_msgData_557_, v___y_558_, v___y_559_);
lean_dec(v___y_559_);
lean_dec_ref(v___y_558_);
return v_res_561_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_parseVersoDocString_spec__0___redArg(lean_object* v_msg_562_, lean_object* v___y_563_, lean_object* v___y_564_){
_start:
{
lean_object* v_ref_566_; lean_object* v___x_567_; lean_object* v_a_568_; lean_object* v___x_570_; uint8_t v_isShared_571_; uint8_t v_isSharedCheck_576_; 
v_ref_566_ = lean_ctor_get(v___y_563_, 2);
v___x_567_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0(v_msg_562_, v___y_563_, v___y_564_);
v_a_568_ = lean_ctor_get(v___x_567_, 0);
v_isSharedCheck_576_ = !lean_is_exclusive(v___x_567_);
if (v_isSharedCheck_576_ == 0)
{
v___x_570_ = v___x_567_;
v_isShared_571_ = v_isSharedCheck_576_;
goto v_resetjp_569_;
}
else
{
lean_inc(v_a_568_);
lean_dec(v___x_567_);
v___x_570_ = lean_box(0);
v_isShared_571_ = v_isSharedCheck_576_;
goto v_resetjp_569_;
}
v_resetjp_569_:
{
lean_object* v___x_572_; lean_object* v___x_574_; 
lean_inc(v_ref_566_);
v___x_572_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_572_, 0, v_ref_566_);
lean_ctor_set(v___x_572_, 1, v_a_568_);
if (v_isShared_571_ == 0)
{
lean_ctor_set_tag(v___x_570_, 1);
lean_ctor_set(v___x_570_, 0, v___x_572_);
v___x_574_ = v___x_570_;
goto v_reusejp_573_;
}
else
{
lean_object* v_reuseFailAlloc_575_; 
v_reuseFailAlloc_575_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_575_, 0, v___x_572_);
v___x_574_ = v_reuseFailAlloc_575_;
goto v_reusejp_573_;
}
v_reusejp_573_:
{
return v___x_574_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_parseVersoDocString_spec__0___redArg___boxed(lean_object* v_msg_577_, lean_object* v___y_578_, lean_object* v___y_579_, lean_object* v___y_580_){
_start:
{
lean_object* v_res_581_; 
v_res_581_ = l_Lean_throwError___at___00Lean_parseVersoDocString_spec__0___redArg(v_msg_577_, v___y_578_, v___y_579_);
lean_dec(v___y_579_);
lean_dec_ref(v___y_578_);
return v_res_581_;
}
}
LEAN_EXPORT lean_object* l_Lean_parseVersoDocString(lean_object* v_docComment_582_, lean_object* v_a_583_, lean_object* v_a_584_){
_start:
{
lean_object* v_____x_587_; lean_object* v___y_588_; lean_object* v___y_589_; lean_object* v___x_595_; 
v___x_595_ = l___private_Lean_DocString_Add_0__Lean_docStringRange(v_docComment_582_);
if (lean_obj_tag(v___x_595_) == 0)
{
lean_object* v_a_596_; lean_object* v___x_597_; lean_object* v_a_598_; lean_object* v___x_600_; uint8_t v_isShared_601_; uint8_t v_isSharedCheck_605_; 
v_a_596_ = lean_ctor_get(v___x_595_, 0);
lean_inc(v_a_596_);
lean_dec_ref_known(v___x_595_, 1);
v___x_597_ = l_Lean_throwError___at___00Lean_parseVersoDocString_spec__0___redArg(v_a_596_, v_a_583_, v_a_584_);
v_a_598_ = lean_ctor_get(v___x_597_, 0);
v_isSharedCheck_605_ = !lean_is_exclusive(v___x_597_);
if (v_isSharedCheck_605_ == 0)
{
v___x_600_ = v___x_597_;
v_isShared_601_ = v_isSharedCheck_605_;
goto v_resetjp_599_;
}
else
{
lean_inc(v_a_598_);
lean_dec(v___x_597_);
v___x_600_ = lean_box(0);
v_isShared_601_ = v_isSharedCheck_605_;
goto v_resetjp_599_;
}
v_resetjp_599_:
{
lean_object* v___x_603_; 
if (v_isShared_601_ == 0)
{
v___x_603_ = v___x_600_;
goto v_reusejp_602_;
}
else
{
lean_object* v_reuseFailAlloc_604_; 
v_reuseFailAlloc_604_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_604_, 0, v_a_598_);
v___x_603_ = v_reuseFailAlloc_604_;
goto v_reusejp_602_;
}
v_reusejp_602_:
{
return v___x_603_;
}
}
}
else
{
lean_object* v_a_606_; 
v_a_606_ = lean_ctor_get(v___x_595_, 0);
lean_inc(v_a_606_);
lean_dec_ref_known(v___x_595_, 1);
v_____x_587_ = v_a_606_;
v___y_588_ = v_a_583_;
v___y_589_ = v_a_584_;
goto v___jp_586_;
}
v___jp_586_:
{
lean_object* v_snd_590_; lean_object* v_fst_591_; lean_object* v_fst_592_; lean_object* v_snd_593_; lean_object* v___x_594_; 
v_snd_590_ = lean_ctor_get(v_____x_587_, 1);
lean_inc(v_snd_590_);
v_fst_591_ = lean_ctor_get(v_____x_587_, 0);
lean_inc(v_fst_591_);
lean_dec_ref(v_____x_587_);
v_fst_592_ = lean_ctor_get(v_snd_590_, 0);
lean_inc(v_fst_592_);
v_snd_593_ = lean_ctor_get(v_snd_590_, 1);
lean_inc(v_snd_593_);
lean_dec(v_snd_590_);
v___x_594_ = l_Lean_parseVersoDocStringAt(v_fst_591_, v_fst_592_, v_snd_593_, v___y_588_, v___y_589_);
lean_dec(v_fst_591_);
return v___x_594_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_parseVersoDocString___boxed(lean_object* v_docComment_607_, lean_object* v_a_608_, lean_object* v_a_609_, lean_object* v_a_610_){
_start:
{
lean_object* v_res_611_; 
v_res_611_ = l_Lean_parseVersoDocString(v_docComment_607_, v_a_608_, v_a_609_);
lean_dec(v_a_609_);
lean_dec_ref(v_a_608_);
lean_dec(v_docComment_607_);
return v_res_611_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_parseVersoDocString_spec__0(lean_object* v_00_u03b1_612_, lean_object* v_msg_613_, lean_object* v___y_614_, lean_object* v___y_615_){
_start:
{
lean_object* v___x_617_; 
v___x_617_ = l_Lean_throwError___at___00Lean_parseVersoDocString_spec__0___redArg(v_msg_613_, v___y_614_, v___y_615_);
return v___x_617_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_parseVersoDocString_spec__0___boxed(lean_object* v_00_u03b1_618_, lean_object* v_msg_619_, lean_object* v___y_620_, lean_object* v___y_621_, lean_object* v___y_622_){
_start:
{
lean_object* v_res_623_; 
v_res_623_ = l_Lean_throwError___at___00Lean_parseVersoDocString_spec__0(v_00_u03b1_618_, v_msg_619_, v___y_620_, v___y_621_);
lean_dec(v___y_621_);
lean_dec_ref(v___y_620_);
return v_res_623_;
}
}
LEAN_EXPORT lean_object* l_Lean_reportVersoParseFailure(lean_object* v_view_624_, lean_object* v_a_625_, lean_object* v_a_626_){
_start:
{
lean_object* v_____x_629_; lean_object* v___y_630_; lean_object* v___y_631_; lean_object* v___x_654_; 
v___x_654_ = l___private_Lean_DocString_Add_0__Lean_docCommentRange(v_view_624_);
if (lean_obj_tag(v___x_654_) == 0)
{
lean_object* v_a_655_; lean_object* v___x_656_; lean_object* v_a_657_; lean_object* v___x_659_; uint8_t v_isShared_660_; uint8_t v_isSharedCheck_664_; 
v_a_655_ = lean_ctor_get(v___x_654_, 0);
lean_inc(v_a_655_);
lean_dec_ref_known(v___x_654_, 1);
v___x_656_ = l_Lean_throwError___at___00Lean_parseVersoDocString_spec__0___redArg(v_a_655_, v_a_625_, v_a_626_);
v_a_657_ = lean_ctor_get(v___x_656_, 0);
v_isSharedCheck_664_ = !lean_is_exclusive(v___x_656_);
if (v_isSharedCheck_664_ == 0)
{
v___x_659_ = v___x_656_;
v_isShared_660_ = v_isSharedCheck_664_;
goto v_resetjp_658_;
}
else
{
lean_inc(v_a_657_);
lean_dec(v___x_656_);
v___x_659_ = lean_box(0);
v_isShared_660_ = v_isSharedCheck_664_;
goto v_resetjp_658_;
}
v_resetjp_658_:
{
lean_object* v___x_662_; 
if (v_isShared_660_ == 0)
{
v___x_662_ = v___x_659_;
goto v_reusejp_661_;
}
else
{
lean_object* v_reuseFailAlloc_663_; 
v_reuseFailAlloc_663_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_663_, 0, v_a_657_);
v___x_662_ = v_reuseFailAlloc_663_;
goto v_reusejp_661_;
}
v_reusejp_661_:
{
return v___x_662_;
}
}
}
else
{
lean_object* v_a_665_; 
v_a_665_ = lean_ctor_get(v___x_654_, 0);
lean_inc(v_a_665_);
lean_dec_ref_known(v___x_654_, 1);
v_____x_629_ = v_a_665_;
v___y_630_ = v_a_625_;
v___y_631_ = v_a_626_;
goto v___jp_628_;
}
v___jp_628_:
{
lean_object* v_snd_632_; lean_object* v_fst_633_; lean_object* v_fst_634_; lean_object* v_snd_635_; lean_object* v___x_636_; lean_object* v___x_637_; 
v_snd_632_ = lean_ctor_get(v_____x_629_, 1);
lean_inc(v_snd_632_);
v_fst_633_ = lean_ctor_get(v_____x_629_, 0);
lean_inc(v_fst_633_);
lean_dec_ref(v_____x_629_);
v_fst_634_ = lean_ctor_get(v_snd_632_, 0);
lean_inc(v_fst_634_);
v_snd_635_ = lean_ctor_get(v_snd_632_, 1);
lean_inc(v_snd_635_);
lean_dec(v_snd_632_);
v___x_636_ = lean_box(0);
v___x_637_ = l_Lean_parseVersoDocStringAt(v_fst_633_, v_fst_634_, v_snd_635_, v___y_630_, v___y_631_);
lean_dec(v_fst_633_);
if (lean_obj_tag(v___x_637_) == 0)
{
lean_object* v___x_639_; uint8_t v_isShared_640_; uint8_t v_isSharedCheck_644_; 
v_isSharedCheck_644_ = !lean_is_exclusive(v___x_637_);
if (v_isSharedCheck_644_ == 0)
{
lean_object* v_unused_645_; 
v_unused_645_ = lean_ctor_get(v___x_637_, 0);
lean_dec(v_unused_645_);
v___x_639_ = v___x_637_;
v_isShared_640_ = v_isSharedCheck_644_;
goto v_resetjp_638_;
}
else
{
lean_dec(v___x_637_);
v___x_639_ = lean_box(0);
v_isShared_640_ = v_isSharedCheck_644_;
goto v_resetjp_638_;
}
v_resetjp_638_:
{
lean_object* v___x_642_; 
if (v_isShared_640_ == 0)
{
lean_ctor_set(v___x_639_, 0, v___x_636_);
v___x_642_ = v___x_639_;
goto v_reusejp_641_;
}
else
{
lean_object* v_reuseFailAlloc_643_; 
v_reuseFailAlloc_643_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_643_, 0, v___x_636_);
v___x_642_ = v_reuseFailAlloc_643_;
goto v_reusejp_641_;
}
v_reusejp_641_:
{
return v___x_642_;
}
}
}
else
{
lean_object* v_a_646_; lean_object* v___x_648_; uint8_t v_isShared_649_; uint8_t v_isSharedCheck_653_; 
v_a_646_ = lean_ctor_get(v___x_637_, 0);
v_isSharedCheck_653_ = !lean_is_exclusive(v___x_637_);
if (v_isSharedCheck_653_ == 0)
{
v___x_648_ = v___x_637_;
v_isShared_649_ = v_isSharedCheck_653_;
goto v_resetjp_647_;
}
else
{
lean_inc(v_a_646_);
lean_dec(v___x_637_);
v___x_648_ = lean_box(0);
v_isShared_649_ = v_isSharedCheck_653_;
goto v_resetjp_647_;
}
v_resetjp_647_:
{
lean_object* v___x_651_; 
if (v_isShared_649_ == 0)
{
v___x_651_ = v___x_648_;
goto v_reusejp_650_;
}
else
{
lean_object* v_reuseFailAlloc_652_; 
v_reuseFailAlloc_652_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_652_, 0, v_a_646_);
v___x_651_ = v_reuseFailAlloc_652_;
goto v_reusejp_650_;
}
v_reusejp_650_:
{
return v___x_651_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_reportVersoParseFailure___boxed(lean_object* v_view_666_, lean_object* v_a_667_, lean_object* v_a_668_, lean_object* v_a_669_){
_start:
{
lean_object* v_res_670_; 
v_res_670_ = l_Lean_reportVersoParseFailure(v_view_666_, v_a_667_, v_a_668_);
lean_dec(v_a_668_);
lean_dec_ref(v_a_667_);
lean_dec_ref(v_view_666_);
return v_res_670_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_execVersoBlocks___lam__0(lean_object* v_fileMap_x3f_671_, lean_object* v_declName_672_, lean_object* v_binders_673_, lean_object* v___x_674_, uint8_t v___x_675_, lean_object* v___y_676_, lean_object* v___y_677_, lean_object* v___y_678_, lean_object* v___y_679_, lean_object* v___y_680_, lean_object* v___y_681_){
_start:
{
if (lean_obj_tag(v_fileMap_x3f_671_) == 0)
{
lean_object* v___x_683_; 
v___x_683_ = l_Lean_Doc_DocM_exec___redArg(v_declName_672_, v_binders_673_, v___x_674_, v___x_675_, v___y_676_, v___y_677_, v___y_678_, v___y_679_, v___y_680_, v___y_681_);
return v___x_683_;
}
else
{
lean_object* v_toCold_684_; lean_object* v_val_685_; lean_object* v_currRecDepth_686_; lean_object* v_ref_687_; uint16_t v_optionFlags_688_; uint8_t v_suppressElabErrors_689_; uint8_t v_isRecordingDeps_690_; lean_object* v_fileName_691_; lean_object* v_options_692_; lean_object* v_maxRecDepth_693_; lean_object* v_currNamespace_694_; lean_object* v_openDecls_695_; lean_object* v_initHeartbeats_696_; lean_object* v_maxHeartbeats_697_; lean_object* v_quotContext_698_; lean_object* v_currMacroScope_699_; lean_object* v_cancelTk_x3f_700_; lean_object* v_inheritedTraceOptions_701_; lean_object* v___x_702_; lean_object* v___x_703_; lean_object* v___x_704_; 
v_toCold_684_ = lean_ctor_get(v___y_680_, 0);
v_val_685_ = lean_ctor_get(v_fileMap_x3f_671_, 0);
v_currRecDepth_686_ = lean_ctor_get(v___y_680_, 1);
v_ref_687_ = lean_ctor_get(v___y_680_, 2);
v_optionFlags_688_ = lean_ctor_get_uint16(v___y_680_, sizeof(void*)*3);
v_suppressElabErrors_689_ = lean_ctor_get_uint8(v___y_680_, sizeof(void*)*3 + 2);
v_isRecordingDeps_690_ = lean_ctor_get_uint8(v___y_680_, sizeof(void*)*3 + 3);
v_fileName_691_ = lean_ctor_get(v_toCold_684_, 0);
v_options_692_ = lean_ctor_get(v_toCold_684_, 2);
v_maxRecDepth_693_ = lean_ctor_get(v_toCold_684_, 3);
v_currNamespace_694_ = lean_ctor_get(v_toCold_684_, 4);
v_openDecls_695_ = lean_ctor_get(v_toCold_684_, 5);
v_initHeartbeats_696_ = lean_ctor_get(v_toCold_684_, 6);
v_maxHeartbeats_697_ = lean_ctor_get(v_toCold_684_, 7);
v_quotContext_698_ = lean_ctor_get(v_toCold_684_, 8);
v_currMacroScope_699_ = lean_ctor_get(v_toCold_684_, 9);
v_cancelTk_x3f_700_ = lean_ctor_get(v_toCold_684_, 10);
v_inheritedTraceOptions_701_ = lean_ctor_get(v_toCold_684_, 11);
lean_inc_ref(v_inheritedTraceOptions_701_);
lean_inc(v_cancelTk_x3f_700_);
lean_inc(v_currMacroScope_699_);
lean_inc(v_quotContext_698_);
lean_inc(v_maxHeartbeats_697_);
lean_inc(v_initHeartbeats_696_);
lean_inc(v_openDecls_695_);
lean_inc(v_currNamespace_694_);
lean_inc(v_maxRecDepth_693_);
lean_inc_ref(v_options_692_);
lean_inc(v_val_685_);
lean_inc_ref(v_fileName_691_);
v___x_702_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_702_, 0, v_fileName_691_);
lean_ctor_set(v___x_702_, 1, v_val_685_);
lean_ctor_set(v___x_702_, 2, v_options_692_);
lean_ctor_set(v___x_702_, 3, v_maxRecDepth_693_);
lean_ctor_set(v___x_702_, 4, v_currNamespace_694_);
lean_ctor_set(v___x_702_, 5, v_openDecls_695_);
lean_ctor_set(v___x_702_, 6, v_initHeartbeats_696_);
lean_ctor_set(v___x_702_, 7, v_maxHeartbeats_697_);
lean_ctor_set(v___x_702_, 8, v_quotContext_698_);
lean_ctor_set(v___x_702_, 9, v_currMacroScope_699_);
lean_ctor_set(v___x_702_, 10, v_cancelTk_x3f_700_);
lean_ctor_set(v___x_702_, 11, v_inheritedTraceOptions_701_);
lean_inc(v_ref_687_);
lean_inc(v_currRecDepth_686_);
v___x_703_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_703_, 0, v___x_702_);
lean_ctor_set(v___x_703_, 1, v_currRecDepth_686_);
lean_ctor_set(v___x_703_, 2, v_ref_687_);
lean_ctor_set_uint16(v___x_703_, sizeof(void*)*3, v_optionFlags_688_);
lean_ctor_set_uint8(v___x_703_, sizeof(void*)*3 + 2, v_suppressElabErrors_689_);
lean_ctor_set_uint8(v___x_703_, sizeof(void*)*3 + 3, v_isRecordingDeps_690_);
v___x_704_ = l_Lean_Doc_DocM_exec___redArg(v_declName_672_, v_binders_673_, v___x_674_, v___x_675_, v___y_676_, v___y_677_, v___y_678_, v___y_679_, v___x_703_, v___y_681_);
lean_dec_ref_known(v___x_703_, 3);
return v___x_704_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_execVersoBlocks___lam__0___boxed(lean_object* v_fileMap_x3f_705_, lean_object* v_declName_706_, lean_object* v_binders_707_, lean_object* v___x_708_, lean_object* v___x_709_, lean_object* v___y_710_, lean_object* v___y_711_, lean_object* v___y_712_, lean_object* v___y_713_, lean_object* v___y_714_, lean_object* v___y_715_, lean_object* v___y_716_){
_start:
{
uint8_t v___x_9890__boxed_717_; lean_object* v_res_718_; 
v___x_9890__boxed_717_ = lean_unbox(v___x_709_);
v_res_718_ = l___private_Lean_DocString_Add_0__Lean_execVersoBlocks___lam__0(v_fileMap_x3f_705_, v_declName_706_, v_binders_707_, v___x_708_, v___x_9890__boxed_717_, v___y_710_, v___y_711_, v___y_712_, v___y_713_, v___y_714_, v___y_715_);
lean_dec(v___y_715_);
lean_dec_ref(v___y_714_);
lean_dec(v___y_713_);
lean_dec_ref(v___y_712_);
lean_dec(v___y_711_);
lean_dec_ref(v___y_710_);
lean_dec(v_fileMap_x3f_705_);
return v_res_718_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__0(size_t v_sz_719_, size_t v_i_720_, lean_object* v_bs_721_){
_start:
{
uint8_t v___x_722_; 
v___x_722_ = lean_usize_dec_lt(v_i_720_, v_sz_719_);
if (v___x_722_ == 0)
{
return v_bs_721_;
}
else
{
lean_object* v_v_723_; lean_object* v___x_724_; lean_object* v_bs_x27_725_; size_t v___x_726_; size_t v___x_727_; lean_object* v___x_728_; 
v_v_723_ = lean_array_uget(v_bs_721_, v_i_720_);
v___x_724_ = lean_unsigned_to_nat(0u);
v_bs_x27_725_ = lean_array_uset(v_bs_721_, v_i_720_, v___x_724_);
v___x_726_ = ((size_t)1ULL);
v___x_727_ = lean_usize_add(v_i_720_, v___x_726_);
v___x_728_ = lean_array_uset(v_bs_x27_725_, v_i_720_, v_v_723_);
v_i_720_ = v___x_727_;
v_bs_721_ = v___x_728_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__0___boxed(lean_object* v_sz_730_, lean_object* v_i_731_, lean_object* v_bs_732_){
_start:
{
size_t v_sz_boxed_733_; size_t v_i_boxed_734_; lean_object* v_res_735_; 
v_sz_boxed_733_ = lean_unbox_usize(v_sz_730_);
lean_dec(v_sz_730_);
v_i_boxed_734_ = lean_unbox_usize(v_i_731_);
lean_dec(v_i_731_);
v_res_735_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__0(v_sz_boxed_733_, v_i_boxed_734_, v_bs_732_);
return v_res_735_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__4(lean_object* v_opts_736_, lean_object* v_opt_737_){
_start:
{
lean_object* v_name_738_; lean_object* v_defValue_739_; lean_object* v_map_740_; lean_object* v___x_741_; 
v_name_738_ = lean_ctor_get(v_opt_737_, 0);
v_defValue_739_ = lean_ctor_get(v_opt_737_, 1);
v_map_740_ = lean_ctor_get(v_opts_736_, 0);
v___x_741_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_740_, v_name_738_);
if (lean_obj_tag(v___x_741_) == 0)
{
uint8_t v___x_742_; 
v___x_742_ = lean_unbox(v_defValue_739_);
return v___x_742_;
}
else
{
lean_object* v_val_743_; 
v_val_743_ = lean_ctor_get(v___x_741_, 0);
lean_inc(v_val_743_);
lean_dec_ref_known(v___x_741_, 1);
if (lean_obj_tag(v_val_743_) == 1)
{
uint8_t v_v_744_; 
v_v_744_ = lean_ctor_get_uint8(v_val_743_, 0);
lean_dec_ref_known(v_val_743_, 0);
return v_v_744_;
}
else
{
uint8_t v___x_745_; 
lean_dec(v_val_743_);
v___x_745_ = lean_unbox(v_defValue_739_);
return v___x_745_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__4___boxed(lean_object* v_opts_746_, lean_object* v_opt_747_){
_start:
{
uint8_t v_res_748_; lean_object* v_r_749_; 
v_res_748_ = l_Lean_Option_get___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__4(v_opts_746_, v_opt_747_);
lean_dec_ref(v_opt_747_);
lean_dec_ref(v_opts_746_);
v_r_749_ = lean_box(v_res_748_);
return v_r_749_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__3(lean_object* v_msgData_750_, lean_object* v___y_751_, lean_object* v___y_752_, lean_object* v___y_753_, lean_object* v___y_754_){
_start:
{
lean_object* v___x_756_; lean_object* v_env_757_; uint8_t v___x_758_; lean_object* v_env_759_; lean_object* v___x_760_; lean_object* v_toCold_761_; lean_object* v_mctx_762_; lean_object* v_lctx_763_; lean_object* v_options_764_; lean_object* v___x_765_; lean_object* v___x_766_; lean_object* v___x_767_; 
v___x_756_ = lean_st_ref_get(v___y_754_);
v_env_757_ = lean_ctor_get(v___x_756_, 0);
lean_inc_ref(v_env_757_);
lean_dec(v___x_756_);
v___x_758_ = 0;
v_env_759_ = l_Lean_Environment_setRecordingDeps(v_env_757_, v___x_758_);
v___x_760_ = lean_st_ref_get(v___y_752_);
v_toCold_761_ = lean_ctor_get(v___y_753_, 0);
v_mctx_762_ = lean_ctor_get(v___x_760_, 0);
lean_inc_ref(v_mctx_762_);
lean_dec(v___x_760_);
v_lctx_763_ = lean_ctor_get(v___y_751_, 2);
v_options_764_ = lean_ctor_get(v_toCold_761_, 2);
lean_inc_ref(v_options_764_);
lean_inc_ref(v_lctx_763_);
v___x_765_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_765_, 0, v_env_759_);
lean_ctor_set(v___x_765_, 1, v_mctx_762_);
lean_ctor_set(v___x_765_, 2, v_lctx_763_);
lean_ctor_set(v___x_765_, 3, v_options_764_);
v___x_766_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_766_, 0, v___x_765_);
lean_ctor_set(v___x_766_, 1, v_msgData_750_);
v___x_767_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_767_, 0, v___x_766_);
return v___x_767_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__3___boxed(lean_object* v_msgData_768_, lean_object* v___y_769_, lean_object* v___y_770_, lean_object* v___y_771_, lean_object* v___y_772_, lean_object* v___y_773_){
_start:
{
lean_object* v_res_774_; 
v_res_774_ = l_Lean_addMessageContextFull___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__3(v_msgData_768_, v___y_769_, v___y_770_, v___y_771_, v___y_772_);
lean_dec(v___y_772_);
lean_dec_ref(v___y_771_);
lean_dec(v___y_770_);
lean_dec_ref(v___y_769_);
return v_res_774_;
}
}
LEAN_EXPORT uint8_t l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg___lam__0(uint8_t v_suppressElabErrors_775_, lean_object* v_x_776_){
_start:
{
if (lean_obj_tag(v_x_776_) == 1)
{
lean_object* v_pre_777_; 
v_pre_777_ = lean_ctor_get(v_x_776_, 0);
switch(lean_obj_tag(v_pre_777_))
{
case 1:
{
lean_object* v_pre_778_; 
v_pre_778_ = lean_ctor_get(v_pre_777_, 0);
switch(lean_obj_tag(v_pre_778_))
{
case 0:
{
lean_object* v_str_779_; lean_object* v_str_780_; lean_object* v___x_781_; uint8_t v___x_782_; 
v_str_779_ = lean_ctor_get(v_x_776_, 1);
v_str_780_ = lean_ctor_get(v_pre_777_, 1);
v___x_781_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__0));
v___x_782_ = lean_string_dec_eq(v_str_780_, v___x_781_);
if (v___x_782_ == 0)
{
lean_object* v___x_783_; uint8_t v___x_784_; 
v___x_783_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__1));
v___x_784_ = lean_string_dec_eq(v_str_780_, v___x_783_);
if (v___x_784_ == 0)
{
return v___x_784_;
}
else
{
lean_object* v___x_785_; uint8_t v___x_786_; 
v___x_785_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__2));
v___x_786_ = lean_string_dec_eq(v_str_779_, v___x_785_);
if (v___x_786_ == 0)
{
return v___x_786_;
}
else
{
return v_suppressElabErrors_775_;
}
}
}
else
{
lean_object* v___x_787_; uint8_t v___x_788_; 
v___x_787_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__3));
v___x_788_ = lean_string_dec_eq(v_str_779_, v___x_787_);
if (v___x_788_ == 0)
{
return v___x_788_;
}
else
{
return v_suppressElabErrors_775_;
}
}
}
case 1:
{
lean_object* v_pre_789_; 
v_pre_789_ = lean_ctor_get(v_pre_778_, 0);
if (lean_obj_tag(v_pre_789_) == 0)
{
lean_object* v_str_790_; lean_object* v_str_791_; lean_object* v_str_792_; lean_object* v___x_793_; uint8_t v___x_794_; 
v_str_790_ = lean_ctor_get(v_x_776_, 1);
v_str_791_ = lean_ctor_get(v_pre_777_, 1);
v_str_792_ = lean_ctor_get(v_pre_778_, 1);
v___x_793_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__4));
v___x_794_ = lean_string_dec_eq(v_str_792_, v___x_793_);
if (v___x_794_ == 0)
{
return v___x_794_;
}
else
{
lean_object* v___x_795_; uint8_t v___x_796_; 
v___x_795_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__5));
v___x_796_ = lean_string_dec_eq(v_str_791_, v___x_795_);
if (v___x_796_ == 0)
{
return v___x_796_;
}
else
{
lean_object* v___x_797_; uint8_t v___x_798_; 
v___x_797_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__6));
v___x_798_ = lean_string_dec_eq(v_str_790_, v___x_797_);
if (v___x_798_ == 0)
{
return v___x_798_;
}
else
{
return v_suppressElabErrors_775_;
}
}
}
}
else
{
uint8_t v___x_799_; 
v___x_799_ = 0;
return v___x_799_;
}
}
default: 
{
uint8_t v___x_800_; 
v___x_800_ = 0;
return v___x_800_;
}
}
}
case 0:
{
lean_object* v_str_801_; lean_object* v___x_802_; uint8_t v___x_803_; 
v_str_801_ = lean_ctor_get(v_x_776_, 1);
v___x_802_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__7));
v___x_803_ = lean_string_dec_eq(v_str_801_, v___x_802_);
if (v___x_803_ == 0)
{
return v___x_803_;
}
else
{
return v_suppressElabErrors_775_;
}
}
default: 
{
uint8_t v___x_804_; 
v___x_804_ = 0;
return v___x_804_;
}
}
}
else
{
uint8_t v___x_805_; 
v___x_805_ = 0;
return v___x_805_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg___lam__0___boxed(lean_object* v_suppressElabErrors_806_, lean_object* v_x_807_){
_start:
{
uint8_t v_suppressElabErrors_boxed_808_; uint8_t v_res_809_; lean_object* v_r_810_; 
v_suppressElabErrors_boxed_808_ = lean_unbox(v_suppressElabErrors_806_);
v_res_809_ = l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg___lam__0(v_suppressElabErrors_boxed_808_, v_x_807_);
lean_dec(v_x_807_);
v_r_810_ = lean_box(v_res_809_);
return v_r_810_;
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg(lean_object* v_ref_811_, lean_object* v_msgData_812_, uint8_t v_severity_813_, uint8_t v_isSilent_814_, lean_object* v___y_815_, lean_object* v___y_816_, lean_object* v___y_817_, lean_object* v___y_818_){
_start:
{
uint8_t v___y_821_; lean_object* v___y_822_; lean_object* v___y_823_; lean_object* v___y_824_; lean_object* v___y_825_; lean_object* v___y_826_; uint8_t v___y_827_; lean_object* v_toCold_828_; lean_object* v___y_829_; lean_object* v___y_858_; lean_object* v___y_859_; uint8_t v___y_860_; uint8_t v___y_861_; lean_object* v___y_862_; lean_object* v___y_863_; uint8_t v___y_864_; lean_object* v___y_865_; lean_object* v___y_885_; uint8_t v___y_886_; lean_object* v___y_887_; lean_object* v___y_888_; uint8_t v___y_889_; uint8_t v___y_890_; lean_object* v___y_891_; uint8_t v___y_895_; uint8_t v___y_896_; uint8_t v___x_906_; uint8_t v___y_908_; uint8_t v___x_914_; 
v___x_906_ = 2;
v___x_914_ = l_Lean_instBEqMessageSeverity_beq(v_severity_813_, v___x_906_);
if (v___x_914_ == 0)
{
v___y_908_ = v___x_914_;
goto v___jp_907_;
}
else
{
uint8_t v___x_915_; 
lean_inc_ref(v_msgData_812_);
v___x_915_ = l_Lean_MessageData_hasSyntheticSorry(v_msgData_812_);
if (v___x_915_ == 0)
{
v___y_908_ = v___x_915_;
goto v___jp_907_;
}
else
{
lean_object* v___x_916_; lean_object* v___x_917_; 
lean_dec_ref(v_msgData_812_);
v___x_916_ = lean_box(0);
v___x_917_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_917_, 0, v___x_916_);
return v___x_917_;
}
}
v___jp_820_:
{
lean_object* v_currNamespace_830_; lean_object* v_openDecls_831_; lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; lean_object* v___x_835_; lean_object* v_env_836_; lean_object* v_nextMacroScope_837_; lean_object* v_ngen_838_; lean_object* v_auxDeclNGen_839_; lean_object* v_traceState_840_; lean_object* v_cache_841_; lean_object* v_recordedDeps_842_; lean_object* v_messages_843_; lean_object* v_infoState_844_; lean_object* v_snapshotTasks_845_; lean_object* v___x_847_; uint8_t v_isShared_848_; uint8_t v_isSharedCheck_856_; 
v_currNamespace_830_ = lean_ctor_get(v_toCold_828_, 4);
v_openDecls_831_ = lean_ctor_get(v_toCold_828_, 5);
lean_inc(v_openDecls_831_);
lean_inc(v_currNamespace_830_);
v___x_832_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_832_, 0, v_currNamespace_830_);
lean_ctor_set(v___x_832_, 1, v_openDecls_831_);
v___x_833_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_833_, 0, v___x_832_);
lean_ctor_set(v___x_833_, 1, v___y_822_);
lean_inc_ref(v___y_826_);
lean_inc_ref(v___y_825_);
v___x_834_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_834_, 0, v___y_825_);
lean_ctor_set(v___x_834_, 1, v___y_824_);
lean_ctor_set(v___x_834_, 2, v___y_823_);
lean_ctor_set(v___x_834_, 3, v___y_826_);
lean_ctor_set(v___x_834_, 4, v___x_833_);
lean_ctor_set_uint8(v___x_834_, sizeof(void*)*5, v___y_821_);
lean_ctor_set_uint8(v___x_834_, sizeof(void*)*5 + 1, v___y_827_);
lean_ctor_set_uint8(v___x_834_, sizeof(void*)*5 + 2, v_isSilent_814_);
v___x_835_ = lean_st_ref_take(v___y_829_);
v_env_836_ = lean_ctor_get(v___x_835_, 0);
v_nextMacroScope_837_ = lean_ctor_get(v___x_835_, 1);
v_ngen_838_ = lean_ctor_get(v___x_835_, 2);
v_auxDeclNGen_839_ = lean_ctor_get(v___x_835_, 3);
v_traceState_840_ = lean_ctor_get(v___x_835_, 4);
v_cache_841_ = lean_ctor_get(v___x_835_, 5);
v_recordedDeps_842_ = lean_ctor_get(v___x_835_, 6);
v_messages_843_ = lean_ctor_get(v___x_835_, 7);
v_infoState_844_ = lean_ctor_get(v___x_835_, 8);
v_snapshotTasks_845_ = lean_ctor_get(v___x_835_, 9);
v_isSharedCheck_856_ = !lean_is_exclusive(v___x_835_);
if (v_isSharedCheck_856_ == 0)
{
v___x_847_ = v___x_835_;
v_isShared_848_ = v_isSharedCheck_856_;
goto v_resetjp_846_;
}
else
{
lean_inc(v_snapshotTasks_845_);
lean_inc(v_infoState_844_);
lean_inc(v_messages_843_);
lean_inc(v_recordedDeps_842_);
lean_inc(v_cache_841_);
lean_inc(v_traceState_840_);
lean_inc(v_auxDeclNGen_839_);
lean_inc(v_ngen_838_);
lean_inc(v_nextMacroScope_837_);
lean_inc(v_env_836_);
lean_dec(v___x_835_);
v___x_847_ = lean_box(0);
v_isShared_848_ = v_isSharedCheck_856_;
goto v_resetjp_846_;
}
v_resetjp_846_:
{
lean_object* v___x_849_; lean_object* v___x_850_; lean_object* v___x_852_; 
v___x_849_ = lean_box(0);
v___x_850_ = l_Lean_MessageLog_add(v___x_834_, v_messages_843_);
if (v_isShared_848_ == 0)
{
lean_ctor_set(v___x_847_, 7, v___x_850_);
v___x_852_ = v___x_847_;
goto v_reusejp_851_;
}
else
{
lean_object* v_reuseFailAlloc_855_; 
v_reuseFailAlloc_855_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_855_, 0, v_env_836_);
lean_ctor_set(v_reuseFailAlloc_855_, 1, v_nextMacroScope_837_);
lean_ctor_set(v_reuseFailAlloc_855_, 2, v_ngen_838_);
lean_ctor_set(v_reuseFailAlloc_855_, 3, v_auxDeclNGen_839_);
lean_ctor_set(v_reuseFailAlloc_855_, 4, v_traceState_840_);
lean_ctor_set(v_reuseFailAlloc_855_, 5, v_cache_841_);
lean_ctor_set(v_reuseFailAlloc_855_, 6, v_recordedDeps_842_);
lean_ctor_set(v_reuseFailAlloc_855_, 7, v___x_850_);
lean_ctor_set(v_reuseFailAlloc_855_, 8, v_infoState_844_);
lean_ctor_set(v_reuseFailAlloc_855_, 9, v_snapshotTasks_845_);
v___x_852_ = v_reuseFailAlloc_855_;
goto v_reusejp_851_;
}
v_reusejp_851_:
{
lean_object* v___x_853_; lean_object* v___x_854_; 
v___x_853_ = lean_st_ref_put(v___y_829_, v___x_852_);
v___x_854_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_854_, 0, v___x_849_);
return v___x_854_;
}
}
}
v___jp_857_:
{
lean_object* v_fileName_866_; lean_object* v_fileMap_867_; lean_object* v___x_868_; lean_object* v___x_869_; lean_object* v_a_870_; lean_object* v___x_872_; uint8_t v_isShared_873_; uint8_t v_isSharedCheck_883_; 
v_fileName_866_ = lean_ctor_get(v___y_863_, 0);
v_fileMap_867_ = lean_ctor_get(v___y_863_, 1);
v___x_868_ = l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(v_msgData_812_);
v___x_869_ = l_Lean_addMessageContextFull___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__3(v___x_868_, v___y_815_, v___y_816_, v___y_817_, v___y_818_);
v_a_870_ = lean_ctor_get(v___x_869_, 0);
v_isSharedCheck_883_ = !lean_is_exclusive(v___x_869_);
if (v_isSharedCheck_883_ == 0)
{
v___x_872_ = v___x_869_;
v_isShared_873_ = v_isSharedCheck_883_;
goto v_resetjp_871_;
}
else
{
lean_inc(v_a_870_);
lean_dec(v___x_869_);
v___x_872_ = lean_box(0);
v_isShared_873_ = v_isSharedCheck_883_;
goto v_resetjp_871_;
}
v_resetjp_871_:
{
lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v___x_876_; lean_object* v___x_877_; 
lean_inc_ref_n(v_fileMap_867_, 2);
v___x_874_ = l_Lean_FileMap_toPosition(v_fileMap_867_, v___y_862_);
lean_dec(v___y_862_);
v___x_875_ = l_Lean_FileMap_toPosition(v_fileMap_867_, v___y_865_);
lean_dec(v___y_865_);
v___x_876_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_876_, 0, v___x_875_);
v___x_877_ = ((lean_object*)(l___private_Lean_DocString_Add_0__Lean_mkVersoParseMessage___closed__0));
if (v___y_861_ == 0)
{
lean_del_object(v___x_872_);
lean_dec_ref(v___y_858_);
v___y_821_ = v___y_860_;
v___y_822_ = v_a_870_;
v___y_823_ = v___x_876_;
v___y_824_ = v___x_874_;
v___y_825_ = v_fileName_866_;
v___y_826_ = v___x_877_;
v___y_827_ = v___y_864_;
v_toCold_828_ = v___y_859_;
v___y_829_ = v___y_818_;
goto v___jp_820_;
}
else
{
uint8_t v___x_878_; 
lean_inc(v_a_870_);
v___x_878_ = l_Lean_MessageData_hasTag(v___y_858_, v_a_870_);
if (v___x_878_ == 0)
{
lean_object* v___x_879_; lean_object* v___x_881_; 
lean_dec_ref_known(v___x_876_, 1);
lean_dec_ref(v___x_874_);
lean_dec(v_a_870_);
v___x_879_ = lean_box(0);
if (v_isShared_873_ == 0)
{
lean_ctor_set(v___x_872_, 0, v___x_879_);
v___x_881_ = v___x_872_;
goto v_reusejp_880_;
}
else
{
lean_object* v_reuseFailAlloc_882_; 
v_reuseFailAlloc_882_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_882_, 0, v___x_879_);
v___x_881_ = v_reuseFailAlloc_882_;
goto v_reusejp_880_;
}
v_reusejp_880_:
{
return v___x_881_;
}
}
else
{
lean_del_object(v___x_872_);
v___y_821_ = v___y_860_;
v___y_822_ = v_a_870_;
v___y_823_ = v___x_876_;
v___y_824_ = v___x_874_;
v___y_825_ = v_fileName_866_;
v___y_826_ = v___x_877_;
v___y_827_ = v___y_864_;
v_toCold_828_ = v___y_859_;
v___y_829_ = v___y_818_;
goto v___jp_820_;
}
}
}
}
v___jp_884_:
{
lean_object* v___x_892_; 
v___x_892_ = l_Lean_Syntax_getTailPos_x3f(v___y_888_, v___y_889_);
lean_dec(v___y_888_);
if (lean_obj_tag(v___x_892_) == 0)
{
lean_inc(v___y_891_);
v___y_858_ = v___y_885_;
v___y_859_ = v___y_887_;
v___y_860_ = v___y_889_;
v___y_861_ = v___y_886_;
v___y_862_ = v___y_891_;
v___y_863_ = v___y_887_;
v___y_864_ = v___y_890_;
v___y_865_ = v___y_891_;
goto v___jp_857_;
}
else
{
lean_object* v_val_893_; 
v_val_893_ = lean_ctor_get(v___x_892_, 0);
lean_inc(v_val_893_);
lean_dec_ref_known(v___x_892_, 1);
v___y_858_ = v___y_885_;
v___y_859_ = v___y_887_;
v___y_860_ = v___y_889_;
v___y_861_ = v___y_886_;
v___y_862_ = v___y_891_;
v___y_863_ = v___y_887_;
v___y_864_ = v___y_890_;
v___y_865_ = v_val_893_;
goto v___jp_857_;
}
}
v___jp_894_:
{
lean_object* v_toCold_897_; lean_object* v_ref_898_; uint8_t v_suppressElabErrors_899_; lean_object* v___x_900_; lean_object* v___f_901_; lean_object* v_ref_902_; lean_object* v___x_903_; 
v_toCold_897_ = lean_ctor_get(v___y_817_, 0);
v_ref_898_ = lean_ctor_get(v___y_817_, 2);
v_suppressElabErrors_899_ = lean_ctor_get_uint8(v___y_817_, sizeof(void*)*3 + 2);
v___x_900_ = lean_box(v_suppressElabErrors_899_);
v___f_901_ = lean_alloc_closure((void*)(l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_901_, 0, v___x_900_);
v_ref_902_ = l_Lean_replaceRef(v_ref_811_, v_ref_898_);
v___x_903_ = l_Lean_Syntax_getPos_x3f(v_ref_902_, v___y_895_);
if (lean_obj_tag(v___x_903_) == 0)
{
lean_object* v___x_904_; 
v___x_904_ = lean_unsigned_to_nat(0u);
v___y_885_ = v___f_901_;
v___y_886_ = v_suppressElabErrors_899_;
v___y_887_ = v_toCold_897_;
v___y_888_ = v_ref_902_;
v___y_889_ = v___y_895_;
v___y_890_ = v___y_896_;
v___y_891_ = v___x_904_;
goto v___jp_884_;
}
else
{
lean_object* v_val_905_; 
v_val_905_ = lean_ctor_get(v___x_903_, 0);
lean_inc(v_val_905_);
lean_dec_ref_known(v___x_903_, 1);
v___y_885_ = v___f_901_;
v___y_886_ = v_suppressElabErrors_899_;
v___y_887_ = v_toCold_897_;
v___y_888_ = v_ref_902_;
v___y_889_ = v___y_895_;
v___y_890_ = v___y_896_;
v___y_891_ = v_val_905_;
goto v___jp_884_;
}
}
v___jp_907_:
{
uint8_t v___x_909_; uint8_t v___x_910_; 
v___x_909_ = 1;
v___x_910_ = l_Lean_instBEqMessageSeverity_beq(v_severity_813_, v___x_909_);
if (v___x_910_ == 0)
{
v___y_895_ = v___y_908_;
v___y_896_ = v_severity_813_;
goto v___jp_894_;
}
else
{
lean_object* v___x_911_; lean_object* v___x_912_; uint8_t v___x_913_; 
v___x_911_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_817_);
v___x_912_ = l_Lean_warningAsError;
v___x_913_ = l_Lean_Option_get___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__4(v___x_911_, v___x_912_);
lean_dec_ref(v___x_911_);
if (v___x_913_ == 0)
{
v___y_895_ = v___y_908_;
v___y_896_ = v_severity_813_;
goto v___jp_894_;
}
else
{
v___y_895_ = v___y_908_;
v___y_896_ = v___x_906_;
goto v___jp_894_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg___boxed(lean_object* v_ref_918_, lean_object* v_msgData_919_, lean_object* v_severity_920_, lean_object* v_isSilent_921_, lean_object* v___y_922_, lean_object* v___y_923_, lean_object* v___y_924_, lean_object* v___y_925_, lean_object* v___y_926_){
_start:
{
uint8_t v_severity_boxed_927_; uint8_t v_isSilent_boxed_928_; lean_object* v_res_929_; 
v_severity_boxed_927_ = lean_unbox(v_severity_920_);
v_isSilent_boxed_928_ = lean_unbox(v_isSilent_921_);
v_res_929_ = l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg(v_ref_918_, v_msgData_919_, v_severity_boxed_927_, v_isSilent_boxed_928_, v___y_922_, v___y_923_, v___y_924_, v___y_925_);
lean_dec(v___y_925_);
lean_dec_ref(v___y_924_);
lean_dec(v___y_923_);
lean_dec_ref(v___y_922_);
lean_dec(v_ref_918_);
return v_res_929_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__3(lean_object* v_as_930_, size_t v_sz_931_, size_t v_i_932_, lean_object* v_b_933_, lean_object* v___y_934_, lean_object* v___y_935_, lean_object* v___y_936_, lean_object* v___y_937_, lean_object* v___y_938_, lean_object* v___y_939_){
_start:
{
uint8_t v___x_941_; 
v___x_941_ = lean_usize_dec_lt(v_i_932_, v_sz_931_);
if (v___x_941_ == 0)
{
lean_object* v___x_942_; 
v___x_942_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_942_, 0, v_b_933_);
return v___x_942_;
}
else
{
lean_object* v_ref_943_; lean_object* v_a_944_; uint8_t v_severity_945_; uint8_t v_isSilent_946_; lean_object* v_data_947_; lean_object* v___x_948_; lean_object* v___x_949_; 
v_ref_943_ = lean_ctor_get(v___y_938_, 2);
v_a_944_ = lean_array_uget_borrowed(v_as_930_, v_i_932_);
v_severity_945_ = lean_ctor_get_uint8(v_a_944_, sizeof(void*)*5 + 1);
v_isSilent_946_ = lean_ctor_get_uint8(v_a_944_, sizeof(void*)*5 + 2);
v_data_947_ = lean_ctor_get(v_a_944_, 4);
v___x_948_ = lean_box(0);
lean_inc(v_data_947_);
v___x_949_ = l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg(v_ref_943_, v_data_947_, v_severity_945_, v_isSilent_946_, v___y_936_, v___y_937_, v___y_938_, v___y_939_);
if (lean_obj_tag(v___x_949_) == 0)
{
size_t v___x_950_; size_t v___x_951_; 
lean_dec_ref_known(v___x_949_, 1);
v___x_950_ = ((size_t)1ULL);
v___x_951_ = lean_usize_add(v_i_932_, v___x_950_);
v_i_932_ = v___x_951_;
v_b_933_ = v___x_948_;
goto _start;
}
else
{
return v___x_949_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__3___boxed(lean_object* v_as_953_, lean_object* v_sz_954_, lean_object* v_i_955_, lean_object* v_b_956_, lean_object* v___y_957_, lean_object* v___y_958_, lean_object* v___y_959_, lean_object* v___y_960_, lean_object* v___y_961_, lean_object* v___y_962_, lean_object* v___y_963_){
_start:
{
size_t v_sz_boxed_964_; size_t v_i_boxed_965_; lean_object* v_res_966_; 
v_sz_boxed_964_ = lean_unbox_usize(v_sz_954_);
lean_dec(v_sz_954_);
v_i_boxed_965_ = lean_unbox_usize(v_i_955_);
lean_dec(v_i_955_);
v_res_966_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__3(v_as_953_, v_sz_boxed_964_, v_i_boxed_965_, v_b_956_, v___y_957_, v___y_958_, v___y_959_, v___y_960_, v___y_961_, v___y_962_);
lean_dec(v___y_962_);
lean_dec_ref(v___y_961_);
lean_dec(v___y_960_);
lean_dec_ref(v___y_959_);
lean_dec(v___y_958_);
lean_dec_ref(v___y_957_);
lean_dec_ref(v_as_953_);
return v_res_966_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1___redArg(uint8_t v_flag_967_, lean_object* v___y_968_){
_start:
{
lean_object* v___x_970_; lean_object* v_infoState_971_; lean_object* v_env_972_; lean_object* v_nextMacroScope_973_; lean_object* v_ngen_974_; lean_object* v_auxDeclNGen_975_; lean_object* v_traceState_976_; lean_object* v_cache_977_; lean_object* v_recordedDeps_978_; lean_object* v_messages_979_; lean_object* v_snapshotTasks_980_; lean_object* v___x_982_; uint8_t v_isShared_983_; uint8_t v_isSharedCheck_1000_; 
v___x_970_ = lean_st_ref_take(v___y_968_);
v_infoState_971_ = lean_ctor_get(v___x_970_, 8);
v_env_972_ = lean_ctor_get(v___x_970_, 0);
v_nextMacroScope_973_ = lean_ctor_get(v___x_970_, 1);
v_ngen_974_ = lean_ctor_get(v___x_970_, 2);
v_auxDeclNGen_975_ = lean_ctor_get(v___x_970_, 3);
v_traceState_976_ = lean_ctor_get(v___x_970_, 4);
v_cache_977_ = lean_ctor_get(v___x_970_, 5);
v_recordedDeps_978_ = lean_ctor_get(v___x_970_, 6);
v_messages_979_ = lean_ctor_get(v___x_970_, 7);
v_snapshotTasks_980_ = lean_ctor_get(v___x_970_, 9);
v_isSharedCheck_1000_ = !lean_is_exclusive(v___x_970_);
if (v_isSharedCheck_1000_ == 0)
{
v___x_982_ = v___x_970_;
v_isShared_983_ = v_isSharedCheck_1000_;
goto v_resetjp_981_;
}
else
{
lean_inc(v_snapshotTasks_980_);
lean_inc(v_infoState_971_);
lean_inc(v_messages_979_);
lean_inc(v_recordedDeps_978_);
lean_inc(v_cache_977_);
lean_inc(v_traceState_976_);
lean_inc(v_auxDeclNGen_975_);
lean_inc(v_ngen_974_);
lean_inc(v_nextMacroScope_973_);
lean_inc(v_env_972_);
lean_dec(v___x_970_);
v___x_982_ = lean_box(0);
v_isShared_983_ = v_isSharedCheck_1000_;
goto v_resetjp_981_;
}
v_resetjp_981_:
{
lean_object* v_assignment_984_; lean_object* v_lazyAssignment_985_; lean_object* v_trees_986_; lean_object* v___x_988_; uint8_t v_isShared_989_; uint8_t v_isSharedCheck_999_; 
v_assignment_984_ = lean_ctor_get(v_infoState_971_, 0);
v_lazyAssignment_985_ = lean_ctor_get(v_infoState_971_, 1);
v_trees_986_ = lean_ctor_get(v_infoState_971_, 2);
v_isSharedCheck_999_ = !lean_is_exclusive(v_infoState_971_);
if (v_isSharedCheck_999_ == 0)
{
v___x_988_ = v_infoState_971_;
v_isShared_989_ = v_isSharedCheck_999_;
goto v_resetjp_987_;
}
else
{
lean_inc(v_trees_986_);
lean_inc(v_lazyAssignment_985_);
lean_inc(v_assignment_984_);
lean_dec(v_infoState_971_);
v___x_988_ = lean_box(0);
v_isShared_989_ = v_isSharedCheck_999_;
goto v_resetjp_987_;
}
v_resetjp_987_:
{
lean_object* v___x_990_; lean_object* v___x_992_; 
v___x_990_ = lean_box(0);
if (v_isShared_989_ == 0)
{
v___x_992_ = v___x_988_;
goto v_reusejp_991_;
}
else
{
lean_object* v_reuseFailAlloc_998_; 
v_reuseFailAlloc_998_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_998_, 0, v_assignment_984_);
lean_ctor_set(v_reuseFailAlloc_998_, 1, v_lazyAssignment_985_);
lean_ctor_set(v_reuseFailAlloc_998_, 2, v_trees_986_);
v___x_992_ = v_reuseFailAlloc_998_;
goto v_reusejp_991_;
}
v_reusejp_991_:
{
lean_object* v___x_994_; 
lean_ctor_set_uint8(v___x_992_, sizeof(void*)*3, v_flag_967_);
if (v_isShared_983_ == 0)
{
lean_ctor_set(v___x_982_, 8, v___x_992_);
v___x_994_ = v___x_982_;
goto v_reusejp_993_;
}
else
{
lean_object* v_reuseFailAlloc_997_; 
v_reuseFailAlloc_997_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_997_, 0, v_env_972_);
lean_ctor_set(v_reuseFailAlloc_997_, 1, v_nextMacroScope_973_);
lean_ctor_set(v_reuseFailAlloc_997_, 2, v_ngen_974_);
lean_ctor_set(v_reuseFailAlloc_997_, 3, v_auxDeclNGen_975_);
lean_ctor_set(v_reuseFailAlloc_997_, 4, v_traceState_976_);
lean_ctor_set(v_reuseFailAlloc_997_, 5, v_cache_977_);
lean_ctor_set(v_reuseFailAlloc_997_, 6, v_recordedDeps_978_);
lean_ctor_set(v_reuseFailAlloc_997_, 7, v_messages_979_);
lean_ctor_set(v_reuseFailAlloc_997_, 8, v___x_992_);
lean_ctor_set(v_reuseFailAlloc_997_, 9, v_snapshotTasks_980_);
v___x_994_ = v_reuseFailAlloc_997_;
goto v_reusejp_993_;
}
v_reusejp_993_:
{
lean_object* v___x_995_; lean_object* v___x_996_; 
v___x_995_ = lean_st_ref_put(v___y_968_, v___x_994_);
v___x_996_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_996_, 0, v___x_990_);
return v___x_996_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1___redArg___boxed(lean_object* v_flag_1001_, lean_object* v___y_1002_, lean_object* v___y_1003_){
_start:
{
uint8_t v_flag_boxed_1004_; lean_object* v_res_1005_; 
v_flag_boxed_1004_ = lean_unbox(v_flag_1001_);
v_res_1005_ = l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1___redArg(v_flag_boxed_1004_, v___y_1002_);
lean_dec(v___y_1002_);
return v_res_1005_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1___redArg(uint8_t v_flag_1006_, lean_object* v_x_1007_, lean_object* v___y_1008_, lean_object* v___y_1009_, lean_object* v___y_1010_, lean_object* v___y_1011_, lean_object* v___y_1012_, lean_object* v___y_1013_){
_start:
{
lean_object* v___x_1015_; lean_object* v_infoState_1016_; uint8_t v_enabled_1017_; lean_object* v_a_1019_; lean_object* v___x_1029_; lean_object* v___x_1030_; 
v___x_1015_ = lean_st_ref_get(v___y_1013_);
v_infoState_1016_ = lean_ctor_get(v___x_1015_, 8);
lean_inc_ref(v_infoState_1016_);
lean_dec(v___x_1015_);
v_enabled_1017_ = lean_ctor_get_uint8(v_infoState_1016_, sizeof(void*)*3);
lean_dec_ref(v_infoState_1016_);
v___x_1029_ = l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1___redArg(v_flag_1006_, v___y_1013_);
lean_dec_ref(v___x_1029_);
lean_inc(v___y_1013_);
lean_inc_ref(v___y_1012_);
lean_inc(v___y_1011_);
lean_inc_ref(v___y_1010_);
lean_inc(v___y_1009_);
lean_inc_ref(v___y_1008_);
v___x_1030_ = lean_apply_7(v_x_1007_, v___y_1008_, v___y_1009_, v___y_1010_, v___y_1011_, v___y_1012_, v___y_1013_, lean_box(0));
if (lean_obj_tag(v___x_1030_) == 0)
{
lean_object* v_a_1031_; lean_object* v___x_1032_; lean_object* v___x_1034_; uint8_t v_isShared_1035_; uint8_t v_isSharedCheck_1039_; 
v_a_1031_ = lean_ctor_get(v___x_1030_, 0);
lean_inc(v_a_1031_);
lean_dec_ref_known(v___x_1030_, 1);
v___x_1032_ = l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1___redArg(v_enabled_1017_, v___y_1013_);
v_isSharedCheck_1039_ = !lean_is_exclusive(v___x_1032_);
if (v_isSharedCheck_1039_ == 0)
{
lean_object* v_unused_1040_; 
v_unused_1040_ = lean_ctor_get(v___x_1032_, 0);
lean_dec(v_unused_1040_);
v___x_1034_ = v___x_1032_;
v_isShared_1035_ = v_isSharedCheck_1039_;
goto v_resetjp_1033_;
}
else
{
lean_dec(v___x_1032_);
v___x_1034_ = lean_box(0);
v_isShared_1035_ = v_isSharedCheck_1039_;
goto v_resetjp_1033_;
}
v_resetjp_1033_:
{
lean_object* v___x_1037_; 
if (v_isShared_1035_ == 0)
{
lean_ctor_set(v___x_1034_, 0, v_a_1031_);
v___x_1037_ = v___x_1034_;
goto v_reusejp_1036_;
}
else
{
lean_object* v_reuseFailAlloc_1038_; 
v_reuseFailAlloc_1038_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1038_, 0, v_a_1031_);
v___x_1037_ = v_reuseFailAlloc_1038_;
goto v_reusejp_1036_;
}
v_reusejp_1036_:
{
return v___x_1037_;
}
}
}
else
{
lean_object* v_a_1041_; 
v_a_1041_ = lean_ctor_get(v___x_1030_, 0);
lean_inc(v_a_1041_);
lean_dec_ref_known(v___x_1030_, 1);
v_a_1019_ = v_a_1041_;
goto v___jp_1018_;
}
v___jp_1018_:
{
lean_object* v___x_1020_; lean_object* v___x_1022_; uint8_t v_isShared_1023_; uint8_t v_isSharedCheck_1027_; 
v___x_1020_ = l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1___redArg(v_enabled_1017_, v___y_1013_);
v_isSharedCheck_1027_ = !lean_is_exclusive(v___x_1020_);
if (v_isSharedCheck_1027_ == 0)
{
lean_object* v_unused_1028_; 
v_unused_1028_ = lean_ctor_get(v___x_1020_, 0);
lean_dec(v_unused_1028_);
v___x_1022_ = v___x_1020_;
v_isShared_1023_ = v_isSharedCheck_1027_;
goto v_resetjp_1021_;
}
else
{
lean_dec(v___x_1020_);
v___x_1022_ = lean_box(0);
v_isShared_1023_ = v_isSharedCheck_1027_;
goto v_resetjp_1021_;
}
v_resetjp_1021_:
{
lean_object* v___x_1025_; 
if (v_isShared_1023_ == 0)
{
lean_ctor_set_tag(v___x_1022_, 1);
lean_ctor_set(v___x_1022_, 0, v_a_1019_);
v___x_1025_ = v___x_1022_;
goto v_reusejp_1024_;
}
else
{
lean_object* v_reuseFailAlloc_1026_; 
v_reuseFailAlloc_1026_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1026_, 0, v_a_1019_);
v___x_1025_ = v_reuseFailAlloc_1026_;
goto v_reusejp_1024_;
}
v_reusejp_1024_:
{
return v___x_1025_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1___redArg___boxed(lean_object* v_flag_1042_, lean_object* v_x_1043_, lean_object* v___y_1044_, lean_object* v___y_1045_, lean_object* v___y_1046_, lean_object* v___y_1047_, lean_object* v___y_1048_, lean_object* v___y_1049_, lean_object* v___y_1050_){
_start:
{
uint8_t v_flag_boxed_1051_; lean_object* v_res_1052_; 
v_flag_boxed_1051_ = lean_unbox(v_flag_1042_);
v_res_1052_ = l_Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1___redArg(v_flag_boxed_1051_, v_x_1043_, v___y_1044_, v___y_1045_, v___y_1046_, v___y_1047_, v___y_1048_, v___y_1049_);
lean_dec(v___y_1049_);
lean_dec_ref(v___y_1048_);
lean_dec(v___y_1047_);
lean_dec_ref(v___y_1046_);
lean_dec(v___y_1045_);
lean_dec_ref(v___y_1044_);
return v_res_1052_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_execVersoBlocks(lean_object* v_declName_1053_, lean_object* v_binders_1054_, lean_object* v_blocks_1055_, lean_object* v_fileMap_x3f_1056_, lean_object* v_a_1057_, lean_object* v_a_1058_, lean_object* v_a_1059_, lean_object* v_a_1060_, lean_object* v_a_1061_, lean_object* v_a_1062_){
_start:
{
lean_object* v___x_1064_; 
v___x_1064_ = l_Lean_Core_getAndEmptyMessageLog___redArg(v_a_1062_);
if (lean_obj_tag(v___x_1064_) == 0)
{
lean_object* v_a_1065_; lean_object* v_a_1067_; size_t v_sz_1085_; size_t v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; uint8_t v___x_1089_; lean_object* v___x_1090_; lean_object* v___y_1091_; uint8_t v___x_1092_; lean_object* v___x_1093_; 
v_a_1065_ = lean_ctor_get(v___x_1064_, 0);
lean_inc(v_a_1065_);
lean_dec_ref_known(v___x_1064_, 1);
v_sz_1085_ = lean_array_size(v_blocks_1055_);
v___x_1086_ = ((size_t)0ULL);
v___x_1087_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__0(v_sz_1085_, v___x_1086_, v_blocks_1055_);
v___x_1088_ = lean_alloc_closure((void*)(l_Lean_Doc_elabBlocks___boxed), 11, 1);
lean_closure_set(v___x_1088_, 0, v___x_1087_);
v___x_1089_ = 1;
v___x_1090_ = lean_box(v___x_1089_);
v___y_1091_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Add_0__Lean_execVersoBlocks___lam__0___boxed), 12, 5);
lean_closure_set(v___y_1091_, 0, v_fileMap_x3f_1056_);
lean_closure_set(v___y_1091_, 1, v_declName_1053_);
lean_closure_set(v___y_1091_, 2, v_binders_1054_);
lean_closure_set(v___y_1091_, 3, v___x_1088_);
lean_closure_set(v___y_1091_, 4, v___x_1090_);
v___x_1092_ = 0;
v___x_1093_ = l_Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1___redArg(v___x_1092_, v___y_1091_, v_a_1057_, v_a_1058_, v_a_1059_, v_a_1060_, v_a_1061_, v_a_1062_);
if (lean_obj_tag(v___x_1093_) == 0)
{
lean_object* v_a_1094_; lean_object* v___x_1095_; 
v_a_1094_ = lean_ctor_get(v___x_1093_, 0);
lean_inc(v_a_1094_);
lean_dec_ref_known(v___x_1093_, 1);
v___x_1095_ = l_Lean_Core_getAndEmptyMessageLog___redArg(v_a_1062_);
if (lean_obj_tag(v___x_1095_) == 0)
{
lean_object* v_a_1096_; lean_object* v___x_1097_; 
v_a_1096_ = lean_ctor_get(v___x_1095_, 0);
lean_inc(v_a_1096_);
lean_dec_ref_known(v___x_1095_, 1);
v___x_1097_ = l_Lean_Core_setMessageLog___redArg(v_a_1065_, v_a_1062_);
if (lean_obj_tag(v___x_1097_) == 0)
{
lean_object* v___x_1098_; lean_object* v___x_1099_; size_t v_sz_1100_; lean_object* v___x_1101_; 
lean_dec_ref_known(v___x_1097_, 1);
v___x_1098_ = l_Lean_MessageLog_toArray(v_a_1096_);
lean_dec(v_a_1096_);
v___x_1099_ = lean_box(0);
v_sz_1100_ = lean_array_size(v___x_1098_);
v___x_1101_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__3(v___x_1098_, v_sz_1100_, v___x_1086_, v___x_1099_, v_a_1057_, v_a_1058_, v_a_1059_, v_a_1060_, v_a_1061_, v_a_1062_);
lean_dec_ref(v___x_1098_);
if (lean_obj_tag(v___x_1101_) == 0)
{
lean_object* v___x_1103_; uint8_t v_isShared_1104_; uint8_t v_isSharedCheck_1126_; 
v_isSharedCheck_1126_ = !lean_is_exclusive(v___x_1101_);
if (v_isSharedCheck_1126_ == 0)
{
lean_object* v_unused_1127_; 
v_unused_1127_ = lean_ctor_get(v___x_1101_, 0);
lean_dec(v_unused_1127_);
v___x_1103_ = v___x_1101_;
v_isShared_1104_ = v_isSharedCheck_1126_;
goto v_resetjp_1102_;
}
else
{
lean_dec(v___x_1101_);
v___x_1103_ = lean_box(0);
v_isShared_1104_ = v_isSharedCheck_1126_;
goto v_resetjp_1102_;
}
v_resetjp_1102_:
{
lean_object* v_fst_1105_; lean_object* v_snd_1106_; lean_object* v___x_1108_; uint8_t v_isShared_1109_; uint8_t v_isSharedCheck_1125_; 
v_fst_1105_ = lean_ctor_get(v_a_1094_, 0);
v_snd_1106_ = lean_ctor_get(v_a_1094_, 1);
v_isSharedCheck_1125_ = !lean_is_exclusive(v_a_1094_);
if (v_isSharedCheck_1125_ == 0)
{
v___x_1108_ = v_a_1094_;
v_isShared_1109_ = v_isSharedCheck_1125_;
goto v_resetjp_1107_;
}
else
{
lean_inc(v_snd_1106_);
lean_inc(v_fst_1105_);
lean_dec(v_a_1094_);
v___x_1108_ = lean_box(0);
v_isShared_1109_ = v_isSharedCheck_1125_;
goto v_resetjp_1107_;
}
v_resetjp_1107_:
{
lean_object* v_fst_1110_; lean_object* v_snd_1111_; lean_object* v___x_1113_; uint8_t v_isShared_1114_; uint8_t v_isSharedCheck_1124_; 
v_fst_1110_ = lean_ctor_get(v_fst_1105_, 0);
v_snd_1111_ = lean_ctor_get(v_fst_1105_, 1);
v_isSharedCheck_1124_ = !lean_is_exclusive(v_fst_1105_);
if (v_isSharedCheck_1124_ == 0)
{
v___x_1113_ = v_fst_1105_;
v_isShared_1114_ = v_isSharedCheck_1124_;
goto v_resetjp_1112_;
}
else
{
lean_inc(v_snd_1111_);
lean_inc(v_fst_1110_);
lean_dec(v_fst_1105_);
v___x_1113_ = lean_box(0);
v_isShared_1114_ = v_isSharedCheck_1124_;
goto v_resetjp_1112_;
}
v_resetjp_1112_:
{
lean_object* v___x_1116_; 
if (v_isShared_1114_ == 0)
{
v___x_1116_ = v___x_1113_;
goto v_reusejp_1115_;
}
else
{
lean_object* v_reuseFailAlloc_1123_; 
v_reuseFailAlloc_1123_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1123_, 0, v_fst_1110_);
lean_ctor_set(v_reuseFailAlloc_1123_, 1, v_snd_1111_);
v___x_1116_ = v_reuseFailAlloc_1123_;
goto v_reusejp_1115_;
}
v_reusejp_1115_:
{
lean_object* v___x_1118_; 
if (v_isShared_1109_ == 0)
{
lean_ctor_set(v___x_1108_, 0, v___x_1116_);
v___x_1118_ = v___x_1108_;
goto v_reusejp_1117_;
}
else
{
lean_object* v_reuseFailAlloc_1122_; 
v_reuseFailAlloc_1122_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1122_, 0, v___x_1116_);
lean_ctor_set(v_reuseFailAlloc_1122_, 1, v_snd_1106_);
v___x_1118_ = v_reuseFailAlloc_1122_;
goto v_reusejp_1117_;
}
v_reusejp_1117_:
{
lean_object* v___x_1120_; 
if (v_isShared_1104_ == 0)
{
lean_ctor_set(v___x_1103_, 0, v___x_1118_);
v___x_1120_ = v___x_1103_;
goto v_reusejp_1119_;
}
else
{
lean_object* v_reuseFailAlloc_1121_; 
v_reuseFailAlloc_1121_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1121_, 0, v___x_1118_);
v___x_1120_ = v_reuseFailAlloc_1121_;
goto v_reusejp_1119_;
}
v_reusejp_1119_:
{
return v___x_1120_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1128_; lean_object* v___x_1130_; uint8_t v_isShared_1131_; uint8_t v_isSharedCheck_1135_; 
lean_dec(v_a_1094_);
v_a_1128_ = lean_ctor_get(v___x_1101_, 0);
v_isSharedCheck_1135_ = !lean_is_exclusive(v___x_1101_);
if (v_isSharedCheck_1135_ == 0)
{
v___x_1130_ = v___x_1101_;
v_isShared_1131_ = v_isSharedCheck_1135_;
goto v_resetjp_1129_;
}
else
{
lean_inc(v_a_1128_);
lean_dec(v___x_1101_);
v___x_1130_ = lean_box(0);
v_isShared_1131_ = v_isSharedCheck_1135_;
goto v_resetjp_1129_;
}
v_resetjp_1129_:
{
lean_object* v___x_1133_; 
if (v_isShared_1131_ == 0)
{
v___x_1133_ = v___x_1130_;
goto v_reusejp_1132_;
}
else
{
lean_object* v_reuseFailAlloc_1134_; 
v_reuseFailAlloc_1134_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1134_, 0, v_a_1128_);
v___x_1133_ = v_reuseFailAlloc_1134_;
goto v_reusejp_1132_;
}
v_reusejp_1132_:
{
return v___x_1133_;
}
}
}
}
else
{
lean_object* v_a_1136_; lean_object* v___x_1138_; uint8_t v_isShared_1139_; uint8_t v_isSharedCheck_1143_; 
lean_dec(v_a_1096_);
lean_dec(v_a_1094_);
v_a_1136_ = lean_ctor_get(v___x_1097_, 0);
v_isSharedCheck_1143_ = !lean_is_exclusive(v___x_1097_);
if (v_isSharedCheck_1143_ == 0)
{
v___x_1138_ = v___x_1097_;
v_isShared_1139_ = v_isSharedCheck_1143_;
goto v_resetjp_1137_;
}
else
{
lean_inc(v_a_1136_);
lean_dec(v___x_1097_);
v___x_1138_ = lean_box(0);
v_isShared_1139_ = v_isSharedCheck_1143_;
goto v_resetjp_1137_;
}
v_resetjp_1137_:
{
lean_object* v___x_1141_; 
if (v_isShared_1139_ == 0)
{
v___x_1141_ = v___x_1138_;
goto v_reusejp_1140_;
}
else
{
lean_object* v_reuseFailAlloc_1142_; 
v_reuseFailAlloc_1142_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1142_, 0, v_a_1136_);
v___x_1141_ = v_reuseFailAlloc_1142_;
goto v_reusejp_1140_;
}
v_reusejp_1140_:
{
return v___x_1141_;
}
}
}
}
else
{
lean_object* v_a_1144_; 
lean_dec(v_a_1094_);
v_a_1144_ = lean_ctor_get(v___x_1095_, 0);
lean_inc(v_a_1144_);
lean_dec_ref_known(v___x_1095_, 1);
v_a_1067_ = v_a_1144_;
goto v___jp_1066_;
}
}
else
{
lean_object* v_a_1145_; 
v_a_1145_ = lean_ctor_get(v___x_1093_, 0);
lean_inc(v_a_1145_);
lean_dec_ref_known(v___x_1093_, 1);
v_a_1067_ = v_a_1145_;
goto v___jp_1066_;
}
v___jp_1066_:
{
lean_object* v___x_1068_; 
v___x_1068_ = l_Lean_Core_setMessageLog___redArg(v_a_1065_, v_a_1062_);
if (lean_obj_tag(v___x_1068_) == 0)
{
lean_object* v___x_1070_; uint8_t v_isShared_1071_; uint8_t v_isSharedCheck_1075_; 
v_isSharedCheck_1075_ = !lean_is_exclusive(v___x_1068_);
if (v_isSharedCheck_1075_ == 0)
{
lean_object* v_unused_1076_; 
v_unused_1076_ = lean_ctor_get(v___x_1068_, 0);
lean_dec(v_unused_1076_);
v___x_1070_ = v___x_1068_;
v_isShared_1071_ = v_isSharedCheck_1075_;
goto v_resetjp_1069_;
}
else
{
lean_dec(v___x_1068_);
v___x_1070_ = lean_box(0);
v_isShared_1071_ = v_isSharedCheck_1075_;
goto v_resetjp_1069_;
}
v_resetjp_1069_:
{
lean_object* v___x_1073_; 
if (v_isShared_1071_ == 0)
{
lean_ctor_set_tag(v___x_1070_, 1);
lean_ctor_set(v___x_1070_, 0, v_a_1067_);
v___x_1073_ = v___x_1070_;
goto v_reusejp_1072_;
}
else
{
lean_object* v_reuseFailAlloc_1074_; 
v_reuseFailAlloc_1074_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1074_, 0, v_a_1067_);
v___x_1073_ = v_reuseFailAlloc_1074_;
goto v_reusejp_1072_;
}
v_reusejp_1072_:
{
return v___x_1073_;
}
}
}
else
{
lean_object* v_a_1077_; lean_object* v___x_1079_; uint8_t v_isShared_1080_; uint8_t v_isSharedCheck_1084_; 
lean_dec_ref(v_a_1067_);
v_a_1077_ = lean_ctor_get(v___x_1068_, 0);
v_isSharedCheck_1084_ = !lean_is_exclusive(v___x_1068_);
if (v_isSharedCheck_1084_ == 0)
{
v___x_1079_ = v___x_1068_;
v_isShared_1080_ = v_isSharedCheck_1084_;
goto v_resetjp_1078_;
}
else
{
lean_inc(v_a_1077_);
lean_dec(v___x_1068_);
v___x_1079_ = lean_box(0);
v_isShared_1080_ = v_isSharedCheck_1084_;
goto v_resetjp_1078_;
}
v_resetjp_1078_:
{
lean_object* v___x_1082_; 
if (v_isShared_1080_ == 0)
{
v___x_1082_ = v___x_1079_;
goto v_reusejp_1081_;
}
else
{
lean_object* v_reuseFailAlloc_1083_; 
v_reuseFailAlloc_1083_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1083_, 0, v_a_1077_);
v___x_1082_ = v_reuseFailAlloc_1083_;
goto v_reusejp_1081_;
}
v_reusejp_1081_:
{
return v___x_1082_;
}
}
}
}
}
else
{
lean_object* v_a_1146_; lean_object* v___x_1148_; uint8_t v_isShared_1149_; uint8_t v_isSharedCheck_1153_; 
lean_dec(v_fileMap_x3f_1056_);
lean_dec_ref(v_blocks_1055_);
lean_dec(v_binders_1054_);
lean_dec(v_declName_1053_);
v_a_1146_ = lean_ctor_get(v___x_1064_, 0);
v_isSharedCheck_1153_ = !lean_is_exclusive(v___x_1064_);
if (v_isSharedCheck_1153_ == 0)
{
v___x_1148_ = v___x_1064_;
v_isShared_1149_ = v_isSharedCheck_1153_;
goto v_resetjp_1147_;
}
else
{
lean_inc(v_a_1146_);
lean_dec(v___x_1064_);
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
v_reuseFailAlloc_1152_ = lean_alloc_ctor(1, 1, 0);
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
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_execVersoBlocks___boxed(lean_object* v_declName_1154_, lean_object* v_binders_1155_, lean_object* v_blocks_1156_, lean_object* v_fileMap_x3f_1157_, lean_object* v_a_1158_, lean_object* v_a_1159_, lean_object* v_a_1160_, lean_object* v_a_1161_, lean_object* v_a_1162_, lean_object* v_a_1163_, lean_object* v_a_1164_){
_start:
{
lean_object* v_res_1165_; 
v_res_1165_ = l___private_Lean_DocString_Add_0__Lean_execVersoBlocks(v_declName_1154_, v_binders_1155_, v_blocks_1156_, v_fileMap_x3f_1157_, v_a_1158_, v_a_1159_, v_a_1160_, v_a_1161_, v_a_1162_, v_a_1163_);
lean_dec(v_a_1163_);
lean_dec_ref(v_a_1162_);
lean_dec(v_a_1161_);
lean_dec_ref(v_a_1160_);
lean_dec(v_a_1159_);
lean_dec_ref(v_a_1158_);
return v_res_1165_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1(uint8_t v_flag_1166_, lean_object* v___y_1167_, lean_object* v___y_1168_, lean_object* v___y_1169_, lean_object* v___y_1170_, lean_object* v___y_1171_, lean_object* v___y_1172_){
_start:
{
lean_object* v___x_1174_; 
v___x_1174_ = l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1___redArg(v_flag_1166_, v___y_1172_);
return v___x_1174_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1___boxed(lean_object* v_flag_1175_, lean_object* v___y_1176_, lean_object* v___y_1177_, lean_object* v___y_1178_, lean_object* v___y_1179_, lean_object* v___y_1180_, lean_object* v___y_1181_, lean_object* v___y_1182_){
_start:
{
uint8_t v_flag_boxed_1183_; lean_object* v_res_1184_; 
v_flag_boxed_1183_ = lean_unbox(v_flag_1175_);
v_res_1184_ = l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1(v_flag_boxed_1183_, v___y_1176_, v___y_1177_, v___y_1178_, v___y_1179_, v___y_1180_, v___y_1181_);
lean_dec(v___y_1181_);
lean_dec_ref(v___y_1180_);
lean_dec(v___y_1179_);
lean_dec_ref(v___y_1178_);
lean_dec(v___y_1177_);
lean_dec_ref(v___y_1176_);
return v_res_1184_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1(lean_object* v_00_u03b1_1185_, uint8_t v_flag_1186_, lean_object* v_x_1187_, lean_object* v___y_1188_, lean_object* v___y_1189_, lean_object* v___y_1190_, lean_object* v___y_1191_, lean_object* v___y_1192_, lean_object* v___y_1193_){
_start:
{
lean_object* v___x_1195_; 
v___x_1195_ = l_Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1___redArg(v_flag_1186_, v_x_1187_, v___y_1188_, v___y_1189_, v___y_1190_, v___y_1191_, v___y_1192_, v___y_1193_);
return v___x_1195_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1___boxed(lean_object* v_00_u03b1_1196_, lean_object* v_flag_1197_, lean_object* v_x_1198_, lean_object* v___y_1199_, lean_object* v___y_1200_, lean_object* v___y_1201_, lean_object* v___y_1202_, lean_object* v___y_1203_, lean_object* v___y_1204_, lean_object* v___y_1205_){
_start:
{
uint8_t v_flag_boxed_1206_; lean_object* v_res_1207_; 
v_flag_boxed_1206_ = lean_unbox(v_flag_1197_);
v_res_1207_ = l_Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1(v_00_u03b1_1196_, v_flag_boxed_1206_, v_x_1198_, v___y_1199_, v___y_1200_, v___y_1201_, v___y_1202_, v___y_1203_, v___y_1204_);
lean_dec(v___y_1204_);
lean_dec_ref(v___y_1203_);
lean_dec(v___y_1202_);
lean_dec_ref(v___y_1201_);
lean_dec(v___y_1200_);
lean_dec_ref(v___y_1199_);
return v_res_1207_;
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2(lean_object* v_ref_1208_, lean_object* v_msgData_1209_, uint8_t v_severity_1210_, uint8_t v_isSilent_1211_, lean_object* v___y_1212_, lean_object* v___y_1213_, lean_object* v___y_1214_, lean_object* v___y_1215_, lean_object* v___y_1216_, lean_object* v___y_1217_){
_start:
{
lean_object* v___x_1219_; 
v___x_1219_ = l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg(v_ref_1208_, v_msgData_1209_, v_severity_1210_, v_isSilent_1211_, v___y_1214_, v___y_1215_, v___y_1216_, v___y_1217_);
return v___x_1219_;
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___boxed(lean_object* v_ref_1220_, lean_object* v_msgData_1221_, lean_object* v_severity_1222_, lean_object* v_isSilent_1223_, lean_object* v___y_1224_, lean_object* v___y_1225_, lean_object* v___y_1226_, lean_object* v___y_1227_, lean_object* v___y_1228_, lean_object* v___y_1229_, lean_object* v___y_1230_){
_start:
{
uint8_t v_severity_boxed_1231_; uint8_t v_isSilent_boxed_1232_; lean_object* v_res_1233_; 
v_severity_boxed_1231_ = lean_unbox(v_severity_1222_);
v_isSilent_boxed_1232_ = lean_unbox(v_isSilent_1223_);
v_res_1233_ = l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2(v_ref_1220_, v_msgData_1221_, v_severity_boxed_1231_, v_isSilent_boxed_1232_, v___y_1224_, v___y_1225_, v___y_1226_, v___y_1227_, v___y_1228_, v___y_1229_);
lean_dec(v___y_1229_);
lean_dec_ref(v___y_1228_);
lean_dec(v___y_1227_);
lean_dec_ref(v___y_1226_);
lean_dec(v___y_1225_);
lean_dec_ref(v___y_1224_);
lean_dec(v_ref_1220_);
return v_res_1233_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_versoDocStringOfText_spec__0_spec__0___redArg(lean_object* v_msgData_1234_, uint8_t v_severity_1235_, uint8_t v_isSilent_1236_, lean_object* v___y_1237_, lean_object* v___y_1238_, lean_object* v___y_1239_, lean_object* v___y_1240_){
_start:
{
lean_object* v_ref_1242_; lean_object* v___x_1243_; 
v_ref_1242_ = lean_ctor_get(v___y_1239_, 2);
v___x_1243_ = l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg(v_ref_1242_, v_msgData_1234_, v_severity_1235_, v_isSilent_1236_, v___y_1237_, v___y_1238_, v___y_1239_, v___y_1240_);
return v___x_1243_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_versoDocStringOfText_spec__0_spec__0___redArg___boxed(lean_object* v_msgData_1244_, lean_object* v_severity_1245_, lean_object* v_isSilent_1246_, lean_object* v___y_1247_, lean_object* v___y_1248_, lean_object* v___y_1249_, lean_object* v___y_1250_, lean_object* v___y_1251_){
_start:
{
uint8_t v_severity_boxed_1252_; uint8_t v_isSilent_boxed_1253_; lean_object* v_res_1254_; 
v_severity_boxed_1252_ = lean_unbox(v_severity_1245_);
v_isSilent_boxed_1253_ = lean_unbox(v_isSilent_1246_);
v_res_1254_ = l_Lean_log___at___00Lean_logError___at___00Lean_versoDocStringOfText_spec__0_spec__0___redArg(v_msgData_1244_, v_severity_boxed_1252_, v_isSilent_boxed_1253_, v___y_1247_, v___y_1248_, v___y_1249_, v___y_1250_);
lean_dec(v___y_1250_);
lean_dec_ref(v___y_1249_);
lean_dec(v___y_1248_);
lean_dec_ref(v___y_1247_);
return v_res_1254_;
}
}
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_versoDocStringOfText_spec__0(lean_object* v_msgData_1255_, lean_object* v___y_1256_, lean_object* v___y_1257_, lean_object* v___y_1258_, lean_object* v___y_1259_, lean_object* v___y_1260_, lean_object* v___y_1261_){
_start:
{
uint8_t v___x_1263_; uint8_t v___x_1264_; lean_object* v___x_1265_; 
v___x_1263_ = 2;
v___x_1264_ = 0;
v___x_1265_ = l_Lean_log___at___00Lean_logError___at___00Lean_versoDocStringOfText_spec__0_spec__0___redArg(v_msgData_1255_, v___x_1263_, v___x_1264_, v___y_1258_, v___y_1259_, v___y_1260_, v___y_1261_);
return v___x_1265_;
}
}
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_versoDocStringOfText_spec__0___boxed(lean_object* v_msgData_1266_, lean_object* v___y_1267_, lean_object* v___y_1268_, lean_object* v___y_1269_, lean_object* v___y_1270_, lean_object* v___y_1271_, lean_object* v___y_1272_, lean_object* v___y_1273_){
_start:
{
lean_object* v_res_1274_; 
v_res_1274_ = l_Lean_logError___at___00Lean_versoDocStringOfText_spec__0(v_msgData_1266_, v___y_1267_, v___y_1268_, v___y_1269_, v___y_1270_, v___y_1271_, v___y_1272_);
lean_dec(v___y_1272_);
lean_dec_ref(v___y_1271_);
lean_dec(v___y_1270_);
lean_dec_ref(v___y_1269_);
lean_dec(v___y_1268_);
lean_dec_ref(v___y_1267_);
return v_res_1274_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_versoDocStringOfText_spec__1(lean_object* v_as_1275_, size_t v_sz_1276_, size_t v_i_1277_, lean_object* v_b_1278_, lean_object* v___y_1279_, lean_object* v___y_1280_, lean_object* v___y_1281_, lean_object* v___y_1282_, lean_object* v___y_1283_, lean_object* v___y_1284_){
_start:
{
uint8_t v___x_1286_; 
v___x_1286_ = lean_usize_dec_lt(v_i_1277_, v_sz_1276_);
if (v___x_1286_ == 0)
{
lean_object* v___x_1287_; 
v___x_1287_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1287_, 0, v_b_1278_);
return v___x_1287_;
}
else
{
lean_object* v_a_1288_; lean_object* v_snd_1289_; lean_object* v_snd_1290_; lean_object* v___x_1291_; lean_object* v___x_1292_; lean_object* v___x_1293_; lean_object* v___x_1294_; lean_object* v___x_1295_; 
v_a_1288_ = lean_array_uget_borrowed(v_as_1275_, v_i_1277_);
v_snd_1289_ = lean_ctor_get(v_a_1288_, 1);
v_snd_1290_ = lean_ctor_get(v_snd_1289_, 1);
v___x_1291_ = lean_box(0);
lean_inc(v_snd_1290_);
v___x_1292_ = l_Lean_Parser_Error_toString(v_snd_1290_);
v___x_1293_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1293_, 0, v___x_1292_);
v___x_1294_ = l_Lean_MessageData_ofFormat(v___x_1293_);
v___x_1295_ = l_Lean_logError___at___00Lean_versoDocStringOfText_spec__0(v___x_1294_, v___y_1279_, v___y_1280_, v___y_1281_, v___y_1282_, v___y_1283_, v___y_1284_);
if (lean_obj_tag(v___x_1295_) == 0)
{
size_t v___x_1296_; size_t v___x_1297_; 
lean_dec_ref_known(v___x_1295_, 1);
v___x_1296_ = ((size_t)1ULL);
v___x_1297_ = lean_usize_add(v_i_1277_, v___x_1296_);
v_i_1277_ = v___x_1297_;
v_b_1278_ = v___x_1291_;
goto _start;
}
else
{
return v___x_1295_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_versoDocStringOfText_spec__1___boxed(lean_object* v_as_1299_, lean_object* v_sz_1300_, lean_object* v_i_1301_, lean_object* v_b_1302_, lean_object* v___y_1303_, lean_object* v___y_1304_, lean_object* v___y_1305_, lean_object* v___y_1306_, lean_object* v___y_1307_, lean_object* v___y_1308_, lean_object* v___y_1309_){
_start:
{
size_t v_sz_boxed_1310_; size_t v_i_boxed_1311_; lean_object* v_res_1312_; 
v_sz_boxed_1310_ = lean_unbox_usize(v_sz_1300_);
lean_dec(v_sz_1300_);
v_i_boxed_1311_ = lean_unbox_usize(v_i_1301_);
lean_dec(v_i_1301_);
v_res_1312_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_versoDocStringOfText_spec__1(v_as_1299_, v_sz_boxed_1310_, v_i_boxed_1311_, v_b_1302_, v___y_1303_, v___y_1304_, v___y_1305_, v___y_1306_, v___y_1307_, v___y_1308_);
lean_dec(v___y_1308_);
lean_dec_ref(v___y_1307_);
lean_dec(v___y_1306_);
lean_dec_ref(v___y_1305_);
lean_dec(v___y_1304_);
lean_dec_ref(v___y_1303_);
lean_dec_ref(v_as_1299_);
return v_res_1312_;
}
}
LEAN_EXPORT lean_object* l_Lean_versoDocStringOfText(lean_object* v_declName_1331_, lean_object* v_binders_1332_, lean_object* v_docComment_1333_, lean_object* v_a_1334_, lean_object* v_a_1335_, lean_object* v_a_1336_, lean_object* v_a_1337_, lean_object* v_a_1338_, lean_object* v_a_1339_){
_start:
{
lean_object* v___x_1341_; lean_object* v_toCold_1342_; lean_object* v_env_1343_; lean_object* v_fileName_1344_; lean_object* v_currNamespace_1345_; lean_object* v_openDecls_1346_; lean_object* v___x_1347_; lean_object* v___x_1348_; lean_object* v___x_1349_; lean_object* v___x_1350_; lean_object* v___x_1351_; lean_object* v___x_1352_; lean_object* v___x_1353_; lean_object* v___x_1354_; lean_object* v___x_1355_; lean_object* v___x_1356_; lean_object* v___x_1357_; lean_object* v___x_1358_; uint8_t v___x_1359_; 
v___x_1341_ = lean_st_ref_get(v_a_1339_);
v_toCold_1342_ = lean_ctor_get(v_a_1338_, 0);
v_env_1343_ = lean_ctor_get(v___x_1341_, 0);
lean_inc_ref_n(v_env_1343_, 2);
lean_dec(v___x_1341_);
v_fileName_1344_ = lean_ctor_get(v_toCold_1342_, 0);
v_currNamespace_1345_ = lean_ctor_get(v_toCold_1342_, 4);
v_openDecls_1346_ = lean_ctor_get(v_toCold_1342_, 5);
v___x_1347_ = lean_string_utf8_byte_size(v_docComment_1333_);
lean_inc_ref_n(v_docComment_1333_, 2);
v___x_1348_ = l_Lean_FileMap_ofString(v_docComment_1333_);
lean_inc_ref(v___x_1348_);
lean_inc_ref(v_fileName_1344_);
v___x_1349_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1349_, 0, v_docComment_1333_);
lean_ctor_set(v___x_1349_, 1, v_fileName_1344_);
lean_ctor_set(v___x_1349_, 2, v___x_1348_);
lean_ctor_set(v___x_1349_, 3, v___x_1347_);
v___x_1350_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v_a_1338_);
lean_inc(v_openDecls_1346_);
lean_inc(v_currNamespace_1345_);
v___x_1351_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1351_, 0, v_env_1343_);
lean_ctor_set(v___x_1351_, 1, v___x_1350_);
lean_ctor_set(v___x_1351_, 2, v_currNamespace_1345_);
lean_ctor_set(v___x_1351_, 3, v_openDecls_1346_);
v___x_1352_ = l_Lean_Parser_mkParserState(v_docComment_1333_);
lean_dec_ref(v_docComment_1333_);
v___x_1353_ = lean_unsigned_to_nat(0u);
v___x_1354_ = ((lean_object*)(l_Lean_versoDocStringOfText___closed__2));
v___x_1355_ = l_Lean_Parser_getTokenTable(v_env_1343_);
v___x_1356_ = l_Lean_Parser_ParserFn_run(v___x_1354_, v___x_1349_, v___x_1351_, v___x_1355_, v___x_1352_);
lean_inc_ref(v___x_1356_);
v___x_1357_ = l_Lean_Parser_ParserState_allErrors(v___x_1356_);
v___x_1358_ = lean_array_get_size(v___x_1357_);
v___x_1359_ = lean_nat_dec_eq(v___x_1358_, v___x_1353_);
if (v___x_1359_ == 0)
{
lean_object* v___x_1360_; size_t v_sz_1361_; size_t v___x_1362_; lean_object* v___x_1363_; 
lean_dec_ref(v___x_1356_);
lean_dec_ref(v___x_1348_);
lean_dec(v_binders_1332_);
lean_dec(v_declName_1331_);
v___x_1360_ = lean_box(0);
v_sz_1361_ = lean_array_size(v___x_1357_);
v___x_1362_ = ((size_t)0ULL);
v___x_1363_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_versoDocStringOfText_spec__1(v___x_1357_, v_sz_1361_, v___x_1362_, v___x_1360_, v_a_1334_, v_a_1335_, v_a_1336_, v_a_1337_, v_a_1338_, v_a_1339_);
lean_dec_ref(v___x_1357_);
if (lean_obj_tag(v___x_1363_) == 0)
{
lean_object* v___x_1365_; uint8_t v_isShared_1366_; uint8_t v_isSharedCheck_1371_; 
v_isSharedCheck_1371_ = !lean_is_exclusive(v___x_1363_);
if (v_isSharedCheck_1371_ == 0)
{
lean_object* v_unused_1372_; 
v_unused_1372_ = lean_ctor_get(v___x_1363_, 0);
lean_dec(v_unused_1372_);
v___x_1365_ = v___x_1363_;
v_isShared_1366_ = v_isSharedCheck_1371_;
goto v_resetjp_1364_;
}
else
{
lean_dec(v___x_1363_);
v___x_1365_ = lean_box(0);
v_isShared_1366_ = v_isSharedCheck_1371_;
goto v_resetjp_1364_;
}
v_resetjp_1364_:
{
lean_object* v___x_1367_; lean_object* v___x_1369_; 
v___x_1367_ = ((lean_object*)(l_Lean_versoDocStringOfText___closed__5));
if (v_isShared_1366_ == 0)
{
lean_ctor_set(v___x_1365_, 0, v___x_1367_);
v___x_1369_ = v___x_1365_;
goto v_reusejp_1368_;
}
else
{
lean_object* v_reuseFailAlloc_1370_; 
v_reuseFailAlloc_1370_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1370_, 0, v___x_1367_);
v___x_1369_ = v_reuseFailAlloc_1370_;
goto v_reusejp_1368_;
}
v_reusejp_1368_:
{
return v___x_1369_;
}
}
}
else
{
lean_object* v_a_1373_; lean_object* v___x_1375_; uint8_t v_isShared_1376_; uint8_t v_isSharedCheck_1380_; 
v_a_1373_ = lean_ctor_get(v___x_1363_, 0);
v_isSharedCheck_1380_ = !lean_is_exclusive(v___x_1363_);
if (v_isSharedCheck_1380_ == 0)
{
v___x_1375_ = v___x_1363_;
v_isShared_1376_ = v_isSharedCheck_1380_;
goto v_resetjp_1374_;
}
else
{
lean_inc(v_a_1373_);
lean_dec(v___x_1363_);
v___x_1375_ = lean_box(0);
v_isShared_1376_ = v_isSharedCheck_1380_;
goto v_resetjp_1374_;
}
v_resetjp_1374_:
{
lean_object* v___x_1378_; 
if (v_isShared_1376_ == 0)
{
v___x_1378_ = v___x_1375_;
goto v_reusejp_1377_;
}
else
{
lean_object* v_reuseFailAlloc_1379_; 
v_reuseFailAlloc_1379_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1379_, 0, v_a_1373_);
v___x_1378_ = v_reuseFailAlloc_1379_;
goto v_reusejp_1377_;
}
v_reusejp_1377_:
{
return v___x_1378_;
}
}
}
}
else
{
lean_object* v_stxStack_1381_; lean_object* v___x_1382_; lean_object* v___x_1383_; lean_object* v___x_1384_; lean_object* v___x_1385_; 
lean_dec_ref(v___x_1357_);
v_stxStack_1381_ = lean_ctor_get(v___x_1356_, 0);
lean_inc_ref(v_stxStack_1381_);
lean_dec_ref(v___x_1356_);
v___x_1382_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_1381_);
lean_dec_ref(v_stxStack_1381_);
v___x_1383_ = l_Lean_TSyntax_getVersoBlocks(v___x_1382_);
lean_dec(v___x_1382_);
v___x_1384_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1384_, 0, v___x_1348_);
v___x_1385_ = l___private_Lean_DocString_Add_0__Lean_execVersoBlocks(v_declName_1331_, v_binders_1332_, v___x_1383_, v___x_1384_, v_a_1334_, v_a_1335_, v_a_1336_, v_a_1337_, v_a_1338_, v_a_1339_);
return v___x_1385_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_versoDocStringOfText___boxed(lean_object* v_declName_1386_, lean_object* v_binders_1387_, lean_object* v_docComment_1388_, lean_object* v_a_1389_, lean_object* v_a_1390_, lean_object* v_a_1391_, lean_object* v_a_1392_, lean_object* v_a_1393_, lean_object* v_a_1394_, lean_object* v_a_1395_){
_start:
{
lean_object* v_res_1396_; 
v_res_1396_ = l_Lean_versoDocStringOfText(v_declName_1386_, v_binders_1387_, v_docComment_1388_, v_a_1389_, v_a_1390_, v_a_1391_, v_a_1392_, v_a_1393_, v_a_1394_);
lean_dec(v_a_1394_);
lean_dec_ref(v_a_1393_);
lean_dec(v_a_1392_);
lean_dec_ref(v_a_1391_);
lean_dec(v_a_1390_);
lean_dec_ref(v_a_1389_);
return v_res_1396_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_versoDocStringOfText_spec__0_spec__0(lean_object* v_msgData_1397_, uint8_t v_severity_1398_, uint8_t v_isSilent_1399_, lean_object* v___y_1400_, lean_object* v___y_1401_, lean_object* v___y_1402_, lean_object* v___y_1403_, lean_object* v___y_1404_, lean_object* v___y_1405_){
_start:
{
lean_object* v___x_1407_; 
v___x_1407_ = l_Lean_log___at___00Lean_logError___at___00Lean_versoDocStringOfText_spec__0_spec__0___redArg(v_msgData_1397_, v_severity_1398_, v_isSilent_1399_, v___y_1402_, v___y_1403_, v___y_1404_, v___y_1405_);
return v___x_1407_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_versoDocStringOfText_spec__0_spec__0___boxed(lean_object* v_msgData_1408_, lean_object* v_severity_1409_, lean_object* v_isSilent_1410_, lean_object* v___y_1411_, lean_object* v___y_1412_, lean_object* v___y_1413_, lean_object* v___y_1414_, lean_object* v___y_1415_, lean_object* v___y_1416_, lean_object* v___y_1417_){
_start:
{
uint8_t v_severity_boxed_1418_; uint8_t v_isSilent_boxed_1419_; lean_object* v_res_1420_; 
v_severity_boxed_1418_ = lean_unbox(v_severity_1409_);
v_isSilent_boxed_1419_ = lean_unbox(v_isSilent_1410_);
v_res_1420_ = l_Lean_log___at___00Lean_logError___at___00Lean_versoDocStringOfText_spec__0_spec__0(v_msgData_1408_, v_severity_boxed_1418_, v_isSilent_boxed_1419_, v___y_1411_, v___y_1412_, v___y_1413_, v___y_1414_, v___y_1415_, v___y_1416_);
lean_dec(v___y_1416_);
lean_dec_ref(v___y_1415_);
lean_dec(v___y_1414_);
lean_dec_ref(v___y_1413_);
lean_dec(v___y_1412_);
lean_dec_ref(v___y_1411_);
return v_res_1420_;
}
}
LEAN_EXPORT lean_object* l_Lean_versoDocString(lean_object* v_declName_1430_, lean_object* v_binders_1431_, lean_object* v_docComment_1432_, lean_object* v_a_1433_, lean_object* v_a_1434_, lean_object* v_a_1435_, lean_object* v_a_1436_, lean_object* v_a_1437_, lean_object* v_a_1438_){
_start:
{
lean_object* v___x_1440_; 
v___x_1440_ = l___private_Lean_DocString_Add_0__Lean_docStringRange(v_docComment_1432_);
if (lean_obj_tag(v___x_1440_) == 0)
{
lean_object* v___x_1441_; lean_object* v_body_1442_; lean_object* v___x_1443_; uint8_t v___x_1444_; 
lean_dec_ref_known(v___x_1440_, 1);
v___x_1441_ = lean_unsigned_to_nat(1u);
v_body_1442_ = l_Lean_Syntax_getArg(v_docComment_1432_, v___x_1441_);
v___x_1443_ = ((lean_object*)(l_Lean_versoDocString___closed__4));
v___x_1444_ = l_Lean_Syntax_isOfKind(v_body_1442_, v___x_1443_);
if (v___x_1444_ == 0)
{
lean_object* v___x_1445_; lean_object* v___x_1446_; 
v___x_1445_ = l_Lean_TSyntax_getDocString(v_docComment_1432_);
v___x_1446_ = l_Lean_versoDocStringOfText(v_declName_1430_, v_binders_1431_, v___x_1445_, v_a_1433_, v_a_1434_, v_a_1435_, v_a_1436_, v_a_1437_, v_a_1438_);
return v___x_1446_;
}
else
{
lean_object* v___x_1447_; lean_object* v_markup_1448_; 
v___x_1447_ = l_Lean_VersoDocstringView_of(v_docComment_1432_);
v_markup_1448_ = lean_ctor_get(v___x_1447_, 1);
lean_inc_ref(v_markup_1448_);
lean_dec_ref(v___x_1447_);
if (lean_obj_tag(v_markup_1448_) == 0)
{
lean_object* v_doc_1449_; lean_object* v___x_1450_; lean_object* v___x_1451_; lean_object* v___x_1452_; 
v_doc_1449_ = lean_ctor_get(v_markup_1448_, 0);
lean_inc(v_doc_1449_);
lean_dec_ref_known(v_markup_1448_, 1);
v___x_1450_ = l_Lean_TSyntax_getVersoBlocks(v_doc_1449_);
lean_dec(v_doc_1449_);
v___x_1451_ = lean_box(0);
v___x_1452_ = l___private_Lean_DocString_Add_0__Lean_execVersoBlocks(v_declName_1430_, v_binders_1431_, v___x_1450_, v___x_1451_, v_a_1433_, v_a_1434_, v_a_1435_, v_a_1436_, v_a_1437_, v_a_1438_);
return v___x_1452_;
}
else
{
lean_object* v_text_1453_; lean_object* v___x_1454_; lean_object* v___x_1455_; 
v_text_1453_ = lean_ctor_get(v_markup_1448_, 0);
lean_inc(v_text_1453_);
lean_dec_ref_known(v_markup_1448_, 1);
v___x_1454_ = l_Lean_Syntax_getAtomVal(v_text_1453_);
lean_dec(v_text_1453_);
v___x_1455_ = l_Lean_versoDocStringOfText(v_declName_1430_, v_binders_1431_, v___x_1454_, v_a_1433_, v_a_1434_, v_a_1435_, v_a_1436_, v_a_1437_, v_a_1438_);
return v___x_1455_;
}
}
}
else
{
lean_object* v___x_1456_; 
lean_dec_ref_known(v___x_1440_, 1);
v___x_1456_ = l_Lean_parseVersoDocString(v_docComment_1432_, v_a_1437_, v_a_1438_);
if (lean_obj_tag(v___x_1456_) == 0)
{
lean_object* v_a_1457_; lean_object* v___x_1459_; uint8_t v_isShared_1460_; uint8_t v_isSharedCheck_1504_; 
v_a_1457_ = lean_ctor_get(v___x_1456_, 0);
v_isSharedCheck_1504_ = !lean_is_exclusive(v___x_1456_);
if (v_isSharedCheck_1504_ == 0)
{
v___x_1459_ = v___x_1456_;
v_isShared_1460_ = v_isSharedCheck_1504_;
goto v_resetjp_1458_;
}
else
{
lean_inc(v_a_1457_);
lean_dec(v___x_1456_);
v___x_1459_ = lean_box(0);
v_isShared_1460_ = v_isSharedCheck_1504_;
goto v_resetjp_1458_;
}
v_resetjp_1458_:
{
if (lean_obj_tag(v_a_1457_) == 1)
{
lean_object* v_val_1461_; lean_object* v___x_1462_; lean_object* v___x_1463_; uint8_t v___x_1464_; lean_object* v___x_1465_; 
lean_del_object(v___x_1459_);
v_val_1461_ = lean_ctor_get(v_a_1457_, 0);
lean_inc(v_val_1461_);
lean_dec_ref_known(v_a_1457_, 1);
v___x_1462_ = l_Lean_TSyntax_getVersoBlocks(v_val_1461_);
lean_dec(v_val_1461_);
v___x_1463_ = lean_alloc_closure((void*)(l_Lean_Doc_elabBlocks___boxed), 11, 1);
lean_closure_set(v___x_1463_, 0, v___x_1462_);
v___x_1464_ = 0;
v___x_1465_ = l_Lean_Doc_DocM_exec___redArg(v_declName_1430_, v_binders_1431_, v___x_1463_, v___x_1464_, v_a_1433_, v_a_1434_, v_a_1435_, v_a_1436_, v_a_1437_, v_a_1438_);
if (lean_obj_tag(v___x_1465_) == 0)
{
lean_object* v_a_1466_; lean_object* v___x_1468_; uint8_t v_isShared_1469_; uint8_t v_isSharedCheck_1491_; 
v_a_1466_ = lean_ctor_get(v___x_1465_, 0);
v_isSharedCheck_1491_ = !lean_is_exclusive(v___x_1465_);
if (v_isSharedCheck_1491_ == 0)
{
v___x_1468_ = v___x_1465_;
v_isShared_1469_ = v_isSharedCheck_1491_;
goto v_resetjp_1467_;
}
else
{
lean_inc(v_a_1466_);
lean_dec(v___x_1465_);
v___x_1468_ = lean_box(0);
v_isShared_1469_ = v_isSharedCheck_1491_;
goto v_resetjp_1467_;
}
v_resetjp_1467_:
{
lean_object* v_fst_1470_; lean_object* v_snd_1471_; lean_object* v___x_1473_; uint8_t v_isShared_1474_; uint8_t v_isSharedCheck_1490_; 
v_fst_1470_ = lean_ctor_get(v_a_1466_, 0);
v_snd_1471_ = lean_ctor_get(v_a_1466_, 1);
v_isSharedCheck_1490_ = !lean_is_exclusive(v_a_1466_);
if (v_isSharedCheck_1490_ == 0)
{
v___x_1473_ = v_a_1466_;
v_isShared_1474_ = v_isSharedCheck_1490_;
goto v_resetjp_1472_;
}
else
{
lean_inc(v_snd_1471_);
lean_inc(v_fst_1470_);
lean_dec(v_a_1466_);
v___x_1473_ = lean_box(0);
v_isShared_1474_ = v_isSharedCheck_1490_;
goto v_resetjp_1472_;
}
v_resetjp_1472_:
{
lean_object* v_fst_1475_; lean_object* v_snd_1476_; lean_object* v___x_1478_; uint8_t v_isShared_1479_; uint8_t v_isSharedCheck_1489_; 
v_fst_1475_ = lean_ctor_get(v_fst_1470_, 0);
v_snd_1476_ = lean_ctor_get(v_fst_1470_, 1);
v_isSharedCheck_1489_ = !lean_is_exclusive(v_fst_1470_);
if (v_isSharedCheck_1489_ == 0)
{
v___x_1478_ = v_fst_1470_;
v_isShared_1479_ = v_isSharedCheck_1489_;
goto v_resetjp_1477_;
}
else
{
lean_inc(v_snd_1476_);
lean_inc(v_fst_1475_);
lean_dec(v_fst_1470_);
v___x_1478_ = lean_box(0);
v_isShared_1479_ = v_isSharedCheck_1489_;
goto v_resetjp_1477_;
}
v_resetjp_1477_:
{
lean_object* v___x_1481_; 
if (v_isShared_1479_ == 0)
{
v___x_1481_ = v___x_1478_;
goto v_reusejp_1480_;
}
else
{
lean_object* v_reuseFailAlloc_1488_; 
v_reuseFailAlloc_1488_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1488_, 0, v_fst_1475_);
lean_ctor_set(v_reuseFailAlloc_1488_, 1, v_snd_1476_);
v___x_1481_ = v_reuseFailAlloc_1488_;
goto v_reusejp_1480_;
}
v_reusejp_1480_:
{
lean_object* v___x_1483_; 
if (v_isShared_1474_ == 0)
{
lean_ctor_set(v___x_1473_, 0, v___x_1481_);
v___x_1483_ = v___x_1473_;
goto v_reusejp_1482_;
}
else
{
lean_object* v_reuseFailAlloc_1487_; 
v_reuseFailAlloc_1487_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1487_, 0, v___x_1481_);
lean_ctor_set(v_reuseFailAlloc_1487_, 1, v_snd_1471_);
v___x_1483_ = v_reuseFailAlloc_1487_;
goto v_reusejp_1482_;
}
v_reusejp_1482_:
{
lean_object* v___x_1485_; 
if (v_isShared_1469_ == 0)
{
lean_ctor_set(v___x_1468_, 0, v___x_1483_);
v___x_1485_ = v___x_1468_;
goto v_reusejp_1484_;
}
else
{
lean_object* v_reuseFailAlloc_1486_; 
v_reuseFailAlloc_1486_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1486_, 0, v___x_1483_);
v___x_1485_ = v_reuseFailAlloc_1486_;
goto v_reusejp_1484_;
}
v_reusejp_1484_:
{
return v___x_1485_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1492_; lean_object* v___x_1494_; uint8_t v_isShared_1495_; uint8_t v_isSharedCheck_1499_; 
v_a_1492_ = lean_ctor_get(v___x_1465_, 0);
v_isSharedCheck_1499_ = !lean_is_exclusive(v___x_1465_);
if (v_isSharedCheck_1499_ == 0)
{
v___x_1494_ = v___x_1465_;
v_isShared_1495_ = v_isSharedCheck_1499_;
goto v_resetjp_1493_;
}
else
{
lean_inc(v_a_1492_);
lean_dec(v___x_1465_);
v___x_1494_ = lean_box(0);
v_isShared_1495_ = v_isSharedCheck_1499_;
goto v_resetjp_1493_;
}
v_resetjp_1493_:
{
lean_object* v___x_1497_; 
if (v_isShared_1495_ == 0)
{
v___x_1497_ = v___x_1494_;
goto v_reusejp_1496_;
}
else
{
lean_object* v_reuseFailAlloc_1498_; 
v_reuseFailAlloc_1498_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1498_, 0, v_a_1492_);
v___x_1497_ = v_reuseFailAlloc_1498_;
goto v_reusejp_1496_;
}
v_reusejp_1496_:
{
return v___x_1497_;
}
}
}
}
else
{
lean_object* v___x_1500_; lean_object* v___x_1502_; 
lean_dec(v_a_1457_);
lean_dec(v_binders_1431_);
lean_dec(v_declName_1430_);
v___x_1500_ = ((lean_object*)(l_Lean_versoDocStringOfText___closed__5));
if (v_isShared_1460_ == 0)
{
lean_ctor_set(v___x_1459_, 0, v___x_1500_);
v___x_1502_ = v___x_1459_;
goto v_reusejp_1501_;
}
else
{
lean_object* v_reuseFailAlloc_1503_; 
v_reuseFailAlloc_1503_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1503_, 0, v___x_1500_);
v___x_1502_ = v_reuseFailAlloc_1503_;
goto v_reusejp_1501_;
}
v_reusejp_1501_:
{
return v___x_1502_;
}
}
}
}
else
{
lean_object* v_a_1505_; lean_object* v___x_1507_; uint8_t v_isShared_1508_; uint8_t v_isSharedCheck_1512_; 
lean_dec(v_binders_1431_);
lean_dec(v_declName_1430_);
v_a_1505_ = lean_ctor_get(v___x_1456_, 0);
v_isSharedCheck_1512_ = !lean_is_exclusive(v___x_1456_);
if (v_isSharedCheck_1512_ == 0)
{
v___x_1507_ = v___x_1456_;
v_isShared_1508_ = v_isSharedCheck_1512_;
goto v_resetjp_1506_;
}
else
{
lean_inc(v_a_1505_);
lean_dec(v___x_1456_);
v___x_1507_ = lean_box(0);
v_isShared_1508_ = v_isSharedCheck_1512_;
goto v_resetjp_1506_;
}
v_resetjp_1506_:
{
lean_object* v___x_1510_; 
if (v_isShared_1508_ == 0)
{
v___x_1510_ = v___x_1507_;
goto v_reusejp_1509_;
}
else
{
lean_object* v_reuseFailAlloc_1511_; 
v_reuseFailAlloc_1511_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1511_, 0, v_a_1505_);
v___x_1510_ = v_reuseFailAlloc_1511_;
goto v_reusejp_1509_;
}
v_reusejp_1509_:
{
return v___x_1510_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_versoDocString___boxed(lean_object* v_declName_1513_, lean_object* v_binders_1514_, lean_object* v_docComment_1515_, lean_object* v_a_1516_, lean_object* v_a_1517_, lean_object* v_a_1518_, lean_object* v_a_1519_, lean_object* v_a_1520_, lean_object* v_a_1521_, lean_object* v_a_1522_){
_start:
{
lean_object* v_res_1523_; 
v_res_1523_ = l_Lean_versoDocString(v_declName_1513_, v_binders_1514_, v_docComment_1515_, v_a_1516_, v_a_1517_, v_a_1518_, v_a_1519_, v_a_1520_, v_a_1521_);
lean_dec(v_a_1521_);
lean_dec_ref(v_a_1520_);
lean_dec(v_a_1519_);
lean_dec_ref(v_a_1518_);
lean_dec(v_a_1517_);
lean_dec_ref(v_a_1516_);
lean_dec(v_docComment_1515_);
return v_res_1523_;
}
}
LEAN_EXPORT lean_object* l_Lean_versoModDocString(lean_object* v_range_1524_, lean_object* v_doc_1525_, lean_object* v_a_1526_, lean_object* v_a_1527_, lean_object* v_a_1528_, lean_object* v_a_1529_, lean_object* v_a_1530_, lean_object* v_a_1531_){
_start:
{
lean_object* v___x_1533_; lean_object* v___y_1535_; lean_object* v___y_1536_; lean_object* v_env_1540_; lean_object* v___x_1541_; lean_object* v___x_1542_; 
v___x_1533_ = lean_st_ref_get(v_a_1531_);
v_env_1540_ = lean_ctor_get(v___x_1533_, 0);
lean_inc_ref(v_env_1540_);
lean_dec(v___x_1533_);
v___x_1541_ = l_Lean_getMainVersoModuleDocs(v_env_1540_);
v___x_1542_ = l_Lean_VersoModuleDocs_terminalNesting(v___x_1541_);
lean_dec_ref(v___x_1541_);
if (lean_obj_tag(v___x_1542_) == 0)
{
lean_object* v___x_1543_; lean_object* v___x_1544_; 
v___x_1543_ = l_Lean_TSyntax_getVersoBlocks(v_doc_1525_);
v___x_1544_ = lean_unsigned_to_nat(0u);
v___y_1535_ = v___x_1543_;
v___y_1536_ = v___x_1544_;
goto v___jp_1534_;
}
else
{
lean_object* v_val_1545_; lean_object* v___x_1546_; lean_object* v___x_1547_; lean_object* v___x_1548_; 
v_val_1545_ = lean_ctor_get(v___x_1542_, 0);
lean_inc(v_val_1545_);
lean_dec_ref_known(v___x_1542_, 1);
v___x_1546_ = lean_unsigned_to_nat(1u);
v___x_1547_ = lean_nat_add(v_val_1545_, v___x_1546_);
lean_dec(v_val_1545_);
v___x_1548_ = l_Lean_TSyntax_getVersoBlocks(v_doc_1525_);
v___y_1535_ = v___x_1548_;
v___y_1536_ = v___x_1547_;
goto v___jp_1534_;
}
v___jp_1534_:
{
lean_object* v___x_1537_; uint8_t v___x_1538_; lean_object* v___x_1539_; 
v___x_1537_ = lean_alloc_closure((void*)(l_Lean_Doc_elabModSnippet___boxed), 13, 3);
lean_closure_set(v___x_1537_, 0, v_range_1524_);
lean_closure_set(v___x_1537_, 1, v___y_1535_);
lean_closure_set(v___x_1537_, 2, v___y_1536_);
v___x_1538_ = 0;
v___x_1539_ = l_Lean_Doc_DocM_execForModule___redArg(v___x_1537_, v___x_1538_, v_a_1526_, v_a_1527_, v_a_1528_, v_a_1529_, v_a_1530_, v_a_1531_);
return v___x_1539_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_versoModDocString___boxed(lean_object* v_range_1549_, lean_object* v_doc_1550_, lean_object* v_a_1551_, lean_object* v_a_1552_, lean_object* v_a_1553_, lean_object* v_a_1554_, lean_object* v_a_1555_, lean_object* v_a_1556_, lean_object* v_a_1557_){
_start:
{
lean_object* v_res_1558_; 
v_res_1558_ = l_Lean_versoModDocString(v_range_1549_, v_doc_1550_, v_a_1551_, v_a_1552_, v_a_1553_, v_a_1554_, v_a_1555_, v_a_1556_);
lean_dec(v_a_1556_);
lean_dec_ref(v_a_1555_);
lean_dec(v_a_1554_);
lean_dec_ref(v_a_1553_);
lean_dec(v_a_1552_);
lean_dec_ref(v_a_1551_);
lean_dec(v_doc_1550_);
return v_res_1558_;
}
}
LEAN_EXPORT lean_object* l_Lean_versoDocStringFromString(lean_object* v_declName_1568_, lean_object* v_docComment_1569_, lean_object* v_a_1570_, lean_object* v_a_1571_, lean_object* v_a_1572_, lean_object* v_a_1573_, lean_object* v_a_1574_, lean_object* v_a_1575_){
_start:
{
lean_object* v___x_1577_; lean_object* v___x_1578_; 
v___x_1577_ = ((lean_object*)(l_Lean_versoDocStringFromString___closed__3));
v___x_1578_ = l_Lean_versoDocStringOfText(v_declName_1568_, v___x_1577_, v_docComment_1569_, v_a_1570_, v_a_1571_, v_a_1572_, v_a_1573_, v_a_1574_, v_a_1575_);
return v___x_1578_;
}
}
LEAN_EXPORT lean_object* l_Lean_versoDocStringFromString___boxed(lean_object* v_declName_1579_, lean_object* v_docComment_1580_, lean_object* v_a_1581_, lean_object* v_a_1582_, lean_object* v_a_1583_, lean_object* v_a_1584_, lean_object* v_a_1585_, lean_object* v_a_1586_, lean_object* v_a_1587_){
_start:
{
lean_object* v_res_1588_; 
v_res_1588_ = l_Lean_versoDocStringFromString(v_declName_1579_, v_docComment_1580_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_);
lean_dec(v_a_1586_);
lean_dec_ref(v_a_1585_);
lean_dec(v_a_1584_);
lean_dec_ref(v_a_1583_);
lean_dec(v_a_1582_);
lean_dec_ref(v_a_1581_);
return v_res_1588_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__0(lean_object* v_docString_1589_, lean_object* v_declName_1590_, uint8_t v___x_1591_, lean_object* v_env_1592_){
_start:
{
lean_object* v___x_1593_; lean_object* v___x_1594_; lean_object* v___x_1595_; 
v___x_1593_ = l_Lean_docStringExt;
v___x_1594_ = l_String_removeLeadingSpaces(v_docString_1589_);
v___x_1595_ = l_Lean_MapDeclarationExtension_insert___redArg(v___x_1593_, v_env_1592_, v_declName_1590_, v___x_1594_, v___x_1591_);
return v___x_1595_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__0___boxed(lean_object* v_docString_1596_, lean_object* v_declName_1597_, lean_object* v___x_1598_, lean_object* v_env_1599_){
_start:
{
uint8_t v___x_198__boxed_1600_; lean_object* v_res_1601_; 
v___x_198__boxed_1600_ = lean_unbox(v___x_1598_);
v_res_1601_ = l_Lean_addMarkdownDocString___redArg___lam__0(v_docString_1596_, v_declName_1597_, v___x_198__boxed_1600_, v_env_1599_);
return v_res_1601_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__1(lean_object* v_declName_1602_, uint8_t v___x_1603_, lean_object* v_modifyEnv_1604_, lean_object* v_docString_1605_){
_start:
{
lean_object* v___x_1606_; lean_object* v___f_1607_; lean_object* v___x_1608_; 
v___x_1606_ = lean_box(v___x_1603_);
v___f_1607_ = lean_alloc_closure((void*)(l_Lean_addMarkdownDocString___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_1607_, 0, v_docString_1605_);
lean_closure_set(v___f_1607_, 1, v_declName_1602_);
lean_closure_set(v___f_1607_, 2, v___x_1606_);
v___x_1608_ = lean_apply_1(v_modifyEnv_1604_, v___f_1607_);
return v___x_1608_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__1___boxed(lean_object* v_declName_1609_, lean_object* v___x_1610_, lean_object* v_modifyEnv_1611_, lean_object* v_docString_1612_){
_start:
{
uint8_t v___x_207__boxed_1613_; lean_object* v_res_1614_; 
v___x_207__boxed_1613_ = lean_unbox(v___x_1610_);
v_res_1614_ = l_Lean_addMarkdownDocString___redArg___lam__1(v_declName_1609_, v___x_207__boxed_1613_, v_modifyEnv_1611_, v_docString_1612_);
return v_res_1614_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__2(lean_object* v_inst_1615_, lean_object* v_inst_1616_, lean_object* v_docComment_1617_, lean_object* v_toBind_1618_, lean_object* v___f_1619_, lean_object* v_____r_1620_){
_start:
{
lean_object* v___x_1621_; lean_object* v___x_1622_; 
v___x_1621_ = l_Lean_getDocStringText___redArg(v_inst_1615_, v_inst_1616_, v_docComment_1617_);
v___x_1622_ = lean_apply_4(v_toBind_1618_, lean_box(0), lean_box(0), v___x_1621_, v___f_1619_);
return v___x_1622_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__3(lean_object* v_inst_1623_, lean_object* v_inst_1624_, lean_object* v_inst_1625_, lean_object* v_inst_1626_, lean_object* v_inst_1627_, lean_object* v_docComment_1628_, lean_object* v_toBind_1629_, lean_object* v___f_1630_, lean_object* v_____r_1631_){
_start:
{
lean_object* v___x_1632_; lean_object* v___x_1633_; 
v___x_1632_ = l_Lean_validateDocComment___redArg(v_inst_1623_, v_inst_1624_, v_inst_1625_, v_inst_1626_, v_inst_1627_, v_docComment_1628_);
v___x_1633_ = lean_apply_4(v_toBind_1629_, lean_box(0), lean_box(0), v___x_1632_, v___f_1630_);
return v___x_1633_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__3___boxed(lean_object* v_inst_1634_, lean_object* v_inst_1635_, lean_object* v_inst_1636_, lean_object* v_inst_1637_, lean_object* v_inst_1638_, lean_object* v_docComment_1639_, lean_object* v_toBind_1640_, lean_object* v___f_1641_, lean_object* v_____r_1642_){
_start:
{
lean_object* v_res_1643_; 
v_res_1643_ = l_Lean_addMarkdownDocString___redArg___lam__3(v_inst_1634_, v_inst_1635_, v_inst_1636_, v_inst_1637_, v_inst_1638_, v_docComment_1639_, v_toBind_1640_, v___f_1641_, v_____r_1642_);
lean_dec(v_docComment_1639_);
return v_res_1643_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__4(lean_object* v___f_1644_, lean_object* v_____r_1645_){
_start:
{
lean_object* v___x_1646_; 
v___x_1646_ = lean_apply_1(v___f_1644_, v_____r_1645_);
return v___x_1646_;
}
}
static lean_object* _init_l_Lean_addMarkdownDocString___redArg___lam__5___closed__1(void){
_start:
{
lean_object* v___x_1648_; lean_object* v___x_1649_; 
v___x_1648_ = ((lean_object*)(l_Lean_addMarkdownDocString___redArg___lam__5___closed__0));
v___x_1649_ = l_Lean_stringToMessageData(v___x_1648_);
return v___x_1649_;
}
}
static lean_object* _init_l_Lean_addMarkdownDocString___redArg___lam__5___closed__3(void){
_start:
{
lean_object* v___x_1651_; lean_object* v___x_1652_; 
v___x_1651_ = ((lean_object*)(l_Lean_addMarkdownDocString___redArg___lam__5___closed__2));
v___x_1652_ = l_Lean_stringToMessageData(v___x_1651_);
return v___x_1652_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__5(lean_object* v_declName_1653_, lean_object* v___f_1654_, uint8_t v___x_1655_, lean_object* v_inst_1656_, lean_object* v_inst_1657_, lean_object* v_toBind_1658_, lean_object* v___f_1659_, lean_object* v_____do__lift_1660_){
_start:
{
lean_object* v___x_1661_; 
v___x_1661_ = l_Lean_Environment_getModuleHandleFor_x3f(v_____do__lift_1660_, v_declName_1653_);
if (lean_obj_tag(v___x_1661_) == 0)
{
lean_object* v___x_1662_; lean_object* v___x_1663_; 
lean_dec(v___f_1659_);
lean_dec(v_toBind_1658_);
lean_dec_ref(v_inst_1657_);
lean_dec_ref(v_inst_1656_);
lean_dec(v_declName_1653_);
v___x_1662_ = lean_box(0);
v___x_1663_ = lean_apply_1(v___f_1654_, v___x_1662_);
return v___x_1663_;
}
else
{
lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; lean_object* v___x_1667_; lean_object* v___x_1668_; lean_object* v___x_1669_; lean_object* v___x_1670_; 
lean_dec_ref_known(v___x_1661_, 1);
lean_dec(v___f_1654_);
v___x_1664_ = lean_obj_once(&l_Lean_addMarkdownDocString___redArg___lam__5___closed__1, &l_Lean_addMarkdownDocString___redArg___lam__5___closed__1_once, _init_l_Lean_addMarkdownDocString___redArg___lam__5___closed__1);
v___x_1665_ = l_Lean_MessageData_ofConstName(v_declName_1653_, v___x_1655_);
v___x_1666_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1666_, 0, v___x_1664_);
lean_ctor_set(v___x_1666_, 1, v___x_1665_);
v___x_1667_ = lean_obj_once(&l_Lean_addMarkdownDocString___redArg___lam__5___closed__3, &l_Lean_addMarkdownDocString___redArg___lam__5___closed__3_once, _init_l_Lean_addMarkdownDocString___redArg___lam__5___closed__3);
v___x_1668_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1668_, 0, v___x_1666_);
lean_ctor_set(v___x_1668_, 1, v___x_1667_);
v___x_1669_ = l_Lean_throwError___redArg(v_inst_1656_, v_inst_1657_, v___x_1668_);
v___x_1670_ = lean_apply_4(v_toBind_1658_, lean_box(0), lean_box(0), v___x_1669_, v___f_1659_);
return v___x_1670_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__5___boxed(lean_object* v_declName_1671_, lean_object* v___f_1672_, lean_object* v___x_1673_, lean_object* v_inst_1674_, lean_object* v_inst_1675_, lean_object* v_toBind_1676_, lean_object* v___f_1677_, lean_object* v_____do__lift_1678_){
_start:
{
uint8_t v___x_272__boxed_1679_; lean_object* v_res_1680_; 
v___x_272__boxed_1679_ = lean_unbox(v___x_1673_);
v_res_1680_ = l_Lean_addMarkdownDocString___redArg___lam__5(v_declName_1671_, v___f_1672_, v___x_272__boxed_1679_, v_inst_1674_, v_inst_1675_, v_toBind_1676_, v___f_1677_, v_____do__lift_1678_);
lean_dec_ref(v_____do__lift_1678_);
return v_res_1680_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg(lean_object* v_inst_1681_, lean_object* v_inst_1682_, lean_object* v_inst_1683_, lean_object* v_inst_1684_, lean_object* v_inst_1685_, lean_object* v_inst_1686_, lean_object* v_inst_1687_, lean_object* v_declName_1688_, lean_object* v_docComment_1689_){
_start:
{
lean_object* v_toApplicative_1690_; lean_object* v_toBind_1691_; lean_object* v_toPure_1692_; uint8_t v___x_1693_; 
v_toApplicative_1690_ = lean_ctor_get(v_inst_1681_, 0);
v_toBind_1691_ = lean_ctor_get(v_inst_1681_, 1);
lean_inc(v_toBind_1691_);
v_toPure_1692_ = lean_ctor_get(v_toApplicative_1690_, 1);
v___x_1693_ = l_Lean_Name_isAnonymous(v_declName_1688_);
if (v___x_1693_ == 0)
{
lean_object* v_getEnv_1694_; lean_object* v_modifyEnv_1695_; uint8_t v___x_1696_; lean_object* v___x_1697_; lean_object* v___f_1698_; lean_object* v___f_1699_; lean_object* v___f_1700_; lean_object* v___f_1701_; lean_object* v___x_1702_; lean_object* v___f_1703_; lean_object* v___x_1704_; 
v_getEnv_1694_ = lean_ctor_get(v_inst_1684_, 0);
lean_inc(v_getEnv_1694_);
v_modifyEnv_1695_ = lean_ctor_get(v_inst_1684_, 1);
lean_inc(v_modifyEnv_1695_);
lean_dec_ref(v_inst_1684_);
v___x_1696_ = 1;
v___x_1697_ = lean_box(v___x_1696_);
lean_inc(v_declName_1688_);
v___f_1698_ = lean_alloc_closure((void*)(l_Lean_addMarkdownDocString___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_1698_, 0, v_declName_1688_);
lean_closure_set(v___f_1698_, 1, v___x_1697_);
lean_closure_set(v___f_1698_, 2, v_modifyEnv_1695_);
lean_inc_n(v_toBind_1691_, 3);
lean_inc(v_docComment_1689_);
lean_inc_ref(v_inst_1685_);
lean_inc_ref_n(v_inst_1681_, 2);
v___f_1699_ = lean_alloc_closure((void*)(l_Lean_addMarkdownDocString___redArg___lam__2), 6, 5);
lean_closure_set(v___f_1699_, 0, v_inst_1681_);
lean_closure_set(v___f_1699_, 1, v_inst_1685_);
lean_closure_set(v___f_1699_, 2, v_docComment_1689_);
lean_closure_set(v___f_1699_, 3, v_toBind_1691_);
lean_closure_set(v___f_1699_, 4, v___f_1698_);
v___f_1700_ = lean_alloc_closure((void*)(l_Lean_addMarkdownDocString___redArg___lam__3___boxed), 9, 8);
lean_closure_set(v___f_1700_, 0, v_inst_1681_);
lean_closure_set(v___f_1700_, 1, v_inst_1682_);
lean_closure_set(v___f_1700_, 2, v_inst_1686_);
lean_closure_set(v___f_1700_, 3, v_inst_1687_);
lean_closure_set(v___f_1700_, 4, v_inst_1683_);
lean_closure_set(v___f_1700_, 5, v_docComment_1689_);
lean_closure_set(v___f_1700_, 6, v_toBind_1691_);
lean_closure_set(v___f_1700_, 7, v___f_1699_);
lean_inc_ref(v___f_1700_);
v___f_1701_ = lean_alloc_closure((void*)(l_Lean_addMarkdownDocString___redArg___lam__4), 2, 1);
lean_closure_set(v___f_1701_, 0, v___f_1700_);
v___x_1702_ = lean_box(v___x_1693_);
v___f_1703_ = lean_alloc_closure((void*)(l_Lean_addMarkdownDocString___redArg___lam__5___boxed), 8, 7);
lean_closure_set(v___f_1703_, 0, v_declName_1688_);
lean_closure_set(v___f_1703_, 1, v___f_1700_);
lean_closure_set(v___f_1703_, 2, v___x_1702_);
lean_closure_set(v___f_1703_, 3, v_inst_1681_);
lean_closure_set(v___f_1703_, 4, v_inst_1685_);
lean_closure_set(v___f_1703_, 5, v_toBind_1691_);
lean_closure_set(v___f_1703_, 6, v___f_1701_);
v___x_1704_ = lean_apply_4(v_toBind_1691_, lean_box(0), lean_box(0), v_getEnv_1694_, v___f_1703_);
return v___x_1704_;
}
else
{
lean_object* v___x_1705_; lean_object* v___x_1706_; 
lean_inc(v_toPure_1692_);
lean_dec(v_toBind_1691_);
lean_dec(v_docComment_1689_);
lean_dec(v_declName_1688_);
lean_dec(v_inst_1687_);
lean_dec_ref(v_inst_1686_);
lean_dec_ref(v_inst_1685_);
lean_dec_ref(v_inst_1684_);
lean_dec_ref(v_inst_1683_);
lean_dec(v_inst_1682_);
lean_dec_ref(v_inst_1681_);
v___x_1705_ = lean_box(0);
v___x_1706_ = lean_apply_2(v_toPure_1692_, lean_box(0), v___x_1705_);
return v___x_1706_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString(lean_object* v_m_1707_, lean_object* v_inst_1708_, lean_object* v_inst_1709_, lean_object* v_inst_1710_, lean_object* v_inst_1711_, lean_object* v_inst_1712_, lean_object* v_inst_1713_, lean_object* v_inst_1714_, lean_object* v_declName_1715_, lean_object* v_docComment_1716_){
_start:
{
lean_object* v___x_1717_; 
v___x_1717_ = l_Lean_addMarkdownDocString___redArg(v_inst_1708_, v_inst_1709_, v_inst_1710_, v_inst_1711_, v_inst_1712_, v_inst_1713_, v_inst_1714_, v_declName_1715_, v_docComment_1716_);
return v___x_1717_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg___lam__0(lean_object* v_declName_1718_, lean_object* v_x1_1719_, lean_object* v_x2_1720_){
_start:
{
lean_object* v_index_1721_; lean_object* v_sourceString_1722_; lean_object* v_imports_1723_; lean_object* v_currNamespace_1724_; lean_object* v_openDecls_1725_; lean_object* v_options_1726_; lean_object* v_check_1727_; lean_object* v___x_1729_; uint8_t v_isShared_1730_; uint8_t v_isSharedCheck_1741_; 
v_index_1721_ = lean_ctor_get(v_x2_1720_, 1);
v_sourceString_1722_ = lean_ctor_get(v_x2_1720_, 2);
v_imports_1723_ = lean_ctor_get(v_x2_1720_, 3);
v_currNamespace_1724_ = lean_ctor_get(v_x2_1720_, 4);
v_openDecls_1725_ = lean_ctor_get(v_x2_1720_, 5);
v_options_1726_ = lean_ctor_get(v_x2_1720_, 6);
v_check_1727_ = lean_ctor_get(v_x2_1720_, 7);
v_isSharedCheck_1741_ = !lean_is_exclusive(v_x2_1720_);
if (v_isSharedCheck_1741_ == 0)
{
lean_object* v_unused_1742_; 
v_unused_1742_ = lean_ctor_get(v_x2_1720_, 0);
lean_dec(v_unused_1742_);
v___x_1729_ = v_x2_1720_;
v_isShared_1730_ = v_isSharedCheck_1741_;
goto v_resetjp_1728_;
}
else
{
lean_inc(v_check_1727_);
lean_inc(v_options_1726_);
lean_inc(v_openDecls_1725_);
lean_inc(v_currNamespace_1724_);
lean_inc(v_imports_1723_);
lean_inc(v_sourceString_1722_);
lean_inc(v_index_1721_);
lean_dec(v_x2_1720_);
v___x_1729_ = lean_box(0);
v_isShared_1730_ = v_isSharedCheck_1741_;
goto v_resetjp_1728_;
}
v_resetjp_1728_:
{
lean_object* v___x_1731_; lean_object* v_toEnvExtension_1732_; lean_object* v_asyncMode_1733_; lean_object* v___x_1734_; lean_object* v___x_1736_; 
v___x_1731_ = l_Lean_Doc_deferredCheckExt;
v_toEnvExtension_1732_ = lean_ctor_get(v___x_1731_, 0);
v_asyncMode_1733_ = lean_ctor_get(v_toEnvExtension_1732_, 2);
v___x_1734_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1734_, 0, v_declName_1718_);
if (v_isShared_1730_ == 0)
{
lean_ctor_set(v___x_1729_, 0, v___x_1734_);
v___x_1736_ = v___x_1729_;
goto v_reusejp_1735_;
}
else
{
lean_object* v_reuseFailAlloc_1740_; 
v_reuseFailAlloc_1740_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_1740_, 0, v___x_1734_);
lean_ctor_set(v_reuseFailAlloc_1740_, 1, v_index_1721_);
lean_ctor_set(v_reuseFailAlloc_1740_, 2, v_sourceString_1722_);
lean_ctor_set(v_reuseFailAlloc_1740_, 3, v_imports_1723_);
lean_ctor_set(v_reuseFailAlloc_1740_, 4, v_currNamespace_1724_);
lean_ctor_set(v_reuseFailAlloc_1740_, 5, v_openDecls_1725_);
lean_ctor_set(v_reuseFailAlloc_1740_, 6, v_options_1726_);
lean_ctor_set(v_reuseFailAlloc_1740_, 7, v_check_1727_);
v___x_1736_ = v_reuseFailAlloc_1740_;
goto v_reusejp_1735_;
}
v_reusejp_1735_:
{
lean_object* v___x_1737_; lean_object* v___x_1738_; lean_object* v___x_1739_; 
v___x_1737_ = lean_box(0);
v___x_1738_ = lean_box(0);
v___x_1739_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v___x_1731_, v_x1_1719_, v___x_1736_, v_asyncMode_1733_, v___x_1737_, v___x_1738_);
return v___x_1739_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg___lam__1(lean_object* v_declName_1762_, lean_object* v_docs_1763_, uint8_t v___x_1764_, lean_object* v_deferred_1765_, lean_object* v___f_1766_, lean_object* v_env_1767_){
_start:
{
lean_object* v___x_1768_; lean_object* v_env_1769_; lean_object* v___x_1770_; lean_object* v___x_1771_; lean_object* v___x_1772_; uint8_t v___x_1773_; 
v___x_1768_ = l_Lean_versoDocStringExt;
v_env_1769_ = l_Lean_MapDeclarationExtension_insert___redArg(v___x_1768_, v_env_1767_, v_declName_1762_, v_docs_1763_, v___x_1764_);
v___x_1770_ = lean_unsigned_to_nat(0u);
v___x_1771_ = lean_array_get_size(v_deferred_1765_);
v___x_1772_ = ((lean_object*)(l_Lean_addVersoDocStringCore___redArg___lam__1___closed__9));
v___x_1773_ = lean_nat_dec_lt(v___x_1770_, v___x_1771_);
if (v___x_1773_ == 0)
{
lean_dec_ref(v___f_1766_);
lean_dec_ref(v_deferred_1765_);
return v_env_1769_;
}
else
{
size_t v___x_1774_; size_t v___x_1775_; lean_object* v___x_1776_; 
v___x_1774_ = ((size_t)0ULL);
v___x_1775_ = lean_usize_of_nat(v___x_1771_);
v___x_1776_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1772_, v___f_1766_, v_deferred_1765_, v___x_1774_, v___x_1775_, v_env_1769_);
return v___x_1776_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg___lam__1___boxed(lean_object* v_declName_1777_, lean_object* v_docs_1778_, lean_object* v___x_1779_, lean_object* v_deferred_1780_, lean_object* v___f_1781_, lean_object* v_env_1782_){
_start:
{
uint8_t v___x_333__boxed_1783_; lean_object* v_res_1784_; 
v___x_333__boxed_1783_ = lean_unbox(v___x_1779_);
v_res_1784_ = l_Lean_addVersoDocStringCore___redArg___lam__1(v_declName_1777_, v_docs_1778_, v___x_333__boxed_1783_, v_deferred_1780_, v___f_1781_, v_env_1782_);
return v_res_1784_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg___lam__2(lean_object* v_modifyEnv_1785_, lean_object* v___f_1786_, lean_object* v_____r_1787_){
_start:
{
lean_object* v___x_1788_; 
v___x_1788_ = lean_apply_1(v_modifyEnv_1785_, v___f_1786_);
return v___x_1788_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg___lam__3(lean_object* v_declName_1791_, lean_object* v_modifyEnv_1792_, lean_object* v___f_1793_, uint8_t v___x_1794_, lean_object* v_inst_1795_, lean_object* v_inst_1796_, lean_object* v_toBind_1797_, lean_object* v___f_1798_, lean_object* v_____do__lift_1799_){
_start:
{
lean_object* v___x_1800_; 
v___x_1800_ = l_Lean_Environment_getModuleHandleFor_x3f(v_____do__lift_1799_, v_declName_1791_);
if (lean_obj_tag(v___x_1800_) == 0)
{
lean_object* v___x_1801_; 
lean_dec(v___f_1798_);
lean_dec(v_toBind_1797_);
lean_dec_ref(v_inst_1796_);
lean_dec_ref(v_inst_1795_);
lean_dec(v_declName_1791_);
v___x_1801_ = lean_apply_1(v_modifyEnv_1792_, v___f_1793_);
return v___x_1801_;
}
else
{
lean_object* v___x_1803_; uint8_t v_isShared_1804_; uint8_t v_isSharedCheck_1816_; 
lean_dec_ref(v___f_1793_);
lean_dec(v_modifyEnv_1792_);
v_isSharedCheck_1816_ = !lean_is_exclusive(v___x_1800_);
if (v_isSharedCheck_1816_ == 0)
{
lean_object* v_unused_1817_; 
v_unused_1817_ = lean_ctor_get(v___x_1800_, 0);
lean_dec(v_unused_1817_);
v___x_1803_ = v___x_1800_;
v_isShared_1804_ = v_isSharedCheck_1816_;
goto v_resetjp_1802_;
}
else
{
lean_dec(v___x_1800_);
v___x_1803_ = lean_box(0);
v_isShared_1804_ = v_isSharedCheck_1816_;
goto v_resetjp_1802_;
}
v_resetjp_1802_:
{
lean_object* v___x_1805_; lean_object* v___x_1806_; lean_object* v___x_1807_; lean_object* v___x_1808_; lean_object* v___x_1809_; lean_object* v___x_1811_; 
v___x_1805_ = ((lean_object*)(l_Lean_addVersoDocStringCore___redArg___lam__3___closed__0));
v___x_1806_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_declName_1791_, v___x_1794_);
v___x_1807_ = lean_string_append(v___x_1805_, v___x_1806_);
lean_dec_ref(v___x_1806_);
v___x_1808_ = ((lean_object*)(l_Lean_addVersoDocStringCore___redArg___lam__3___closed__1));
v___x_1809_ = lean_string_append(v___x_1807_, v___x_1808_);
if (v_isShared_1804_ == 0)
{
lean_ctor_set_tag(v___x_1803_, 3);
lean_ctor_set(v___x_1803_, 0, v___x_1809_);
v___x_1811_ = v___x_1803_;
goto v_reusejp_1810_;
}
else
{
lean_object* v_reuseFailAlloc_1815_; 
v_reuseFailAlloc_1815_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1815_, 0, v___x_1809_);
v___x_1811_ = v_reuseFailAlloc_1815_;
goto v_reusejp_1810_;
}
v_reusejp_1810_:
{
lean_object* v___x_1812_; lean_object* v___x_1813_; lean_object* v___x_1814_; 
v___x_1812_ = l_Lean_MessageData_ofFormat(v___x_1811_);
v___x_1813_ = l_Lean_throwError___redArg(v_inst_1795_, v_inst_1796_, v___x_1812_);
v___x_1814_ = lean_apply_4(v_toBind_1797_, lean_box(0), lean_box(0), v___x_1813_, v___f_1798_);
return v___x_1814_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg___lam__3___boxed(lean_object* v_declName_1818_, lean_object* v_modifyEnv_1819_, lean_object* v___f_1820_, lean_object* v___x_1821_, lean_object* v_inst_1822_, lean_object* v_inst_1823_, lean_object* v_toBind_1824_, lean_object* v___f_1825_, lean_object* v_____do__lift_1826_){
_start:
{
uint8_t v___x_385__boxed_1827_; lean_object* v_res_1828_; 
v___x_385__boxed_1827_ = lean_unbox(v___x_1821_);
v_res_1828_ = l_Lean_addVersoDocStringCore___redArg___lam__3(v_declName_1818_, v_modifyEnv_1819_, v___f_1820_, v___x_385__boxed_1827_, v_inst_1822_, v_inst_1823_, v_toBind_1824_, v___f_1825_, v_____do__lift_1826_);
lean_dec_ref(v_____do__lift_1826_);
return v_res_1828_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg(lean_object* v_inst_1829_, lean_object* v_inst_1830_, lean_object* v_inst_1831_, lean_object* v_declName_1832_, lean_object* v_docs_1833_, lean_object* v_deferred_1834_){
_start:
{
lean_object* v_toApplicative_1835_; lean_object* v_toBind_1836_; lean_object* v_toPure_1837_; uint8_t v___x_1838_; 
v_toApplicative_1835_ = lean_ctor_get(v_inst_1829_, 0);
v_toBind_1836_ = lean_ctor_get(v_inst_1829_, 1);
lean_inc(v_toBind_1836_);
v_toPure_1837_ = lean_ctor_get(v_toApplicative_1835_, 1);
v___x_1838_ = l_Lean_Name_isAnonymous(v_declName_1832_);
if (v___x_1838_ == 0)
{
lean_object* v_getEnv_1839_; lean_object* v_modifyEnv_1840_; lean_object* v___f_1841_; uint8_t v___x_1842_; lean_object* v___x_1843_; lean_object* v___f_1844_; lean_object* v___f_1845_; lean_object* v___x_1846_; lean_object* v___f_1847_; lean_object* v___x_1848_; 
v_getEnv_1839_ = lean_ctor_get(v_inst_1830_, 0);
lean_inc(v_getEnv_1839_);
v_modifyEnv_1840_ = lean_ctor_get(v_inst_1830_, 1);
lean_inc_n(v_modifyEnv_1840_, 2);
lean_dec_ref(v_inst_1830_);
lean_inc_n(v_declName_1832_, 2);
v___f_1841_ = lean_alloc_closure((void*)(l_Lean_addVersoDocStringCore___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1841_, 0, v_declName_1832_);
v___x_1842_ = 1;
v___x_1843_ = lean_box(v___x_1842_);
v___f_1844_ = lean_alloc_closure((void*)(l_Lean_addVersoDocStringCore___redArg___lam__1___boxed), 6, 5);
lean_closure_set(v___f_1844_, 0, v_declName_1832_);
lean_closure_set(v___f_1844_, 1, v_docs_1833_);
lean_closure_set(v___f_1844_, 2, v___x_1843_);
lean_closure_set(v___f_1844_, 3, v_deferred_1834_);
lean_closure_set(v___f_1844_, 4, v___f_1841_);
lean_inc_ref(v___f_1844_);
v___f_1845_ = lean_alloc_closure((void*)(l_Lean_addVersoDocStringCore___redArg___lam__2), 3, 2);
lean_closure_set(v___f_1845_, 0, v_modifyEnv_1840_);
lean_closure_set(v___f_1845_, 1, v___f_1844_);
v___x_1846_ = lean_box(v___x_1842_);
lean_inc(v_toBind_1836_);
v___f_1847_ = lean_alloc_closure((void*)(l_Lean_addVersoDocStringCore___redArg___lam__3___boxed), 9, 8);
lean_closure_set(v___f_1847_, 0, v_declName_1832_);
lean_closure_set(v___f_1847_, 1, v_modifyEnv_1840_);
lean_closure_set(v___f_1847_, 2, v___f_1844_);
lean_closure_set(v___f_1847_, 3, v___x_1846_);
lean_closure_set(v___f_1847_, 4, v_inst_1829_);
lean_closure_set(v___f_1847_, 5, v_inst_1831_);
lean_closure_set(v___f_1847_, 6, v_toBind_1836_);
lean_closure_set(v___f_1847_, 7, v___f_1845_);
v___x_1848_ = lean_apply_4(v_toBind_1836_, lean_box(0), lean_box(0), v_getEnv_1839_, v___f_1847_);
return v___x_1848_;
}
else
{
lean_object* v___x_1849_; lean_object* v___x_1850_; 
lean_inc(v_toPure_1837_);
lean_dec(v_toBind_1836_);
lean_dec_ref(v_deferred_1834_);
lean_dec_ref(v_docs_1833_);
lean_dec(v_declName_1832_);
lean_dec_ref(v_inst_1831_);
lean_dec_ref(v_inst_1830_);
lean_dec_ref(v_inst_1829_);
v___x_1849_ = lean_box(0);
v___x_1850_ = lean_apply_2(v_toPure_1837_, lean_box(0), v___x_1849_);
return v___x_1850_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore(lean_object* v_m_1851_, lean_object* v_inst_1852_, lean_object* v_inst_1853_, lean_object* v_inst_1854_, lean_object* v_inst_1855_, lean_object* v_declName_1856_, lean_object* v_docs_1857_, lean_object* v_deferred_1858_){
_start:
{
lean_object* v___x_1859_; 
v___x_1859_ = l_Lean_addVersoDocStringCore___redArg(v_inst_1852_, v_inst_1853_, v_inst_1855_, v_declName_1856_, v_docs_1857_, v_deferred_1858_);
return v___x_1859_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___boxed(lean_object* v_m_1860_, lean_object* v_inst_1861_, lean_object* v_inst_1862_, lean_object* v_inst_1863_, lean_object* v_inst_1864_, lean_object* v_declName_1865_, lean_object* v_docs_1866_, lean_object* v_deferred_1867_){
_start:
{
lean_object* v_res_1868_; 
v_res_1868_ = l_Lean_addVersoDocStringCore(v_m_1860_, v_inst_1861_, v_inst_1862_, v_inst_1863_, v_inst_1864_, v_declName_1865_, v_docs_1866_, v_deferred_1867_);
lean_dec(v_inst_1863_);
return v_res_1868_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__0(lean_object* v_size_1869_, lean_object* v_x1_1870_, lean_object* v_x2_1871_){
_start:
{
lean_object* v_index_1872_; lean_object* v_sourceString_1873_; lean_object* v_imports_1874_; lean_object* v_currNamespace_1875_; lean_object* v_openDecls_1876_; lean_object* v_options_1877_; lean_object* v_check_1878_; lean_object* v___x_1880_; uint8_t v_isShared_1881_; uint8_t v_isSharedCheck_1892_; 
v_index_1872_ = lean_ctor_get(v_x2_1871_, 1);
v_sourceString_1873_ = lean_ctor_get(v_x2_1871_, 2);
v_imports_1874_ = lean_ctor_get(v_x2_1871_, 3);
v_currNamespace_1875_ = lean_ctor_get(v_x2_1871_, 4);
v_openDecls_1876_ = lean_ctor_get(v_x2_1871_, 5);
v_options_1877_ = lean_ctor_get(v_x2_1871_, 6);
v_check_1878_ = lean_ctor_get(v_x2_1871_, 7);
v_isSharedCheck_1892_ = !lean_is_exclusive(v_x2_1871_);
if (v_isSharedCheck_1892_ == 0)
{
lean_object* v_unused_1893_; 
v_unused_1893_ = lean_ctor_get(v_x2_1871_, 0);
lean_dec(v_unused_1893_);
v___x_1880_ = v_x2_1871_;
v_isShared_1881_ = v_isSharedCheck_1892_;
goto v_resetjp_1879_;
}
else
{
lean_inc(v_check_1878_);
lean_inc(v_options_1877_);
lean_inc(v_openDecls_1876_);
lean_inc(v_currNamespace_1875_);
lean_inc(v_imports_1874_);
lean_inc(v_sourceString_1873_);
lean_inc(v_index_1872_);
lean_dec(v_x2_1871_);
v___x_1880_ = lean_box(0);
v_isShared_1881_ = v_isSharedCheck_1892_;
goto v_resetjp_1879_;
}
v_resetjp_1879_:
{
lean_object* v___x_1882_; lean_object* v_toEnvExtension_1883_; lean_object* v_asyncMode_1884_; lean_object* v___x_1885_; lean_object* v___x_1887_; 
v___x_1882_ = l_Lean_Doc_deferredCheckExt;
v_toEnvExtension_1883_ = lean_ctor_get(v___x_1882_, 0);
v_asyncMode_1884_ = lean_ctor_get(v_toEnvExtension_1883_, 2);
v___x_1885_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1885_, 0, v_size_1869_);
if (v_isShared_1881_ == 0)
{
lean_ctor_set(v___x_1880_, 0, v___x_1885_);
v___x_1887_ = v___x_1880_;
goto v_reusejp_1886_;
}
else
{
lean_object* v_reuseFailAlloc_1891_; 
v_reuseFailAlloc_1891_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_1891_, 0, v___x_1885_);
lean_ctor_set(v_reuseFailAlloc_1891_, 1, v_index_1872_);
lean_ctor_set(v_reuseFailAlloc_1891_, 2, v_sourceString_1873_);
lean_ctor_set(v_reuseFailAlloc_1891_, 3, v_imports_1874_);
lean_ctor_set(v_reuseFailAlloc_1891_, 4, v_currNamespace_1875_);
lean_ctor_set(v_reuseFailAlloc_1891_, 5, v_openDecls_1876_);
lean_ctor_set(v_reuseFailAlloc_1891_, 6, v_options_1877_);
lean_ctor_set(v_reuseFailAlloc_1891_, 7, v_check_1878_);
v___x_1887_ = v_reuseFailAlloc_1891_;
goto v_reusejp_1886_;
}
v_reusejp_1886_:
{
lean_object* v___x_1888_; lean_object* v___x_1889_; lean_object* v___x_1890_; 
v___x_1888_ = lean_box(0);
v___x_1889_ = lean_box(0);
v___x_1890_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v___x_1882_, v_x1_1870_, v___x_1887_, v_asyncMode_1884_, v___x_1888_, v___x_1889_);
return v___x_1890_;
}
}
}
}
static lean_object* _init_l_Lean_addVersoModDocStringCore___redArg___lam__1___closed__1(void){
_start:
{
lean_object* v___x_1895_; lean_object* v___x_1896_; 
v___x_1895_ = ((lean_object*)(l_Lean_addVersoModDocStringCore___redArg___lam__1___closed__0));
v___x_1896_ = l_Lean_stringToMessageData(v___x_1895_);
return v___x_1896_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__1(lean_object* v_docs_1897_, lean_object* v_inst_1898_, lean_object* v_inst_1899_, lean_object* v_deferred_1900_, lean_object* v_inst_1901_, lean_object* v___f_1902_, lean_object* v_____do__lift_1903_){
_start:
{
lean_object* v___x_1904_; 
v___x_1904_ = l_Lean_addVersoModuleDocSnippet(v_____do__lift_1903_, v_docs_1897_);
if (lean_obj_tag(v___x_1904_) == 0)
{
lean_object* v_a_1905_; lean_object* v___x_1906_; lean_object* v___x_1907_; lean_object* v___x_1908_; lean_object* v___x_1909_; lean_object* v___x_1910_; 
lean_dec_ref(v___f_1902_);
lean_dec_ref(v_inst_1901_);
lean_dec_ref(v_deferred_1900_);
v_a_1905_ = lean_ctor_get(v___x_1904_, 0);
lean_inc(v_a_1905_);
lean_dec_ref_known(v___x_1904_, 1);
v___x_1906_ = lean_obj_once(&l_Lean_addVersoModDocStringCore___redArg___lam__1___closed__1, &l_Lean_addVersoModDocStringCore___redArg___lam__1___closed__1_once, _init_l_Lean_addVersoModDocStringCore___redArg___lam__1___closed__1);
v___x_1907_ = l_Lean_stringToMessageData(v_a_1905_);
v___x_1908_ = l_Lean_indentD(v___x_1907_);
v___x_1909_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1909_, 0, v___x_1906_);
lean_ctor_set(v___x_1909_, 1, v___x_1908_);
v___x_1910_ = l_Lean_throwError___redArg(v_inst_1898_, v_inst_1899_, v___x_1909_);
return v___x_1910_;
}
else
{
lean_object* v_a_1911_; lean_object* v___x_1912_; lean_object* v___x_1913_; lean_object* v___x_1914_; uint8_t v___x_1915_; 
lean_dec_ref(v_inst_1899_);
lean_dec_ref(v_inst_1898_);
v_a_1911_ = lean_ctor_get(v___x_1904_, 0);
lean_inc(v_a_1911_);
lean_dec_ref_known(v___x_1904_, 1);
v___x_1912_ = lean_unsigned_to_nat(0u);
v___x_1913_ = lean_array_get_size(v_deferred_1900_);
v___x_1914_ = ((lean_object*)(l_Lean_addVersoDocStringCore___redArg___lam__1___closed__9));
v___x_1915_ = lean_nat_dec_lt(v___x_1912_, v___x_1913_);
if (v___x_1915_ == 0)
{
lean_object* v___x_1916_; 
lean_dec_ref(v___f_1902_);
lean_dec_ref(v_deferred_1900_);
v___x_1916_ = l_Lean_setEnv___redArg(v_inst_1901_, v_a_1911_);
return v___x_1916_;
}
else
{
size_t v___x_1917_; size_t v___x_1918_; lean_object* v___x_1919_; lean_object* v___x_1920_; 
v___x_1917_ = ((size_t)0ULL);
v___x_1918_ = lean_usize_of_nat(v___x_1913_);
v___x_1919_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1914_, v___f_1902_, v_deferred_1900_, v___x_1917_, v___x_1918_, v_a_1911_);
v___x_1920_ = l_Lean_setEnv___redArg(v_inst_1901_, v___x_1919_);
return v___x_1920_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__2(lean_object* v_docs_1921_, lean_object* v_inst_1922_, lean_object* v_inst_1923_, lean_object* v_deferred_1924_, lean_object* v_inst_1925_, lean_object* v_toBind_1926_, lean_object* v_getEnv_1927_, lean_object* v_____do__lift_1928_){
_start:
{
lean_object* v___x_1929_; lean_object* v_size_1930_; lean_object* v___f_1931_; lean_object* v___f_1932_; lean_object* v___x_1933_; 
v___x_1929_ = l_Lean_getMainVersoModuleDocs(v_____do__lift_1928_);
v_size_1930_ = lean_ctor_get(v___x_1929_, 2);
lean_inc(v_size_1930_);
lean_dec_ref(v___x_1929_);
v___f_1931_ = lean_alloc_closure((void*)(l_Lean_addVersoModDocStringCore___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1931_, 0, v_size_1930_);
v___f_1932_ = lean_alloc_closure((void*)(l_Lean_addVersoModDocStringCore___redArg___lam__1), 7, 6);
lean_closure_set(v___f_1932_, 0, v_docs_1921_);
lean_closure_set(v___f_1932_, 1, v_inst_1922_);
lean_closure_set(v___f_1932_, 2, v_inst_1923_);
lean_closure_set(v___f_1932_, 3, v_deferred_1924_);
lean_closure_set(v___f_1932_, 4, v_inst_1925_);
lean_closure_set(v___f_1932_, 5, v___f_1931_);
v___x_1933_ = lean_apply_4(v_toBind_1926_, lean_box(0), lean_box(0), v_getEnv_1927_, v___f_1932_);
return v___x_1933_;
}
}
static lean_object* _init_l_Lean_addVersoModDocStringCore___redArg___lam__3___closed__1(void){
_start:
{
lean_object* v___x_1935_; lean_object* v___x_1936_; 
v___x_1935_ = ((lean_object*)(l_Lean_addVersoModDocStringCore___redArg___lam__3___closed__0));
v___x_1936_ = l_Lean_stringToMessageData(v___x_1935_);
return v___x_1936_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__3(lean_object* v_inst_1937_, lean_object* v_inst_1938_, lean_object* v_toBind_1939_, lean_object* v_getEnv_1940_, lean_object* v___f_1941_, lean_object* v_____do__lift_1942_){
_start:
{
lean_object* v___x_1943_; uint8_t v___x_1944_; 
v___x_1943_ = l_Lean_getMainModuleDoc(v_____do__lift_1942_);
v___x_1944_ = l_Lean_PersistentArray_isEmpty___redArg(v___x_1943_);
lean_dec_ref(v___x_1943_);
if (v___x_1944_ == 0)
{
lean_object* v___x_1945_; lean_object* v___x_1946_; 
lean_dec(v___f_1941_);
lean_dec(v_getEnv_1940_);
lean_dec(v_toBind_1939_);
v___x_1945_ = lean_obj_once(&l_Lean_addVersoModDocStringCore___redArg___lam__3___closed__1, &l_Lean_addVersoModDocStringCore___redArg___lam__3___closed__1_once, _init_l_Lean_addVersoModDocStringCore___redArg___lam__3___closed__1);
v___x_1946_ = l_Lean_throwError___redArg(v_inst_1937_, v_inst_1938_, v___x_1945_);
return v___x_1946_;
}
else
{
lean_object* v___x_1947_; 
lean_dec_ref(v_inst_1938_);
lean_dec_ref(v_inst_1937_);
v___x_1947_ = lean_apply_4(v_toBind_1939_, lean_box(0), lean_box(0), v_getEnv_1940_, v___f_1941_);
return v___x_1947_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___redArg(lean_object* v_inst_1948_, lean_object* v_inst_1949_, lean_object* v_inst_1950_, lean_object* v_docs_1951_, lean_object* v_deferred_1952_){
_start:
{
lean_object* v_toBind_1953_; lean_object* v_getEnv_1954_; lean_object* v___f_1955_; lean_object* v___f_1956_; lean_object* v___x_1957_; 
v_toBind_1953_ = lean_ctor_get(v_inst_1948_, 1);
lean_inc_n(v_toBind_1953_, 3);
v_getEnv_1954_ = lean_ctor_get(v_inst_1949_, 0);
lean_inc_n(v_getEnv_1954_, 3);
lean_inc_ref(v_inst_1950_);
lean_inc_ref(v_inst_1948_);
v___f_1955_ = lean_alloc_closure((void*)(l_Lean_addVersoModDocStringCore___redArg___lam__2), 8, 7);
lean_closure_set(v___f_1955_, 0, v_docs_1951_);
lean_closure_set(v___f_1955_, 1, v_inst_1948_);
lean_closure_set(v___f_1955_, 2, v_inst_1950_);
lean_closure_set(v___f_1955_, 3, v_deferred_1952_);
lean_closure_set(v___f_1955_, 4, v_inst_1949_);
lean_closure_set(v___f_1955_, 5, v_toBind_1953_);
lean_closure_set(v___f_1955_, 6, v_getEnv_1954_);
v___f_1956_ = lean_alloc_closure((void*)(l_Lean_addVersoModDocStringCore___redArg___lam__3), 6, 5);
lean_closure_set(v___f_1956_, 0, v_inst_1948_);
lean_closure_set(v___f_1956_, 1, v_inst_1950_);
lean_closure_set(v___f_1956_, 2, v_toBind_1953_);
lean_closure_set(v___f_1956_, 3, v_getEnv_1954_);
lean_closure_set(v___f_1956_, 4, v___f_1955_);
v___x_1957_ = lean_apply_4(v_toBind_1953_, lean_box(0), lean_box(0), v_getEnv_1954_, v___f_1956_);
return v___x_1957_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore(lean_object* v_m_1958_, lean_object* v_inst_1959_, lean_object* v_inst_1960_, lean_object* v_inst_1961_, lean_object* v_inst_1962_, lean_object* v_docs_1963_, lean_object* v_deferred_1964_){
_start:
{
lean_object* v___x_1965_; 
v___x_1965_ = l_Lean_addVersoModDocStringCore___redArg(v_inst_1959_, v_inst_1960_, v_inst_1962_, v_docs_1963_, v_deferred_1964_);
return v___x_1965_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___boxed(lean_object* v_m_1966_, lean_object* v_inst_1967_, lean_object* v_inst_1968_, lean_object* v_inst_1969_, lean_object* v_inst_1970_, lean_object* v_docs_1971_, lean_object* v_deferred_1972_){
_start:
{
lean_object* v_res_1973_; 
v_res_1973_ = l_Lean_addVersoModDocStringCore(v_m_1966_, v_inst_1967_, v_inst_1968_, v_inst_1969_, v_inst_1970_, v_docs_1971_, v_deferred_1972_);
lean_dec(v_inst_1969_);
return v_res_1973_;
}
}
static lean_object* _init_l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2_spec__3___closed__0(void){
_start:
{
lean_object* v___x_1974_; lean_object* v___x_1975_; 
v___x_1974_ = lean_box(1);
v___x_1975_ = l_Lean_MessageData_ofFormat(v___x_1974_);
return v___x_1975_;
}
}
static lean_object* _init_l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2_spec__3___closed__3(void){
_start:
{
lean_object* v___x_1979_; lean_object* v___x_1980_; 
v___x_1979_ = ((lean_object*)(l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2_spec__3___closed__2));
v___x_1980_ = l_Lean_MessageData_ofFormat(v___x_1979_);
return v___x_1980_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2_spec__3(lean_object* v_x_1981_, lean_object* v_x_1982_){
_start:
{
if (lean_obj_tag(v_x_1982_) == 0)
{
return v_x_1981_;
}
else
{
lean_object* v_head_1983_; lean_object* v_tail_1984_; lean_object* v___x_1986_; uint8_t v_isShared_1987_; uint8_t v_isSharedCheck_2006_; 
v_head_1983_ = lean_ctor_get(v_x_1982_, 0);
v_tail_1984_ = lean_ctor_get(v_x_1982_, 1);
v_isSharedCheck_2006_ = !lean_is_exclusive(v_x_1982_);
if (v_isSharedCheck_2006_ == 0)
{
v___x_1986_ = v_x_1982_;
v_isShared_1987_ = v_isSharedCheck_2006_;
goto v_resetjp_1985_;
}
else
{
lean_inc(v_tail_1984_);
lean_inc(v_head_1983_);
lean_dec(v_x_1982_);
v___x_1986_ = lean_box(0);
v_isShared_1987_ = v_isSharedCheck_2006_;
goto v_resetjp_1985_;
}
v_resetjp_1985_:
{
lean_object* v_before_1988_; lean_object* v___x_1990_; uint8_t v_isShared_1991_; uint8_t v_isSharedCheck_2004_; 
v_before_1988_ = lean_ctor_get(v_head_1983_, 0);
v_isSharedCheck_2004_ = !lean_is_exclusive(v_head_1983_);
if (v_isSharedCheck_2004_ == 0)
{
lean_object* v_unused_2005_; 
v_unused_2005_ = lean_ctor_get(v_head_1983_, 1);
lean_dec(v_unused_2005_);
v___x_1990_ = v_head_1983_;
v_isShared_1991_ = v_isSharedCheck_2004_;
goto v_resetjp_1989_;
}
else
{
lean_inc(v_before_1988_);
lean_dec(v_head_1983_);
v___x_1990_ = lean_box(0);
v_isShared_1991_ = v_isSharedCheck_2004_;
goto v_resetjp_1989_;
}
v_resetjp_1989_:
{
lean_object* v___x_1992_; lean_object* v___x_1994_; 
v___x_1992_ = lean_obj_once(&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2_spec__3___closed__0, &l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2_spec__3___closed__0_once, _init_l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2_spec__3___closed__0);
if (v_isShared_1991_ == 0)
{
lean_ctor_set_tag(v___x_1990_, 7);
lean_ctor_set(v___x_1990_, 1, v___x_1992_);
lean_ctor_set(v___x_1990_, 0, v_x_1981_);
v___x_1994_ = v___x_1990_;
goto v_reusejp_1993_;
}
else
{
lean_object* v_reuseFailAlloc_2003_; 
v_reuseFailAlloc_2003_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2003_, 0, v_x_1981_);
lean_ctor_set(v_reuseFailAlloc_2003_, 1, v___x_1992_);
v___x_1994_ = v_reuseFailAlloc_2003_;
goto v_reusejp_1993_;
}
v_reusejp_1993_:
{
lean_object* v___x_1995_; lean_object* v___x_1997_; 
v___x_1995_ = lean_obj_once(&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2_spec__3___closed__3, &l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2_spec__3___closed__3_once, _init_l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2_spec__3___closed__3);
if (v_isShared_1987_ == 0)
{
lean_ctor_set_tag(v___x_1986_, 7);
lean_ctor_set(v___x_1986_, 1, v___x_1995_);
lean_ctor_set(v___x_1986_, 0, v___x_1994_);
v___x_1997_ = v___x_1986_;
goto v_reusejp_1996_;
}
else
{
lean_object* v_reuseFailAlloc_2002_; 
v_reuseFailAlloc_2002_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2002_, 0, v___x_1994_);
lean_ctor_set(v_reuseFailAlloc_2002_, 1, v___x_1995_);
v___x_1997_ = v_reuseFailAlloc_2002_;
goto v_reusejp_1996_;
}
v_reusejp_1996_:
{
lean_object* v___x_1998_; lean_object* v___x_1999_; lean_object* v___x_2000_; 
v___x_1998_ = l_Lean_MessageData_ofSyntax(v_before_1988_);
v___x_1999_ = l_Lean_indentD(v___x_1998_);
v___x_2000_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2000_, 0, v___x_1997_);
lean_ctor_set(v___x_2000_, 1, v___x_1999_);
v_x_1981_ = v___x_2000_;
v_x_1982_ = v_tail_1984_;
goto _start;
}
}
}
}
}
}
}
static lean_object* _init_l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2___redArg___closed__2(void){
_start:
{
lean_object* v___x_2010_; lean_object* v___x_2011_; 
v___x_2010_ = ((lean_object*)(l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2___redArg___closed__1));
v___x_2011_ = l_Lean_MessageData_ofFormat(v___x_2010_);
return v___x_2011_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2___redArg(lean_object* v_msgData_2012_, lean_object* v_macroStack_2013_, lean_object* v___y_2014_){
_start:
{
lean_object* v___x_2016_; lean_object* v___x_2017_; uint8_t v___x_2018_; 
v___x_2016_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_2014_);
v___x_2017_ = l_Lean_Elab_pp_macroStack;
v___x_2018_ = l_Lean_Option_get___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__4(v___x_2016_, v___x_2017_);
lean_dec_ref(v___x_2016_);
if (v___x_2018_ == 0)
{
lean_object* v___x_2019_; 
lean_dec(v_macroStack_2013_);
v___x_2019_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2019_, 0, v_msgData_2012_);
return v___x_2019_;
}
else
{
if (lean_obj_tag(v_macroStack_2013_) == 0)
{
lean_object* v___x_2020_; 
v___x_2020_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2020_, 0, v_msgData_2012_);
return v___x_2020_;
}
else
{
lean_object* v_head_2021_; lean_object* v_after_2022_; lean_object* v___x_2024_; uint8_t v_isShared_2025_; uint8_t v_isSharedCheck_2037_; 
v_head_2021_ = lean_ctor_get(v_macroStack_2013_, 0);
lean_inc(v_head_2021_);
v_after_2022_ = lean_ctor_get(v_head_2021_, 1);
v_isSharedCheck_2037_ = !lean_is_exclusive(v_head_2021_);
if (v_isSharedCheck_2037_ == 0)
{
lean_object* v_unused_2038_; 
v_unused_2038_ = lean_ctor_get(v_head_2021_, 0);
lean_dec(v_unused_2038_);
v___x_2024_ = v_head_2021_;
v_isShared_2025_ = v_isSharedCheck_2037_;
goto v_resetjp_2023_;
}
else
{
lean_inc(v_after_2022_);
lean_dec(v_head_2021_);
v___x_2024_ = lean_box(0);
v_isShared_2025_ = v_isSharedCheck_2037_;
goto v_resetjp_2023_;
}
v_resetjp_2023_:
{
lean_object* v___x_2026_; lean_object* v___x_2028_; 
v___x_2026_ = lean_obj_once(&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2_spec__3___closed__0, &l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2_spec__3___closed__0_once, _init_l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2_spec__3___closed__0);
if (v_isShared_2025_ == 0)
{
lean_ctor_set_tag(v___x_2024_, 7);
lean_ctor_set(v___x_2024_, 1, v___x_2026_);
lean_ctor_set(v___x_2024_, 0, v_msgData_2012_);
v___x_2028_ = v___x_2024_;
goto v_reusejp_2027_;
}
else
{
lean_object* v_reuseFailAlloc_2036_; 
v_reuseFailAlloc_2036_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2036_, 0, v_msgData_2012_);
lean_ctor_set(v_reuseFailAlloc_2036_, 1, v___x_2026_);
v___x_2028_ = v_reuseFailAlloc_2036_;
goto v_reusejp_2027_;
}
v_reusejp_2027_:
{
lean_object* v___x_2029_; lean_object* v___x_2030_; lean_object* v___x_2031_; lean_object* v___x_2032_; lean_object* v_msgData_2033_; lean_object* v___x_2034_; lean_object* v___x_2035_; 
v___x_2029_ = lean_obj_once(&l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2___redArg___closed__2, &l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2___redArg___closed__2_once, _init_l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2___redArg___closed__2);
v___x_2030_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2030_, 0, v___x_2028_);
lean_ctor_set(v___x_2030_, 1, v___x_2029_);
v___x_2031_ = l_Lean_MessageData_ofSyntax(v_after_2022_);
v___x_2032_ = l_Lean_indentD(v___x_2031_);
v_msgData_2033_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_msgData_2033_, 0, v___x_2030_);
lean_ctor_set(v_msgData_2033_, 1, v___x_2032_);
v___x_2034_ = l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2_spec__3(v_msgData_2033_, v_macroStack_2013_);
v___x_2035_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2035_, 0, v___x_2034_);
return v___x_2035_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2___redArg___boxed(lean_object* v_msgData_2039_, lean_object* v_macroStack_2040_, lean_object* v___y_2041_, lean_object* v___y_2042_){
_start:
{
lean_object* v_res_2043_; 
v_res_2043_ = l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2___redArg(v_msgData_2039_, v_macroStack_2040_, v___y_2041_);
lean_dec_ref(v___y_2041_);
return v_res_2043_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(lean_object* v_msg_2044_, lean_object* v___y_2045_, lean_object* v___y_2046_, lean_object* v___y_2047_, lean_object* v___y_2048_, lean_object* v___y_2049_, lean_object* v___y_2050_){
_start:
{
lean_object* v_ref_2052_; lean_object* v_macroStack_2053_; lean_object* v___x_2054_; lean_object* v___x_2055_; lean_object* v_a_2056_; lean_object* v___x_2057_; lean_object* v_a_2058_; lean_object* v___x_2060_; uint8_t v_isShared_2061_; uint8_t v_isSharedCheck_2066_; 
v_ref_2052_ = lean_ctor_get(v___y_2049_, 2);
v_macroStack_2053_ = lean_ctor_get(v___y_2045_, 1);
v___x_2054_ = l_Lean_Elab_getBetterRef(v_ref_2052_, v_macroStack_2053_);
v___x_2055_ = l_Lean_addMessageContextFull___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__3(v_msg_2044_, v___y_2047_, v___y_2048_, v___y_2049_, v___y_2050_);
v_a_2056_ = lean_ctor_get(v___x_2055_, 0);
lean_inc(v_a_2056_);
lean_dec_ref(v___x_2055_);
lean_inc(v_macroStack_2053_);
v___x_2057_ = l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2___redArg(v_a_2056_, v_macroStack_2053_, v___y_2049_);
v_a_2058_ = lean_ctor_get(v___x_2057_, 0);
v_isSharedCheck_2066_ = !lean_is_exclusive(v___x_2057_);
if (v_isSharedCheck_2066_ == 0)
{
v___x_2060_ = v___x_2057_;
v_isShared_2061_ = v_isSharedCheck_2066_;
goto v_resetjp_2059_;
}
else
{
lean_inc(v_a_2058_);
lean_dec(v___x_2057_);
v___x_2060_ = lean_box(0);
v_isShared_2061_ = v_isSharedCheck_2066_;
goto v_resetjp_2059_;
}
v_resetjp_2059_:
{
lean_object* v___x_2062_; lean_object* v___x_2064_; 
v___x_2062_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2062_, 0, v___x_2054_);
lean_ctor_set(v___x_2062_, 1, v_a_2058_);
if (v_isShared_2061_ == 0)
{
lean_ctor_set_tag(v___x_2060_, 1);
lean_ctor_set(v___x_2060_, 0, v___x_2062_);
v___x_2064_ = v___x_2060_;
goto v_reusejp_2063_;
}
else
{
lean_object* v_reuseFailAlloc_2065_; 
v_reuseFailAlloc_2065_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2065_, 0, v___x_2062_);
v___x_2064_ = v_reuseFailAlloc_2065_;
goto v_reusejp_2063_;
}
v_reusejp_2063_:
{
return v___x_2064_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg___boxed(lean_object* v_msg_2067_, lean_object* v___y_2068_, lean_object* v___y_2069_, lean_object* v___y_2070_, lean_object* v___y_2071_, lean_object* v___y_2072_, lean_object* v___y_2073_, lean_object* v___y_2074_){
_start:
{
lean_object* v_res_2075_; 
v_res_2075_ = l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(v_msg_2067_, v___y_2068_, v___y_2069_, v___y_2070_, v___y_2071_, v___y_2072_, v___y_2073_);
lean_dec(v___y_2073_);
lean_dec_ref(v___y_2072_);
lean_dec(v___y_2071_);
lean_dec_ref(v___y_2070_);
lean_dec(v___y_2069_);
lean_dec_ref(v___y_2068_);
return v_res_2075_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__0(lean_object* v_declName_2076_, lean_object* v_as_2077_, size_t v_i_2078_, size_t v_stop_2079_, lean_object* v_b_2080_){
_start:
{
uint8_t v___x_2081_; 
v___x_2081_ = lean_usize_dec_eq(v_i_2078_, v_stop_2079_);
if (v___x_2081_ == 0)
{
lean_object* v___x_2082_; lean_object* v_index_2083_; lean_object* v_sourceString_2084_; lean_object* v_imports_2085_; lean_object* v_currNamespace_2086_; lean_object* v_openDecls_2087_; lean_object* v_options_2088_; lean_object* v_check_2089_; lean_object* v___x_2091_; uint8_t v_isShared_2092_; uint8_t v_isSharedCheck_2106_; 
v___x_2082_ = lean_array_uget(v_as_2077_, v_i_2078_);
v_index_2083_ = lean_ctor_get(v___x_2082_, 1);
v_sourceString_2084_ = lean_ctor_get(v___x_2082_, 2);
v_imports_2085_ = lean_ctor_get(v___x_2082_, 3);
v_currNamespace_2086_ = lean_ctor_get(v___x_2082_, 4);
v_openDecls_2087_ = lean_ctor_get(v___x_2082_, 5);
v_options_2088_ = lean_ctor_get(v___x_2082_, 6);
v_check_2089_ = lean_ctor_get(v___x_2082_, 7);
v_isSharedCheck_2106_ = !lean_is_exclusive(v___x_2082_);
if (v_isSharedCheck_2106_ == 0)
{
lean_object* v_unused_2107_; 
v_unused_2107_ = lean_ctor_get(v___x_2082_, 0);
lean_dec(v_unused_2107_);
v___x_2091_ = v___x_2082_;
v_isShared_2092_ = v_isSharedCheck_2106_;
goto v_resetjp_2090_;
}
else
{
lean_inc(v_check_2089_);
lean_inc(v_options_2088_);
lean_inc(v_openDecls_2087_);
lean_inc(v_currNamespace_2086_);
lean_inc(v_imports_2085_);
lean_inc(v_sourceString_2084_);
lean_inc(v_index_2083_);
lean_dec(v___x_2082_);
v___x_2091_ = lean_box(0);
v_isShared_2092_ = v_isSharedCheck_2106_;
goto v_resetjp_2090_;
}
v_resetjp_2090_:
{
lean_object* v___x_2093_; lean_object* v_toEnvExtension_2094_; lean_object* v_asyncMode_2095_; lean_object* v___x_2096_; lean_object* v___x_2098_; 
v___x_2093_ = l_Lean_Doc_deferredCheckExt;
v_toEnvExtension_2094_ = lean_ctor_get(v___x_2093_, 0);
v_asyncMode_2095_ = lean_ctor_get(v_toEnvExtension_2094_, 2);
lean_inc(v_declName_2076_);
v___x_2096_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2096_, 0, v_declName_2076_);
if (v_isShared_2092_ == 0)
{
lean_ctor_set(v___x_2091_, 0, v___x_2096_);
v___x_2098_ = v___x_2091_;
goto v_reusejp_2097_;
}
else
{
lean_object* v_reuseFailAlloc_2105_; 
v_reuseFailAlloc_2105_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_2105_, 0, v___x_2096_);
lean_ctor_set(v_reuseFailAlloc_2105_, 1, v_index_2083_);
lean_ctor_set(v_reuseFailAlloc_2105_, 2, v_sourceString_2084_);
lean_ctor_set(v_reuseFailAlloc_2105_, 3, v_imports_2085_);
lean_ctor_set(v_reuseFailAlloc_2105_, 4, v_currNamespace_2086_);
lean_ctor_set(v_reuseFailAlloc_2105_, 5, v_openDecls_2087_);
lean_ctor_set(v_reuseFailAlloc_2105_, 6, v_options_2088_);
lean_ctor_set(v_reuseFailAlloc_2105_, 7, v_check_2089_);
v___x_2098_ = v_reuseFailAlloc_2105_;
goto v_reusejp_2097_;
}
v_reusejp_2097_:
{
lean_object* v___x_2099_; lean_object* v___x_2100_; lean_object* v___x_2101_; size_t v___x_2102_; size_t v___x_2103_; 
v___x_2099_ = lean_box(0);
v___x_2100_ = lean_box(0);
v___x_2101_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v___x_2093_, v_b_2080_, v___x_2098_, v_asyncMode_2095_, v___x_2099_, v___x_2100_);
v___x_2102_ = ((size_t)1ULL);
v___x_2103_ = lean_usize_add(v_i_2078_, v___x_2102_);
v_i_2078_ = v___x_2103_;
v_b_2080_ = v___x_2101_;
goto _start;
}
}
}
else
{
lean_dec(v_declName_2076_);
return v_b_2080_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__0___boxed(lean_object* v_declName_2108_, lean_object* v_as_2109_, lean_object* v_i_2110_, lean_object* v_stop_2111_, lean_object* v_b_2112_){
_start:
{
size_t v_i_boxed_2113_; size_t v_stop_boxed_2114_; lean_object* v_res_2115_; 
v_i_boxed_2113_ = lean_unbox_usize(v_i_2110_);
lean_dec(v_i_2110_);
v_stop_boxed_2114_ = lean_unbox_usize(v_stop_2111_);
lean_dec(v_stop_2111_);
v_res_2115_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__0(v_declName_2108_, v_as_2109_, v_i_boxed_2113_, v_stop_boxed_2114_, v_b_2112_);
lean_dec_ref(v_as_2109_);
return v_res_2115_;
}
}
static lean_object* _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__0(void){
_start:
{
lean_object* v___x_2116_; lean_object* v___x_2117_; 
v___x_2116_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__0);
v___x_2117_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2117_, 0, v___x_2116_);
return v___x_2117_;
}
}
static lean_object* _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1(void){
_start:
{
lean_object* v___x_2118_; lean_object* v___x_2119_; 
v___x_2118_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__0, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__0_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__0);
v___x_2119_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2119_, 0, v___x_2118_);
lean_ctor_set(v___x_2119_, 1, v___x_2118_);
return v___x_2119_;
}
}
static lean_object* _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2(void){
_start:
{
lean_object* v___x_2120_; lean_object* v___x_2121_; 
v___x_2120_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__0, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__0_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__0);
v___x_2121_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2121_, 0, v___x_2120_);
lean_ctor_set(v___x_2121_, 1, v___x_2120_);
lean_ctor_set(v___x_2121_, 2, v___x_2120_);
lean_ctor_set(v___x_2121_, 3, v___x_2120_);
lean_ctor_set(v___x_2121_, 4, v___x_2120_);
lean_ctor_set(v___x_2121_, 5, v___x_2120_);
return v___x_2121_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0(lean_object* v_declName_2122_, lean_object* v_docs_2123_, lean_object* v_deferred_2124_, lean_object* v___y_2125_, lean_object* v___y_2126_, lean_object* v___y_2127_, lean_object* v___y_2128_, lean_object* v___y_2129_, lean_object* v___y_2130_){
_start:
{
lean_object* v___y_2133_; lean_object* v___y_2134_; lean_object* v___y_2135_; lean_object* v___y_2136_; lean_object* v___y_2137_; lean_object* v___y_2138_; lean_object* v___y_2139_; lean_object* v___y_2140_; lean_object* v___y_2141_; lean_object* v___y_2142_; lean_object* v___y_2143_; uint8_t v___x_2164_; 
v___x_2164_ = l_Lean_Name_isAnonymous(v_declName_2122_);
if (v___x_2164_ == 0)
{
uint8_t v___x_2165_; lean_object* v___y_2167_; lean_object* v___y_2168_; lean_object* v___x_2187_; lean_object* v_env_2188_; lean_object* v___x_2189_; 
v___x_2165_ = 1;
v___x_2187_ = lean_st_ref_get(v___y_2130_);
v_env_2188_ = lean_ctor_get(v___x_2187_, 0);
lean_inc_ref(v_env_2188_);
lean_dec(v___x_2187_);
v___x_2189_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_2188_, v_declName_2122_);
lean_dec_ref(v_env_2188_);
if (lean_obj_tag(v___x_2189_) == 0)
{
v___y_2167_ = v___y_2128_;
v___y_2168_ = v___y_2130_;
goto v___jp_2166_;
}
else
{
lean_object* v___x_2191_; uint8_t v_isShared_2192_; uint8_t v_isSharedCheck_2203_; 
lean_dec_ref(v_docs_2123_);
v_isSharedCheck_2203_ = !lean_is_exclusive(v___x_2189_);
if (v_isSharedCheck_2203_ == 0)
{
lean_object* v_unused_2204_; 
v_unused_2204_ = lean_ctor_get(v___x_2189_, 0);
lean_dec(v_unused_2204_);
v___x_2191_ = v___x_2189_;
v_isShared_2192_ = v_isSharedCheck_2203_;
goto v_resetjp_2190_;
}
else
{
lean_dec(v___x_2189_);
v___x_2191_ = lean_box(0);
v_isShared_2192_ = v_isSharedCheck_2203_;
goto v_resetjp_2190_;
}
v_resetjp_2190_:
{
lean_object* v___x_2193_; lean_object* v___x_2194_; lean_object* v___x_2195_; lean_object* v___x_2196_; lean_object* v___x_2197_; lean_object* v___x_2199_; 
v___x_2193_ = ((lean_object*)(l_Lean_addVersoDocStringCore___redArg___lam__3___closed__0));
v___x_2194_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_declName_2122_, v___x_2165_);
v___x_2195_ = lean_string_append(v___x_2193_, v___x_2194_);
lean_dec_ref(v___x_2194_);
v___x_2196_ = ((lean_object*)(l_Lean_addVersoDocStringCore___redArg___lam__3___closed__1));
v___x_2197_ = lean_string_append(v___x_2195_, v___x_2196_);
if (v_isShared_2192_ == 0)
{
lean_ctor_set_tag(v___x_2191_, 3);
lean_ctor_set(v___x_2191_, 0, v___x_2197_);
v___x_2199_ = v___x_2191_;
goto v_reusejp_2198_;
}
else
{
lean_object* v_reuseFailAlloc_2202_; 
v_reuseFailAlloc_2202_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2202_, 0, v___x_2197_);
v___x_2199_ = v_reuseFailAlloc_2202_;
goto v_reusejp_2198_;
}
v_reusejp_2198_:
{
lean_object* v___x_2200_; lean_object* v___x_2201_; 
v___x_2200_ = l_Lean_MessageData_ofFormat(v___x_2199_);
v___x_2201_ = l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(v___x_2200_, v___y_2125_, v___y_2126_, v___y_2127_, v___y_2128_, v___y_2129_, v___y_2130_);
return v___x_2201_;
}
}
}
v___jp_2166_:
{
lean_object* v___x_2169_; lean_object* v_env_2170_; lean_object* v_nextMacroScope_2171_; lean_object* v_ngen_2172_; lean_object* v_auxDeclNGen_2173_; lean_object* v_traceState_2174_; lean_object* v_recordedDeps_2175_; lean_object* v_messages_2176_; lean_object* v_infoState_2177_; lean_object* v_snapshotTasks_2178_; lean_object* v___x_2179_; lean_object* v_env_2180_; lean_object* v___x_2181_; lean_object* v___x_2182_; uint8_t v___x_2183_; 
v___x_2169_ = lean_st_ref_take(v___y_2168_);
v_env_2170_ = lean_ctor_get(v___x_2169_, 0);
lean_inc_ref(v_env_2170_);
v_nextMacroScope_2171_ = lean_ctor_get(v___x_2169_, 1);
lean_inc(v_nextMacroScope_2171_);
v_ngen_2172_ = lean_ctor_get(v___x_2169_, 2);
lean_inc_ref(v_ngen_2172_);
v_auxDeclNGen_2173_ = lean_ctor_get(v___x_2169_, 3);
lean_inc_ref(v_auxDeclNGen_2173_);
v_traceState_2174_ = lean_ctor_get(v___x_2169_, 4);
lean_inc_ref(v_traceState_2174_);
v_recordedDeps_2175_ = lean_ctor_get(v___x_2169_, 6);
lean_inc_ref(v_recordedDeps_2175_);
v_messages_2176_ = lean_ctor_get(v___x_2169_, 7);
lean_inc_ref(v_messages_2176_);
v_infoState_2177_ = lean_ctor_get(v___x_2169_, 8);
lean_inc_ref(v_infoState_2177_);
v_snapshotTasks_2178_ = lean_ctor_get(v___x_2169_, 9);
lean_inc_ref(v_snapshotTasks_2178_);
lean_dec(v___x_2169_);
v___x_2179_ = l_Lean_versoDocStringExt;
lean_inc(v_declName_2122_);
v_env_2180_ = l_Lean_MapDeclarationExtension_insert___redArg(v___x_2179_, v_env_2170_, v_declName_2122_, v_docs_2123_, v___x_2165_);
v___x_2181_ = lean_unsigned_to_nat(0u);
v___x_2182_ = lean_array_get_size(v_deferred_2124_);
v___x_2183_ = lean_nat_dec_lt(v___x_2181_, v___x_2182_);
if (v___x_2183_ == 0)
{
lean_dec(v_declName_2122_);
v___y_2133_ = v_infoState_2177_;
v___y_2134_ = v_snapshotTasks_2178_;
v___y_2135_ = v___y_2168_;
v___y_2136_ = v_auxDeclNGen_2173_;
v___y_2137_ = v_traceState_2174_;
v___y_2138_ = v_messages_2176_;
v___y_2139_ = v___y_2167_;
v___y_2140_ = v_nextMacroScope_2171_;
v___y_2141_ = v_ngen_2172_;
v___y_2142_ = v_recordedDeps_2175_;
v___y_2143_ = v_env_2180_;
goto v___jp_2132_;
}
else
{
size_t v___x_2184_; size_t v___x_2185_; lean_object* v___x_2186_; 
v___x_2184_ = ((size_t)0ULL);
v___x_2185_ = lean_usize_of_nat(v___x_2182_);
v___x_2186_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__0(v_declName_2122_, v_deferred_2124_, v___x_2184_, v___x_2185_, v_env_2180_);
v___y_2133_ = v_infoState_2177_;
v___y_2134_ = v_snapshotTasks_2178_;
v___y_2135_ = v___y_2168_;
v___y_2136_ = v_auxDeclNGen_2173_;
v___y_2137_ = v_traceState_2174_;
v___y_2138_ = v_messages_2176_;
v___y_2139_ = v___y_2167_;
v___y_2140_ = v_nextMacroScope_2171_;
v___y_2141_ = v_ngen_2172_;
v___y_2142_ = v_recordedDeps_2175_;
v___y_2143_ = v___x_2186_;
goto v___jp_2132_;
}
}
}
else
{
lean_object* v___x_2205_; lean_object* v___x_2206_; 
lean_dec_ref(v_docs_2123_);
lean_dec(v_declName_2122_);
v___x_2205_ = lean_box(0);
v___x_2206_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2206_, 0, v___x_2205_);
return v___x_2206_;
}
v___jp_2132_:
{
lean_object* v___x_2144_; lean_object* v___x_2145_; lean_object* v___x_2146_; lean_object* v___x_2147_; lean_object* v_mctx_2148_; lean_object* v_zetaDeltaFVarIds_2149_; lean_object* v_postponed_2150_; lean_object* v_diag_2151_; lean_object* v___x_2153_; uint8_t v_isShared_2154_; uint8_t v_isSharedCheck_2162_; 
v___x_2144_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1);
v___x_2145_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_2145_, 0, v___y_2143_);
lean_ctor_set(v___x_2145_, 1, v___y_2140_);
lean_ctor_set(v___x_2145_, 2, v___y_2141_);
lean_ctor_set(v___x_2145_, 3, v___y_2136_);
lean_ctor_set(v___x_2145_, 4, v___y_2137_);
lean_ctor_set(v___x_2145_, 5, v___x_2144_);
lean_ctor_set(v___x_2145_, 6, v___y_2142_);
lean_ctor_set(v___x_2145_, 7, v___y_2138_);
lean_ctor_set(v___x_2145_, 8, v___y_2133_);
lean_ctor_set(v___x_2145_, 9, v___y_2134_);
v___x_2146_ = lean_st_ref_put(v___y_2135_, v___x_2145_);
v___x_2147_ = lean_st_ref_take(v___y_2139_);
v_mctx_2148_ = lean_ctor_get(v___x_2147_, 0);
v_zetaDeltaFVarIds_2149_ = lean_ctor_get(v___x_2147_, 2);
v_postponed_2150_ = lean_ctor_get(v___x_2147_, 3);
v_diag_2151_ = lean_ctor_get(v___x_2147_, 4);
v_isSharedCheck_2162_ = !lean_is_exclusive(v___x_2147_);
if (v_isSharedCheck_2162_ == 0)
{
lean_object* v_unused_2163_; 
v_unused_2163_ = lean_ctor_get(v___x_2147_, 1);
lean_dec(v_unused_2163_);
v___x_2153_ = v___x_2147_;
v_isShared_2154_ = v_isSharedCheck_2162_;
goto v_resetjp_2152_;
}
else
{
lean_inc(v_diag_2151_);
lean_inc(v_postponed_2150_);
lean_inc(v_zetaDeltaFVarIds_2149_);
lean_inc(v_mctx_2148_);
lean_dec(v___x_2147_);
v___x_2153_ = lean_box(0);
v_isShared_2154_ = v_isSharedCheck_2162_;
goto v_resetjp_2152_;
}
v_resetjp_2152_:
{
lean_object* v___x_2155_; lean_object* v___x_2156_; lean_object* v___x_2158_; 
v___x_2155_ = lean_box(0);
v___x_2156_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2);
if (v_isShared_2154_ == 0)
{
lean_ctor_set(v___x_2153_, 1, v___x_2156_);
v___x_2158_ = v___x_2153_;
goto v_reusejp_2157_;
}
else
{
lean_object* v_reuseFailAlloc_2161_; 
v_reuseFailAlloc_2161_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2161_, 0, v_mctx_2148_);
lean_ctor_set(v_reuseFailAlloc_2161_, 1, v___x_2156_);
lean_ctor_set(v_reuseFailAlloc_2161_, 2, v_zetaDeltaFVarIds_2149_);
lean_ctor_set(v_reuseFailAlloc_2161_, 3, v_postponed_2150_);
lean_ctor_set(v_reuseFailAlloc_2161_, 4, v_diag_2151_);
v___x_2158_ = v_reuseFailAlloc_2161_;
goto v_reusejp_2157_;
}
v_reusejp_2157_:
{
lean_object* v___x_2159_; lean_object* v___x_2160_; 
v___x_2159_ = lean_st_ref_put(v___y_2139_, v___x_2158_);
v___x_2160_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2160_, 0, v___x_2155_);
return v___x_2160_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___boxed(lean_object* v_declName_2207_, lean_object* v_docs_2208_, lean_object* v_deferred_2209_, lean_object* v___y_2210_, lean_object* v___y_2211_, lean_object* v___y_2212_, lean_object* v___y_2213_, lean_object* v___y_2214_, lean_object* v___y_2215_, lean_object* v___y_2216_){
_start:
{
lean_object* v_res_2217_; 
v_res_2217_ = l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0(v_declName_2207_, v_docs_2208_, v_deferred_2209_, v___y_2210_, v___y_2211_, v___y_2212_, v___y_2213_, v___y_2214_, v___y_2215_);
lean_dec(v___y_2215_);
lean_dec_ref(v___y_2214_);
lean_dec(v___y_2213_);
lean_dec_ref(v___y_2212_);
lean_dec(v___y_2211_);
lean_dec_ref(v___y_2210_);
lean_dec_ref(v_deferred_2209_);
return v_res_2217_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocString(lean_object* v_declName_2218_, lean_object* v_binders_2219_, lean_object* v_docComment_2220_, lean_object* v_a_2221_, lean_object* v_a_2222_, lean_object* v_a_2223_, lean_object* v_a_2224_, lean_object* v_a_2225_, lean_object* v_a_2226_){
_start:
{
lean_object* v___y_2229_; lean_object* v___y_2230_; lean_object* v___y_2231_; lean_object* v___y_2232_; lean_object* v___y_2233_; lean_object* v___y_2234_; lean_object* v___x_2248_; lean_object* v_env_2249_; lean_object* v___x_2250_; 
v___x_2248_ = lean_st_ref_get(v_a_2226_);
v_env_2249_ = lean_ctor_get(v___x_2248_, 0);
lean_inc_ref(v_env_2249_);
lean_dec(v___x_2248_);
v___x_2250_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_2249_, v_declName_2218_);
lean_dec_ref(v_env_2249_);
if (lean_obj_tag(v___x_2250_) == 0)
{
v___y_2229_ = v_a_2221_;
v___y_2230_ = v_a_2222_;
v___y_2231_ = v_a_2223_;
v___y_2232_ = v_a_2224_;
v___y_2233_ = v_a_2225_;
v___y_2234_ = v_a_2226_;
goto v___jp_2228_;
}
else
{
lean_object* v___x_2252_; uint8_t v_isShared_2253_; uint8_t v_isSharedCheck_2265_; 
lean_dec(v_binders_2219_);
v_isSharedCheck_2265_ = !lean_is_exclusive(v___x_2250_);
if (v_isSharedCheck_2265_ == 0)
{
lean_object* v_unused_2266_; 
v_unused_2266_ = lean_ctor_get(v___x_2250_, 0);
lean_dec(v_unused_2266_);
v___x_2252_ = v___x_2250_;
v_isShared_2253_ = v_isSharedCheck_2265_;
goto v_resetjp_2251_;
}
else
{
lean_dec(v___x_2250_);
v___x_2252_ = lean_box(0);
v_isShared_2253_ = v_isSharedCheck_2265_;
goto v_resetjp_2251_;
}
v_resetjp_2251_:
{
lean_object* v___x_2254_; uint8_t v___x_2255_; lean_object* v___x_2256_; lean_object* v___x_2257_; lean_object* v___x_2258_; lean_object* v___x_2259_; lean_object* v___x_2261_; 
v___x_2254_ = ((lean_object*)(l_Lean_addVersoDocStringCore___redArg___lam__3___closed__0));
v___x_2255_ = 1;
v___x_2256_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_declName_2218_, v___x_2255_);
v___x_2257_ = lean_string_append(v___x_2254_, v___x_2256_);
lean_dec_ref(v___x_2256_);
v___x_2258_ = ((lean_object*)(l_Lean_addVersoDocStringCore___redArg___lam__3___closed__1));
v___x_2259_ = lean_string_append(v___x_2257_, v___x_2258_);
if (v_isShared_2253_ == 0)
{
lean_ctor_set_tag(v___x_2252_, 3);
lean_ctor_set(v___x_2252_, 0, v___x_2259_);
v___x_2261_ = v___x_2252_;
goto v_reusejp_2260_;
}
else
{
lean_object* v_reuseFailAlloc_2264_; 
v_reuseFailAlloc_2264_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2264_, 0, v___x_2259_);
v___x_2261_ = v_reuseFailAlloc_2264_;
goto v_reusejp_2260_;
}
v_reusejp_2260_:
{
lean_object* v___x_2262_; lean_object* v___x_2263_; 
v___x_2262_ = l_Lean_MessageData_ofFormat(v___x_2261_);
v___x_2263_ = l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(v___x_2262_, v_a_2221_, v_a_2222_, v_a_2223_, v_a_2224_, v_a_2225_, v_a_2226_);
return v___x_2263_;
}
}
}
v___jp_2228_:
{
lean_object* v___x_2235_; 
lean_inc(v_declName_2218_);
v___x_2235_ = l_Lean_versoDocString(v_declName_2218_, v_binders_2219_, v_docComment_2220_, v___y_2229_, v___y_2230_, v___y_2231_, v___y_2232_, v___y_2233_, v___y_2234_);
if (lean_obj_tag(v___x_2235_) == 0)
{
lean_object* v_a_2236_; lean_object* v_toVersoDocString_2237_; lean_object* v_deferredChecks_2238_; lean_object* v___x_2239_; 
v_a_2236_ = lean_ctor_get(v___x_2235_, 0);
lean_inc(v_a_2236_);
lean_dec_ref_known(v___x_2235_, 1);
v_toVersoDocString_2237_ = lean_ctor_get(v_a_2236_, 0);
lean_inc_ref(v_toVersoDocString_2237_);
v_deferredChecks_2238_ = lean_ctor_get(v_a_2236_, 1);
lean_inc_ref(v_deferredChecks_2238_);
lean_dec(v_a_2236_);
v___x_2239_ = l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0(v_declName_2218_, v_toVersoDocString_2237_, v_deferredChecks_2238_, v___y_2229_, v___y_2230_, v___y_2231_, v___y_2232_, v___y_2233_, v___y_2234_);
lean_dec_ref(v_deferredChecks_2238_);
return v___x_2239_;
}
else
{
lean_object* v_a_2240_; lean_object* v___x_2242_; uint8_t v_isShared_2243_; uint8_t v_isSharedCheck_2247_; 
lean_dec(v_declName_2218_);
v_a_2240_ = lean_ctor_get(v___x_2235_, 0);
v_isSharedCheck_2247_ = !lean_is_exclusive(v___x_2235_);
if (v_isSharedCheck_2247_ == 0)
{
v___x_2242_ = v___x_2235_;
v_isShared_2243_ = v_isSharedCheck_2247_;
goto v_resetjp_2241_;
}
else
{
lean_inc(v_a_2240_);
lean_dec(v___x_2235_);
v___x_2242_ = lean_box(0);
v_isShared_2243_ = v_isSharedCheck_2247_;
goto v_resetjp_2241_;
}
v_resetjp_2241_:
{
lean_object* v___x_2245_; 
if (v_isShared_2243_ == 0)
{
v___x_2245_ = v___x_2242_;
goto v_reusejp_2244_;
}
else
{
lean_object* v_reuseFailAlloc_2246_; 
v_reuseFailAlloc_2246_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2246_, 0, v_a_2240_);
v___x_2245_ = v_reuseFailAlloc_2246_;
goto v_reusejp_2244_;
}
v_reusejp_2244_:
{
return v___x_2245_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocString___boxed(lean_object* v_declName_2267_, lean_object* v_binders_2268_, lean_object* v_docComment_2269_, lean_object* v_a_2270_, lean_object* v_a_2271_, lean_object* v_a_2272_, lean_object* v_a_2273_, lean_object* v_a_2274_, lean_object* v_a_2275_, lean_object* v_a_2276_){
_start:
{
lean_object* v_res_2277_; 
v_res_2277_ = l_Lean_addVersoDocString(v_declName_2267_, v_binders_2268_, v_docComment_2269_, v_a_2270_, v_a_2271_, v_a_2272_, v_a_2273_, v_a_2274_, v_a_2275_);
lean_dec(v_a_2275_);
lean_dec_ref(v_a_2274_);
lean_dec(v_a_2273_);
lean_dec_ref(v_a_2272_);
lean_dec(v_a_2271_);
lean_dec_ref(v_a_2270_);
lean_dec(v_docComment_2269_);
return v_res_2277_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_addVersoDocString_spec__1(lean_object* v_00_u03b1_2278_, lean_object* v_msg_2279_, lean_object* v___y_2280_, lean_object* v___y_2281_, lean_object* v___y_2282_, lean_object* v___y_2283_, lean_object* v___y_2284_, lean_object* v___y_2285_){
_start:
{
lean_object* v___x_2287_; 
v___x_2287_ = l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(v_msg_2279_, v___y_2280_, v___y_2281_, v___y_2282_, v___y_2283_, v___y_2284_, v___y_2285_);
return v___x_2287_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___boxed(lean_object* v_00_u03b1_2288_, lean_object* v_msg_2289_, lean_object* v___y_2290_, lean_object* v___y_2291_, lean_object* v___y_2292_, lean_object* v___y_2293_, lean_object* v___y_2294_, lean_object* v___y_2295_, lean_object* v___y_2296_){
_start:
{
lean_object* v_res_2297_; 
v_res_2297_ = l_Lean_throwError___at___00Lean_addVersoDocString_spec__1(v_00_u03b1_2288_, v_msg_2289_, v___y_2290_, v___y_2291_, v___y_2292_, v___y_2293_, v___y_2294_, v___y_2295_);
lean_dec(v___y_2295_);
lean_dec_ref(v___y_2294_);
lean_dec(v___y_2293_);
lean_dec_ref(v___y_2292_);
lean_dec(v___y_2291_);
lean_dec_ref(v___y_2290_);
return v_res_2297_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2(lean_object* v_msgData_2298_, lean_object* v_macroStack_2299_, lean_object* v___y_2300_, lean_object* v___y_2301_, lean_object* v___y_2302_, lean_object* v___y_2303_, lean_object* v___y_2304_, lean_object* v___y_2305_){
_start:
{
lean_object* v___x_2307_; 
v___x_2307_ = l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2___redArg(v_msgData_2298_, v_macroStack_2299_, v___y_2304_);
return v___x_2307_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2___boxed(lean_object* v_msgData_2308_, lean_object* v_macroStack_2309_, lean_object* v___y_2310_, lean_object* v___y_2311_, lean_object* v___y_2312_, lean_object* v___y_2313_, lean_object* v___y_2314_, lean_object* v___y_2315_, lean_object* v___y_2316_){
_start:
{
lean_object* v_res_2317_; 
v_res_2317_ = l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__2(v_msgData_2308_, v_macroStack_2309_, v___y_2310_, v___y_2311_, v___y_2312_, v___y_2313_, v___y_2314_, v___y_2315_);
lean_dec(v___y_2315_);
lean_dec_ref(v___y_2314_);
lean_dec(v___y_2313_);
lean_dec_ref(v___y_2312_);
lean_dec(v___y_2311_);
lean_dec_ref(v___y_2310_);
return v_res_2317_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringFromString(lean_object* v_declName_2318_, lean_object* v_docComment_2319_, lean_object* v_a_2320_, lean_object* v_a_2321_, lean_object* v_a_2322_, lean_object* v_a_2323_, lean_object* v_a_2324_, lean_object* v_a_2325_){
_start:
{
lean_object* v___y_2328_; lean_object* v___y_2329_; lean_object* v___y_2330_; lean_object* v___y_2331_; lean_object* v___y_2332_; lean_object* v___y_2333_; lean_object* v___x_2347_; lean_object* v_env_2348_; lean_object* v___x_2349_; 
v___x_2347_ = lean_st_ref_get(v_a_2325_);
v_env_2348_ = lean_ctor_get(v___x_2347_, 0);
lean_inc_ref(v_env_2348_);
lean_dec(v___x_2347_);
v___x_2349_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_2348_, v_declName_2318_);
lean_dec_ref(v_env_2348_);
if (lean_obj_tag(v___x_2349_) == 0)
{
v___y_2328_ = v_a_2320_;
v___y_2329_ = v_a_2321_;
v___y_2330_ = v_a_2322_;
v___y_2331_ = v_a_2323_;
v___y_2332_ = v_a_2324_;
v___y_2333_ = v_a_2325_;
goto v___jp_2327_;
}
else
{
lean_object* v___x_2351_; uint8_t v_isShared_2352_; uint8_t v_isSharedCheck_2364_; 
lean_dec_ref(v_docComment_2319_);
v_isSharedCheck_2364_ = !lean_is_exclusive(v___x_2349_);
if (v_isSharedCheck_2364_ == 0)
{
lean_object* v_unused_2365_; 
v_unused_2365_ = lean_ctor_get(v___x_2349_, 0);
lean_dec(v_unused_2365_);
v___x_2351_ = v___x_2349_;
v_isShared_2352_ = v_isSharedCheck_2364_;
goto v_resetjp_2350_;
}
else
{
lean_dec(v___x_2349_);
v___x_2351_ = lean_box(0);
v_isShared_2352_ = v_isSharedCheck_2364_;
goto v_resetjp_2350_;
}
v_resetjp_2350_:
{
lean_object* v___x_2353_; uint8_t v___x_2354_; lean_object* v___x_2355_; lean_object* v___x_2356_; lean_object* v___x_2357_; lean_object* v___x_2358_; lean_object* v___x_2360_; 
v___x_2353_ = ((lean_object*)(l_Lean_addVersoDocStringCore___redArg___lam__3___closed__0));
v___x_2354_ = 1;
v___x_2355_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_declName_2318_, v___x_2354_);
v___x_2356_ = lean_string_append(v___x_2353_, v___x_2355_);
lean_dec_ref(v___x_2355_);
v___x_2357_ = ((lean_object*)(l_Lean_addVersoDocStringCore___redArg___lam__3___closed__1));
v___x_2358_ = lean_string_append(v___x_2356_, v___x_2357_);
if (v_isShared_2352_ == 0)
{
lean_ctor_set_tag(v___x_2351_, 3);
lean_ctor_set(v___x_2351_, 0, v___x_2358_);
v___x_2360_ = v___x_2351_;
goto v_reusejp_2359_;
}
else
{
lean_object* v_reuseFailAlloc_2363_; 
v_reuseFailAlloc_2363_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2363_, 0, v___x_2358_);
v___x_2360_ = v_reuseFailAlloc_2363_;
goto v_reusejp_2359_;
}
v_reusejp_2359_:
{
lean_object* v___x_2361_; lean_object* v___x_2362_; 
v___x_2361_ = l_Lean_MessageData_ofFormat(v___x_2360_);
v___x_2362_ = l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(v___x_2361_, v_a_2320_, v_a_2321_, v_a_2322_, v_a_2323_, v_a_2324_, v_a_2325_);
return v___x_2362_;
}
}
}
v___jp_2327_:
{
lean_object* v___x_2334_; 
lean_inc(v_declName_2318_);
v___x_2334_ = l_Lean_versoDocStringFromString(v_declName_2318_, v_docComment_2319_, v___y_2328_, v___y_2329_, v___y_2330_, v___y_2331_, v___y_2332_, v___y_2333_);
if (lean_obj_tag(v___x_2334_) == 0)
{
lean_object* v_a_2335_; lean_object* v_toVersoDocString_2336_; lean_object* v_deferredChecks_2337_; lean_object* v___x_2338_; 
v_a_2335_ = lean_ctor_get(v___x_2334_, 0);
lean_inc(v_a_2335_);
lean_dec_ref_known(v___x_2334_, 1);
v_toVersoDocString_2336_ = lean_ctor_get(v_a_2335_, 0);
lean_inc_ref(v_toVersoDocString_2336_);
v_deferredChecks_2337_ = lean_ctor_get(v_a_2335_, 1);
lean_inc_ref(v_deferredChecks_2337_);
lean_dec(v_a_2335_);
v___x_2338_ = l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0(v_declName_2318_, v_toVersoDocString_2336_, v_deferredChecks_2337_, v___y_2328_, v___y_2329_, v___y_2330_, v___y_2331_, v___y_2332_, v___y_2333_);
lean_dec_ref(v_deferredChecks_2337_);
return v___x_2338_;
}
else
{
lean_object* v_a_2339_; lean_object* v___x_2341_; uint8_t v_isShared_2342_; uint8_t v_isSharedCheck_2346_; 
lean_dec(v_declName_2318_);
v_a_2339_ = lean_ctor_get(v___x_2334_, 0);
v_isSharedCheck_2346_ = !lean_is_exclusive(v___x_2334_);
if (v_isSharedCheck_2346_ == 0)
{
v___x_2341_ = v___x_2334_;
v_isShared_2342_ = v_isSharedCheck_2346_;
goto v_resetjp_2340_;
}
else
{
lean_inc(v_a_2339_);
lean_dec(v___x_2334_);
v___x_2341_ = lean_box(0);
v_isShared_2342_ = v_isSharedCheck_2346_;
goto v_resetjp_2340_;
}
v_resetjp_2340_:
{
lean_object* v___x_2344_; 
if (v_isShared_2342_ == 0)
{
v___x_2344_ = v___x_2341_;
goto v_reusejp_2343_;
}
else
{
lean_object* v_reuseFailAlloc_2345_; 
v_reuseFailAlloc_2345_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2345_, 0, v_a_2339_);
v___x_2344_ = v_reuseFailAlloc_2345_;
goto v_reusejp_2343_;
}
v_reusejp_2343_:
{
return v___x_2344_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringFromString___boxed(lean_object* v_declName_2366_, lean_object* v_docComment_2367_, lean_object* v_a_2368_, lean_object* v_a_2369_, lean_object* v_a_2370_, lean_object* v_a_2371_, lean_object* v_a_2372_, lean_object* v_a_2373_, lean_object* v_a_2374_){
_start:
{
lean_object* v_res_2375_; 
v_res_2375_ = l_Lean_addVersoDocStringFromString(v_declName_2366_, v_docComment_2367_, v_a_2368_, v_a_2369_, v_a_2370_, v_a_2371_, v_a_2372_, v_a_2373_);
lean_dec(v_a_2373_);
lean_dec_ref(v_a_2372_);
lean_dec(v_a_2371_);
lean_dec_ref(v_a_2370_);
lean_dec(v_a_2369_);
lean_dec_ref(v_a_2368_);
return v_res_2375_;
}
}
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__1___redArg(lean_object* v_ref_2376_, lean_object* v_msgData_2377_, lean_object* v___y_2378_, lean_object* v___y_2379_, lean_object* v___y_2380_, lean_object* v___y_2381_){
_start:
{
uint8_t v___x_2383_; uint8_t v___x_2384_; lean_object* v___x_2385_; 
v___x_2383_ = 2;
v___x_2384_ = 0;
v___x_2385_ = l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg(v_ref_2376_, v_msgData_2377_, v___x_2383_, v___x_2384_, v___y_2378_, v___y_2379_, v___y_2380_, v___y_2381_);
return v___x_2385_;
}
}
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_ref_2386_, lean_object* v_msgData_2387_, lean_object* v___y_2388_, lean_object* v___y_2389_, lean_object* v___y_2390_, lean_object* v___y_2391_, lean_object* v___y_2392_){
_start:
{
lean_object* v_res_2393_; 
v_res_2393_ = l_Lean_logErrorAt___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__1___redArg(v_ref_2386_, v_msgData_2387_, v___y_2388_, v___y_2389_, v___y_2390_, v___y_2391_);
lean_dec(v___y_2391_);
lean_dec_ref(v___y_2390_);
lean_dec(v___y_2389_);
lean_dec_ref(v___y_2388_);
lean_dec(v_ref_2386_);
return v_res_2393_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__2(lean_object* v___y_2394_, lean_object* v_str_2395_, lean_object* v_as_2396_, size_t v_sz_2397_, size_t v_i_2398_, lean_object* v_b_2399_, lean_object* v___y_2400_, lean_object* v___y_2401_, lean_object* v___y_2402_, lean_object* v___y_2403_, lean_object* v___y_2404_, lean_object* v___y_2405_){
_start:
{
lean_object* v_a_2408_; uint8_t v___x_2412_; 
v___x_2412_ = lean_usize_dec_lt(v_i_2398_, v_sz_2397_);
if (v___x_2412_ == 0)
{
lean_object* v___x_2413_; 
v___x_2413_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2413_, 0, v_b_2399_);
return v___x_2413_;
}
else
{
lean_object* v_a_2414_; lean_object* v_fst_2415_; lean_object* v_snd_2416_; lean_object* v_start_2417_; lean_object* v_stop_2418_; lean_object* v___x_2420_; uint8_t v_isShared_2421_; uint8_t v_isSharedCheck_2438_; 
v_a_2414_ = lean_array_uget_borrowed(v_as_2396_, v_i_2398_);
v_fst_2415_ = lean_ctor_get(v_a_2414_, 0);
lean_inc(v_fst_2415_);
v_snd_2416_ = lean_ctor_get(v_a_2414_, 1);
v_start_2417_ = lean_ctor_get(v_fst_2415_, 0);
v_stop_2418_ = lean_ctor_get(v_fst_2415_, 1);
v_isSharedCheck_2438_ = !lean_is_exclusive(v_fst_2415_);
if (v_isSharedCheck_2438_ == 0)
{
v___x_2420_ = v_fst_2415_;
v_isShared_2421_ = v_isSharedCheck_2438_;
goto v_resetjp_2419_;
}
else
{
lean_inc(v_stop_2418_);
lean_inc(v_start_2417_);
lean_dec(v_fst_2415_);
v___x_2420_ = lean_box(0);
v_isShared_2421_ = v_isSharedCheck_2438_;
goto v_resetjp_2419_;
}
v_resetjp_2419_:
{
lean_object* v___x_2422_; 
v___x_2422_ = lean_box(0);
if (lean_obj_tag(v___y_2394_) == 1)
{
lean_object* v_val_2423_; lean_object* v___x_2424_; lean_object* v___x_2425_; uint8_t v___x_2426_; lean_object* v___x_2427_; lean_object* v___x_2428_; lean_object* v___x_2430_; 
v_val_2423_ = lean_ctor_get(v___y_2394_, 0);
v___x_2424_ = lean_nat_add(v_val_2423_, v_start_2417_);
v___x_2425_ = lean_nat_add(v_val_2423_, v_stop_2418_);
v___x_2426_ = 0;
v___x_2427_ = lean_alloc_ctor(1, 2, 1);
lean_ctor_set(v___x_2427_, 0, v___x_2424_);
lean_ctor_set(v___x_2427_, 1, v___x_2425_);
lean_ctor_set_uint8(v___x_2427_, sizeof(void*)*2, v___x_2426_);
v___x_2428_ = lean_string_utf8_extract(v_str_2395_, v_start_2417_, v_stop_2418_);
lean_dec(v_stop_2418_);
lean_dec(v_start_2417_);
if (v_isShared_2421_ == 0)
{
lean_ctor_set_tag(v___x_2420_, 2);
lean_ctor_set(v___x_2420_, 1, v___x_2428_);
lean_ctor_set(v___x_2420_, 0, v___x_2427_);
v___x_2430_ = v___x_2420_;
goto v_reusejp_2429_;
}
else
{
lean_object* v_reuseFailAlloc_2434_; 
v_reuseFailAlloc_2434_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2434_, 0, v___x_2427_);
lean_ctor_set(v_reuseFailAlloc_2434_, 1, v___x_2428_);
v___x_2430_ = v_reuseFailAlloc_2434_;
goto v_reusejp_2429_;
}
v_reusejp_2429_:
{
lean_object* v___x_2431_; lean_object* v___x_2432_; lean_object* v___x_2433_; 
lean_inc(v_snd_2416_);
v___x_2431_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2431_, 0, v_snd_2416_);
v___x_2432_ = l_Lean_MessageData_ofFormat(v___x_2431_);
v___x_2433_ = l_Lean_logErrorAt___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__1___redArg(v___x_2430_, v___x_2432_, v___y_2402_, v___y_2403_, v___y_2404_, v___y_2405_);
lean_dec_ref(v___x_2430_);
if (lean_obj_tag(v___x_2433_) == 0)
{
lean_dec_ref_known(v___x_2433_, 1);
v_a_2408_ = v___x_2422_;
goto v___jp_2407_;
}
else
{
return v___x_2433_;
}
}
}
else
{
lean_object* v___x_2435_; lean_object* v___x_2436_; lean_object* v___x_2437_; 
lean_del_object(v___x_2420_);
lean_dec(v_stop_2418_);
lean_dec(v_start_2417_);
lean_inc(v_snd_2416_);
v___x_2435_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2435_, 0, v_snd_2416_);
v___x_2436_ = l_Lean_MessageData_ofFormat(v___x_2435_);
v___x_2437_ = l_Lean_logError___at___00Lean_versoDocStringOfText_spec__0(v___x_2436_, v___y_2400_, v___y_2401_, v___y_2402_, v___y_2403_, v___y_2404_, v___y_2405_);
if (lean_obj_tag(v___x_2437_) == 0)
{
lean_dec_ref_known(v___x_2437_, 1);
v_a_2408_ = v___x_2422_;
goto v___jp_2407_;
}
else
{
return v___x_2437_;
}
}
}
}
v___jp_2407_:
{
size_t v___x_2409_; size_t v___x_2410_; 
v___x_2409_ = ((size_t)1ULL);
v___x_2410_ = lean_usize_add(v_i_2398_, v___x_2409_);
v_i_2398_ = v___x_2410_;
v_b_2399_ = v_a_2408_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__2___boxed(lean_object* v___y_2439_, lean_object* v_str_2440_, lean_object* v_as_2441_, lean_object* v_sz_2442_, lean_object* v_i_2443_, lean_object* v_b_2444_, lean_object* v___y_2445_, lean_object* v___y_2446_, lean_object* v___y_2447_, lean_object* v___y_2448_, lean_object* v___y_2449_, lean_object* v___y_2450_, lean_object* v___y_2451_){
_start:
{
size_t v_sz_boxed_2452_; size_t v_i_boxed_2453_; lean_object* v_res_2454_; 
v_sz_boxed_2452_ = lean_unbox_usize(v_sz_2442_);
lean_dec(v_sz_2442_);
v_i_boxed_2453_ = lean_unbox_usize(v_i_2443_);
lean_dec(v_i_2443_);
v_res_2454_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__2(v___y_2439_, v_str_2440_, v_as_2441_, v_sz_boxed_2452_, v_i_boxed_2453_, v_b_2444_, v___y_2445_, v___y_2446_, v___y_2447_, v___y_2448_, v___y_2449_, v___y_2450_);
lean_dec(v___y_2450_);
lean_dec_ref(v___y_2449_);
lean_dec(v___y_2448_);
lean_dec_ref(v___y_2447_);
lean_dec(v___y_2446_);
lean_dec_ref(v___y_2445_);
lean_dec_ref(v_as_2441_);
lean_dec_ref(v_str_2440_);
lean_dec(v___y_2439_);
return v_res_2454_;
}
}
LEAN_EXPORT lean_object* l_Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0(lean_object* v_docstring_2455_, lean_object* v___y_2456_, lean_object* v___y_2457_, lean_object* v___y_2458_, lean_object* v___y_2459_, lean_object* v___y_2460_, lean_object* v___y_2461_){
_start:
{
lean_object* v_str_2463_; lean_object* v___y_2465_; lean_object* v___x_2480_; lean_object* v___x_2481_; lean_object* v___x_2482_; 
v_str_2463_ = l_Lean_TSyntax_getDocString(v_docstring_2455_);
v___x_2480_ = lean_unsigned_to_nat(1u);
v___x_2481_ = l_Lean_Syntax_getArg(v_docstring_2455_, v___x_2480_);
v___x_2482_ = l_Lean_Syntax_getHeadInfo_x3f(v___x_2481_);
lean_dec(v___x_2481_);
if (lean_obj_tag(v___x_2482_) == 0)
{
lean_object* v___x_2483_; 
v___x_2483_ = lean_box(0);
v___y_2465_ = v___x_2483_;
goto v___jp_2464_;
}
else
{
lean_object* v_val_2484_; uint8_t v___x_2485_; lean_object* v___x_2486_; 
v_val_2484_ = lean_ctor_get(v___x_2482_, 0);
lean_inc(v_val_2484_);
lean_dec_ref_known(v___x_2482_, 1);
v___x_2485_ = 0;
v___x_2486_ = l_Lean_SourceInfo_getPos_x3f(v_val_2484_, v___x_2485_);
lean_dec(v_val_2484_);
v___y_2465_ = v___x_2486_;
goto v___jp_2464_;
}
v___jp_2464_:
{
lean_object* v___x_2466_; lean_object* v_fst_2467_; lean_object* v___x_2468_; size_t v_sz_2469_; size_t v___x_2470_; lean_object* v___x_2471_; 
lean_inc_ref(v_str_2463_);
v___x_2466_ = l_Lean_rewriteManualLinksCore(v_str_2463_);
v_fst_2467_ = lean_ctor_get(v___x_2466_, 0);
lean_inc(v_fst_2467_);
lean_dec_ref(v___x_2466_);
v___x_2468_ = lean_box(0);
v_sz_2469_ = lean_array_size(v_fst_2467_);
v___x_2470_ = ((size_t)0ULL);
v___x_2471_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__2(v___y_2465_, v_str_2463_, v_fst_2467_, v_sz_2469_, v___x_2470_, v___x_2468_, v___y_2456_, v___y_2457_, v___y_2458_, v___y_2459_, v___y_2460_, v___y_2461_);
lean_dec(v_fst_2467_);
lean_dec_ref(v_str_2463_);
lean_dec(v___y_2465_);
if (lean_obj_tag(v___x_2471_) == 0)
{
lean_object* v___x_2473_; uint8_t v_isShared_2474_; uint8_t v_isSharedCheck_2478_; 
v_isSharedCheck_2478_ = !lean_is_exclusive(v___x_2471_);
if (v_isSharedCheck_2478_ == 0)
{
lean_object* v_unused_2479_; 
v_unused_2479_ = lean_ctor_get(v___x_2471_, 0);
lean_dec(v_unused_2479_);
v___x_2473_ = v___x_2471_;
v_isShared_2474_ = v_isSharedCheck_2478_;
goto v_resetjp_2472_;
}
else
{
lean_dec(v___x_2471_);
v___x_2473_ = lean_box(0);
v_isShared_2474_ = v_isSharedCheck_2478_;
goto v_resetjp_2472_;
}
v_resetjp_2472_:
{
lean_object* v___x_2476_; 
if (v_isShared_2474_ == 0)
{
lean_ctor_set(v___x_2473_, 0, v___x_2468_);
v___x_2476_ = v___x_2473_;
goto v_reusejp_2475_;
}
else
{
lean_object* v_reuseFailAlloc_2477_; 
v_reuseFailAlloc_2477_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2477_, 0, v___x_2468_);
v___x_2476_ = v_reuseFailAlloc_2477_;
goto v_reusejp_2475_;
}
v_reusejp_2475_:
{
return v___x_2476_;
}
}
}
else
{
return v___x_2471_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0___boxed(lean_object* v_docstring_2487_, lean_object* v___y_2488_, lean_object* v___y_2489_, lean_object* v___y_2490_, lean_object* v___y_2491_, lean_object* v___y_2492_, lean_object* v___y_2493_, lean_object* v___y_2494_){
_start:
{
lean_object* v_res_2495_; 
v_res_2495_ = l_Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0(v_docstring_2487_, v___y_2488_, v___y_2489_, v___y_2490_, v___y_2491_, v___y_2492_, v___y_2493_);
lean_dec(v___y_2493_);
lean_dec_ref(v___y_2492_);
lean_dec(v___y_2491_);
lean_dec_ref(v___y_2490_);
lean_dec(v___y_2489_);
lean_dec_ref(v___y_2488_);
lean_dec(v_docstring_2487_);
return v_res_2495_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1_spec__4___redArg(lean_object* v_ref_2496_, lean_object* v_msg_2497_, lean_object* v___y_2498_, lean_object* v___y_2499_, lean_object* v___y_2500_, lean_object* v___y_2501_, lean_object* v___y_2502_, lean_object* v___y_2503_){
_start:
{
lean_object* v_toCold_2505_; lean_object* v_currRecDepth_2506_; lean_object* v_ref_2507_; uint16_t v_optionFlags_2508_; uint8_t v_suppressElabErrors_2509_; uint8_t v_isRecordingDeps_2510_; lean_object* v_ref_2511_; lean_object* v___x_2512_; lean_object* v___x_2513_; 
v_toCold_2505_ = lean_ctor_get(v___y_2502_, 0);
v_currRecDepth_2506_ = lean_ctor_get(v___y_2502_, 1);
v_ref_2507_ = lean_ctor_get(v___y_2502_, 2);
v_optionFlags_2508_ = lean_ctor_get_uint16(v___y_2502_, sizeof(void*)*3);
v_suppressElabErrors_2509_ = lean_ctor_get_uint8(v___y_2502_, sizeof(void*)*3 + 2);
v_isRecordingDeps_2510_ = lean_ctor_get_uint8(v___y_2502_, sizeof(void*)*3 + 3);
v_ref_2511_ = l_Lean_replaceRef(v_ref_2496_, v_ref_2507_);
lean_inc(v_currRecDepth_2506_);
lean_inc_ref(v_toCold_2505_);
v___x_2512_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_2512_, 0, v_toCold_2505_);
lean_ctor_set(v___x_2512_, 1, v_currRecDepth_2506_);
lean_ctor_set(v___x_2512_, 2, v_ref_2511_);
lean_ctor_set_uint16(v___x_2512_, sizeof(void*)*3, v_optionFlags_2508_);
lean_ctor_set_uint8(v___x_2512_, sizeof(void*)*3 + 2, v_suppressElabErrors_2509_);
lean_ctor_set_uint8(v___x_2512_, sizeof(void*)*3 + 3, v_isRecordingDeps_2510_);
v___x_2513_ = l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(v_msg_2497_, v___y_2498_, v___y_2499_, v___y_2500_, v___y_2501_, v___x_2512_, v___y_2503_);
lean_dec_ref_known(v___x_2512_, 3);
return v___x_2513_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1_spec__4___redArg___boxed(lean_object* v_ref_2514_, lean_object* v_msg_2515_, lean_object* v___y_2516_, lean_object* v___y_2517_, lean_object* v___y_2518_, lean_object* v___y_2519_, lean_object* v___y_2520_, lean_object* v___y_2521_, lean_object* v___y_2522_){
_start:
{
lean_object* v_res_2523_; 
v_res_2523_ = l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1_spec__4___redArg(v_ref_2514_, v_msg_2515_, v___y_2516_, v___y_2517_, v___y_2518_, v___y_2519_, v___y_2520_, v___y_2521_);
lean_dec(v___y_2521_);
lean_dec_ref(v___y_2520_);
lean_dec(v___y_2519_);
lean_dec_ref(v___y_2518_);
lean_dec(v___y_2517_);
lean_dec_ref(v___y_2516_);
lean_dec(v_ref_2514_);
return v_res_2523_;
}
}
static lean_object* _init_l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__1(void){
_start:
{
lean_object* v___x_2525_; lean_object* v___x_2526_; 
v___x_2525_ = ((lean_object*)(l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__0));
v___x_2526_ = l_Lean_stringToMessageData(v___x_2525_);
return v___x_2526_;
}
}
LEAN_EXPORT lean_object* l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1(lean_object* v_stx_2528_, lean_object* v___y_2529_, lean_object* v___y_2530_, lean_object* v___y_2531_, lean_object* v___y_2532_, lean_object* v___y_2533_, lean_object* v___y_2534_){
_start:
{
lean_object* v___x_2542_; lean_object* v___x_2543_; 
v___x_2542_ = lean_unsigned_to_nat(1u);
v___x_2543_ = l_Lean_Syntax_getArg(v_stx_2528_, v___x_2542_);
if (lean_obj_tag(v___x_2543_) == 1)
{
lean_object* v_kind_2544_; 
v_kind_2544_ = lean_ctor_get(v___x_2543_, 1);
lean_inc(v_kind_2544_);
if (lean_obj_tag(v_kind_2544_) == 1)
{
lean_object* v_pre_2545_; 
v_pre_2545_ = lean_ctor_get(v_kind_2544_, 0);
lean_inc(v_pre_2545_);
if (lean_obj_tag(v_pre_2545_) == 1)
{
lean_object* v_pre_2546_; 
v_pre_2546_ = lean_ctor_get(v_pre_2545_, 0);
lean_inc(v_pre_2546_);
if (lean_obj_tag(v_pre_2546_) == 1)
{
lean_object* v_pre_2547_; 
v_pre_2547_ = lean_ctor_get(v_pre_2546_, 0);
lean_inc(v_pre_2547_);
if (lean_obj_tag(v_pre_2547_) == 1)
{
lean_object* v_pre_2548_; 
v_pre_2548_ = lean_ctor_get(v_pre_2547_, 0);
if (lean_obj_tag(v_pre_2548_) == 0)
{
lean_object* v_args_2549_; lean_object* v_str_2550_; lean_object* v_str_2551_; lean_object* v_str_2552_; lean_object* v_str_2553_; lean_object* v___x_2554_; uint8_t v___x_2555_; 
v_args_2549_ = lean_ctor_get(v___x_2543_, 2);
lean_inc_ref(v_args_2549_);
lean_dec_ref_known(v___x_2543_, 3);
v_str_2550_ = lean_ctor_get(v_kind_2544_, 1);
lean_inc_ref(v_str_2550_);
lean_dec_ref_known(v_kind_2544_, 2);
v_str_2551_ = lean_ctor_get(v_pre_2545_, 1);
lean_inc_ref(v_str_2551_);
lean_dec_ref_known(v_pre_2545_, 2);
v_str_2552_ = lean_ctor_get(v_pre_2546_, 1);
lean_inc_ref(v_str_2552_);
lean_dec_ref_known(v_pre_2546_, 2);
v_str_2553_ = lean_ctor_get(v_pre_2547_, 1);
lean_inc_ref(v_str_2553_);
lean_dec_ref_known(v_pre_2547_, 2);
v___x_2554_ = ((lean_object*)(l_Lean_versoDocString___closed__0));
v___x_2555_ = lean_string_dec_eq(v_str_2553_, v___x_2554_);
lean_dec_ref(v_str_2553_);
if (v___x_2555_ == 0)
{
lean_dec_ref(v_str_2552_);
lean_dec_ref(v_str_2551_);
lean_dec_ref(v_str_2550_);
lean_dec_ref(v_args_2549_);
goto v___jp_2536_;
}
else
{
lean_object* v___x_2556_; uint8_t v___x_2557_; 
v___x_2556_ = ((lean_object*)(l_Lean_versoDocString___closed__1));
v___x_2557_ = lean_string_dec_eq(v_str_2552_, v___x_2556_);
lean_dec_ref(v_str_2552_);
if (v___x_2557_ == 0)
{
lean_dec_ref(v_str_2551_);
lean_dec_ref(v_str_2550_);
lean_dec_ref(v_args_2549_);
goto v___jp_2536_;
}
else
{
lean_object* v___x_2558_; uint8_t v___x_2559_; 
v___x_2558_ = ((lean_object*)(l_Lean_versoDocString___closed__2));
v___x_2559_ = lean_string_dec_eq(v_str_2551_, v___x_2558_);
lean_dec_ref(v_str_2551_);
if (v___x_2559_ == 0)
{
lean_dec_ref(v_str_2550_);
lean_dec_ref(v_args_2549_);
goto v___jp_2536_;
}
else
{
lean_object* v___x_2560_; uint8_t v___x_2561_; 
v___x_2560_ = ((lean_object*)(l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__2));
v___x_2561_ = lean_string_dec_eq(v_str_2550_, v___x_2560_);
lean_dec_ref(v_str_2550_);
if (v___x_2561_ == 0)
{
lean_dec_ref(v_args_2549_);
goto v___jp_2536_;
}
else
{
lean_object* v___x_2562_; lean_object* v___x_2563_; uint8_t v___x_2564_; 
v___x_2562_ = lean_array_get_size(v_args_2549_);
v___x_2563_ = lean_unsigned_to_nat(2u);
v___x_2564_ = lean_nat_dec_eq(v___x_2562_, v___x_2563_);
if (v___x_2564_ == 0)
{
lean_dec_ref(v_args_2549_);
goto v___jp_2536_;
}
else
{
lean_object* v___x_2565_; lean_object* v___x_2566_; 
v___x_2565_ = lean_unsigned_to_nat(0u);
v___x_2566_ = lean_array_fget(v_args_2549_, v___x_2565_);
lean_dec_ref(v_args_2549_);
if (lean_obj_tag(v___x_2566_) == 2)
{
lean_object* v_val_2567_; lean_object* v___x_2568_; 
lean_dec(v_stx_2528_);
v_val_2567_ = lean_ctor_get(v___x_2566_, 1);
lean_inc_ref(v_val_2567_);
lean_dec_ref_known(v___x_2566_, 2);
v___x_2568_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2568_, 0, v_val_2567_);
return v___x_2568_;
}
else
{
lean_dec(v___x_2566_);
goto v___jp_2536_;
}
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_pre_2547_, 2);
lean_dec_ref_known(v_pre_2546_, 2);
lean_dec_ref_known(v_pre_2545_, 2);
lean_dec_ref_known(v_kind_2544_, 2);
lean_dec_ref_known(v___x_2543_, 3);
goto v___jp_2536_;
}
}
else
{
lean_dec_ref_known(v_pre_2546_, 2);
lean_dec(v_pre_2547_);
lean_dec_ref_known(v_pre_2545_, 2);
lean_dec_ref_known(v_kind_2544_, 2);
lean_dec_ref_known(v___x_2543_, 3);
goto v___jp_2536_;
}
}
else
{
lean_dec_ref_known(v_pre_2545_, 2);
lean_dec(v_pre_2546_);
lean_dec_ref_known(v_kind_2544_, 2);
lean_dec_ref_known(v___x_2543_, 3);
goto v___jp_2536_;
}
}
else
{
lean_dec(v_pre_2545_);
lean_dec_ref_known(v_kind_2544_, 2);
lean_dec_ref_known(v___x_2543_, 3);
goto v___jp_2536_;
}
}
else
{
lean_dec_ref_known(v___x_2543_, 3);
lean_dec(v_kind_2544_);
goto v___jp_2536_;
}
}
else
{
lean_dec(v___x_2543_);
goto v___jp_2536_;
}
v___jp_2536_:
{
lean_object* v___x_2537_; lean_object* v___x_2538_; lean_object* v___x_2539_; lean_object* v___x_2540_; lean_object* v___x_2541_; 
v___x_2537_ = lean_obj_once(&l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__1, &l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__1_once, _init_l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__1);
lean_inc(v_stx_2528_);
v___x_2538_ = l_Lean_MessageData_ofSyntax(v_stx_2528_);
v___x_2539_ = l_Lean_indentD(v___x_2538_);
v___x_2540_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2540_, 0, v___x_2537_);
lean_ctor_set(v___x_2540_, 1, v___x_2539_);
v___x_2541_ = l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1_spec__4___redArg(v_stx_2528_, v___x_2540_, v___y_2529_, v___y_2530_, v___y_2531_, v___y_2532_, v___y_2533_, v___y_2534_);
lean_dec(v_stx_2528_);
return v___x_2541_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___boxed(lean_object* v_stx_2569_, lean_object* v___y_2570_, lean_object* v___y_2571_, lean_object* v___y_2572_, lean_object* v___y_2573_, lean_object* v___y_2574_, lean_object* v___y_2575_, lean_object* v___y_2576_){
_start:
{
lean_object* v_res_2577_; 
v_res_2577_ = l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1(v_stx_2569_, v___y_2570_, v___y_2571_, v___y_2572_, v___y_2573_, v___y_2574_, v___y_2575_);
lean_dec(v___y_2575_);
lean_dec_ref(v___y_2574_);
lean_dec(v___y_2573_);
lean_dec_ref(v___y_2572_);
lean_dec(v___y_2571_);
lean_dec_ref(v___y_2570_);
return v_res_2577_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0(lean_object* v_declName_2578_, lean_object* v_docComment_2579_, lean_object* v___y_2580_, lean_object* v___y_2581_, lean_object* v___y_2582_, lean_object* v___y_2583_, lean_object* v___y_2584_, lean_object* v___y_2585_){
_start:
{
uint8_t v___x_2587_; 
v___x_2587_ = l_Lean_Name_isAnonymous(v_declName_2578_);
if (v___x_2587_ == 0)
{
uint8_t v___x_2588_; lean_object* v___y_2590_; lean_object* v___y_2591_; lean_object* v___y_2592_; lean_object* v___y_2593_; lean_object* v___y_2594_; lean_object* v___y_2595_; lean_object* v___x_2653_; lean_object* v_env_2654_; lean_object* v___x_2655_; 
v___x_2588_ = 1;
v___x_2653_ = lean_st_ref_get(v___y_2585_);
v_env_2654_ = lean_ctor_get(v___x_2653_, 0);
lean_inc_ref(v_env_2654_);
lean_dec(v___x_2653_);
v___x_2655_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_2654_, v_declName_2578_);
lean_dec_ref(v_env_2654_);
if (lean_obj_tag(v___x_2655_) == 0)
{
v___y_2590_ = v___y_2580_;
v___y_2591_ = v___y_2581_;
v___y_2592_ = v___y_2582_;
v___y_2593_ = v___y_2583_;
v___y_2594_ = v___y_2584_;
v___y_2595_ = v___y_2585_;
goto v___jp_2589_;
}
else
{
lean_object* v___x_2656_; lean_object* v___x_2657_; lean_object* v___x_2658_; lean_object* v___x_2659_; lean_object* v___x_2660_; lean_object* v___x_2661_; 
lean_dec_ref_known(v___x_2655_, 1);
lean_dec(v_docComment_2579_);
v___x_2656_ = lean_obj_once(&l_Lean_addMarkdownDocString___redArg___lam__5___closed__1, &l_Lean_addMarkdownDocString___redArg___lam__5___closed__1_once, _init_l_Lean_addMarkdownDocString___redArg___lam__5___closed__1);
v___x_2657_ = l_Lean_MessageData_ofConstName(v_declName_2578_, v___x_2587_);
v___x_2658_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2658_, 0, v___x_2656_);
lean_ctor_set(v___x_2658_, 1, v___x_2657_);
v___x_2659_ = lean_obj_once(&l_Lean_addMarkdownDocString___redArg___lam__5___closed__3, &l_Lean_addMarkdownDocString___redArg___lam__5___closed__3_once, _init_l_Lean_addMarkdownDocString___redArg___lam__5___closed__3);
v___x_2660_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2660_, 0, v___x_2658_);
lean_ctor_set(v___x_2660_, 1, v___x_2659_);
v___x_2661_ = l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(v___x_2660_, v___y_2580_, v___y_2581_, v___y_2582_, v___y_2583_, v___y_2584_, v___y_2585_);
return v___x_2661_;
}
v___jp_2589_:
{
lean_object* v___x_2596_; 
v___x_2596_ = l_Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0(v_docComment_2579_, v___y_2590_, v___y_2591_, v___y_2592_, v___y_2593_, v___y_2594_, v___y_2595_);
if (lean_obj_tag(v___x_2596_) == 0)
{
lean_object* v___x_2597_; 
lean_dec_ref_known(v___x_2596_, 1);
v___x_2597_ = l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1(v_docComment_2579_, v___y_2590_, v___y_2591_, v___y_2592_, v___y_2593_, v___y_2594_, v___y_2595_);
if (lean_obj_tag(v___x_2597_) == 0)
{
lean_object* v_a_2598_; lean_object* v___x_2600_; uint8_t v_isShared_2601_; uint8_t v_isSharedCheck_2644_; 
v_a_2598_ = lean_ctor_get(v___x_2597_, 0);
v_isSharedCheck_2644_ = !lean_is_exclusive(v___x_2597_);
if (v_isSharedCheck_2644_ == 0)
{
v___x_2600_ = v___x_2597_;
v_isShared_2601_ = v_isSharedCheck_2644_;
goto v_resetjp_2599_;
}
else
{
lean_inc(v_a_2598_);
lean_dec(v___x_2597_);
v___x_2600_ = lean_box(0);
v_isShared_2601_ = v_isSharedCheck_2644_;
goto v_resetjp_2599_;
}
v_resetjp_2599_:
{
lean_object* v___x_2602_; lean_object* v_env_2603_; lean_object* v_nextMacroScope_2604_; lean_object* v_ngen_2605_; lean_object* v_auxDeclNGen_2606_; lean_object* v_traceState_2607_; lean_object* v_recordedDeps_2608_; lean_object* v_messages_2609_; lean_object* v_infoState_2610_; lean_object* v_snapshotTasks_2611_; lean_object* v___x_2613_; uint8_t v_isShared_2614_; uint8_t v_isSharedCheck_2642_; 
v___x_2602_ = lean_st_ref_take(v___y_2595_);
v_env_2603_ = lean_ctor_get(v___x_2602_, 0);
v_nextMacroScope_2604_ = lean_ctor_get(v___x_2602_, 1);
v_ngen_2605_ = lean_ctor_get(v___x_2602_, 2);
v_auxDeclNGen_2606_ = lean_ctor_get(v___x_2602_, 3);
v_traceState_2607_ = lean_ctor_get(v___x_2602_, 4);
v_recordedDeps_2608_ = lean_ctor_get(v___x_2602_, 6);
v_messages_2609_ = lean_ctor_get(v___x_2602_, 7);
v_infoState_2610_ = lean_ctor_get(v___x_2602_, 8);
v_snapshotTasks_2611_ = lean_ctor_get(v___x_2602_, 9);
v_isSharedCheck_2642_ = !lean_is_exclusive(v___x_2602_);
if (v_isSharedCheck_2642_ == 0)
{
lean_object* v_unused_2643_; 
v_unused_2643_ = lean_ctor_get(v___x_2602_, 5);
lean_dec(v_unused_2643_);
v___x_2613_ = v___x_2602_;
v_isShared_2614_ = v_isSharedCheck_2642_;
goto v_resetjp_2612_;
}
else
{
lean_inc(v_snapshotTasks_2611_);
lean_inc(v_infoState_2610_);
lean_inc(v_messages_2609_);
lean_inc(v_recordedDeps_2608_);
lean_inc(v_traceState_2607_);
lean_inc(v_auxDeclNGen_2606_);
lean_inc(v_ngen_2605_);
lean_inc(v_nextMacroScope_2604_);
lean_inc(v_env_2603_);
lean_dec(v___x_2602_);
v___x_2613_ = lean_box(0);
v_isShared_2614_ = v_isSharedCheck_2642_;
goto v_resetjp_2612_;
}
v_resetjp_2612_:
{
lean_object* v___x_2615_; lean_object* v___x_2616_; lean_object* v___x_2617_; lean_object* v___x_2618_; lean_object* v___x_2620_; 
v___x_2615_ = l_Lean_docStringExt;
v___x_2616_ = l_String_removeLeadingSpaces(v_a_2598_);
v___x_2617_ = l_Lean_MapDeclarationExtension_insert___redArg(v___x_2615_, v_env_2603_, v_declName_2578_, v___x_2616_, v___x_2588_);
v___x_2618_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1);
if (v_isShared_2614_ == 0)
{
lean_ctor_set(v___x_2613_, 5, v___x_2618_);
lean_ctor_set(v___x_2613_, 0, v___x_2617_);
v___x_2620_ = v___x_2613_;
goto v_reusejp_2619_;
}
else
{
lean_object* v_reuseFailAlloc_2641_; 
v_reuseFailAlloc_2641_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2641_, 0, v___x_2617_);
lean_ctor_set(v_reuseFailAlloc_2641_, 1, v_nextMacroScope_2604_);
lean_ctor_set(v_reuseFailAlloc_2641_, 2, v_ngen_2605_);
lean_ctor_set(v_reuseFailAlloc_2641_, 3, v_auxDeclNGen_2606_);
lean_ctor_set(v_reuseFailAlloc_2641_, 4, v_traceState_2607_);
lean_ctor_set(v_reuseFailAlloc_2641_, 5, v___x_2618_);
lean_ctor_set(v_reuseFailAlloc_2641_, 6, v_recordedDeps_2608_);
lean_ctor_set(v_reuseFailAlloc_2641_, 7, v_messages_2609_);
lean_ctor_set(v_reuseFailAlloc_2641_, 8, v_infoState_2610_);
lean_ctor_set(v_reuseFailAlloc_2641_, 9, v_snapshotTasks_2611_);
v___x_2620_ = v_reuseFailAlloc_2641_;
goto v_reusejp_2619_;
}
v_reusejp_2619_:
{
lean_object* v___x_2621_; lean_object* v___x_2622_; lean_object* v_mctx_2623_; lean_object* v_zetaDeltaFVarIds_2624_; lean_object* v_postponed_2625_; lean_object* v_diag_2626_; lean_object* v___x_2628_; uint8_t v_isShared_2629_; uint8_t v_isSharedCheck_2639_; 
v___x_2621_ = lean_st_ref_put(v___y_2595_, v___x_2620_);
v___x_2622_ = lean_st_ref_take(v___y_2593_);
v_mctx_2623_ = lean_ctor_get(v___x_2622_, 0);
v_zetaDeltaFVarIds_2624_ = lean_ctor_get(v___x_2622_, 2);
v_postponed_2625_ = lean_ctor_get(v___x_2622_, 3);
v_diag_2626_ = lean_ctor_get(v___x_2622_, 4);
v_isSharedCheck_2639_ = !lean_is_exclusive(v___x_2622_);
if (v_isSharedCheck_2639_ == 0)
{
lean_object* v_unused_2640_; 
v_unused_2640_ = lean_ctor_get(v___x_2622_, 1);
lean_dec(v_unused_2640_);
v___x_2628_ = v___x_2622_;
v_isShared_2629_ = v_isSharedCheck_2639_;
goto v_resetjp_2627_;
}
else
{
lean_inc(v_diag_2626_);
lean_inc(v_postponed_2625_);
lean_inc(v_zetaDeltaFVarIds_2624_);
lean_inc(v_mctx_2623_);
lean_dec(v___x_2622_);
v___x_2628_ = lean_box(0);
v_isShared_2629_ = v_isSharedCheck_2639_;
goto v_resetjp_2627_;
}
v_resetjp_2627_:
{
lean_object* v___x_2630_; lean_object* v___x_2631_; lean_object* v___x_2633_; 
v___x_2630_ = lean_box(0);
v___x_2631_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2);
if (v_isShared_2629_ == 0)
{
lean_ctor_set(v___x_2628_, 1, v___x_2631_);
v___x_2633_ = v___x_2628_;
goto v_reusejp_2632_;
}
else
{
lean_object* v_reuseFailAlloc_2638_; 
v_reuseFailAlloc_2638_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2638_, 0, v_mctx_2623_);
lean_ctor_set(v_reuseFailAlloc_2638_, 1, v___x_2631_);
lean_ctor_set(v_reuseFailAlloc_2638_, 2, v_zetaDeltaFVarIds_2624_);
lean_ctor_set(v_reuseFailAlloc_2638_, 3, v_postponed_2625_);
lean_ctor_set(v_reuseFailAlloc_2638_, 4, v_diag_2626_);
v___x_2633_ = v_reuseFailAlloc_2638_;
goto v_reusejp_2632_;
}
v_reusejp_2632_:
{
lean_object* v___x_2634_; lean_object* v___x_2636_; 
v___x_2634_ = lean_st_ref_put(v___y_2593_, v___x_2633_);
if (v_isShared_2601_ == 0)
{
lean_ctor_set(v___x_2600_, 0, v___x_2630_);
v___x_2636_ = v___x_2600_;
goto v_reusejp_2635_;
}
else
{
lean_object* v_reuseFailAlloc_2637_; 
v_reuseFailAlloc_2637_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2637_, 0, v___x_2630_);
v___x_2636_ = v_reuseFailAlloc_2637_;
goto v_reusejp_2635_;
}
v_reusejp_2635_:
{
return v___x_2636_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2645_; lean_object* v___x_2647_; uint8_t v_isShared_2648_; uint8_t v_isSharedCheck_2652_; 
lean_dec(v_declName_2578_);
v_a_2645_ = lean_ctor_get(v___x_2597_, 0);
v_isSharedCheck_2652_ = !lean_is_exclusive(v___x_2597_);
if (v_isSharedCheck_2652_ == 0)
{
v___x_2647_ = v___x_2597_;
v_isShared_2648_ = v_isSharedCheck_2652_;
goto v_resetjp_2646_;
}
else
{
lean_inc(v_a_2645_);
lean_dec(v___x_2597_);
v___x_2647_ = lean_box(0);
v_isShared_2648_ = v_isSharedCheck_2652_;
goto v_resetjp_2646_;
}
v_resetjp_2646_:
{
lean_object* v___x_2650_; 
if (v_isShared_2648_ == 0)
{
v___x_2650_ = v___x_2647_;
goto v_reusejp_2649_;
}
else
{
lean_object* v_reuseFailAlloc_2651_; 
v_reuseFailAlloc_2651_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2651_, 0, v_a_2645_);
v___x_2650_ = v_reuseFailAlloc_2651_;
goto v_reusejp_2649_;
}
v_reusejp_2649_:
{
return v___x_2650_;
}
}
}
}
else
{
lean_dec(v_docComment_2579_);
lean_dec(v_declName_2578_);
return v___x_2596_;
}
}
}
else
{
lean_object* v___x_2662_; lean_object* v___x_2663_; 
lean_dec(v_docComment_2579_);
lean_dec(v_declName_2578_);
v___x_2662_ = lean_box(0);
v___x_2663_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2663_, 0, v___x_2662_);
return v___x_2663_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0___boxed(lean_object* v_declName_2664_, lean_object* v_docComment_2665_, lean_object* v___y_2666_, lean_object* v___y_2667_, lean_object* v___y_2668_, lean_object* v___y_2669_, lean_object* v___y_2670_, lean_object* v___y_2671_, lean_object* v___y_2672_){
_start:
{
lean_object* v_res_2673_; 
v_res_2673_ = l_Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0(v_declName_2664_, v_docComment_2665_, v___y_2666_, v___y_2667_, v___y_2668_, v___y_2669_, v___y_2670_, v___y_2671_);
lean_dec(v___y_2671_);
lean_dec_ref(v___y_2670_);
lean_dec(v___y_2669_);
lean_dec_ref(v___y_2668_);
lean_dec(v___y_2667_);
lean_dec_ref(v___y_2666_);
return v_res_2673_;
}
}
LEAN_EXPORT lean_object* l_Lean_addDocStringOf(uint8_t v_isVerso_2674_, lean_object* v_declName_2675_, lean_object* v_binders_2676_, lean_object* v_docComment_2677_, lean_object* v_a_2678_, lean_object* v_a_2679_, lean_object* v_a_2680_, lean_object* v_a_2681_, lean_object* v_a_2682_, lean_object* v_a_2683_){
_start:
{
if (v_isVerso_2674_ == 0)
{
lean_object* v___x_2685_; 
lean_dec(v_binders_2676_);
v___x_2685_ = l_Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0(v_declName_2675_, v_docComment_2677_, v_a_2678_, v_a_2679_, v_a_2680_, v_a_2681_, v_a_2682_, v_a_2683_);
return v___x_2685_;
}
else
{
lean_object* v___x_2686_; 
v___x_2686_ = l_Lean_addVersoDocString(v_declName_2675_, v_binders_2676_, v_docComment_2677_, v_a_2678_, v_a_2679_, v_a_2680_, v_a_2681_, v_a_2682_, v_a_2683_);
lean_dec(v_docComment_2677_);
return v___x_2686_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_addDocStringOf___boxed(lean_object* v_isVerso_2687_, lean_object* v_declName_2688_, lean_object* v_binders_2689_, lean_object* v_docComment_2690_, lean_object* v_a_2691_, lean_object* v_a_2692_, lean_object* v_a_2693_, lean_object* v_a_2694_, lean_object* v_a_2695_, lean_object* v_a_2696_, lean_object* v_a_2697_){
_start:
{
uint8_t v_isVerso_boxed_2698_; lean_object* v_res_2699_; 
v_isVerso_boxed_2698_ = lean_unbox(v_isVerso_2687_);
v_res_2699_ = l_Lean_addDocStringOf(v_isVerso_boxed_2698_, v_declName_2688_, v_binders_2689_, v_docComment_2690_, v_a_2691_, v_a_2692_, v_a_2693_, v_a_2694_, v_a_2695_, v_a_2696_);
lean_dec(v_a_2696_);
lean_dec_ref(v_a_2695_);
lean_dec(v_a_2694_);
lean_dec_ref(v_a_2693_);
lean_dec(v_a_2692_);
lean_dec_ref(v_a_2691_);
return v_res_2699_;
}
}
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__1(lean_object* v_ref_2700_, lean_object* v_msgData_2701_, lean_object* v___y_2702_, lean_object* v___y_2703_, lean_object* v___y_2704_, lean_object* v___y_2705_, lean_object* v___y_2706_, lean_object* v___y_2707_){
_start:
{
lean_object* v___x_2709_; 
v___x_2709_ = l_Lean_logErrorAt___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__1___redArg(v_ref_2700_, v_msgData_2701_, v___y_2704_, v___y_2705_, v___y_2706_, v___y_2707_);
return v___x_2709_;
}
}
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__1___boxed(lean_object* v_ref_2710_, lean_object* v_msgData_2711_, lean_object* v___y_2712_, lean_object* v___y_2713_, lean_object* v___y_2714_, lean_object* v___y_2715_, lean_object* v___y_2716_, lean_object* v___y_2717_, lean_object* v___y_2718_){
_start:
{
lean_object* v_res_2719_; 
v_res_2719_ = l_Lean_logErrorAt___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__1(v_ref_2710_, v_msgData_2711_, v___y_2712_, v___y_2713_, v___y_2714_, v___y_2715_, v___y_2716_, v___y_2717_);
lean_dec(v___y_2717_);
lean_dec_ref(v___y_2716_);
lean_dec(v___y_2715_);
lean_dec_ref(v___y_2714_);
lean_dec(v___y_2713_);
lean_dec_ref(v___y_2712_);
lean_dec(v_ref_2710_);
return v_res_2719_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1_spec__4(lean_object* v_00_u03b1_2720_, lean_object* v_ref_2721_, lean_object* v_msg_2722_, lean_object* v___y_2723_, lean_object* v___y_2724_, lean_object* v___y_2725_, lean_object* v___y_2726_, lean_object* v___y_2727_, lean_object* v___y_2728_){
_start:
{
lean_object* v___x_2730_; 
v___x_2730_ = l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1_spec__4___redArg(v_ref_2721_, v_msg_2722_, v___y_2723_, v___y_2724_, v___y_2725_, v___y_2726_, v___y_2727_, v___y_2728_);
return v___x_2730_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1_spec__4___boxed(lean_object* v_00_u03b1_2731_, lean_object* v_ref_2732_, lean_object* v_msg_2733_, lean_object* v___y_2734_, lean_object* v___y_2735_, lean_object* v___y_2736_, lean_object* v___y_2737_, lean_object* v___y_2738_, lean_object* v___y_2739_, lean_object* v___y_2740_){
_start:
{
lean_object* v_res_2741_; 
v_res_2741_ = l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1_spec__4(v_00_u03b1_2731_, v_ref_2732_, v_msg_2733_, v___y_2734_, v___y_2735_, v___y_2736_, v___y_2737_, v___y_2738_, v___y_2739_);
lean_dec(v___y_2739_);
lean_dec_ref(v___y_2738_);
lean_dec(v___y_2737_);
lean_dec_ref(v___y_2736_);
lean_dec(v___y_2735_);
lean_dec_ref(v___y_2734_);
lean_dec(v_ref_2732_);
return v_res_2741_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0___redArg(lean_object* v_k_2742_, lean_object* v_t_2743_){
_start:
{
if (lean_obj_tag(v_t_2743_) == 0)
{
lean_object* v_k_2744_; lean_object* v_v_2745_; lean_object* v_l_2746_; lean_object* v_r_2747_; lean_object* v___x_2749_; uint8_t v_isShared_2750_; uint8_t v_isSharedCheck_3401_; 
v_k_2744_ = lean_ctor_get(v_t_2743_, 1);
v_v_2745_ = lean_ctor_get(v_t_2743_, 2);
v_l_2746_ = lean_ctor_get(v_t_2743_, 3);
v_r_2747_ = lean_ctor_get(v_t_2743_, 4);
v_isSharedCheck_3401_ = !lean_is_exclusive(v_t_2743_);
if (v_isSharedCheck_3401_ == 0)
{
lean_object* v_unused_3402_; 
v_unused_3402_ = lean_ctor_get(v_t_2743_, 0);
lean_dec(v_unused_3402_);
v___x_2749_ = v_t_2743_;
v_isShared_2750_ = v_isSharedCheck_3401_;
goto v_resetjp_2748_;
}
else
{
lean_inc(v_r_2747_);
lean_inc(v_l_2746_);
lean_inc(v_v_2745_);
lean_inc(v_k_2744_);
lean_dec(v_t_2743_);
v___x_2749_ = lean_box(0);
v_isShared_2750_ = v_isSharedCheck_3401_;
goto v_resetjp_2748_;
}
v_resetjp_2748_:
{
uint8_t v___x_2751_; 
v___x_2751_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_2742_, v_k_2744_);
switch(v___x_2751_)
{
case 0:
{
lean_object* v_impl_2752_; lean_object* v___x_2753_; 
v_impl_2752_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0___redArg(v_k_2742_, v_l_2746_);
v___x_2753_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_2752_) == 0)
{
if (lean_obj_tag(v_r_2747_) == 0)
{
lean_object* v_size_2754_; lean_object* v_size_2755_; lean_object* v_k_2756_; lean_object* v_v_2757_; lean_object* v_l_2758_; lean_object* v_r_2759_; lean_object* v___x_2760_; lean_object* v___x_2761_; uint8_t v___x_2762_; 
v_size_2754_ = lean_ctor_get(v_impl_2752_, 0);
v_size_2755_ = lean_ctor_get(v_r_2747_, 0);
v_k_2756_ = lean_ctor_get(v_r_2747_, 1);
v_v_2757_ = lean_ctor_get(v_r_2747_, 2);
v_l_2758_ = lean_ctor_get(v_r_2747_, 3);
lean_inc(v_l_2758_);
v_r_2759_ = lean_ctor_get(v_r_2747_, 4);
v___x_2760_ = lean_unsigned_to_nat(3u);
v___x_2761_ = lean_nat_mul(v___x_2760_, v_size_2754_);
v___x_2762_ = lean_nat_dec_lt(v___x_2761_, v_size_2755_);
lean_dec(v___x_2761_);
if (v___x_2762_ == 0)
{
lean_object* v___x_2763_; lean_object* v___x_2764_; lean_object* v___x_2766_; 
lean_dec(v_l_2758_);
v___x_2763_ = lean_nat_add(v___x_2753_, v_size_2754_);
v___x_2764_ = lean_nat_add(v___x_2763_, v_size_2755_);
lean_dec(v___x_2763_);
if (v_isShared_2750_ == 0)
{
lean_ctor_set(v___x_2749_, 3, v_impl_2752_);
lean_ctor_set(v___x_2749_, 0, v___x_2764_);
v___x_2766_ = v___x_2749_;
goto v_reusejp_2765_;
}
else
{
lean_object* v_reuseFailAlloc_2767_; 
v_reuseFailAlloc_2767_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2767_, 0, v___x_2764_);
lean_ctor_set(v_reuseFailAlloc_2767_, 1, v_k_2744_);
lean_ctor_set(v_reuseFailAlloc_2767_, 2, v_v_2745_);
lean_ctor_set(v_reuseFailAlloc_2767_, 3, v_impl_2752_);
lean_ctor_set(v_reuseFailAlloc_2767_, 4, v_r_2747_);
v___x_2766_ = v_reuseFailAlloc_2767_;
goto v_reusejp_2765_;
}
v_reusejp_2765_:
{
return v___x_2766_;
}
}
else
{
lean_object* v___x_2769_; uint8_t v_isShared_2770_; uint8_t v_isSharedCheck_2831_; 
lean_inc(v_r_2759_);
lean_inc(v_v_2757_);
lean_inc(v_k_2756_);
lean_inc(v_size_2755_);
v_isSharedCheck_2831_ = !lean_is_exclusive(v_r_2747_);
if (v_isSharedCheck_2831_ == 0)
{
lean_object* v_unused_2832_; lean_object* v_unused_2833_; lean_object* v_unused_2834_; lean_object* v_unused_2835_; lean_object* v_unused_2836_; 
v_unused_2832_ = lean_ctor_get(v_r_2747_, 4);
lean_dec(v_unused_2832_);
v_unused_2833_ = lean_ctor_get(v_r_2747_, 3);
lean_dec(v_unused_2833_);
v_unused_2834_ = lean_ctor_get(v_r_2747_, 2);
lean_dec(v_unused_2834_);
v_unused_2835_ = lean_ctor_get(v_r_2747_, 1);
lean_dec(v_unused_2835_);
v_unused_2836_ = lean_ctor_get(v_r_2747_, 0);
lean_dec(v_unused_2836_);
v___x_2769_ = v_r_2747_;
v_isShared_2770_ = v_isSharedCheck_2831_;
goto v_resetjp_2768_;
}
else
{
lean_dec(v_r_2747_);
v___x_2769_ = lean_box(0);
v_isShared_2770_ = v_isSharedCheck_2831_;
goto v_resetjp_2768_;
}
v_resetjp_2768_:
{
lean_object* v_size_2771_; lean_object* v_k_2772_; lean_object* v_v_2773_; lean_object* v_l_2774_; lean_object* v_r_2775_; lean_object* v_size_2776_; lean_object* v___x_2777_; lean_object* v___x_2778_; uint8_t v___x_2779_; 
v_size_2771_ = lean_ctor_get(v_l_2758_, 0);
v_k_2772_ = lean_ctor_get(v_l_2758_, 1);
v_v_2773_ = lean_ctor_get(v_l_2758_, 2);
v_l_2774_ = lean_ctor_get(v_l_2758_, 3);
v_r_2775_ = lean_ctor_get(v_l_2758_, 4);
v_size_2776_ = lean_ctor_get(v_r_2759_, 0);
v___x_2777_ = lean_unsigned_to_nat(2u);
v___x_2778_ = lean_nat_mul(v___x_2777_, v_size_2776_);
v___x_2779_ = lean_nat_dec_lt(v_size_2771_, v___x_2778_);
lean_dec(v___x_2778_);
if (v___x_2779_ == 0)
{
lean_object* v___x_2781_; uint8_t v_isShared_2782_; uint8_t v_isSharedCheck_2807_; 
lean_inc(v_r_2775_);
lean_inc(v_l_2774_);
lean_inc(v_v_2773_);
lean_inc(v_k_2772_);
v_isSharedCheck_2807_ = !lean_is_exclusive(v_l_2758_);
if (v_isSharedCheck_2807_ == 0)
{
lean_object* v_unused_2808_; lean_object* v_unused_2809_; lean_object* v_unused_2810_; lean_object* v_unused_2811_; lean_object* v_unused_2812_; 
v_unused_2808_ = lean_ctor_get(v_l_2758_, 4);
lean_dec(v_unused_2808_);
v_unused_2809_ = lean_ctor_get(v_l_2758_, 3);
lean_dec(v_unused_2809_);
v_unused_2810_ = lean_ctor_get(v_l_2758_, 2);
lean_dec(v_unused_2810_);
v_unused_2811_ = lean_ctor_get(v_l_2758_, 1);
lean_dec(v_unused_2811_);
v_unused_2812_ = lean_ctor_get(v_l_2758_, 0);
lean_dec(v_unused_2812_);
v___x_2781_ = v_l_2758_;
v_isShared_2782_ = v_isSharedCheck_2807_;
goto v_resetjp_2780_;
}
else
{
lean_dec(v_l_2758_);
v___x_2781_ = lean_box(0);
v_isShared_2782_ = v_isSharedCheck_2807_;
goto v_resetjp_2780_;
}
v_resetjp_2780_:
{
lean_object* v___x_2783_; lean_object* v___x_2784_; lean_object* v___y_2786_; lean_object* v___y_2787_; lean_object* v___y_2788_; lean_object* v___y_2797_; 
v___x_2783_ = lean_nat_add(v___x_2753_, v_size_2754_);
v___x_2784_ = lean_nat_add(v___x_2783_, v_size_2755_);
lean_dec(v_size_2755_);
if (lean_obj_tag(v_l_2774_) == 0)
{
lean_object* v_size_2805_; 
v_size_2805_ = lean_ctor_get(v_l_2774_, 0);
lean_inc(v_size_2805_);
v___y_2797_ = v_size_2805_;
goto v___jp_2796_;
}
else
{
lean_object* v___x_2806_; 
v___x_2806_ = lean_unsigned_to_nat(0u);
v___y_2797_ = v___x_2806_;
goto v___jp_2796_;
}
v___jp_2785_:
{
lean_object* v___x_2789_; lean_object* v___x_2791_; 
v___x_2789_ = lean_nat_add(v___y_2786_, v___y_2788_);
lean_dec(v___y_2788_);
lean_dec(v___y_2786_);
if (v_isShared_2782_ == 0)
{
lean_ctor_set(v___x_2781_, 4, v_r_2759_);
lean_ctor_set(v___x_2781_, 3, v_r_2775_);
lean_ctor_set(v___x_2781_, 2, v_v_2757_);
lean_ctor_set(v___x_2781_, 1, v_k_2756_);
lean_ctor_set(v___x_2781_, 0, v___x_2789_);
v___x_2791_ = v___x_2781_;
goto v_reusejp_2790_;
}
else
{
lean_object* v_reuseFailAlloc_2795_; 
v_reuseFailAlloc_2795_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2795_, 0, v___x_2789_);
lean_ctor_set(v_reuseFailAlloc_2795_, 1, v_k_2756_);
lean_ctor_set(v_reuseFailAlloc_2795_, 2, v_v_2757_);
lean_ctor_set(v_reuseFailAlloc_2795_, 3, v_r_2775_);
lean_ctor_set(v_reuseFailAlloc_2795_, 4, v_r_2759_);
v___x_2791_ = v_reuseFailAlloc_2795_;
goto v_reusejp_2790_;
}
v_reusejp_2790_:
{
lean_object* v___x_2793_; 
if (v_isShared_2770_ == 0)
{
lean_ctor_set(v___x_2769_, 4, v___x_2791_);
lean_ctor_set(v___x_2769_, 3, v___y_2787_);
lean_ctor_set(v___x_2769_, 2, v_v_2773_);
lean_ctor_set(v___x_2769_, 1, v_k_2772_);
lean_ctor_set(v___x_2769_, 0, v___x_2784_);
v___x_2793_ = v___x_2769_;
goto v_reusejp_2792_;
}
else
{
lean_object* v_reuseFailAlloc_2794_; 
v_reuseFailAlloc_2794_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2794_, 0, v___x_2784_);
lean_ctor_set(v_reuseFailAlloc_2794_, 1, v_k_2772_);
lean_ctor_set(v_reuseFailAlloc_2794_, 2, v_v_2773_);
lean_ctor_set(v_reuseFailAlloc_2794_, 3, v___y_2787_);
lean_ctor_set(v_reuseFailAlloc_2794_, 4, v___x_2791_);
v___x_2793_ = v_reuseFailAlloc_2794_;
goto v_reusejp_2792_;
}
v_reusejp_2792_:
{
return v___x_2793_;
}
}
}
v___jp_2796_:
{
lean_object* v___x_2798_; lean_object* v___x_2800_; 
v___x_2798_ = lean_nat_add(v___x_2783_, v___y_2797_);
lean_dec(v___y_2797_);
lean_dec(v___x_2783_);
if (v_isShared_2750_ == 0)
{
lean_ctor_set(v___x_2749_, 4, v_l_2774_);
lean_ctor_set(v___x_2749_, 3, v_impl_2752_);
lean_ctor_set(v___x_2749_, 0, v___x_2798_);
v___x_2800_ = v___x_2749_;
goto v_reusejp_2799_;
}
else
{
lean_object* v_reuseFailAlloc_2804_; 
v_reuseFailAlloc_2804_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2804_, 0, v___x_2798_);
lean_ctor_set(v_reuseFailAlloc_2804_, 1, v_k_2744_);
lean_ctor_set(v_reuseFailAlloc_2804_, 2, v_v_2745_);
lean_ctor_set(v_reuseFailAlloc_2804_, 3, v_impl_2752_);
lean_ctor_set(v_reuseFailAlloc_2804_, 4, v_l_2774_);
v___x_2800_ = v_reuseFailAlloc_2804_;
goto v_reusejp_2799_;
}
v_reusejp_2799_:
{
lean_object* v___x_2801_; 
v___x_2801_ = lean_nat_add(v___x_2753_, v_size_2776_);
if (lean_obj_tag(v_r_2775_) == 0)
{
lean_object* v_size_2802_; 
v_size_2802_ = lean_ctor_get(v_r_2775_, 0);
lean_inc(v_size_2802_);
v___y_2786_ = v___x_2801_;
v___y_2787_ = v___x_2800_;
v___y_2788_ = v_size_2802_;
goto v___jp_2785_;
}
else
{
lean_object* v___x_2803_; 
v___x_2803_ = lean_unsigned_to_nat(0u);
v___y_2786_ = v___x_2801_;
v___y_2787_ = v___x_2800_;
v___y_2788_ = v___x_2803_;
goto v___jp_2785_;
}
}
}
}
}
else
{
lean_object* v___x_2813_; lean_object* v___x_2814_; lean_object* v___x_2815_; lean_object* v___x_2817_; 
lean_del_object(v___x_2749_);
v___x_2813_ = lean_nat_add(v___x_2753_, v_size_2754_);
v___x_2814_ = lean_nat_add(v___x_2813_, v_size_2755_);
lean_dec(v_size_2755_);
v___x_2815_ = lean_nat_add(v___x_2813_, v_size_2771_);
lean_dec(v___x_2813_);
lean_inc_ref(v_impl_2752_);
if (v_isShared_2770_ == 0)
{
lean_ctor_set(v___x_2769_, 4, v_l_2758_);
lean_ctor_set(v___x_2769_, 3, v_impl_2752_);
lean_ctor_set(v___x_2769_, 2, v_v_2745_);
lean_ctor_set(v___x_2769_, 1, v_k_2744_);
lean_ctor_set(v___x_2769_, 0, v___x_2815_);
v___x_2817_ = v___x_2769_;
goto v_reusejp_2816_;
}
else
{
lean_object* v_reuseFailAlloc_2830_; 
v_reuseFailAlloc_2830_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2830_, 0, v___x_2815_);
lean_ctor_set(v_reuseFailAlloc_2830_, 1, v_k_2744_);
lean_ctor_set(v_reuseFailAlloc_2830_, 2, v_v_2745_);
lean_ctor_set(v_reuseFailAlloc_2830_, 3, v_impl_2752_);
lean_ctor_set(v_reuseFailAlloc_2830_, 4, v_l_2758_);
v___x_2817_ = v_reuseFailAlloc_2830_;
goto v_reusejp_2816_;
}
v_reusejp_2816_:
{
lean_object* v___x_2819_; uint8_t v_isShared_2820_; uint8_t v_isSharedCheck_2824_; 
v_isSharedCheck_2824_ = !lean_is_exclusive(v_impl_2752_);
if (v_isSharedCheck_2824_ == 0)
{
lean_object* v_unused_2825_; lean_object* v_unused_2826_; lean_object* v_unused_2827_; lean_object* v_unused_2828_; lean_object* v_unused_2829_; 
v_unused_2825_ = lean_ctor_get(v_impl_2752_, 4);
lean_dec(v_unused_2825_);
v_unused_2826_ = lean_ctor_get(v_impl_2752_, 3);
lean_dec(v_unused_2826_);
v_unused_2827_ = lean_ctor_get(v_impl_2752_, 2);
lean_dec(v_unused_2827_);
v_unused_2828_ = lean_ctor_get(v_impl_2752_, 1);
lean_dec(v_unused_2828_);
v_unused_2829_ = lean_ctor_get(v_impl_2752_, 0);
lean_dec(v_unused_2829_);
v___x_2819_ = v_impl_2752_;
v_isShared_2820_ = v_isSharedCheck_2824_;
goto v_resetjp_2818_;
}
else
{
lean_dec(v_impl_2752_);
v___x_2819_ = lean_box(0);
v_isShared_2820_ = v_isSharedCheck_2824_;
goto v_resetjp_2818_;
}
v_resetjp_2818_:
{
lean_object* v___x_2822_; 
if (v_isShared_2820_ == 0)
{
lean_ctor_set(v___x_2819_, 4, v_r_2759_);
lean_ctor_set(v___x_2819_, 3, v___x_2817_);
lean_ctor_set(v___x_2819_, 2, v_v_2757_);
lean_ctor_set(v___x_2819_, 1, v_k_2756_);
lean_ctor_set(v___x_2819_, 0, v___x_2814_);
v___x_2822_ = v___x_2819_;
goto v_reusejp_2821_;
}
else
{
lean_object* v_reuseFailAlloc_2823_; 
v_reuseFailAlloc_2823_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2823_, 0, v___x_2814_);
lean_ctor_set(v_reuseFailAlloc_2823_, 1, v_k_2756_);
lean_ctor_set(v_reuseFailAlloc_2823_, 2, v_v_2757_);
lean_ctor_set(v_reuseFailAlloc_2823_, 3, v___x_2817_);
lean_ctor_set(v_reuseFailAlloc_2823_, 4, v_r_2759_);
v___x_2822_ = v_reuseFailAlloc_2823_;
goto v_reusejp_2821_;
}
v_reusejp_2821_:
{
return v___x_2822_;
}
}
}
}
}
}
}
else
{
lean_object* v_size_2837_; lean_object* v___x_2838_; lean_object* v___x_2840_; 
v_size_2837_ = lean_ctor_get(v_impl_2752_, 0);
v___x_2838_ = lean_nat_add(v___x_2753_, v_size_2837_);
if (v_isShared_2750_ == 0)
{
lean_ctor_set(v___x_2749_, 3, v_impl_2752_);
lean_ctor_set(v___x_2749_, 0, v___x_2838_);
v___x_2840_ = v___x_2749_;
goto v_reusejp_2839_;
}
else
{
lean_object* v_reuseFailAlloc_2841_; 
v_reuseFailAlloc_2841_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2841_, 0, v___x_2838_);
lean_ctor_set(v_reuseFailAlloc_2841_, 1, v_k_2744_);
lean_ctor_set(v_reuseFailAlloc_2841_, 2, v_v_2745_);
lean_ctor_set(v_reuseFailAlloc_2841_, 3, v_impl_2752_);
lean_ctor_set(v_reuseFailAlloc_2841_, 4, v_r_2747_);
v___x_2840_ = v_reuseFailAlloc_2841_;
goto v_reusejp_2839_;
}
v_reusejp_2839_:
{
return v___x_2840_;
}
}
}
else
{
if (lean_obj_tag(v_r_2747_) == 0)
{
lean_object* v_l_2842_; 
v_l_2842_ = lean_ctor_get(v_r_2747_, 3);
lean_inc(v_l_2842_);
if (lean_obj_tag(v_l_2842_) == 0)
{
lean_object* v_r_2843_; 
v_r_2843_ = lean_ctor_get(v_r_2747_, 4);
lean_inc(v_r_2843_);
if (lean_obj_tag(v_r_2843_) == 0)
{
lean_object* v_size_2844_; lean_object* v_k_2845_; lean_object* v_v_2846_; lean_object* v___x_2848_; uint8_t v_isShared_2849_; uint8_t v_isSharedCheck_2859_; 
v_size_2844_ = lean_ctor_get(v_r_2747_, 0);
v_k_2845_ = lean_ctor_get(v_r_2747_, 1);
v_v_2846_ = lean_ctor_get(v_r_2747_, 2);
v_isSharedCheck_2859_ = !lean_is_exclusive(v_r_2747_);
if (v_isSharedCheck_2859_ == 0)
{
lean_object* v_unused_2860_; lean_object* v_unused_2861_; 
v_unused_2860_ = lean_ctor_get(v_r_2747_, 4);
lean_dec(v_unused_2860_);
v_unused_2861_ = lean_ctor_get(v_r_2747_, 3);
lean_dec(v_unused_2861_);
v___x_2848_ = v_r_2747_;
v_isShared_2849_ = v_isSharedCheck_2859_;
goto v_resetjp_2847_;
}
else
{
lean_inc(v_v_2846_);
lean_inc(v_k_2845_);
lean_inc(v_size_2844_);
lean_dec(v_r_2747_);
v___x_2848_ = lean_box(0);
v_isShared_2849_ = v_isSharedCheck_2859_;
goto v_resetjp_2847_;
}
v_resetjp_2847_:
{
lean_object* v_size_2850_; lean_object* v___x_2851_; lean_object* v___x_2852_; lean_object* v___x_2854_; 
v_size_2850_ = lean_ctor_get(v_l_2842_, 0);
v___x_2851_ = lean_nat_add(v___x_2753_, v_size_2844_);
lean_dec(v_size_2844_);
v___x_2852_ = lean_nat_add(v___x_2753_, v_size_2850_);
if (v_isShared_2849_ == 0)
{
lean_ctor_set(v___x_2848_, 4, v_l_2842_);
lean_ctor_set(v___x_2848_, 3, v_impl_2752_);
lean_ctor_set(v___x_2848_, 2, v_v_2745_);
lean_ctor_set(v___x_2848_, 1, v_k_2744_);
lean_ctor_set(v___x_2848_, 0, v___x_2852_);
v___x_2854_ = v___x_2848_;
goto v_reusejp_2853_;
}
else
{
lean_object* v_reuseFailAlloc_2858_; 
v_reuseFailAlloc_2858_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2858_, 0, v___x_2852_);
lean_ctor_set(v_reuseFailAlloc_2858_, 1, v_k_2744_);
lean_ctor_set(v_reuseFailAlloc_2858_, 2, v_v_2745_);
lean_ctor_set(v_reuseFailAlloc_2858_, 3, v_impl_2752_);
lean_ctor_set(v_reuseFailAlloc_2858_, 4, v_l_2842_);
v___x_2854_ = v_reuseFailAlloc_2858_;
goto v_reusejp_2853_;
}
v_reusejp_2853_:
{
lean_object* v___x_2856_; 
if (v_isShared_2750_ == 0)
{
lean_ctor_set(v___x_2749_, 4, v_r_2843_);
lean_ctor_set(v___x_2749_, 3, v___x_2854_);
lean_ctor_set(v___x_2749_, 2, v_v_2846_);
lean_ctor_set(v___x_2749_, 1, v_k_2845_);
lean_ctor_set(v___x_2749_, 0, v___x_2851_);
v___x_2856_ = v___x_2749_;
goto v_reusejp_2855_;
}
else
{
lean_object* v_reuseFailAlloc_2857_; 
v_reuseFailAlloc_2857_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2857_, 0, v___x_2851_);
lean_ctor_set(v_reuseFailAlloc_2857_, 1, v_k_2845_);
lean_ctor_set(v_reuseFailAlloc_2857_, 2, v_v_2846_);
lean_ctor_set(v_reuseFailAlloc_2857_, 3, v___x_2854_);
lean_ctor_set(v_reuseFailAlloc_2857_, 4, v_r_2843_);
v___x_2856_ = v_reuseFailAlloc_2857_;
goto v_reusejp_2855_;
}
v_reusejp_2855_:
{
return v___x_2856_;
}
}
}
}
else
{
lean_object* v_k_2862_; lean_object* v_v_2863_; lean_object* v___x_2865_; uint8_t v_isShared_2866_; uint8_t v_isSharedCheck_2886_; 
v_k_2862_ = lean_ctor_get(v_r_2747_, 1);
v_v_2863_ = lean_ctor_get(v_r_2747_, 2);
v_isSharedCheck_2886_ = !lean_is_exclusive(v_r_2747_);
if (v_isSharedCheck_2886_ == 0)
{
lean_object* v_unused_2887_; lean_object* v_unused_2888_; lean_object* v_unused_2889_; 
v_unused_2887_ = lean_ctor_get(v_r_2747_, 4);
lean_dec(v_unused_2887_);
v_unused_2888_ = lean_ctor_get(v_r_2747_, 3);
lean_dec(v_unused_2888_);
v_unused_2889_ = lean_ctor_get(v_r_2747_, 0);
lean_dec(v_unused_2889_);
v___x_2865_ = v_r_2747_;
v_isShared_2866_ = v_isSharedCheck_2886_;
goto v_resetjp_2864_;
}
else
{
lean_inc(v_v_2863_);
lean_inc(v_k_2862_);
lean_dec(v_r_2747_);
v___x_2865_ = lean_box(0);
v_isShared_2866_ = v_isSharedCheck_2886_;
goto v_resetjp_2864_;
}
v_resetjp_2864_:
{
lean_object* v_k_2867_; lean_object* v_v_2868_; lean_object* v___x_2870_; uint8_t v_isShared_2871_; uint8_t v_isSharedCheck_2882_; 
v_k_2867_ = lean_ctor_get(v_l_2842_, 1);
v_v_2868_ = lean_ctor_get(v_l_2842_, 2);
v_isSharedCheck_2882_ = !lean_is_exclusive(v_l_2842_);
if (v_isSharedCheck_2882_ == 0)
{
lean_object* v_unused_2883_; lean_object* v_unused_2884_; lean_object* v_unused_2885_; 
v_unused_2883_ = lean_ctor_get(v_l_2842_, 4);
lean_dec(v_unused_2883_);
v_unused_2884_ = lean_ctor_get(v_l_2842_, 3);
lean_dec(v_unused_2884_);
v_unused_2885_ = lean_ctor_get(v_l_2842_, 0);
lean_dec(v_unused_2885_);
v___x_2870_ = v_l_2842_;
v_isShared_2871_ = v_isSharedCheck_2882_;
goto v_resetjp_2869_;
}
else
{
lean_inc(v_v_2868_);
lean_inc(v_k_2867_);
lean_dec(v_l_2842_);
v___x_2870_ = lean_box(0);
v_isShared_2871_ = v_isSharedCheck_2882_;
goto v_resetjp_2869_;
}
v_resetjp_2869_:
{
lean_object* v___x_2872_; lean_object* v___x_2874_; 
v___x_2872_ = lean_unsigned_to_nat(3u);
if (v_isShared_2871_ == 0)
{
lean_ctor_set(v___x_2870_, 4, v_r_2843_);
lean_ctor_set(v___x_2870_, 3, v_r_2843_);
lean_ctor_set(v___x_2870_, 2, v_v_2745_);
lean_ctor_set(v___x_2870_, 1, v_k_2744_);
lean_ctor_set(v___x_2870_, 0, v___x_2753_);
v___x_2874_ = v___x_2870_;
goto v_reusejp_2873_;
}
else
{
lean_object* v_reuseFailAlloc_2881_; 
v_reuseFailAlloc_2881_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2881_, 0, v___x_2753_);
lean_ctor_set(v_reuseFailAlloc_2881_, 1, v_k_2744_);
lean_ctor_set(v_reuseFailAlloc_2881_, 2, v_v_2745_);
lean_ctor_set(v_reuseFailAlloc_2881_, 3, v_r_2843_);
lean_ctor_set(v_reuseFailAlloc_2881_, 4, v_r_2843_);
v___x_2874_ = v_reuseFailAlloc_2881_;
goto v_reusejp_2873_;
}
v_reusejp_2873_:
{
lean_object* v___x_2876_; 
if (v_isShared_2866_ == 0)
{
lean_ctor_set(v___x_2865_, 3, v_r_2843_);
lean_ctor_set(v___x_2865_, 0, v___x_2753_);
v___x_2876_ = v___x_2865_;
goto v_reusejp_2875_;
}
else
{
lean_object* v_reuseFailAlloc_2880_; 
v_reuseFailAlloc_2880_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2880_, 0, v___x_2753_);
lean_ctor_set(v_reuseFailAlloc_2880_, 1, v_k_2862_);
lean_ctor_set(v_reuseFailAlloc_2880_, 2, v_v_2863_);
lean_ctor_set(v_reuseFailAlloc_2880_, 3, v_r_2843_);
lean_ctor_set(v_reuseFailAlloc_2880_, 4, v_r_2843_);
v___x_2876_ = v_reuseFailAlloc_2880_;
goto v_reusejp_2875_;
}
v_reusejp_2875_:
{
lean_object* v___x_2878_; 
if (v_isShared_2750_ == 0)
{
lean_ctor_set(v___x_2749_, 4, v___x_2876_);
lean_ctor_set(v___x_2749_, 3, v___x_2874_);
lean_ctor_set(v___x_2749_, 2, v_v_2868_);
lean_ctor_set(v___x_2749_, 1, v_k_2867_);
lean_ctor_set(v___x_2749_, 0, v___x_2872_);
v___x_2878_ = v___x_2749_;
goto v_reusejp_2877_;
}
else
{
lean_object* v_reuseFailAlloc_2879_; 
v_reuseFailAlloc_2879_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2879_, 0, v___x_2872_);
lean_ctor_set(v_reuseFailAlloc_2879_, 1, v_k_2867_);
lean_ctor_set(v_reuseFailAlloc_2879_, 2, v_v_2868_);
lean_ctor_set(v_reuseFailAlloc_2879_, 3, v___x_2874_);
lean_ctor_set(v_reuseFailAlloc_2879_, 4, v___x_2876_);
v___x_2878_ = v_reuseFailAlloc_2879_;
goto v_reusejp_2877_;
}
v_reusejp_2877_:
{
return v___x_2878_;
}
}
}
}
}
}
}
else
{
lean_object* v_r_2890_; 
v_r_2890_ = lean_ctor_get(v_r_2747_, 4);
lean_inc(v_r_2890_);
if (lean_obj_tag(v_r_2890_) == 0)
{
lean_object* v_k_2891_; lean_object* v_v_2892_; lean_object* v___x_2894_; uint8_t v_isShared_2895_; uint8_t v_isSharedCheck_2903_; 
v_k_2891_ = lean_ctor_get(v_r_2747_, 1);
v_v_2892_ = lean_ctor_get(v_r_2747_, 2);
v_isSharedCheck_2903_ = !lean_is_exclusive(v_r_2747_);
if (v_isSharedCheck_2903_ == 0)
{
lean_object* v_unused_2904_; lean_object* v_unused_2905_; lean_object* v_unused_2906_; 
v_unused_2904_ = lean_ctor_get(v_r_2747_, 4);
lean_dec(v_unused_2904_);
v_unused_2905_ = lean_ctor_get(v_r_2747_, 3);
lean_dec(v_unused_2905_);
v_unused_2906_ = lean_ctor_get(v_r_2747_, 0);
lean_dec(v_unused_2906_);
v___x_2894_ = v_r_2747_;
v_isShared_2895_ = v_isSharedCheck_2903_;
goto v_resetjp_2893_;
}
else
{
lean_inc(v_v_2892_);
lean_inc(v_k_2891_);
lean_dec(v_r_2747_);
v___x_2894_ = lean_box(0);
v_isShared_2895_ = v_isSharedCheck_2903_;
goto v_resetjp_2893_;
}
v_resetjp_2893_:
{
lean_object* v___x_2896_; lean_object* v___x_2898_; 
v___x_2896_ = lean_unsigned_to_nat(3u);
if (v_isShared_2895_ == 0)
{
lean_ctor_set(v___x_2894_, 4, v_l_2842_);
lean_ctor_set(v___x_2894_, 2, v_v_2745_);
lean_ctor_set(v___x_2894_, 1, v_k_2744_);
lean_ctor_set(v___x_2894_, 0, v___x_2753_);
v___x_2898_ = v___x_2894_;
goto v_reusejp_2897_;
}
else
{
lean_object* v_reuseFailAlloc_2902_; 
v_reuseFailAlloc_2902_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2902_, 0, v___x_2753_);
lean_ctor_set(v_reuseFailAlloc_2902_, 1, v_k_2744_);
lean_ctor_set(v_reuseFailAlloc_2902_, 2, v_v_2745_);
lean_ctor_set(v_reuseFailAlloc_2902_, 3, v_l_2842_);
lean_ctor_set(v_reuseFailAlloc_2902_, 4, v_l_2842_);
v___x_2898_ = v_reuseFailAlloc_2902_;
goto v_reusejp_2897_;
}
v_reusejp_2897_:
{
lean_object* v___x_2900_; 
if (v_isShared_2750_ == 0)
{
lean_ctor_set(v___x_2749_, 4, v_r_2890_);
lean_ctor_set(v___x_2749_, 3, v___x_2898_);
lean_ctor_set(v___x_2749_, 2, v_v_2892_);
lean_ctor_set(v___x_2749_, 1, v_k_2891_);
lean_ctor_set(v___x_2749_, 0, v___x_2896_);
v___x_2900_ = v___x_2749_;
goto v_reusejp_2899_;
}
else
{
lean_object* v_reuseFailAlloc_2901_; 
v_reuseFailAlloc_2901_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2901_, 0, v___x_2896_);
lean_ctor_set(v_reuseFailAlloc_2901_, 1, v_k_2891_);
lean_ctor_set(v_reuseFailAlloc_2901_, 2, v_v_2892_);
lean_ctor_set(v_reuseFailAlloc_2901_, 3, v___x_2898_);
lean_ctor_set(v_reuseFailAlloc_2901_, 4, v_r_2890_);
v___x_2900_ = v_reuseFailAlloc_2901_;
goto v_reusejp_2899_;
}
v_reusejp_2899_:
{
return v___x_2900_;
}
}
}
}
else
{
lean_object* v_size_2907_; lean_object* v_k_2908_; lean_object* v_v_2909_; lean_object* v___x_2911_; uint8_t v_isShared_2912_; uint8_t v_isSharedCheck_2920_; 
v_size_2907_ = lean_ctor_get(v_r_2747_, 0);
v_k_2908_ = lean_ctor_get(v_r_2747_, 1);
v_v_2909_ = lean_ctor_get(v_r_2747_, 2);
v_isSharedCheck_2920_ = !lean_is_exclusive(v_r_2747_);
if (v_isSharedCheck_2920_ == 0)
{
lean_object* v_unused_2921_; lean_object* v_unused_2922_; 
v_unused_2921_ = lean_ctor_get(v_r_2747_, 4);
lean_dec(v_unused_2921_);
v_unused_2922_ = lean_ctor_get(v_r_2747_, 3);
lean_dec(v_unused_2922_);
v___x_2911_ = v_r_2747_;
v_isShared_2912_ = v_isSharedCheck_2920_;
goto v_resetjp_2910_;
}
else
{
lean_inc(v_v_2909_);
lean_inc(v_k_2908_);
lean_inc(v_size_2907_);
lean_dec(v_r_2747_);
v___x_2911_ = lean_box(0);
v_isShared_2912_ = v_isSharedCheck_2920_;
goto v_resetjp_2910_;
}
v_resetjp_2910_:
{
lean_object* v___x_2914_; 
if (v_isShared_2912_ == 0)
{
lean_ctor_set(v___x_2911_, 3, v_r_2890_);
v___x_2914_ = v___x_2911_;
goto v_reusejp_2913_;
}
else
{
lean_object* v_reuseFailAlloc_2919_; 
v_reuseFailAlloc_2919_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2919_, 0, v_size_2907_);
lean_ctor_set(v_reuseFailAlloc_2919_, 1, v_k_2908_);
lean_ctor_set(v_reuseFailAlloc_2919_, 2, v_v_2909_);
lean_ctor_set(v_reuseFailAlloc_2919_, 3, v_r_2890_);
lean_ctor_set(v_reuseFailAlloc_2919_, 4, v_r_2890_);
v___x_2914_ = v_reuseFailAlloc_2919_;
goto v_reusejp_2913_;
}
v_reusejp_2913_:
{
lean_object* v___x_2915_; lean_object* v___x_2917_; 
v___x_2915_ = lean_unsigned_to_nat(2u);
if (v_isShared_2750_ == 0)
{
lean_ctor_set(v___x_2749_, 4, v___x_2914_);
lean_ctor_set(v___x_2749_, 3, v_r_2890_);
lean_ctor_set(v___x_2749_, 0, v___x_2915_);
v___x_2917_ = v___x_2749_;
goto v_reusejp_2916_;
}
else
{
lean_object* v_reuseFailAlloc_2918_; 
v_reuseFailAlloc_2918_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2918_, 0, v___x_2915_);
lean_ctor_set(v_reuseFailAlloc_2918_, 1, v_k_2744_);
lean_ctor_set(v_reuseFailAlloc_2918_, 2, v_v_2745_);
lean_ctor_set(v_reuseFailAlloc_2918_, 3, v_r_2890_);
lean_ctor_set(v_reuseFailAlloc_2918_, 4, v___x_2914_);
v___x_2917_ = v_reuseFailAlloc_2918_;
goto v_reusejp_2916_;
}
v_reusejp_2916_:
{
return v___x_2917_;
}
}
}
}
}
}
else
{
lean_object* v___x_2924_; 
if (v_isShared_2750_ == 0)
{
lean_ctor_set(v___x_2749_, 3, v_r_2747_);
lean_ctor_set(v___x_2749_, 0, v___x_2753_);
v___x_2924_ = v___x_2749_;
goto v_reusejp_2923_;
}
else
{
lean_object* v_reuseFailAlloc_2925_; 
v_reuseFailAlloc_2925_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2925_, 0, v___x_2753_);
lean_ctor_set(v_reuseFailAlloc_2925_, 1, v_k_2744_);
lean_ctor_set(v_reuseFailAlloc_2925_, 2, v_v_2745_);
lean_ctor_set(v_reuseFailAlloc_2925_, 3, v_r_2747_);
lean_ctor_set(v_reuseFailAlloc_2925_, 4, v_r_2747_);
v___x_2924_ = v_reuseFailAlloc_2925_;
goto v_reusejp_2923_;
}
v_reusejp_2923_:
{
return v___x_2924_;
}
}
}
}
case 1:
{
lean_del_object(v___x_2749_);
lean_dec(v_v_2745_);
lean_dec(v_k_2744_);
if (lean_obj_tag(v_l_2746_) == 0)
{
if (lean_obj_tag(v_r_2747_) == 0)
{
lean_object* v_size_2926_; lean_object* v_k_2927_; lean_object* v_v_2928_; lean_object* v_l_2929_; lean_object* v_r_2930_; lean_object* v_size_2931_; lean_object* v_k_2932_; lean_object* v_v_2933_; lean_object* v_l_2934_; lean_object* v_r_2935_; lean_object* v___x_2936_; uint8_t v___x_2937_; 
v_size_2926_ = lean_ctor_get(v_l_2746_, 0);
v_k_2927_ = lean_ctor_get(v_l_2746_, 1);
v_v_2928_ = lean_ctor_get(v_l_2746_, 2);
v_l_2929_ = lean_ctor_get(v_l_2746_, 3);
v_r_2930_ = lean_ctor_get(v_l_2746_, 4);
lean_inc(v_r_2930_);
v_size_2931_ = lean_ctor_get(v_r_2747_, 0);
v_k_2932_ = lean_ctor_get(v_r_2747_, 1);
v_v_2933_ = lean_ctor_get(v_r_2747_, 2);
v_l_2934_ = lean_ctor_get(v_r_2747_, 3);
lean_inc(v_l_2934_);
v_r_2935_ = lean_ctor_get(v_r_2747_, 4);
v___x_2936_ = lean_unsigned_to_nat(1u);
v___x_2937_ = lean_nat_dec_lt(v_size_2926_, v_size_2931_);
if (v___x_2937_ == 0)
{
lean_object* v___x_2939_; uint8_t v_isShared_2940_; uint8_t v_isSharedCheck_3073_; 
lean_inc(v_l_2929_);
lean_inc(v_v_2928_);
lean_inc(v_k_2927_);
v_isSharedCheck_3073_ = !lean_is_exclusive(v_l_2746_);
if (v_isSharedCheck_3073_ == 0)
{
lean_object* v_unused_3074_; lean_object* v_unused_3075_; lean_object* v_unused_3076_; lean_object* v_unused_3077_; lean_object* v_unused_3078_; 
v_unused_3074_ = lean_ctor_get(v_l_2746_, 4);
lean_dec(v_unused_3074_);
v_unused_3075_ = lean_ctor_get(v_l_2746_, 3);
lean_dec(v_unused_3075_);
v_unused_3076_ = lean_ctor_get(v_l_2746_, 2);
lean_dec(v_unused_3076_);
v_unused_3077_ = lean_ctor_get(v_l_2746_, 1);
lean_dec(v_unused_3077_);
v_unused_3078_ = lean_ctor_get(v_l_2746_, 0);
lean_dec(v_unused_3078_);
v___x_2939_ = v_l_2746_;
v_isShared_2940_ = v_isSharedCheck_3073_;
goto v_resetjp_2938_;
}
else
{
lean_dec(v_l_2746_);
v___x_2939_ = lean_box(0);
v_isShared_2940_ = v_isSharedCheck_3073_;
goto v_resetjp_2938_;
}
v_resetjp_2938_:
{
lean_object* v___x_2941_; lean_object* v_tree_2942_; 
v___x_2941_ = l_Std_DTreeMap_Internal_Impl_maxView___redArg(v_k_2927_, v_v_2928_, v_l_2929_, v_r_2930_);
v_tree_2942_ = lean_ctor_get(v___x_2941_, 2);
if (lean_obj_tag(v_tree_2942_) == 0)
{
lean_object* v_k_2943_; lean_object* v_v_2944_; lean_object* v_size_2945_; lean_object* v___x_2946_; lean_object* v___x_2947_; uint8_t v___x_2948_; 
lean_inc_ref(v_tree_2942_);
v_k_2943_ = lean_ctor_get(v___x_2941_, 0);
lean_inc(v_k_2943_);
v_v_2944_ = lean_ctor_get(v___x_2941_, 1);
lean_inc(v_v_2944_);
lean_dec_ref(v___x_2941_);
v_size_2945_ = lean_ctor_get(v_tree_2942_, 0);
v___x_2946_ = lean_unsigned_to_nat(3u);
v___x_2947_ = lean_nat_mul(v___x_2946_, v_size_2945_);
v___x_2948_ = lean_nat_dec_lt(v___x_2947_, v_size_2931_);
lean_dec(v___x_2947_);
if (v___x_2948_ == 0)
{
lean_object* v___x_2949_; lean_object* v___x_2950_; lean_object* v___x_2952_; 
lean_dec(v_l_2934_);
v___x_2949_ = lean_nat_add(v___x_2936_, v_size_2945_);
v___x_2950_ = lean_nat_add(v___x_2949_, v_size_2931_);
lean_dec(v___x_2949_);
if (v_isShared_2940_ == 0)
{
lean_ctor_set(v___x_2939_, 4, v_r_2747_);
lean_ctor_set(v___x_2939_, 3, v_tree_2942_);
lean_ctor_set(v___x_2939_, 2, v_v_2944_);
lean_ctor_set(v___x_2939_, 1, v_k_2943_);
lean_ctor_set(v___x_2939_, 0, v___x_2950_);
v___x_2952_ = v___x_2939_;
goto v_reusejp_2951_;
}
else
{
lean_object* v_reuseFailAlloc_2953_; 
v_reuseFailAlloc_2953_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2953_, 0, v___x_2950_);
lean_ctor_set(v_reuseFailAlloc_2953_, 1, v_k_2943_);
lean_ctor_set(v_reuseFailAlloc_2953_, 2, v_v_2944_);
lean_ctor_set(v_reuseFailAlloc_2953_, 3, v_tree_2942_);
lean_ctor_set(v_reuseFailAlloc_2953_, 4, v_r_2747_);
v___x_2952_ = v_reuseFailAlloc_2953_;
goto v_reusejp_2951_;
}
v_reusejp_2951_:
{
return v___x_2952_;
}
}
else
{
lean_object* v___x_2955_; uint8_t v_isShared_2956_; uint8_t v_isSharedCheck_3008_; 
lean_inc(v_r_2935_);
lean_inc(v_v_2933_);
lean_inc(v_k_2932_);
lean_inc(v_size_2931_);
v_isSharedCheck_3008_ = !lean_is_exclusive(v_r_2747_);
if (v_isSharedCheck_3008_ == 0)
{
lean_object* v_unused_3009_; lean_object* v_unused_3010_; lean_object* v_unused_3011_; lean_object* v_unused_3012_; lean_object* v_unused_3013_; 
v_unused_3009_ = lean_ctor_get(v_r_2747_, 4);
lean_dec(v_unused_3009_);
v_unused_3010_ = lean_ctor_get(v_r_2747_, 3);
lean_dec(v_unused_3010_);
v_unused_3011_ = lean_ctor_get(v_r_2747_, 2);
lean_dec(v_unused_3011_);
v_unused_3012_ = lean_ctor_get(v_r_2747_, 1);
lean_dec(v_unused_3012_);
v_unused_3013_ = lean_ctor_get(v_r_2747_, 0);
lean_dec(v_unused_3013_);
v___x_2955_ = v_r_2747_;
v_isShared_2956_ = v_isSharedCheck_3008_;
goto v_resetjp_2954_;
}
else
{
lean_dec(v_r_2747_);
v___x_2955_ = lean_box(0);
v_isShared_2956_ = v_isSharedCheck_3008_;
goto v_resetjp_2954_;
}
v_resetjp_2954_:
{
lean_object* v_size_2957_; lean_object* v_k_2958_; lean_object* v_v_2959_; lean_object* v_l_2960_; lean_object* v_r_2961_; lean_object* v_size_2962_; lean_object* v___x_2963_; lean_object* v___x_2964_; uint8_t v___x_2965_; 
v_size_2957_ = lean_ctor_get(v_l_2934_, 0);
v_k_2958_ = lean_ctor_get(v_l_2934_, 1);
v_v_2959_ = lean_ctor_get(v_l_2934_, 2);
v_l_2960_ = lean_ctor_get(v_l_2934_, 3);
v_r_2961_ = lean_ctor_get(v_l_2934_, 4);
v_size_2962_ = lean_ctor_get(v_r_2935_, 0);
v___x_2963_ = lean_unsigned_to_nat(2u);
v___x_2964_ = lean_nat_mul(v___x_2963_, v_size_2962_);
v___x_2965_ = lean_nat_dec_lt(v_size_2957_, v___x_2964_);
lean_dec(v___x_2964_);
if (v___x_2965_ == 0)
{
lean_object* v___x_2967_; uint8_t v_isShared_2968_; uint8_t v_isSharedCheck_2993_; 
lean_inc(v_r_2961_);
lean_inc(v_l_2960_);
lean_inc(v_v_2959_);
lean_inc(v_k_2958_);
v_isSharedCheck_2993_ = !lean_is_exclusive(v_l_2934_);
if (v_isSharedCheck_2993_ == 0)
{
lean_object* v_unused_2994_; lean_object* v_unused_2995_; lean_object* v_unused_2996_; lean_object* v_unused_2997_; lean_object* v_unused_2998_; 
v_unused_2994_ = lean_ctor_get(v_l_2934_, 4);
lean_dec(v_unused_2994_);
v_unused_2995_ = lean_ctor_get(v_l_2934_, 3);
lean_dec(v_unused_2995_);
v_unused_2996_ = lean_ctor_get(v_l_2934_, 2);
lean_dec(v_unused_2996_);
v_unused_2997_ = lean_ctor_get(v_l_2934_, 1);
lean_dec(v_unused_2997_);
v_unused_2998_ = lean_ctor_get(v_l_2934_, 0);
lean_dec(v_unused_2998_);
v___x_2967_ = v_l_2934_;
v_isShared_2968_ = v_isSharedCheck_2993_;
goto v_resetjp_2966_;
}
else
{
lean_dec(v_l_2934_);
v___x_2967_ = lean_box(0);
v_isShared_2968_ = v_isSharedCheck_2993_;
goto v_resetjp_2966_;
}
v_resetjp_2966_:
{
lean_object* v___x_2969_; lean_object* v___x_2970_; lean_object* v___y_2972_; lean_object* v___y_2973_; lean_object* v___y_2974_; lean_object* v___y_2983_; 
v___x_2969_ = lean_nat_add(v___x_2936_, v_size_2945_);
v___x_2970_ = lean_nat_add(v___x_2969_, v_size_2931_);
lean_dec(v_size_2931_);
if (lean_obj_tag(v_l_2960_) == 0)
{
lean_object* v_size_2991_; 
v_size_2991_ = lean_ctor_get(v_l_2960_, 0);
lean_inc(v_size_2991_);
v___y_2983_ = v_size_2991_;
goto v___jp_2982_;
}
else
{
lean_object* v___x_2992_; 
v___x_2992_ = lean_unsigned_to_nat(0u);
v___y_2983_ = v___x_2992_;
goto v___jp_2982_;
}
v___jp_2971_:
{
lean_object* v___x_2975_; lean_object* v___x_2977_; 
v___x_2975_ = lean_nat_add(v___y_2972_, v___y_2974_);
lean_dec(v___y_2974_);
lean_dec(v___y_2972_);
if (v_isShared_2968_ == 0)
{
lean_ctor_set(v___x_2967_, 4, v_r_2935_);
lean_ctor_set(v___x_2967_, 3, v_r_2961_);
lean_ctor_set(v___x_2967_, 2, v_v_2933_);
lean_ctor_set(v___x_2967_, 1, v_k_2932_);
lean_ctor_set(v___x_2967_, 0, v___x_2975_);
v___x_2977_ = v___x_2967_;
goto v_reusejp_2976_;
}
else
{
lean_object* v_reuseFailAlloc_2981_; 
v_reuseFailAlloc_2981_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2981_, 0, v___x_2975_);
lean_ctor_set(v_reuseFailAlloc_2981_, 1, v_k_2932_);
lean_ctor_set(v_reuseFailAlloc_2981_, 2, v_v_2933_);
lean_ctor_set(v_reuseFailAlloc_2981_, 3, v_r_2961_);
lean_ctor_set(v_reuseFailAlloc_2981_, 4, v_r_2935_);
v___x_2977_ = v_reuseFailAlloc_2981_;
goto v_reusejp_2976_;
}
v_reusejp_2976_:
{
lean_object* v___x_2979_; 
if (v_isShared_2956_ == 0)
{
lean_ctor_set(v___x_2955_, 4, v___x_2977_);
lean_ctor_set(v___x_2955_, 3, v___y_2973_);
lean_ctor_set(v___x_2955_, 2, v_v_2959_);
lean_ctor_set(v___x_2955_, 1, v_k_2958_);
lean_ctor_set(v___x_2955_, 0, v___x_2970_);
v___x_2979_ = v___x_2955_;
goto v_reusejp_2978_;
}
else
{
lean_object* v_reuseFailAlloc_2980_; 
v_reuseFailAlloc_2980_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2980_, 0, v___x_2970_);
lean_ctor_set(v_reuseFailAlloc_2980_, 1, v_k_2958_);
lean_ctor_set(v_reuseFailAlloc_2980_, 2, v_v_2959_);
lean_ctor_set(v_reuseFailAlloc_2980_, 3, v___y_2973_);
lean_ctor_set(v_reuseFailAlloc_2980_, 4, v___x_2977_);
v___x_2979_ = v_reuseFailAlloc_2980_;
goto v_reusejp_2978_;
}
v_reusejp_2978_:
{
return v___x_2979_;
}
}
}
v___jp_2982_:
{
lean_object* v___x_2984_; lean_object* v___x_2986_; 
v___x_2984_ = lean_nat_add(v___x_2969_, v___y_2983_);
lean_dec(v___y_2983_);
lean_dec(v___x_2969_);
if (v_isShared_2940_ == 0)
{
lean_ctor_set(v___x_2939_, 4, v_l_2960_);
lean_ctor_set(v___x_2939_, 3, v_tree_2942_);
lean_ctor_set(v___x_2939_, 2, v_v_2944_);
lean_ctor_set(v___x_2939_, 1, v_k_2943_);
lean_ctor_set(v___x_2939_, 0, v___x_2984_);
v___x_2986_ = v___x_2939_;
goto v_reusejp_2985_;
}
else
{
lean_object* v_reuseFailAlloc_2990_; 
v_reuseFailAlloc_2990_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2990_, 0, v___x_2984_);
lean_ctor_set(v_reuseFailAlloc_2990_, 1, v_k_2943_);
lean_ctor_set(v_reuseFailAlloc_2990_, 2, v_v_2944_);
lean_ctor_set(v_reuseFailAlloc_2990_, 3, v_tree_2942_);
lean_ctor_set(v_reuseFailAlloc_2990_, 4, v_l_2960_);
v___x_2986_ = v_reuseFailAlloc_2990_;
goto v_reusejp_2985_;
}
v_reusejp_2985_:
{
lean_object* v___x_2987_; 
v___x_2987_ = lean_nat_add(v___x_2936_, v_size_2962_);
if (lean_obj_tag(v_r_2961_) == 0)
{
lean_object* v_size_2988_; 
v_size_2988_ = lean_ctor_get(v_r_2961_, 0);
lean_inc(v_size_2988_);
v___y_2972_ = v___x_2987_;
v___y_2973_ = v___x_2986_;
v___y_2974_ = v_size_2988_;
goto v___jp_2971_;
}
else
{
lean_object* v___x_2989_; 
v___x_2989_ = lean_unsigned_to_nat(0u);
v___y_2972_ = v___x_2987_;
v___y_2973_ = v___x_2986_;
v___y_2974_ = v___x_2989_;
goto v___jp_2971_;
}
}
}
}
}
else
{
lean_object* v___x_2999_; lean_object* v___x_3000_; lean_object* v___x_3001_; lean_object* v___x_3003_; 
v___x_2999_ = lean_nat_add(v___x_2936_, v_size_2945_);
v___x_3000_ = lean_nat_add(v___x_2999_, v_size_2931_);
lean_dec(v_size_2931_);
v___x_3001_ = lean_nat_add(v___x_2999_, v_size_2957_);
lean_dec(v___x_2999_);
if (v_isShared_2956_ == 0)
{
lean_ctor_set(v___x_2955_, 4, v_l_2934_);
lean_ctor_set(v___x_2955_, 3, v_tree_2942_);
lean_ctor_set(v___x_2955_, 2, v_v_2944_);
lean_ctor_set(v___x_2955_, 1, v_k_2943_);
lean_ctor_set(v___x_2955_, 0, v___x_3001_);
v___x_3003_ = v___x_2955_;
goto v_reusejp_3002_;
}
else
{
lean_object* v_reuseFailAlloc_3007_; 
v_reuseFailAlloc_3007_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3007_, 0, v___x_3001_);
lean_ctor_set(v_reuseFailAlloc_3007_, 1, v_k_2943_);
lean_ctor_set(v_reuseFailAlloc_3007_, 2, v_v_2944_);
lean_ctor_set(v_reuseFailAlloc_3007_, 3, v_tree_2942_);
lean_ctor_set(v_reuseFailAlloc_3007_, 4, v_l_2934_);
v___x_3003_ = v_reuseFailAlloc_3007_;
goto v_reusejp_3002_;
}
v_reusejp_3002_:
{
lean_object* v___x_3005_; 
if (v_isShared_2940_ == 0)
{
lean_ctor_set(v___x_2939_, 4, v_r_2935_);
lean_ctor_set(v___x_2939_, 3, v___x_3003_);
lean_ctor_set(v___x_2939_, 2, v_v_2933_);
lean_ctor_set(v___x_2939_, 1, v_k_2932_);
lean_ctor_set(v___x_2939_, 0, v___x_3000_);
v___x_3005_ = v___x_2939_;
goto v_reusejp_3004_;
}
else
{
lean_object* v_reuseFailAlloc_3006_; 
v_reuseFailAlloc_3006_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3006_, 0, v___x_3000_);
lean_ctor_set(v_reuseFailAlloc_3006_, 1, v_k_2932_);
lean_ctor_set(v_reuseFailAlloc_3006_, 2, v_v_2933_);
lean_ctor_set(v_reuseFailAlloc_3006_, 3, v___x_3003_);
lean_ctor_set(v_reuseFailAlloc_3006_, 4, v_r_2935_);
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
else
{
lean_object* v___x_3015_; uint8_t v_isShared_3016_; uint8_t v_isSharedCheck_3067_; 
lean_inc(v_r_2935_);
lean_inc(v_v_2933_);
lean_inc(v_k_2932_);
lean_inc(v_size_2931_);
v_isSharedCheck_3067_ = !lean_is_exclusive(v_r_2747_);
if (v_isSharedCheck_3067_ == 0)
{
lean_object* v_unused_3068_; lean_object* v_unused_3069_; lean_object* v_unused_3070_; lean_object* v_unused_3071_; lean_object* v_unused_3072_; 
v_unused_3068_ = lean_ctor_get(v_r_2747_, 4);
lean_dec(v_unused_3068_);
v_unused_3069_ = lean_ctor_get(v_r_2747_, 3);
lean_dec(v_unused_3069_);
v_unused_3070_ = lean_ctor_get(v_r_2747_, 2);
lean_dec(v_unused_3070_);
v_unused_3071_ = lean_ctor_get(v_r_2747_, 1);
lean_dec(v_unused_3071_);
v_unused_3072_ = lean_ctor_get(v_r_2747_, 0);
lean_dec(v_unused_3072_);
v___x_3015_ = v_r_2747_;
v_isShared_3016_ = v_isSharedCheck_3067_;
goto v_resetjp_3014_;
}
else
{
lean_dec(v_r_2747_);
v___x_3015_ = lean_box(0);
v_isShared_3016_ = v_isSharedCheck_3067_;
goto v_resetjp_3014_;
}
v_resetjp_3014_:
{
if (lean_obj_tag(v_l_2934_) == 0)
{
if (lean_obj_tag(v_r_2935_) == 0)
{
lean_object* v_k_3017_; lean_object* v_v_3018_; lean_object* v_size_3019_; lean_object* v___x_3020_; lean_object* v___x_3021_; lean_object* v___x_3023_; 
lean_inc(v_tree_2942_);
v_k_3017_ = lean_ctor_get(v___x_2941_, 0);
lean_inc(v_k_3017_);
v_v_3018_ = lean_ctor_get(v___x_2941_, 1);
lean_inc(v_v_3018_);
lean_dec_ref(v___x_2941_);
v_size_3019_ = lean_ctor_get(v_l_2934_, 0);
v___x_3020_ = lean_nat_add(v___x_2936_, v_size_2931_);
lean_dec(v_size_2931_);
v___x_3021_ = lean_nat_add(v___x_2936_, v_size_3019_);
if (v_isShared_3016_ == 0)
{
lean_ctor_set(v___x_3015_, 4, v_l_2934_);
lean_ctor_set(v___x_3015_, 3, v_tree_2942_);
lean_ctor_set(v___x_3015_, 2, v_v_3018_);
lean_ctor_set(v___x_3015_, 1, v_k_3017_);
lean_ctor_set(v___x_3015_, 0, v___x_3021_);
v___x_3023_ = v___x_3015_;
goto v_reusejp_3022_;
}
else
{
lean_object* v_reuseFailAlloc_3027_; 
v_reuseFailAlloc_3027_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3027_, 0, v___x_3021_);
lean_ctor_set(v_reuseFailAlloc_3027_, 1, v_k_3017_);
lean_ctor_set(v_reuseFailAlloc_3027_, 2, v_v_3018_);
lean_ctor_set(v_reuseFailAlloc_3027_, 3, v_tree_2942_);
lean_ctor_set(v_reuseFailAlloc_3027_, 4, v_l_2934_);
v___x_3023_ = v_reuseFailAlloc_3027_;
goto v_reusejp_3022_;
}
v_reusejp_3022_:
{
lean_object* v___x_3025_; 
if (v_isShared_2940_ == 0)
{
lean_ctor_set(v___x_2939_, 4, v_r_2935_);
lean_ctor_set(v___x_2939_, 3, v___x_3023_);
lean_ctor_set(v___x_2939_, 2, v_v_2933_);
lean_ctor_set(v___x_2939_, 1, v_k_2932_);
lean_ctor_set(v___x_2939_, 0, v___x_3020_);
v___x_3025_ = v___x_2939_;
goto v_reusejp_3024_;
}
else
{
lean_object* v_reuseFailAlloc_3026_; 
v_reuseFailAlloc_3026_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3026_, 0, v___x_3020_);
lean_ctor_set(v_reuseFailAlloc_3026_, 1, v_k_2932_);
lean_ctor_set(v_reuseFailAlloc_3026_, 2, v_v_2933_);
lean_ctor_set(v_reuseFailAlloc_3026_, 3, v___x_3023_);
lean_ctor_set(v_reuseFailAlloc_3026_, 4, v_r_2935_);
v___x_3025_ = v_reuseFailAlloc_3026_;
goto v_reusejp_3024_;
}
v_reusejp_3024_:
{
return v___x_3025_;
}
}
}
else
{
lean_object* v_k_3028_; lean_object* v_v_3029_; lean_object* v_k_3030_; lean_object* v_v_3031_; lean_object* v___x_3033_; uint8_t v_isShared_3034_; uint8_t v_isSharedCheck_3045_; 
lean_dec(v_size_2931_);
v_k_3028_ = lean_ctor_get(v___x_2941_, 0);
lean_inc(v_k_3028_);
v_v_3029_ = lean_ctor_get(v___x_2941_, 1);
lean_inc(v_v_3029_);
lean_dec_ref(v___x_2941_);
v_k_3030_ = lean_ctor_get(v_l_2934_, 1);
v_v_3031_ = lean_ctor_get(v_l_2934_, 2);
v_isSharedCheck_3045_ = !lean_is_exclusive(v_l_2934_);
if (v_isSharedCheck_3045_ == 0)
{
lean_object* v_unused_3046_; lean_object* v_unused_3047_; lean_object* v_unused_3048_; 
v_unused_3046_ = lean_ctor_get(v_l_2934_, 4);
lean_dec(v_unused_3046_);
v_unused_3047_ = lean_ctor_get(v_l_2934_, 3);
lean_dec(v_unused_3047_);
v_unused_3048_ = lean_ctor_get(v_l_2934_, 0);
lean_dec(v_unused_3048_);
v___x_3033_ = v_l_2934_;
v_isShared_3034_ = v_isSharedCheck_3045_;
goto v_resetjp_3032_;
}
else
{
lean_inc(v_v_3031_);
lean_inc(v_k_3030_);
lean_dec(v_l_2934_);
v___x_3033_ = lean_box(0);
v_isShared_3034_ = v_isSharedCheck_3045_;
goto v_resetjp_3032_;
}
v_resetjp_3032_:
{
lean_object* v___x_3035_; lean_object* v___x_3037_; 
v___x_3035_ = lean_unsigned_to_nat(3u);
if (v_isShared_3034_ == 0)
{
lean_ctor_set(v___x_3033_, 4, v_r_2935_);
lean_ctor_set(v___x_3033_, 3, v_r_2935_);
lean_ctor_set(v___x_3033_, 2, v_v_3029_);
lean_ctor_set(v___x_3033_, 1, v_k_3028_);
lean_ctor_set(v___x_3033_, 0, v___x_2936_);
v___x_3037_ = v___x_3033_;
goto v_reusejp_3036_;
}
else
{
lean_object* v_reuseFailAlloc_3044_; 
v_reuseFailAlloc_3044_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3044_, 0, v___x_2936_);
lean_ctor_set(v_reuseFailAlloc_3044_, 1, v_k_3028_);
lean_ctor_set(v_reuseFailAlloc_3044_, 2, v_v_3029_);
lean_ctor_set(v_reuseFailAlloc_3044_, 3, v_r_2935_);
lean_ctor_set(v_reuseFailAlloc_3044_, 4, v_r_2935_);
v___x_3037_ = v_reuseFailAlloc_3044_;
goto v_reusejp_3036_;
}
v_reusejp_3036_:
{
lean_object* v___x_3039_; 
if (v_isShared_3016_ == 0)
{
lean_ctor_set(v___x_3015_, 3, v_r_2935_);
lean_ctor_set(v___x_3015_, 0, v___x_2936_);
v___x_3039_ = v___x_3015_;
goto v_reusejp_3038_;
}
else
{
lean_object* v_reuseFailAlloc_3043_; 
v_reuseFailAlloc_3043_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3043_, 0, v___x_2936_);
lean_ctor_set(v_reuseFailAlloc_3043_, 1, v_k_2932_);
lean_ctor_set(v_reuseFailAlloc_3043_, 2, v_v_2933_);
lean_ctor_set(v_reuseFailAlloc_3043_, 3, v_r_2935_);
lean_ctor_set(v_reuseFailAlloc_3043_, 4, v_r_2935_);
v___x_3039_ = v_reuseFailAlloc_3043_;
goto v_reusejp_3038_;
}
v_reusejp_3038_:
{
lean_object* v___x_3041_; 
if (v_isShared_2940_ == 0)
{
lean_ctor_set(v___x_2939_, 4, v___x_3039_);
lean_ctor_set(v___x_2939_, 3, v___x_3037_);
lean_ctor_set(v___x_2939_, 2, v_v_3031_);
lean_ctor_set(v___x_2939_, 1, v_k_3030_);
lean_ctor_set(v___x_2939_, 0, v___x_3035_);
v___x_3041_ = v___x_2939_;
goto v_reusejp_3040_;
}
else
{
lean_object* v_reuseFailAlloc_3042_; 
v_reuseFailAlloc_3042_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3042_, 0, v___x_3035_);
lean_ctor_set(v_reuseFailAlloc_3042_, 1, v_k_3030_);
lean_ctor_set(v_reuseFailAlloc_3042_, 2, v_v_3031_);
lean_ctor_set(v_reuseFailAlloc_3042_, 3, v___x_3037_);
lean_ctor_set(v_reuseFailAlloc_3042_, 4, v___x_3039_);
v___x_3041_ = v_reuseFailAlloc_3042_;
goto v_reusejp_3040_;
}
v_reusejp_3040_:
{
return v___x_3041_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_2935_) == 0)
{
lean_object* v_k_3049_; lean_object* v_v_3050_; lean_object* v___x_3051_; lean_object* v___x_3053_; 
lean_dec(v_size_2931_);
v_k_3049_ = lean_ctor_get(v___x_2941_, 0);
lean_inc(v_k_3049_);
v_v_3050_ = lean_ctor_get(v___x_2941_, 1);
lean_inc(v_v_3050_);
lean_dec_ref(v___x_2941_);
v___x_3051_ = lean_unsigned_to_nat(3u);
if (v_isShared_3016_ == 0)
{
lean_ctor_set(v___x_3015_, 4, v_l_2934_);
lean_ctor_set(v___x_3015_, 2, v_v_3050_);
lean_ctor_set(v___x_3015_, 1, v_k_3049_);
lean_ctor_set(v___x_3015_, 0, v___x_2936_);
v___x_3053_ = v___x_3015_;
goto v_reusejp_3052_;
}
else
{
lean_object* v_reuseFailAlloc_3057_; 
v_reuseFailAlloc_3057_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3057_, 0, v___x_2936_);
lean_ctor_set(v_reuseFailAlloc_3057_, 1, v_k_3049_);
lean_ctor_set(v_reuseFailAlloc_3057_, 2, v_v_3050_);
lean_ctor_set(v_reuseFailAlloc_3057_, 3, v_l_2934_);
lean_ctor_set(v_reuseFailAlloc_3057_, 4, v_l_2934_);
v___x_3053_ = v_reuseFailAlloc_3057_;
goto v_reusejp_3052_;
}
v_reusejp_3052_:
{
lean_object* v___x_3055_; 
if (v_isShared_2940_ == 0)
{
lean_ctor_set(v___x_2939_, 4, v_r_2935_);
lean_ctor_set(v___x_2939_, 3, v___x_3053_);
lean_ctor_set(v___x_2939_, 2, v_v_2933_);
lean_ctor_set(v___x_2939_, 1, v_k_2932_);
lean_ctor_set(v___x_2939_, 0, v___x_3051_);
v___x_3055_ = v___x_2939_;
goto v_reusejp_3054_;
}
else
{
lean_object* v_reuseFailAlloc_3056_; 
v_reuseFailAlloc_3056_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3056_, 0, v___x_3051_);
lean_ctor_set(v_reuseFailAlloc_3056_, 1, v_k_2932_);
lean_ctor_set(v_reuseFailAlloc_3056_, 2, v_v_2933_);
lean_ctor_set(v_reuseFailAlloc_3056_, 3, v___x_3053_);
lean_ctor_set(v_reuseFailAlloc_3056_, 4, v_r_2935_);
v___x_3055_ = v_reuseFailAlloc_3056_;
goto v_reusejp_3054_;
}
v_reusejp_3054_:
{
return v___x_3055_;
}
}
}
else
{
lean_object* v_k_3058_; lean_object* v_v_3059_; lean_object* v___x_3061_; 
v_k_3058_ = lean_ctor_get(v___x_2941_, 0);
lean_inc(v_k_3058_);
v_v_3059_ = lean_ctor_get(v___x_2941_, 1);
lean_inc(v_v_3059_);
lean_dec_ref(v___x_2941_);
if (v_isShared_3016_ == 0)
{
lean_ctor_set(v___x_3015_, 3, v_r_2935_);
v___x_3061_ = v___x_3015_;
goto v_reusejp_3060_;
}
else
{
lean_object* v_reuseFailAlloc_3066_; 
v_reuseFailAlloc_3066_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3066_, 0, v_size_2931_);
lean_ctor_set(v_reuseFailAlloc_3066_, 1, v_k_2932_);
lean_ctor_set(v_reuseFailAlloc_3066_, 2, v_v_2933_);
lean_ctor_set(v_reuseFailAlloc_3066_, 3, v_r_2935_);
lean_ctor_set(v_reuseFailAlloc_3066_, 4, v_r_2935_);
v___x_3061_ = v_reuseFailAlloc_3066_;
goto v_reusejp_3060_;
}
v_reusejp_3060_:
{
lean_object* v___x_3062_; lean_object* v___x_3064_; 
v___x_3062_ = lean_unsigned_to_nat(2u);
if (v_isShared_2940_ == 0)
{
lean_ctor_set(v___x_2939_, 4, v___x_3061_);
lean_ctor_set(v___x_2939_, 3, v_r_2935_);
lean_ctor_set(v___x_2939_, 2, v_v_3059_);
lean_ctor_set(v___x_2939_, 1, v_k_3058_);
lean_ctor_set(v___x_2939_, 0, v___x_3062_);
v___x_3064_ = v___x_2939_;
goto v_reusejp_3063_;
}
else
{
lean_object* v_reuseFailAlloc_3065_; 
v_reuseFailAlloc_3065_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3065_, 0, v___x_3062_);
lean_ctor_set(v_reuseFailAlloc_3065_, 1, v_k_3058_);
lean_ctor_set(v_reuseFailAlloc_3065_, 2, v_v_3059_);
lean_ctor_set(v_reuseFailAlloc_3065_, 3, v_r_2935_);
lean_ctor_set(v_reuseFailAlloc_3065_, 4, v___x_3061_);
v___x_3064_ = v_reuseFailAlloc_3065_;
goto v_reusejp_3063_;
}
v_reusejp_3063_:
{
return v___x_3064_;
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
lean_object* v___x_3080_; uint8_t v_isShared_3081_; uint8_t v_isSharedCheck_3231_; 
lean_inc(v_r_2935_);
lean_inc(v_v_2933_);
lean_inc(v_k_2932_);
v_isSharedCheck_3231_ = !lean_is_exclusive(v_r_2747_);
if (v_isSharedCheck_3231_ == 0)
{
lean_object* v_unused_3232_; lean_object* v_unused_3233_; lean_object* v_unused_3234_; lean_object* v_unused_3235_; lean_object* v_unused_3236_; 
v_unused_3232_ = lean_ctor_get(v_r_2747_, 4);
lean_dec(v_unused_3232_);
v_unused_3233_ = lean_ctor_get(v_r_2747_, 3);
lean_dec(v_unused_3233_);
v_unused_3234_ = lean_ctor_get(v_r_2747_, 2);
lean_dec(v_unused_3234_);
v_unused_3235_ = lean_ctor_get(v_r_2747_, 1);
lean_dec(v_unused_3235_);
v_unused_3236_ = lean_ctor_get(v_r_2747_, 0);
lean_dec(v_unused_3236_);
v___x_3080_ = v_r_2747_;
v_isShared_3081_ = v_isSharedCheck_3231_;
goto v_resetjp_3079_;
}
else
{
lean_dec(v_r_2747_);
v___x_3080_ = lean_box(0);
v_isShared_3081_ = v_isSharedCheck_3231_;
goto v_resetjp_3079_;
}
v_resetjp_3079_:
{
lean_object* v___x_3082_; lean_object* v_tree_3083_; 
v___x_3082_ = l_Std_DTreeMap_Internal_Impl_minView___redArg(v_k_2932_, v_v_2933_, v_l_2934_, v_r_2935_);
v_tree_3083_ = lean_ctor_get(v___x_3082_, 2);
lean_inc(v_tree_3083_);
if (lean_obj_tag(v_tree_3083_) == 0)
{
lean_object* v_k_3084_; lean_object* v_v_3085_; lean_object* v_size_3086_; lean_object* v___x_3087_; lean_object* v___x_3088_; uint8_t v___x_3089_; 
v_k_3084_ = lean_ctor_get(v___x_3082_, 0);
lean_inc(v_k_3084_);
v_v_3085_ = lean_ctor_get(v___x_3082_, 1);
lean_inc(v_v_3085_);
lean_dec_ref(v___x_3082_);
v_size_3086_ = lean_ctor_get(v_tree_3083_, 0);
v___x_3087_ = lean_unsigned_to_nat(3u);
v___x_3088_ = lean_nat_mul(v___x_3087_, v_size_3086_);
v___x_3089_ = lean_nat_dec_lt(v___x_3088_, v_size_2926_);
lean_dec(v___x_3088_);
if (v___x_3089_ == 0)
{
lean_object* v___x_3090_; lean_object* v___x_3091_; lean_object* v___x_3093_; 
lean_dec(v_r_2930_);
v___x_3090_ = lean_nat_add(v___x_2936_, v_size_2926_);
v___x_3091_ = lean_nat_add(v___x_3090_, v_size_3086_);
lean_dec(v___x_3090_);
if (v_isShared_3081_ == 0)
{
lean_ctor_set(v___x_3080_, 4, v_tree_3083_);
lean_ctor_set(v___x_3080_, 3, v_l_2746_);
lean_ctor_set(v___x_3080_, 2, v_v_3085_);
lean_ctor_set(v___x_3080_, 1, v_k_3084_);
lean_ctor_set(v___x_3080_, 0, v___x_3091_);
v___x_3093_ = v___x_3080_;
goto v_reusejp_3092_;
}
else
{
lean_object* v_reuseFailAlloc_3094_; 
v_reuseFailAlloc_3094_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3094_, 0, v___x_3091_);
lean_ctor_set(v_reuseFailAlloc_3094_, 1, v_k_3084_);
lean_ctor_set(v_reuseFailAlloc_3094_, 2, v_v_3085_);
lean_ctor_set(v_reuseFailAlloc_3094_, 3, v_l_2746_);
lean_ctor_set(v_reuseFailAlloc_3094_, 4, v_tree_3083_);
v___x_3093_ = v_reuseFailAlloc_3094_;
goto v_reusejp_3092_;
}
v_reusejp_3092_:
{
return v___x_3093_;
}
}
else
{
lean_object* v___x_3096_; uint8_t v_isShared_3097_; uint8_t v_isSharedCheck_3160_; 
lean_inc(v_l_2929_);
lean_inc(v_v_2928_);
lean_inc(v_k_2927_);
lean_inc(v_size_2926_);
v_isSharedCheck_3160_ = !lean_is_exclusive(v_l_2746_);
if (v_isSharedCheck_3160_ == 0)
{
lean_object* v_unused_3161_; lean_object* v_unused_3162_; lean_object* v_unused_3163_; lean_object* v_unused_3164_; lean_object* v_unused_3165_; 
v_unused_3161_ = lean_ctor_get(v_l_2746_, 4);
lean_dec(v_unused_3161_);
v_unused_3162_ = lean_ctor_get(v_l_2746_, 3);
lean_dec(v_unused_3162_);
v_unused_3163_ = lean_ctor_get(v_l_2746_, 2);
lean_dec(v_unused_3163_);
v_unused_3164_ = lean_ctor_get(v_l_2746_, 1);
lean_dec(v_unused_3164_);
v_unused_3165_ = lean_ctor_get(v_l_2746_, 0);
lean_dec(v_unused_3165_);
v___x_3096_ = v_l_2746_;
v_isShared_3097_ = v_isSharedCheck_3160_;
goto v_resetjp_3095_;
}
else
{
lean_dec(v_l_2746_);
v___x_3096_ = lean_box(0);
v_isShared_3097_ = v_isSharedCheck_3160_;
goto v_resetjp_3095_;
}
v_resetjp_3095_:
{
lean_object* v_size_3098_; lean_object* v_size_3099_; lean_object* v_k_3100_; lean_object* v_v_3101_; lean_object* v_l_3102_; lean_object* v_r_3103_; lean_object* v___x_3104_; lean_object* v___x_3105_; uint8_t v___x_3106_; 
v_size_3098_ = lean_ctor_get(v_l_2929_, 0);
v_size_3099_ = lean_ctor_get(v_r_2930_, 0);
v_k_3100_ = lean_ctor_get(v_r_2930_, 1);
v_v_3101_ = lean_ctor_get(v_r_2930_, 2);
v_l_3102_ = lean_ctor_get(v_r_2930_, 3);
v_r_3103_ = lean_ctor_get(v_r_2930_, 4);
v___x_3104_ = lean_unsigned_to_nat(2u);
v___x_3105_ = lean_nat_mul(v___x_3104_, v_size_3098_);
v___x_3106_ = lean_nat_dec_lt(v_size_3099_, v___x_3105_);
lean_dec(v___x_3105_);
if (v___x_3106_ == 0)
{
lean_object* v___x_3108_; uint8_t v_isShared_3109_; uint8_t v_isSharedCheck_3144_; 
lean_inc(v_r_3103_);
lean_inc(v_l_3102_);
lean_inc(v_v_3101_);
lean_inc(v_k_3100_);
lean_del_object(v___x_3096_);
v_isSharedCheck_3144_ = !lean_is_exclusive(v_r_2930_);
if (v_isSharedCheck_3144_ == 0)
{
lean_object* v_unused_3145_; lean_object* v_unused_3146_; lean_object* v_unused_3147_; lean_object* v_unused_3148_; lean_object* v_unused_3149_; 
v_unused_3145_ = lean_ctor_get(v_r_2930_, 4);
lean_dec(v_unused_3145_);
v_unused_3146_ = lean_ctor_get(v_r_2930_, 3);
lean_dec(v_unused_3146_);
v_unused_3147_ = lean_ctor_get(v_r_2930_, 2);
lean_dec(v_unused_3147_);
v_unused_3148_ = lean_ctor_get(v_r_2930_, 1);
lean_dec(v_unused_3148_);
v_unused_3149_ = lean_ctor_get(v_r_2930_, 0);
lean_dec(v_unused_3149_);
v___x_3108_ = v_r_2930_;
v_isShared_3109_ = v_isSharedCheck_3144_;
goto v_resetjp_3107_;
}
else
{
lean_dec(v_r_2930_);
v___x_3108_ = lean_box(0);
v_isShared_3109_ = v_isSharedCheck_3144_;
goto v_resetjp_3107_;
}
v_resetjp_3107_:
{
lean_object* v___x_3110_; lean_object* v___x_3111_; lean_object* v___y_3113_; lean_object* v___y_3114_; lean_object* v___y_3115_; lean_object* v___x_3132_; lean_object* v___y_3134_; 
v___x_3110_ = lean_nat_add(v___x_2936_, v_size_2926_);
lean_dec(v_size_2926_);
v___x_3111_ = lean_nat_add(v___x_3110_, v_size_3086_);
lean_dec(v___x_3110_);
v___x_3132_ = lean_nat_add(v___x_2936_, v_size_3098_);
if (lean_obj_tag(v_l_3102_) == 0)
{
lean_object* v_size_3142_; 
v_size_3142_ = lean_ctor_get(v_l_3102_, 0);
lean_inc(v_size_3142_);
v___y_3134_ = v_size_3142_;
goto v___jp_3133_;
}
else
{
lean_object* v___x_3143_; 
v___x_3143_ = lean_unsigned_to_nat(0u);
v___y_3134_ = v___x_3143_;
goto v___jp_3133_;
}
v___jp_3112_:
{
lean_object* v___x_3116_; lean_object* v___x_3118_; 
v___x_3116_ = lean_nat_add(v___y_3113_, v___y_3115_);
lean_dec(v___y_3115_);
lean_dec(v___y_3113_);
lean_inc_ref(v_tree_3083_);
if (v_isShared_3109_ == 0)
{
lean_ctor_set(v___x_3108_, 4, v_tree_3083_);
lean_ctor_set(v___x_3108_, 3, v_r_3103_);
lean_ctor_set(v___x_3108_, 2, v_v_3085_);
lean_ctor_set(v___x_3108_, 1, v_k_3084_);
lean_ctor_set(v___x_3108_, 0, v___x_3116_);
v___x_3118_ = v___x_3108_;
goto v_reusejp_3117_;
}
else
{
lean_object* v_reuseFailAlloc_3131_; 
v_reuseFailAlloc_3131_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3131_, 0, v___x_3116_);
lean_ctor_set(v_reuseFailAlloc_3131_, 1, v_k_3084_);
lean_ctor_set(v_reuseFailAlloc_3131_, 2, v_v_3085_);
lean_ctor_set(v_reuseFailAlloc_3131_, 3, v_r_3103_);
lean_ctor_set(v_reuseFailAlloc_3131_, 4, v_tree_3083_);
v___x_3118_ = v_reuseFailAlloc_3131_;
goto v_reusejp_3117_;
}
v_reusejp_3117_:
{
lean_object* v___x_3120_; uint8_t v_isShared_3121_; uint8_t v_isSharedCheck_3125_; 
v_isSharedCheck_3125_ = !lean_is_exclusive(v_tree_3083_);
if (v_isSharedCheck_3125_ == 0)
{
lean_object* v_unused_3126_; lean_object* v_unused_3127_; lean_object* v_unused_3128_; lean_object* v_unused_3129_; lean_object* v_unused_3130_; 
v_unused_3126_ = lean_ctor_get(v_tree_3083_, 4);
lean_dec(v_unused_3126_);
v_unused_3127_ = lean_ctor_get(v_tree_3083_, 3);
lean_dec(v_unused_3127_);
v_unused_3128_ = lean_ctor_get(v_tree_3083_, 2);
lean_dec(v_unused_3128_);
v_unused_3129_ = lean_ctor_get(v_tree_3083_, 1);
lean_dec(v_unused_3129_);
v_unused_3130_ = lean_ctor_get(v_tree_3083_, 0);
lean_dec(v_unused_3130_);
v___x_3120_ = v_tree_3083_;
v_isShared_3121_ = v_isSharedCheck_3125_;
goto v_resetjp_3119_;
}
else
{
lean_dec(v_tree_3083_);
v___x_3120_ = lean_box(0);
v_isShared_3121_ = v_isSharedCheck_3125_;
goto v_resetjp_3119_;
}
v_resetjp_3119_:
{
lean_object* v___x_3123_; 
if (v_isShared_3121_ == 0)
{
lean_ctor_set(v___x_3120_, 4, v___x_3118_);
lean_ctor_set(v___x_3120_, 3, v___y_3114_);
lean_ctor_set(v___x_3120_, 2, v_v_3101_);
lean_ctor_set(v___x_3120_, 1, v_k_3100_);
lean_ctor_set(v___x_3120_, 0, v___x_3111_);
v___x_3123_ = v___x_3120_;
goto v_reusejp_3122_;
}
else
{
lean_object* v_reuseFailAlloc_3124_; 
v_reuseFailAlloc_3124_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3124_, 0, v___x_3111_);
lean_ctor_set(v_reuseFailAlloc_3124_, 1, v_k_3100_);
lean_ctor_set(v_reuseFailAlloc_3124_, 2, v_v_3101_);
lean_ctor_set(v_reuseFailAlloc_3124_, 3, v___y_3114_);
lean_ctor_set(v_reuseFailAlloc_3124_, 4, v___x_3118_);
v___x_3123_ = v_reuseFailAlloc_3124_;
goto v_reusejp_3122_;
}
v_reusejp_3122_:
{
return v___x_3123_;
}
}
}
}
v___jp_3133_:
{
lean_object* v___x_3135_; lean_object* v___x_3137_; 
v___x_3135_ = lean_nat_add(v___x_3132_, v___y_3134_);
lean_dec(v___y_3134_);
lean_dec(v___x_3132_);
if (v_isShared_3081_ == 0)
{
lean_ctor_set(v___x_3080_, 4, v_l_3102_);
lean_ctor_set(v___x_3080_, 3, v_l_2929_);
lean_ctor_set(v___x_3080_, 2, v_v_2928_);
lean_ctor_set(v___x_3080_, 1, v_k_2927_);
lean_ctor_set(v___x_3080_, 0, v___x_3135_);
v___x_3137_ = v___x_3080_;
goto v_reusejp_3136_;
}
else
{
lean_object* v_reuseFailAlloc_3141_; 
v_reuseFailAlloc_3141_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3141_, 0, v___x_3135_);
lean_ctor_set(v_reuseFailAlloc_3141_, 1, v_k_2927_);
lean_ctor_set(v_reuseFailAlloc_3141_, 2, v_v_2928_);
lean_ctor_set(v_reuseFailAlloc_3141_, 3, v_l_2929_);
lean_ctor_set(v_reuseFailAlloc_3141_, 4, v_l_3102_);
v___x_3137_ = v_reuseFailAlloc_3141_;
goto v_reusejp_3136_;
}
v_reusejp_3136_:
{
lean_object* v___x_3138_; 
v___x_3138_ = lean_nat_add(v___x_2936_, v_size_3086_);
if (lean_obj_tag(v_r_3103_) == 0)
{
lean_object* v_size_3139_; 
v_size_3139_ = lean_ctor_get(v_r_3103_, 0);
lean_inc(v_size_3139_);
v___y_3113_ = v___x_3138_;
v___y_3114_ = v___x_3137_;
v___y_3115_ = v_size_3139_;
goto v___jp_3112_;
}
else
{
lean_object* v___x_3140_; 
v___x_3140_ = lean_unsigned_to_nat(0u);
v___y_3113_ = v___x_3138_;
v___y_3114_ = v___x_3137_;
v___y_3115_ = v___x_3140_;
goto v___jp_3112_;
}
}
}
}
}
else
{
lean_object* v___x_3150_; lean_object* v___x_3151_; lean_object* v___x_3152_; lean_object* v___x_3153_; lean_object* v___x_3155_; 
v___x_3150_ = lean_nat_add(v___x_2936_, v_size_2926_);
lean_dec(v_size_2926_);
v___x_3151_ = lean_nat_add(v___x_3150_, v_size_3086_);
lean_dec(v___x_3150_);
v___x_3152_ = lean_nat_add(v___x_2936_, v_size_3086_);
v___x_3153_ = lean_nat_add(v___x_3152_, v_size_3099_);
lean_dec(v___x_3152_);
if (v_isShared_3081_ == 0)
{
lean_ctor_set(v___x_3080_, 4, v_tree_3083_);
lean_ctor_set(v___x_3080_, 3, v_r_2930_);
lean_ctor_set(v___x_3080_, 2, v_v_3085_);
lean_ctor_set(v___x_3080_, 1, v_k_3084_);
lean_ctor_set(v___x_3080_, 0, v___x_3153_);
v___x_3155_ = v___x_3080_;
goto v_reusejp_3154_;
}
else
{
lean_object* v_reuseFailAlloc_3159_; 
v_reuseFailAlloc_3159_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3159_, 0, v___x_3153_);
lean_ctor_set(v_reuseFailAlloc_3159_, 1, v_k_3084_);
lean_ctor_set(v_reuseFailAlloc_3159_, 2, v_v_3085_);
lean_ctor_set(v_reuseFailAlloc_3159_, 3, v_r_2930_);
lean_ctor_set(v_reuseFailAlloc_3159_, 4, v_tree_3083_);
v___x_3155_ = v_reuseFailAlloc_3159_;
goto v_reusejp_3154_;
}
v_reusejp_3154_:
{
lean_object* v___x_3157_; 
if (v_isShared_3097_ == 0)
{
lean_ctor_set(v___x_3096_, 4, v___x_3155_);
lean_ctor_set(v___x_3096_, 0, v___x_3151_);
v___x_3157_ = v___x_3096_;
goto v_reusejp_3156_;
}
else
{
lean_object* v_reuseFailAlloc_3158_; 
v_reuseFailAlloc_3158_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3158_, 0, v___x_3151_);
lean_ctor_set(v_reuseFailAlloc_3158_, 1, v_k_2927_);
lean_ctor_set(v_reuseFailAlloc_3158_, 2, v_v_2928_);
lean_ctor_set(v_reuseFailAlloc_3158_, 3, v_l_2929_);
lean_ctor_set(v_reuseFailAlloc_3158_, 4, v___x_3155_);
v___x_3157_ = v_reuseFailAlloc_3158_;
goto v_reusejp_3156_;
}
v_reusejp_3156_:
{
return v___x_3157_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_l_2929_) == 0)
{
lean_object* v___x_3167_; uint8_t v_isShared_3168_; uint8_t v_isSharedCheck_3189_; 
lean_inc_ref(v_l_2929_);
lean_inc(v_v_2928_);
lean_inc(v_k_2927_);
lean_inc(v_size_2926_);
v_isSharedCheck_3189_ = !lean_is_exclusive(v_l_2746_);
if (v_isSharedCheck_3189_ == 0)
{
lean_object* v_unused_3190_; lean_object* v_unused_3191_; lean_object* v_unused_3192_; lean_object* v_unused_3193_; lean_object* v_unused_3194_; 
v_unused_3190_ = lean_ctor_get(v_l_2746_, 4);
lean_dec(v_unused_3190_);
v_unused_3191_ = lean_ctor_get(v_l_2746_, 3);
lean_dec(v_unused_3191_);
v_unused_3192_ = lean_ctor_get(v_l_2746_, 2);
lean_dec(v_unused_3192_);
v_unused_3193_ = lean_ctor_get(v_l_2746_, 1);
lean_dec(v_unused_3193_);
v_unused_3194_ = lean_ctor_get(v_l_2746_, 0);
lean_dec(v_unused_3194_);
v___x_3167_ = v_l_2746_;
v_isShared_3168_ = v_isSharedCheck_3189_;
goto v_resetjp_3166_;
}
else
{
lean_dec(v_l_2746_);
v___x_3167_ = lean_box(0);
v_isShared_3168_ = v_isSharedCheck_3189_;
goto v_resetjp_3166_;
}
v_resetjp_3166_:
{
if (lean_obj_tag(v_r_2930_) == 0)
{
lean_object* v_k_3169_; lean_object* v_v_3170_; lean_object* v_size_3171_; lean_object* v___x_3172_; lean_object* v___x_3173_; lean_object* v___x_3175_; 
v_k_3169_ = lean_ctor_get(v___x_3082_, 0);
lean_inc(v_k_3169_);
v_v_3170_ = lean_ctor_get(v___x_3082_, 1);
lean_inc(v_v_3170_);
lean_dec_ref(v___x_3082_);
v_size_3171_ = lean_ctor_get(v_r_2930_, 0);
v___x_3172_ = lean_nat_add(v___x_2936_, v_size_2926_);
lean_dec(v_size_2926_);
v___x_3173_ = lean_nat_add(v___x_2936_, v_size_3171_);
if (v_isShared_3081_ == 0)
{
lean_ctor_set(v___x_3080_, 4, v_tree_3083_);
lean_ctor_set(v___x_3080_, 3, v_r_2930_);
lean_ctor_set(v___x_3080_, 2, v_v_3170_);
lean_ctor_set(v___x_3080_, 1, v_k_3169_);
lean_ctor_set(v___x_3080_, 0, v___x_3173_);
v___x_3175_ = v___x_3080_;
goto v_reusejp_3174_;
}
else
{
lean_object* v_reuseFailAlloc_3179_; 
v_reuseFailAlloc_3179_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3179_, 0, v___x_3173_);
lean_ctor_set(v_reuseFailAlloc_3179_, 1, v_k_3169_);
lean_ctor_set(v_reuseFailAlloc_3179_, 2, v_v_3170_);
lean_ctor_set(v_reuseFailAlloc_3179_, 3, v_r_2930_);
lean_ctor_set(v_reuseFailAlloc_3179_, 4, v_tree_3083_);
v___x_3175_ = v_reuseFailAlloc_3179_;
goto v_reusejp_3174_;
}
v_reusejp_3174_:
{
lean_object* v___x_3177_; 
if (v_isShared_3168_ == 0)
{
lean_ctor_set(v___x_3167_, 4, v___x_3175_);
lean_ctor_set(v___x_3167_, 0, v___x_3172_);
v___x_3177_ = v___x_3167_;
goto v_reusejp_3176_;
}
else
{
lean_object* v_reuseFailAlloc_3178_; 
v_reuseFailAlloc_3178_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3178_, 0, v___x_3172_);
lean_ctor_set(v_reuseFailAlloc_3178_, 1, v_k_2927_);
lean_ctor_set(v_reuseFailAlloc_3178_, 2, v_v_2928_);
lean_ctor_set(v_reuseFailAlloc_3178_, 3, v_l_2929_);
lean_ctor_set(v_reuseFailAlloc_3178_, 4, v___x_3175_);
v___x_3177_ = v_reuseFailAlloc_3178_;
goto v_reusejp_3176_;
}
v_reusejp_3176_:
{
return v___x_3177_;
}
}
}
else
{
lean_object* v_k_3180_; lean_object* v_v_3181_; lean_object* v___x_3182_; lean_object* v___x_3184_; 
lean_dec(v_size_2926_);
v_k_3180_ = lean_ctor_get(v___x_3082_, 0);
lean_inc(v_k_3180_);
v_v_3181_ = lean_ctor_get(v___x_3082_, 1);
lean_inc(v_v_3181_);
lean_dec_ref(v___x_3082_);
v___x_3182_ = lean_unsigned_to_nat(3u);
if (v_isShared_3081_ == 0)
{
lean_ctor_set(v___x_3080_, 4, v_r_2930_);
lean_ctor_set(v___x_3080_, 3, v_r_2930_);
lean_ctor_set(v___x_3080_, 2, v_v_3181_);
lean_ctor_set(v___x_3080_, 1, v_k_3180_);
lean_ctor_set(v___x_3080_, 0, v___x_2936_);
v___x_3184_ = v___x_3080_;
goto v_reusejp_3183_;
}
else
{
lean_object* v_reuseFailAlloc_3188_; 
v_reuseFailAlloc_3188_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3188_, 0, v___x_2936_);
lean_ctor_set(v_reuseFailAlloc_3188_, 1, v_k_3180_);
lean_ctor_set(v_reuseFailAlloc_3188_, 2, v_v_3181_);
lean_ctor_set(v_reuseFailAlloc_3188_, 3, v_r_2930_);
lean_ctor_set(v_reuseFailAlloc_3188_, 4, v_r_2930_);
v___x_3184_ = v_reuseFailAlloc_3188_;
goto v_reusejp_3183_;
}
v_reusejp_3183_:
{
lean_object* v___x_3186_; 
if (v_isShared_3168_ == 0)
{
lean_ctor_set(v___x_3167_, 4, v___x_3184_);
lean_ctor_set(v___x_3167_, 0, v___x_3182_);
v___x_3186_ = v___x_3167_;
goto v_reusejp_3185_;
}
else
{
lean_object* v_reuseFailAlloc_3187_; 
v_reuseFailAlloc_3187_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3187_, 0, v___x_3182_);
lean_ctor_set(v_reuseFailAlloc_3187_, 1, v_k_2927_);
lean_ctor_set(v_reuseFailAlloc_3187_, 2, v_v_2928_);
lean_ctor_set(v_reuseFailAlloc_3187_, 3, v_l_2929_);
lean_ctor_set(v_reuseFailAlloc_3187_, 4, v___x_3184_);
v___x_3186_ = v_reuseFailAlloc_3187_;
goto v_reusejp_3185_;
}
v_reusejp_3185_:
{
return v___x_3186_;
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_2930_) == 0)
{
lean_object* v___x_3196_; uint8_t v_isShared_3197_; uint8_t v_isSharedCheck_3219_; 
lean_inc(v_l_2929_);
lean_inc(v_v_2928_);
lean_inc(v_k_2927_);
v_isSharedCheck_3219_ = !lean_is_exclusive(v_l_2746_);
if (v_isSharedCheck_3219_ == 0)
{
lean_object* v_unused_3220_; lean_object* v_unused_3221_; lean_object* v_unused_3222_; lean_object* v_unused_3223_; lean_object* v_unused_3224_; 
v_unused_3220_ = lean_ctor_get(v_l_2746_, 4);
lean_dec(v_unused_3220_);
v_unused_3221_ = lean_ctor_get(v_l_2746_, 3);
lean_dec(v_unused_3221_);
v_unused_3222_ = lean_ctor_get(v_l_2746_, 2);
lean_dec(v_unused_3222_);
v_unused_3223_ = lean_ctor_get(v_l_2746_, 1);
lean_dec(v_unused_3223_);
v_unused_3224_ = lean_ctor_get(v_l_2746_, 0);
lean_dec(v_unused_3224_);
v___x_3196_ = v_l_2746_;
v_isShared_3197_ = v_isSharedCheck_3219_;
goto v_resetjp_3195_;
}
else
{
lean_dec(v_l_2746_);
v___x_3196_ = lean_box(0);
v_isShared_3197_ = v_isSharedCheck_3219_;
goto v_resetjp_3195_;
}
v_resetjp_3195_:
{
lean_object* v_k_3198_; lean_object* v_v_3199_; lean_object* v_k_3200_; lean_object* v_v_3201_; lean_object* v___x_3203_; uint8_t v_isShared_3204_; uint8_t v_isSharedCheck_3215_; 
v_k_3198_ = lean_ctor_get(v___x_3082_, 0);
lean_inc(v_k_3198_);
v_v_3199_ = lean_ctor_get(v___x_3082_, 1);
lean_inc(v_v_3199_);
lean_dec_ref(v___x_3082_);
v_k_3200_ = lean_ctor_get(v_r_2930_, 1);
v_v_3201_ = lean_ctor_get(v_r_2930_, 2);
v_isSharedCheck_3215_ = !lean_is_exclusive(v_r_2930_);
if (v_isSharedCheck_3215_ == 0)
{
lean_object* v_unused_3216_; lean_object* v_unused_3217_; lean_object* v_unused_3218_; 
v_unused_3216_ = lean_ctor_get(v_r_2930_, 4);
lean_dec(v_unused_3216_);
v_unused_3217_ = lean_ctor_get(v_r_2930_, 3);
lean_dec(v_unused_3217_);
v_unused_3218_ = lean_ctor_get(v_r_2930_, 0);
lean_dec(v_unused_3218_);
v___x_3203_ = v_r_2930_;
v_isShared_3204_ = v_isSharedCheck_3215_;
goto v_resetjp_3202_;
}
else
{
lean_inc(v_v_3201_);
lean_inc(v_k_3200_);
lean_dec(v_r_2930_);
v___x_3203_ = lean_box(0);
v_isShared_3204_ = v_isSharedCheck_3215_;
goto v_resetjp_3202_;
}
v_resetjp_3202_:
{
lean_object* v___x_3205_; lean_object* v___x_3207_; 
v___x_3205_ = lean_unsigned_to_nat(3u);
if (v_isShared_3204_ == 0)
{
lean_ctor_set(v___x_3203_, 4, v_l_2929_);
lean_ctor_set(v___x_3203_, 3, v_l_2929_);
lean_ctor_set(v___x_3203_, 2, v_v_2928_);
lean_ctor_set(v___x_3203_, 1, v_k_2927_);
lean_ctor_set(v___x_3203_, 0, v___x_2936_);
v___x_3207_ = v___x_3203_;
goto v_reusejp_3206_;
}
else
{
lean_object* v_reuseFailAlloc_3214_; 
v_reuseFailAlloc_3214_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3214_, 0, v___x_2936_);
lean_ctor_set(v_reuseFailAlloc_3214_, 1, v_k_2927_);
lean_ctor_set(v_reuseFailAlloc_3214_, 2, v_v_2928_);
lean_ctor_set(v_reuseFailAlloc_3214_, 3, v_l_2929_);
lean_ctor_set(v_reuseFailAlloc_3214_, 4, v_l_2929_);
v___x_3207_ = v_reuseFailAlloc_3214_;
goto v_reusejp_3206_;
}
v_reusejp_3206_:
{
lean_object* v___x_3209_; 
if (v_isShared_3081_ == 0)
{
lean_ctor_set(v___x_3080_, 4, v_l_2929_);
lean_ctor_set(v___x_3080_, 3, v_l_2929_);
lean_ctor_set(v___x_3080_, 2, v_v_3199_);
lean_ctor_set(v___x_3080_, 1, v_k_3198_);
lean_ctor_set(v___x_3080_, 0, v___x_2936_);
v___x_3209_ = v___x_3080_;
goto v_reusejp_3208_;
}
else
{
lean_object* v_reuseFailAlloc_3213_; 
v_reuseFailAlloc_3213_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3213_, 0, v___x_2936_);
lean_ctor_set(v_reuseFailAlloc_3213_, 1, v_k_3198_);
lean_ctor_set(v_reuseFailAlloc_3213_, 2, v_v_3199_);
lean_ctor_set(v_reuseFailAlloc_3213_, 3, v_l_2929_);
lean_ctor_set(v_reuseFailAlloc_3213_, 4, v_l_2929_);
v___x_3209_ = v_reuseFailAlloc_3213_;
goto v_reusejp_3208_;
}
v_reusejp_3208_:
{
lean_object* v___x_3211_; 
if (v_isShared_3197_ == 0)
{
lean_ctor_set(v___x_3196_, 4, v___x_3209_);
lean_ctor_set(v___x_3196_, 3, v___x_3207_);
lean_ctor_set(v___x_3196_, 2, v_v_3201_);
lean_ctor_set(v___x_3196_, 1, v_k_3200_);
lean_ctor_set(v___x_3196_, 0, v___x_3205_);
v___x_3211_ = v___x_3196_;
goto v_reusejp_3210_;
}
else
{
lean_object* v_reuseFailAlloc_3212_; 
v_reuseFailAlloc_3212_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3212_, 0, v___x_3205_);
lean_ctor_set(v_reuseFailAlloc_3212_, 1, v_k_3200_);
lean_ctor_set(v_reuseFailAlloc_3212_, 2, v_v_3201_);
lean_ctor_set(v_reuseFailAlloc_3212_, 3, v___x_3207_);
lean_ctor_set(v_reuseFailAlloc_3212_, 4, v___x_3209_);
v___x_3211_ = v_reuseFailAlloc_3212_;
goto v_reusejp_3210_;
}
v_reusejp_3210_:
{
return v___x_3211_;
}
}
}
}
}
}
else
{
lean_object* v_k_3225_; lean_object* v_v_3226_; lean_object* v___x_3227_; lean_object* v___x_3229_; 
v_k_3225_ = lean_ctor_get(v___x_3082_, 0);
lean_inc(v_k_3225_);
v_v_3226_ = lean_ctor_get(v___x_3082_, 1);
lean_inc(v_v_3226_);
lean_dec_ref(v___x_3082_);
v___x_3227_ = lean_unsigned_to_nat(2u);
if (v_isShared_3081_ == 0)
{
lean_ctor_set(v___x_3080_, 4, v_r_2930_);
lean_ctor_set(v___x_3080_, 3, v_l_2746_);
lean_ctor_set(v___x_3080_, 2, v_v_3226_);
lean_ctor_set(v___x_3080_, 1, v_k_3225_);
lean_ctor_set(v___x_3080_, 0, v___x_3227_);
v___x_3229_ = v___x_3080_;
goto v_reusejp_3228_;
}
else
{
lean_object* v_reuseFailAlloc_3230_; 
v_reuseFailAlloc_3230_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3230_, 0, v___x_3227_);
lean_ctor_set(v_reuseFailAlloc_3230_, 1, v_k_3225_);
lean_ctor_set(v_reuseFailAlloc_3230_, 2, v_v_3226_);
lean_ctor_set(v_reuseFailAlloc_3230_, 3, v_l_2746_);
lean_ctor_set(v_reuseFailAlloc_3230_, 4, v_r_2930_);
v___x_3229_ = v_reuseFailAlloc_3230_;
goto v_reusejp_3228_;
}
v_reusejp_3228_:
{
return v___x_3229_;
}
}
}
}
}
}
}
else
{
return v_l_2746_;
}
}
else
{
return v_r_2747_;
}
}
default: 
{
lean_object* v_impl_3237_; lean_object* v___x_3238_; 
v_impl_3237_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0___redArg(v_k_2742_, v_r_2747_);
v___x_3238_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_3237_) == 0)
{
if (lean_obj_tag(v_l_2746_) == 0)
{
lean_object* v_size_3239_; lean_object* v_size_3240_; lean_object* v_k_3241_; lean_object* v_v_3242_; lean_object* v_l_3243_; lean_object* v_r_3244_; lean_object* v___x_3245_; lean_object* v___x_3246_; uint8_t v___x_3247_; 
v_size_3239_ = lean_ctor_get(v_impl_3237_, 0);
v_size_3240_ = lean_ctor_get(v_l_2746_, 0);
v_k_3241_ = lean_ctor_get(v_l_2746_, 1);
v_v_3242_ = lean_ctor_get(v_l_2746_, 2);
v_l_3243_ = lean_ctor_get(v_l_2746_, 3);
v_r_3244_ = lean_ctor_get(v_l_2746_, 4);
lean_inc(v_r_3244_);
v___x_3245_ = lean_unsigned_to_nat(3u);
v___x_3246_ = lean_nat_mul(v___x_3245_, v_size_3239_);
v___x_3247_ = lean_nat_dec_lt(v___x_3246_, v_size_3240_);
lean_dec(v___x_3246_);
if (v___x_3247_ == 0)
{
lean_object* v___x_3248_; lean_object* v___x_3249_; lean_object* v___x_3251_; 
lean_dec(v_r_3244_);
v___x_3248_ = lean_nat_add(v___x_3238_, v_size_3240_);
v___x_3249_ = lean_nat_add(v___x_3248_, v_size_3239_);
lean_dec(v___x_3248_);
if (v_isShared_2750_ == 0)
{
lean_ctor_set(v___x_2749_, 4, v_impl_3237_);
lean_ctor_set(v___x_2749_, 0, v___x_3249_);
v___x_3251_ = v___x_2749_;
goto v_reusejp_3250_;
}
else
{
lean_object* v_reuseFailAlloc_3252_; 
v_reuseFailAlloc_3252_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3252_, 0, v___x_3249_);
lean_ctor_set(v_reuseFailAlloc_3252_, 1, v_k_2744_);
lean_ctor_set(v_reuseFailAlloc_3252_, 2, v_v_2745_);
lean_ctor_set(v_reuseFailAlloc_3252_, 3, v_l_2746_);
lean_ctor_set(v_reuseFailAlloc_3252_, 4, v_impl_3237_);
v___x_3251_ = v_reuseFailAlloc_3252_;
goto v_reusejp_3250_;
}
v_reusejp_3250_:
{
return v___x_3251_;
}
}
else
{
lean_object* v___x_3254_; uint8_t v_isShared_3255_; uint8_t v_isSharedCheck_3318_; 
lean_inc(v_l_3243_);
lean_inc(v_v_3242_);
lean_inc(v_k_3241_);
lean_inc(v_size_3240_);
v_isSharedCheck_3318_ = !lean_is_exclusive(v_l_2746_);
if (v_isSharedCheck_3318_ == 0)
{
lean_object* v_unused_3319_; lean_object* v_unused_3320_; lean_object* v_unused_3321_; lean_object* v_unused_3322_; lean_object* v_unused_3323_; 
v_unused_3319_ = lean_ctor_get(v_l_2746_, 4);
lean_dec(v_unused_3319_);
v_unused_3320_ = lean_ctor_get(v_l_2746_, 3);
lean_dec(v_unused_3320_);
v_unused_3321_ = lean_ctor_get(v_l_2746_, 2);
lean_dec(v_unused_3321_);
v_unused_3322_ = lean_ctor_get(v_l_2746_, 1);
lean_dec(v_unused_3322_);
v_unused_3323_ = lean_ctor_get(v_l_2746_, 0);
lean_dec(v_unused_3323_);
v___x_3254_ = v_l_2746_;
v_isShared_3255_ = v_isSharedCheck_3318_;
goto v_resetjp_3253_;
}
else
{
lean_dec(v_l_2746_);
v___x_3254_ = lean_box(0);
v_isShared_3255_ = v_isSharedCheck_3318_;
goto v_resetjp_3253_;
}
v_resetjp_3253_:
{
lean_object* v_size_3256_; lean_object* v_size_3257_; lean_object* v_k_3258_; lean_object* v_v_3259_; lean_object* v_l_3260_; lean_object* v_r_3261_; lean_object* v___x_3262_; lean_object* v___x_3263_; uint8_t v___x_3264_; 
v_size_3256_ = lean_ctor_get(v_l_3243_, 0);
v_size_3257_ = lean_ctor_get(v_r_3244_, 0);
v_k_3258_ = lean_ctor_get(v_r_3244_, 1);
v_v_3259_ = lean_ctor_get(v_r_3244_, 2);
v_l_3260_ = lean_ctor_get(v_r_3244_, 3);
v_r_3261_ = lean_ctor_get(v_r_3244_, 4);
v___x_3262_ = lean_unsigned_to_nat(2u);
v___x_3263_ = lean_nat_mul(v___x_3262_, v_size_3256_);
v___x_3264_ = lean_nat_dec_lt(v_size_3257_, v___x_3263_);
lean_dec(v___x_3263_);
if (v___x_3264_ == 0)
{
lean_object* v___x_3266_; uint8_t v_isShared_3267_; uint8_t v_isSharedCheck_3293_; 
lean_inc(v_r_3261_);
lean_inc(v_l_3260_);
lean_inc(v_v_3259_);
lean_inc(v_k_3258_);
v_isSharedCheck_3293_ = !lean_is_exclusive(v_r_3244_);
if (v_isSharedCheck_3293_ == 0)
{
lean_object* v_unused_3294_; lean_object* v_unused_3295_; lean_object* v_unused_3296_; lean_object* v_unused_3297_; lean_object* v_unused_3298_; 
v_unused_3294_ = lean_ctor_get(v_r_3244_, 4);
lean_dec(v_unused_3294_);
v_unused_3295_ = lean_ctor_get(v_r_3244_, 3);
lean_dec(v_unused_3295_);
v_unused_3296_ = lean_ctor_get(v_r_3244_, 2);
lean_dec(v_unused_3296_);
v_unused_3297_ = lean_ctor_get(v_r_3244_, 1);
lean_dec(v_unused_3297_);
v_unused_3298_ = lean_ctor_get(v_r_3244_, 0);
lean_dec(v_unused_3298_);
v___x_3266_ = v_r_3244_;
v_isShared_3267_ = v_isSharedCheck_3293_;
goto v_resetjp_3265_;
}
else
{
lean_dec(v_r_3244_);
v___x_3266_ = lean_box(0);
v_isShared_3267_ = v_isSharedCheck_3293_;
goto v_resetjp_3265_;
}
v_resetjp_3265_:
{
lean_object* v___x_3268_; lean_object* v___x_3269_; lean_object* v___y_3271_; lean_object* v___y_3272_; lean_object* v___y_3273_; lean_object* v___x_3281_; lean_object* v___y_3283_; 
v___x_3268_ = lean_nat_add(v___x_3238_, v_size_3240_);
lean_dec(v_size_3240_);
v___x_3269_ = lean_nat_add(v___x_3268_, v_size_3239_);
lean_dec(v___x_3268_);
v___x_3281_ = lean_nat_add(v___x_3238_, v_size_3256_);
if (lean_obj_tag(v_l_3260_) == 0)
{
lean_object* v_size_3291_; 
v_size_3291_ = lean_ctor_get(v_l_3260_, 0);
lean_inc(v_size_3291_);
v___y_3283_ = v_size_3291_;
goto v___jp_3282_;
}
else
{
lean_object* v___x_3292_; 
v___x_3292_ = lean_unsigned_to_nat(0u);
v___y_3283_ = v___x_3292_;
goto v___jp_3282_;
}
v___jp_3270_:
{
lean_object* v___x_3274_; lean_object* v___x_3276_; 
v___x_3274_ = lean_nat_add(v___y_3272_, v___y_3273_);
lean_dec(v___y_3273_);
lean_dec(v___y_3272_);
if (v_isShared_3267_ == 0)
{
lean_ctor_set(v___x_3266_, 4, v_impl_3237_);
lean_ctor_set(v___x_3266_, 3, v_r_3261_);
lean_ctor_set(v___x_3266_, 2, v_v_2745_);
lean_ctor_set(v___x_3266_, 1, v_k_2744_);
lean_ctor_set(v___x_3266_, 0, v___x_3274_);
v___x_3276_ = v___x_3266_;
goto v_reusejp_3275_;
}
else
{
lean_object* v_reuseFailAlloc_3280_; 
v_reuseFailAlloc_3280_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3280_, 0, v___x_3274_);
lean_ctor_set(v_reuseFailAlloc_3280_, 1, v_k_2744_);
lean_ctor_set(v_reuseFailAlloc_3280_, 2, v_v_2745_);
lean_ctor_set(v_reuseFailAlloc_3280_, 3, v_r_3261_);
lean_ctor_set(v_reuseFailAlloc_3280_, 4, v_impl_3237_);
v___x_3276_ = v_reuseFailAlloc_3280_;
goto v_reusejp_3275_;
}
v_reusejp_3275_:
{
lean_object* v___x_3278_; 
if (v_isShared_3255_ == 0)
{
lean_ctor_set(v___x_3254_, 4, v___x_3276_);
lean_ctor_set(v___x_3254_, 3, v___y_3271_);
lean_ctor_set(v___x_3254_, 2, v_v_3259_);
lean_ctor_set(v___x_3254_, 1, v_k_3258_);
lean_ctor_set(v___x_3254_, 0, v___x_3269_);
v___x_3278_ = v___x_3254_;
goto v_reusejp_3277_;
}
else
{
lean_object* v_reuseFailAlloc_3279_; 
v_reuseFailAlloc_3279_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3279_, 0, v___x_3269_);
lean_ctor_set(v_reuseFailAlloc_3279_, 1, v_k_3258_);
lean_ctor_set(v_reuseFailAlloc_3279_, 2, v_v_3259_);
lean_ctor_set(v_reuseFailAlloc_3279_, 3, v___y_3271_);
lean_ctor_set(v_reuseFailAlloc_3279_, 4, v___x_3276_);
v___x_3278_ = v_reuseFailAlloc_3279_;
goto v_reusejp_3277_;
}
v_reusejp_3277_:
{
return v___x_3278_;
}
}
}
v___jp_3282_:
{
lean_object* v___x_3284_; lean_object* v___x_3286_; 
v___x_3284_ = lean_nat_add(v___x_3281_, v___y_3283_);
lean_dec(v___y_3283_);
lean_dec(v___x_3281_);
if (v_isShared_2750_ == 0)
{
lean_ctor_set(v___x_2749_, 4, v_l_3260_);
lean_ctor_set(v___x_2749_, 3, v_l_3243_);
lean_ctor_set(v___x_2749_, 2, v_v_3242_);
lean_ctor_set(v___x_2749_, 1, v_k_3241_);
lean_ctor_set(v___x_2749_, 0, v___x_3284_);
v___x_3286_ = v___x_2749_;
goto v_reusejp_3285_;
}
else
{
lean_object* v_reuseFailAlloc_3290_; 
v_reuseFailAlloc_3290_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3290_, 0, v___x_3284_);
lean_ctor_set(v_reuseFailAlloc_3290_, 1, v_k_3241_);
lean_ctor_set(v_reuseFailAlloc_3290_, 2, v_v_3242_);
lean_ctor_set(v_reuseFailAlloc_3290_, 3, v_l_3243_);
lean_ctor_set(v_reuseFailAlloc_3290_, 4, v_l_3260_);
v___x_3286_ = v_reuseFailAlloc_3290_;
goto v_reusejp_3285_;
}
v_reusejp_3285_:
{
lean_object* v___x_3287_; 
v___x_3287_ = lean_nat_add(v___x_3238_, v_size_3239_);
if (lean_obj_tag(v_r_3261_) == 0)
{
lean_object* v_size_3288_; 
v_size_3288_ = lean_ctor_get(v_r_3261_, 0);
lean_inc(v_size_3288_);
v___y_3271_ = v___x_3286_;
v___y_3272_ = v___x_3287_;
v___y_3273_ = v_size_3288_;
goto v___jp_3270_;
}
else
{
lean_object* v___x_3289_; 
v___x_3289_ = lean_unsigned_to_nat(0u);
v___y_3271_ = v___x_3286_;
v___y_3272_ = v___x_3287_;
v___y_3273_ = v___x_3289_;
goto v___jp_3270_;
}
}
}
}
}
else
{
lean_object* v___x_3299_; lean_object* v___x_3300_; lean_object* v___x_3301_; lean_object* v___x_3302_; lean_object* v___x_3304_; 
lean_del_object(v___x_2749_);
v___x_3299_ = lean_nat_add(v___x_3238_, v_size_3240_);
lean_dec(v_size_3240_);
v___x_3300_ = lean_nat_add(v___x_3299_, v_size_3239_);
lean_dec(v___x_3299_);
v___x_3301_ = lean_nat_add(v___x_3238_, v_size_3239_);
v___x_3302_ = lean_nat_add(v___x_3301_, v_size_3257_);
lean_dec(v___x_3301_);
lean_inc_ref(v_impl_3237_);
if (v_isShared_3255_ == 0)
{
lean_ctor_set(v___x_3254_, 4, v_impl_3237_);
lean_ctor_set(v___x_3254_, 3, v_r_3244_);
lean_ctor_set(v___x_3254_, 2, v_v_2745_);
lean_ctor_set(v___x_3254_, 1, v_k_2744_);
lean_ctor_set(v___x_3254_, 0, v___x_3302_);
v___x_3304_ = v___x_3254_;
goto v_reusejp_3303_;
}
else
{
lean_object* v_reuseFailAlloc_3317_; 
v_reuseFailAlloc_3317_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3317_, 0, v___x_3302_);
lean_ctor_set(v_reuseFailAlloc_3317_, 1, v_k_2744_);
lean_ctor_set(v_reuseFailAlloc_3317_, 2, v_v_2745_);
lean_ctor_set(v_reuseFailAlloc_3317_, 3, v_r_3244_);
lean_ctor_set(v_reuseFailAlloc_3317_, 4, v_impl_3237_);
v___x_3304_ = v_reuseFailAlloc_3317_;
goto v_reusejp_3303_;
}
v_reusejp_3303_:
{
lean_object* v___x_3306_; uint8_t v_isShared_3307_; uint8_t v_isSharedCheck_3311_; 
v_isSharedCheck_3311_ = !lean_is_exclusive(v_impl_3237_);
if (v_isSharedCheck_3311_ == 0)
{
lean_object* v_unused_3312_; lean_object* v_unused_3313_; lean_object* v_unused_3314_; lean_object* v_unused_3315_; lean_object* v_unused_3316_; 
v_unused_3312_ = lean_ctor_get(v_impl_3237_, 4);
lean_dec(v_unused_3312_);
v_unused_3313_ = lean_ctor_get(v_impl_3237_, 3);
lean_dec(v_unused_3313_);
v_unused_3314_ = lean_ctor_get(v_impl_3237_, 2);
lean_dec(v_unused_3314_);
v_unused_3315_ = lean_ctor_get(v_impl_3237_, 1);
lean_dec(v_unused_3315_);
v_unused_3316_ = lean_ctor_get(v_impl_3237_, 0);
lean_dec(v_unused_3316_);
v___x_3306_ = v_impl_3237_;
v_isShared_3307_ = v_isSharedCheck_3311_;
goto v_resetjp_3305_;
}
else
{
lean_dec(v_impl_3237_);
v___x_3306_ = lean_box(0);
v_isShared_3307_ = v_isSharedCheck_3311_;
goto v_resetjp_3305_;
}
v_resetjp_3305_:
{
lean_object* v___x_3309_; 
if (v_isShared_3307_ == 0)
{
lean_ctor_set(v___x_3306_, 4, v___x_3304_);
lean_ctor_set(v___x_3306_, 3, v_l_3243_);
lean_ctor_set(v___x_3306_, 2, v_v_3242_);
lean_ctor_set(v___x_3306_, 1, v_k_3241_);
lean_ctor_set(v___x_3306_, 0, v___x_3300_);
v___x_3309_ = v___x_3306_;
goto v_reusejp_3308_;
}
else
{
lean_object* v_reuseFailAlloc_3310_; 
v_reuseFailAlloc_3310_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3310_, 0, v___x_3300_);
lean_ctor_set(v_reuseFailAlloc_3310_, 1, v_k_3241_);
lean_ctor_set(v_reuseFailAlloc_3310_, 2, v_v_3242_);
lean_ctor_set(v_reuseFailAlloc_3310_, 3, v_l_3243_);
lean_ctor_set(v_reuseFailAlloc_3310_, 4, v___x_3304_);
v___x_3309_ = v_reuseFailAlloc_3310_;
goto v_reusejp_3308_;
}
v_reusejp_3308_:
{
return v___x_3309_;
}
}
}
}
}
}
}
else
{
lean_object* v_size_3324_; lean_object* v___x_3325_; lean_object* v___x_3327_; 
v_size_3324_ = lean_ctor_get(v_impl_3237_, 0);
v___x_3325_ = lean_nat_add(v___x_3238_, v_size_3324_);
if (v_isShared_2750_ == 0)
{
lean_ctor_set(v___x_2749_, 4, v_impl_3237_);
lean_ctor_set(v___x_2749_, 0, v___x_3325_);
v___x_3327_ = v___x_2749_;
goto v_reusejp_3326_;
}
else
{
lean_object* v_reuseFailAlloc_3328_; 
v_reuseFailAlloc_3328_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3328_, 0, v___x_3325_);
lean_ctor_set(v_reuseFailAlloc_3328_, 1, v_k_2744_);
lean_ctor_set(v_reuseFailAlloc_3328_, 2, v_v_2745_);
lean_ctor_set(v_reuseFailAlloc_3328_, 3, v_l_2746_);
lean_ctor_set(v_reuseFailAlloc_3328_, 4, v_impl_3237_);
v___x_3327_ = v_reuseFailAlloc_3328_;
goto v_reusejp_3326_;
}
v_reusejp_3326_:
{
return v___x_3327_;
}
}
}
else
{
if (lean_obj_tag(v_l_2746_) == 0)
{
lean_object* v_l_3329_; 
v_l_3329_ = lean_ctor_get(v_l_2746_, 3);
if (lean_obj_tag(v_l_3329_) == 0)
{
lean_object* v_r_3330_; 
lean_inc_ref(v_l_3329_);
v_r_3330_ = lean_ctor_get(v_l_2746_, 4);
lean_inc(v_r_3330_);
if (lean_obj_tag(v_r_3330_) == 0)
{
lean_object* v_size_3331_; lean_object* v_k_3332_; lean_object* v_v_3333_; lean_object* v___x_3335_; uint8_t v_isShared_3336_; uint8_t v_isSharedCheck_3346_; 
v_size_3331_ = lean_ctor_get(v_l_2746_, 0);
v_k_3332_ = lean_ctor_get(v_l_2746_, 1);
v_v_3333_ = lean_ctor_get(v_l_2746_, 2);
v_isSharedCheck_3346_ = !lean_is_exclusive(v_l_2746_);
if (v_isSharedCheck_3346_ == 0)
{
lean_object* v_unused_3347_; lean_object* v_unused_3348_; 
v_unused_3347_ = lean_ctor_get(v_l_2746_, 4);
lean_dec(v_unused_3347_);
v_unused_3348_ = lean_ctor_get(v_l_2746_, 3);
lean_dec(v_unused_3348_);
v___x_3335_ = v_l_2746_;
v_isShared_3336_ = v_isSharedCheck_3346_;
goto v_resetjp_3334_;
}
else
{
lean_inc(v_v_3333_);
lean_inc(v_k_3332_);
lean_inc(v_size_3331_);
lean_dec(v_l_2746_);
v___x_3335_ = lean_box(0);
v_isShared_3336_ = v_isSharedCheck_3346_;
goto v_resetjp_3334_;
}
v_resetjp_3334_:
{
lean_object* v_size_3337_; lean_object* v___x_3338_; lean_object* v___x_3339_; lean_object* v___x_3341_; 
v_size_3337_ = lean_ctor_get(v_r_3330_, 0);
v___x_3338_ = lean_nat_add(v___x_3238_, v_size_3331_);
lean_dec(v_size_3331_);
v___x_3339_ = lean_nat_add(v___x_3238_, v_size_3337_);
if (v_isShared_3336_ == 0)
{
lean_ctor_set(v___x_3335_, 4, v_impl_3237_);
lean_ctor_set(v___x_3335_, 3, v_r_3330_);
lean_ctor_set(v___x_3335_, 2, v_v_2745_);
lean_ctor_set(v___x_3335_, 1, v_k_2744_);
lean_ctor_set(v___x_3335_, 0, v___x_3339_);
v___x_3341_ = v___x_3335_;
goto v_reusejp_3340_;
}
else
{
lean_object* v_reuseFailAlloc_3345_; 
v_reuseFailAlloc_3345_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3345_, 0, v___x_3339_);
lean_ctor_set(v_reuseFailAlloc_3345_, 1, v_k_2744_);
lean_ctor_set(v_reuseFailAlloc_3345_, 2, v_v_2745_);
lean_ctor_set(v_reuseFailAlloc_3345_, 3, v_r_3330_);
lean_ctor_set(v_reuseFailAlloc_3345_, 4, v_impl_3237_);
v___x_3341_ = v_reuseFailAlloc_3345_;
goto v_reusejp_3340_;
}
v_reusejp_3340_:
{
lean_object* v___x_3343_; 
if (v_isShared_2750_ == 0)
{
lean_ctor_set(v___x_2749_, 4, v___x_3341_);
lean_ctor_set(v___x_2749_, 3, v_l_3329_);
lean_ctor_set(v___x_2749_, 2, v_v_3333_);
lean_ctor_set(v___x_2749_, 1, v_k_3332_);
lean_ctor_set(v___x_2749_, 0, v___x_3338_);
v___x_3343_ = v___x_2749_;
goto v_reusejp_3342_;
}
else
{
lean_object* v_reuseFailAlloc_3344_; 
v_reuseFailAlloc_3344_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3344_, 0, v___x_3338_);
lean_ctor_set(v_reuseFailAlloc_3344_, 1, v_k_3332_);
lean_ctor_set(v_reuseFailAlloc_3344_, 2, v_v_3333_);
lean_ctor_set(v_reuseFailAlloc_3344_, 3, v_l_3329_);
lean_ctor_set(v_reuseFailAlloc_3344_, 4, v___x_3341_);
v___x_3343_ = v_reuseFailAlloc_3344_;
goto v_reusejp_3342_;
}
v_reusejp_3342_:
{
return v___x_3343_;
}
}
}
}
else
{
lean_object* v_k_3349_; lean_object* v_v_3350_; lean_object* v___x_3352_; uint8_t v_isShared_3353_; uint8_t v_isSharedCheck_3361_; 
v_k_3349_ = lean_ctor_get(v_l_2746_, 1);
v_v_3350_ = lean_ctor_get(v_l_2746_, 2);
v_isSharedCheck_3361_ = !lean_is_exclusive(v_l_2746_);
if (v_isSharedCheck_3361_ == 0)
{
lean_object* v_unused_3362_; lean_object* v_unused_3363_; lean_object* v_unused_3364_; 
v_unused_3362_ = lean_ctor_get(v_l_2746_, 4);
lean_dec(v_unused_3362_);
v_unused_3363_ = lean_ctor_get(v_l_2746_, 3);
lean_dec(v_unused_3363_);
v_unused_3364_ = lean_ctor_get(v_l_2746_, 0);
lean_dec(v_unused_3364_);
v___x_3352_ = v_l_2746_;
v_isShared_3353_ = v_isSharedCheck_3361_;
goto v_resetjp_3351_;
}
else
{
lean_inc(v_v_3350_);
lean_inc(v_k_3349_);
lean_dec(v_l_2746_);
v___x_3352_ = lean_box(0);
v_isShared_3353_ = v_isSharedCheck_3361_;
goto v_resetjp_3351_;
}
v_resetjp_3351_:
{
lean_object* v___x_3354_; lean_object* v___x_3356_; 
v___x_3354_ = lean_unsigned_to_nat(3u);
if (v_isShared_3353_ == 0)
{
lean_ctor_set(v___x_3352_, 3, v_r_3330_);
lean_ctor_set(v___x_3352_, 2, v_v_2745_);
lean_ctor_set(v___x_3352_, 1, v_k_2744_);
lean_ctor_set(v___x_3352_, 0, v___x_3238_);
v___x_3356_ = v___x_3352_;
goto v_reusejp_3355_;
}
else
{
lean_object* v_reuseFailAlloc_3360_; 
v_reuseFailAlloc_3360_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3360_, 0, v___x_3238_);
lean_ctor_set(v_reuseFailAlloc_3360_, 1, v_k_2744_);
lean_ctor_set(v_reuseFailAlloc_3360_, 2, v_v_2745_);
lean_ctor_set(v_reuseFailAlloc_3360_, 3, v_r_3330_);
lean_ctor_set(v_reuseFailAlloc_3360_, 4, v_r_3330_);
v___x_3356_ = v_reuseFailAlloc_3360_;
goto v_reusejp_3355_;
}
v_reusejp_3355_:
{
lean_object* v___x_3358_; 
if (v_isShared_2750_ == 0)
{
lean_ctor_set(v___x_2749_, 4, v___x_3356_);
lean_ctor_set(v___x_2749_, 3, v_l_3329_);
lean_ctor_set(v___x_2749_, 2, v_v_3350_);
lean_ctor_set(v___x_2749_, 1, v_k_3349_);
lean_ctor_set(v___x_2749_, 0, v___x_3354_);
v___x_3358_ = v___x_2749_;
goto v_reusejp_3357_;
}
else
{
lean_object* v_reuseFailAlloc_3359_; 
v_reuseFailAlloc_3359_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3359_, 0, v___x_3354_);
lean_ctor_set(v_reuseFailAlloc_3359_, 1, v_k_3349_);
lean_ctor_set(v_reuseFailAlloc_3359_, 2, v_v_3350_);
lean_ctor_set(v_reuseFailAlloc_3359_, 3, v_l_3329_);
lean_ctor_set(v_reuseFailAlloc_3359_, 4, v___x_3356_);
v___x_3358_ = v_reuseFailAlloc_3359_;
goto v_reusejp_3357_;
}
v_reusejp_3357_:
{
return v___x_3358_;
}
}
}
}
}
else
{
lean_object* v_r_3365_; 
v_r_3365_ = lean_ctor_get(v_l_2746_, 4);
lean_inc(v_r_3365_);
if (lean_obj_tag(v_r_3365_) == 0)
{
lean_object* v_k_3366_; lean_object* v_v_3367_; lean_object* v___x_3369_; uint8_t v_isShared_3370_; uint8_t v_isSharedCheck_3390_; 
lean_inc(v_l_3329_);
v_k_3366_ = lean_ctor_get(v_l_2746_, 1);
v_v_3367_ = lean_ctor_get(v_l_2746_, 2);
v_isSharedCheck_3390_ = !lean_is_exclusive(v_l_2746_);
if (v_isSharedCheck_3390_ == 0)
{
lean_object* v_unused_3391_; lean_object* v_unused_3392_; lean_object* v_unused_3393_; 
v_unused_3391_ = lean_ctor_get(v_l_2746_, 4);
lean_dec(v_unused_3391_);
v_unused_3392_ = lean_ctor_get(v_l_2746_, 3);
lean_dec(v_unused_3392_);
v_unused_3393_ = lean_ctor_get(v_l_2746_, 0);
lean_dec(v_unused_3393_);
v___x_3369_ = v_l_2746_;
v_isShared_3370_ = v_isSharedCheck_3390_;
goto v_resetjp_3368_;
}
else
{
lean_inc(v_v_3367_);
lean_inc(v_k_3366_);
lean_dec(v_l_2746_);
v___x_3369_ = lean_box(0);
v_isShared_3370_ = v_isSharedCheck_3390_;
goto v_resetjp_3368_;
}
v_resetjp_3368_:
{
lean_object* v_k_3371_; lean_object* v_v_3372_; lean_object* v___x_3374_; uint8_t v_isShared_3375_; uint8_t v_isSharedCheck_3386_; 
v_k_3371_ = lean_ctor_get(v_r_3365_, 1);
v_v_3372_ = lean_ctor_get(v_r_3365_, 2);
v_isSharedCheck_3386_ = !lean_is_exclusive(v_r_3365_);
if (v_isSharedCheck_3386_ == 0)
{
lean_object* v_unused_3387_; lean_object* v_unused_3388_; lean_object* v_unused_3389_; 
v_unused_3387_ = lean_ctor_get(v_r_3365_, 4);
lean_dec(v_unused_3387_);
v_unused_3388_ = lean_ctor_get(v_r_3365_, 3);
lean_dec(v_unused_3388_);
v_unused_3389_ = lean_ctor_get(v_r_3365_, 0);
lean_dec(v_unused_3389_);
v___x_3374_ = v_r_3365_;
v_isShared_3375_ = v_isSharedCheck_3386_;
goto v_resetjp_3373_;
}
else
{
lean_inc(v_v_3372_);
lean_inc(v_k_3371_);
lean_dec(v_r_3365_);
v___x_3374_ = lean_box(0);
v_isShared_3375_ = v_isSharedCheck_3386_;
goto v_resetjp_3373_;
}
v_resetjp_3373_:
{
lean_object* v___x_3376_; lean_object* v___x_3378_; 
v___x_3376_ = lean_unsigned_to_nat(3u);
if (v_isShared_3375_ == 0)
{
lean_ctor_set(v___x_3374_, 4, v_l_3329_);
lean_ctor_set(v___x_3374_, 3, v_l_3329_);
lean_ctor_set(v___x_3374_, 2, v_v_3367_);
lean_ctor_set(v___x_3374_, 1, v_k_3366_);
lean_ctor_set(v___x_3374_, 0, v___x_3238_);
v___x_3378_ = v___x_3374_;
goto v_reusejp_3377_;
}
else
{
lean_object* v_reuseFailAlloc_3385_; 
v_reuseFailAlloc_3385_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3385_, 0, v___x_3238_);
lean_ctor_set(v_reuseFailAlloc_3385_, 1, v_k_3366_);
lean_ctor_set(v_reuseFailAlloc_3385_, 2, v_v_3367_);
lean_ctor_set(v_reuseFailAlloc_3385_, 3, v_l_3329_);
lean_ctor_set(v_reuseFailAlloc_3385_, 4, v_l_3329_);
v___x_3378_ = v_reuseFailAlloc_3385_;
goto v_reusejp_3377_;
}
v_reusejp_3377_:
{
lean_object* v___x_3380_; 
if (v_isShared_3370_ == 0)
{
lean_ctor_set(v___x_3369_, 4, v_l_3329_);
lean_ctor_set(v___x_3369_, 2, v_v_2745_);
lean_ctor_set(v___x_3369_, 1, v_k_2744_);
lean_ctor_set(v___x_3369_, 0, v___x_3238_);
v___x_3380_ = v___x_3369_;
goto v_reusejp_3379_;
}
else
{
lean_object* v_reuseFailAlloc_3384_; 
v_reuseFailAlloc_3384_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3384_, 0, v___x_3238_);
lean_ctor_set(v_reuseFailAlloc_3384_, 1, v_k_2744_);
lean_ctor_set(v_reuseFailAlloc_3384_, 2, v_v_2745_);
lean_ctor_set(v_reuseFailAlloc_3384_, 3, v_l_3329_);
lean_ctor_set(v_reuseFailAlloc_3384_, 4, v_l_3329_);
v___x_3380_ = v_reuseFailAlloc_3384_;
goto v_reusejp_3379_;
}
v_reusejp_3379_:
{
lean_object* v___x_3382_; 
if (v_isShared_2750_ == 0)
{
lean_ctor_set(v___x_2749_, 4, v___x_3380_);
lean_ctor_set(v___x_2749_, 3, v___x_3378_);
lean_ctor_set(v___x_2749_, 2, v_v_3372_);
lean_ctor_set(v___x_2749_, 1, v_k_3371_);
lean_ctor_set(v___x_2749_, 0, v___x_3376_);
v___x_3382_ = v___x_2749_;
goto v_reusejp_3381_;
}
else
{
lean_object* v_reuseFailAlloc_3383_; 
v_reuseFailAlloc_3383_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3383_, 0, v___x_3376_);
lean_ctor_set(v_reuseFailAlloc_3383_, 1, v_k_3371_);
lean_ctor_set(v_reuseFailAlloc_3383_, 2, v_v_3372_);
lean_ctor_set(v_reuseFailAlloc_3383_, 3, v___x_3378_);
lean_ctor_set(v_reuseFailAlloc_3383_, 4, v___x_3380_);
v___x_3382_ = v_reuseFailAlloc_3383_;
goto v_reusejp_3381_;
}
v_reusejp_3381_:
{
return v___x_3382_;
}
}
}
}
}
}
else
{
lean_object* v___x_3394_; lean_object* v___x_3396_; 
v___x_3394_ = lean_unsigned_to_nat(2u);
if (v_isShared_2750_ == 0)
{
lean_ctor_set(v___x_2749_, 4, v_r_3365_);
lean_ctor_set(v___x_2749_, 0, v___x_3394_);
v___x_3396_ = v___x_2749_;
goto v_reusejp_3395_;
}
else
{
lean_object* v_reuseFailAlloc_3397_; 
v_reuseFailAlloc_3397_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3397_, 0, v___x_3394_);
lean_ctor_set(v_reuseFailAlloc_3397_, 1, v_k_2744_);
lean_ctor_set(v_reuseFailAlloc_3397_, 2, v_v_2745_);
lean_ctor_set(v_reuseFailAlloc_3397_, 3, v_l_2746_);
lean_ctor_set(v_reuseFailAlloc_3397_, 4, v_r_3365_);
v___x_3396_ = v_reuseFailAlloc_3397_;
goto v_reusejp_3395_;
}
v_reusejp_3395_:
{
return v___x_3396_;
}
}
}
}
else
{
lean_object* v___x_3399_; 
if (v_isShared_2750_ == 0)
{
lean_ctor_set(v___x_2749_, 4, v_l_2746_);
lean_ctor_set(v___x_2749_, 0, v___x_3238_);
v___x_3399_ = v___x_2749_;
goto v_reusejp_3398_;
}
else
{
lean_object* v_reuseFailAlloc_3400_; 
v_reuseFailAlloc_3400_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3400_, 0, v___x_3238_);
lean_ctor_set(v_reuseFailAlloc_3400_, 1, v_k_2744_);
lean_ctor_set(v_reuseFailAlloc_3400_, 2, v_v_2745_);
lean_ctor_set(v_reuseFailAlloc_3400_, 3, v_l_2746_);
lean_ctor_set(v_reuseFailAlloc_3400_, 4, v_l_2746_);
v___x_3399_ = v_reuseFailAlloc_3400_;
goto v_reusejp_3398_;
}
v_reusejp_3398_:
{
return v___x_3399_;
}
}
}
}
}
}
}
else
{
return v_t_2743_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0___redArg___boxed(lean_object* v_k_3403_, lean_object* v_t_3404_){
_start:
{
lean_object* v_res_3405_; 
v_res_3405_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0___redArg(v_k_3403_, v_t_3404_);
lean_dec(v_k_3403_);
return v_res_3405_;
}
}
LEAN_EXPORT lean_object* l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___lam__0(lean_object* v_declName_3406_, lean_object* v_x_3407_){
_start:
{
lean_object* v___x_3408_; 
v___x_3408_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0___redArg(v_declName_3406_, v_x_3407_);
return v___x_3408_;
}
}
LEAN_EXPORT lean_object* l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___lam__0___boxed(lean_object* v_declName_3409_, lean_object* v_x_3410_){
_start:
{
lean_object* v_res_3411_; 
v_res_3411_ = l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___lam__0(v_declName_3409_, v_x_3410_);
lean_dec(v_declName_3409_);
return v_res_3411_;
}
}
static lean_object* _init_l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___closed__1(void){
_start:
{
lean_object* v___x_3413_; lean_object* v___x_3414_; 
v___x_3413_ = ((lean_object*)(l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___closed__0));
v___x_3414_ = l_Lean_stringToMessageData(v___x_3413_);
return v___x_3414_;
}
}
LEAN_EXPORT lean_object* l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0(lean_object* v_declName_3415_, lean_object* v___y_3416_, lean_object* v___y_3417_, lean_object* v___y_3418_, lean_object* v___y_3419_, lean_object* v___y_3420_, lean_object* v___y_3421_){
_start:
{
lean_object* v___f_3423_; lean_object* v___y_3425_; lean_object* v___y_3426_; lean_object* v___x_3470_; lean_object* v_env_3471_; lean_object* v___x_3472_; 
lean_inc(v_declName_3415_);
v___f_3423_ = lean_alloc_closure((void*)(l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3423_, 0, v_declName_3415_);
v___x_3470_ = lean_st_ref_get(v___y_3421_);
v_env_3471_ = lean_ctor_get(v___x_3470_, 0);
lean_inc_ref(v_env_3471_);
lean_dec(v___x_3470_);
v___x_3472_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_3471_, v_declName_3415_);
lean_dec_ref(v_env_3471_);
if (lean_obj_tag(v___x_3472_) == 0)
{
lean_dec(v_declName_3415_);
v___y_3425_ = v___y_3419_;
v___y_3426_ = v___y_3421_;
goto v___jp_3424_;
}
else
{
uint8_t v___x_3473_; lean_object* v___x_3474_; lean_object* v___x_3475_; lean_object* v___x_3476_; lean_object* v___x_3477_; lean_object* v___x_3478_; lean_object* v___x_3479_; 
lean_dec_ref_known(v___x_3472_, 1);
lean_dec_ref(v___f_3423_);
v___x_3473_ = 0;
v___x_3474_ = lean_obj_once(&l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___closed__1, &l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___closed__1_once, _init_l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___closed__1);
v___x_3475_ = l_Lean_MessageData_ofConstName(v_declName_3415_, v___x_3473_);
v___x_3476_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3476_, 0, v___x_3474_);
lean_ctor_set(v___x_3476_, 1, v___x_3475_);
v___x_3477_ = lean_obj_once(&l_Lean_addMarkdownDocString___redArg___lam__5___closed__3, &l_Lean_addMarkdownDocString___redArg___lam__5___closed__3_once, _init_l_Lean_addMarkdownDocString___redArg___lam__5___closed__3);
v___x_3478_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3478_, 0, v___x_3476_);
lean_ctor_set(v___x_3478_, 1, v___x_3477_);
v___x_3479_ = l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(v___x_3478_, v___y_3416_, v___y_3417_, v___y_3418_, v___y_3419_, v___y_3420_, v___y_3421_);
return v___x_3479_;
}
v___jp_3424_:
{
lean_object* v___x_3427_; lean_object* v_env_3428_; lean_object* v_nextMacroScope_3429_; lean_object* v_ngen_3430_; lean_object* v_auxDeclNGen_3431_; lean_object* v_traceState_3432_; lean_object* v_recordedDeps_3433_; lean_object* v_messages_3434_; lean_object* v_infoState_3435_; lean_object* v_snapshotTasks_3436_; lean_object* v___x_3438_; uint8_t v_isShared_3439_; uint8_t v_isSharedCheck_3468_; 
v___x_3427_ = lean_st_ref_take(v___y_3426_);
v_env_3428_ = lean_ctor_get(v___x_3427_, 0);
v_nextMacroScope_3429_ = lean_ctor_get(v___x_3427_, 1);
v_ngen_3430_ = lean_ctor_get(v___x_3427_, 2);
v_auxDeclNGen_3431_ = lean_ctor_get(v___x_3427_, 3);
v_traceState_3432_ = lean_ctor_get(v___x_3427_, 4);
v_recordedDeps_3433_ = lean_ctor_get(v___x_3427_, 6);
v_messages_3434_ = lean_ctor_get(v___x_3427_, 7);
v_infoState_3435_ = lean_ctor_get(v___x_3427_, 8);
v_snapshotTasks_3436_ = lean_ctor_get(v___x_3427_, 9);
v_isSharedCheck_3468_ = !lean_is_exclusive(v___x_3427_);
if (v_isSharedCheck_3468_ == 0)
{
lean_object* v_unused_3469_; 
v_unused_3469_ = lean_ctor_get(v___x_3427_, 5);
lean_dec(v_unused_3469_);
v___x_3438_ = v___x_3427_;
v_isShared_3439_ = v_isSharedCheck_3468_;
goto v_resetjp_3437_;
}
else
{
lean_inc(v_snapshotTasks_3436_);
lean_inc(v_infoState_3435_);
lean_inc(v_messages_3434_);
lean_inc(v_recordedDeps_3433_);
lean_inc(v_traceState_3432_);
lean_inc(v_auxDeclNGen_3431_);
lean_inc(v_ngen_3430_);
lean_inc(v_nextMacroScope_3429_);
lean_inc(v_env_3428_);
lean_dec(v___x_3427_);
v___x_3438_ = lean_box(0);
v_isShared_3439_ = v_isSharedCheck_3468_;
goto v_resetjp_3437_;
}
v_resetjp_3437_:
{
lean_object* v___x_3440_; lean_object* v___x_3441_; lean_object* v___x_3442_; uint8_t v___x_3443_; lean_object* v___x_3444_; lean_object* v___x_3445_; lean_object* v___x_3446_; lean_object* v___x_3448_; 
v___x_3440_ = l_Lean_docStringExt;
v___x_3441_ = lean_box(2);
v___x_3442_ = lean_box(0);
v___x_3443_ = 1;
v___x_3444_ = lean_box(0);
v___x_3445_ = l_Lean_PersistentEnvExtension_modifyState___redArg(v___x_3440_, v_env_3428_, v___f_3423_, v___x_3441_, v___x_3442_, v___x_3443_, v___x_3444_);
v___x_3446_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1);
if (v_isShared_3439_ == 0)
{
lean_ctor_set(v___x_3438_, 5, v___x_3446_);
lean_ctor_set(v___x_3438_, 0, v___x_3445_);
v___x_3448_ = v___x_3438_;
goto v_reusejp_3447_;
}
else
{
lean_object* v_reuseFailAlloc_3467_; 
v_reuseFailAlloc_3467_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_3467_, 0, v___x_3445_);
lean_ctor_set(v_reuseFailAlloc_3467_, 1, v_nextMacroScope_3429_);
lean_ctor_set(v_reuseFailAlloc_3467_, 2, v_ngen_3430_);
lean_ctor_set(v_reuseFailAlloc_3467_, 3, v_auxDeclNGen_3431_);
lean_ctor_set(v_reuseFailAlloc_3467_, 4, v_traceState_3432_);
lean_ctor_set(v_reuseFailAlloc_3467_, 5, v___x_3446_);
lean_ctor_set(v_reuseFailAlloc_3467_, 6, v_recordedDeps_3433_);
lean_ctor_set(v_reuseFailAlloc_3467_, 7, v_messages_3434_);
lean_ctor_set(v_reuseFailAlloc_3467_, 8, v_infoState_3435_);
lean_ctor_set(v_reuseFailAlloc_3467_, 9, v_snapshotTasks_3436_);
v___x_3448_ = v_reuseFailAlloc_3467_;
goto v_reusejp_3447_;
}
v_reusejp_3447_:
{
lean_object* v___x_3449_; lean_object* v___x_3450_; lean_object* v_mctx_3451_; lean_object* v_zetaDeltaFVarIds_3452_; lean_object* v_postponed_3453_; lean_object* v_diag_3454_; lean_object* v___x_3456_; uint8_t v_isShared_3457_; uint8_t v_isSharedCheck_3465_; 
v___x_3449_ = lean_st_ref_put(v___y_3426_, v___x_3448_);
v___x_3450_ = lean_st_ref_take(v___y_3425_);
v_mctx_3451_ = lean_ctor_get(v___x_3450_, 0);
v_zetaDeltaFVarIds_3452_ = lean_ctor_get(v___x_3450_, 2);
v_postponed_3453_ = lean_ctor_get(v___x_3450_, 3);
v_diag_3454_ = lean_ctor_get(v___x_3450_, 4);
v_isSharedCheck_3465_ = !lean_is_exclusive(v___x_3450_);
if (v_isSharedCheck_3465_ == 0)
{
lean_object* v_unused_3466_; 
v_unused_3466_ = lean_ctor_get(v___x_3450_, 1);
lean_dec(v_unused_3466_);
v___x_3456_ = v___x_3450_;
v_isShared_3457_ = v_isSharedCheck_3465_;
goto v_resetjp_3455_;
}
else
{
lean_inc(v_diag_3454_);
lean_inc(v_postponed_3453_);
lean_inc(v_zetaDeltaFVarIds_3452_);
lean_inc(v_mctx_3451_);
lean_dec(v___x_3450_);
v___x_3456_ = lean_box(0);
v_isShared_3457_ = v_isSharedCheck_3465_;
goto v_resetjp_3455_;
}
v_resetjp_3455_:
{
lean_object* v___x_3458_; lean_object* v___x_3459_; lean_object* v___x_3461_; 
v___x_3458_ = lean_box(0);
v___x_3459_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2);
if (v_isShared_3457_ == 0)
{
lean_ctor_set(v___x_3456_, 1, v___x_3459_);
v___x_3461_ = v___x_3456_;
goto v_reusejp_3460_;
}
else
{
lean_object* v_reuseFailAlloc_3464_; 
v_reuseFailAlloc_3464_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3464_, 0, v_mctx_3451_);
lean_ctor_set(v_reuseFailAlloc_3464_, 1, v___x_3459_);
lean_ctor_set(v_reuseFailAlloc_3464_, 2, v_zetaDeltaFVarIds_3452_);
lean_ctor_set(v_reuseFailAlloc_3464_, 3, v_postponed_3453_);
lean_ctor_set(v_reuseFailAlloc_3464_, 4, v_diag_3454_);
v___x_3461_ = v_reuseFailAlloc_3464_;
goto v_reusejp_3460_;
}
v_reusejp_3460_:
{
lean_object* v___x_3462_; lean_object* v___x_3463_; 
v___x_3462_ = lean_st_ref_put(v___y_3425_, v___x_3461_);
v___x_3463_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3463_, 0, v___x_3458_);
return v___x_3463_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___boxed(lean_object* v_declName_3480_, lean_object* v___y_3481_, lean_object* v___y_3482_, lean_object* v___y_3483_, lean_object* v___y_3484_, lean_object* v___y_3485_, lean_object* v___y_3486_, lean_object* v___y_3487_){
_start:
{
lean_object* v_res_3488_; 
v_res_3488_ = l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0(v_declName_3480_, v___y_3481_, v___y_3482_, v___y_3483_, v___y_3484_, v___y_3485_, v___y_3486_);
lean_dec(v___y_3486_);
lean_dec_ref(v___y_3485_);
lean_dec(v___y_3484_);
lean_dec_ref(v___y_3483_);
lean_dec(v___y_3482_);
lean_dec_ref(v___y_3481_);
return v_res_3488_;
}
}
static lean_object* _init_l_Lean_makeDocStringVerso___closed__1(void){
_start:
{
lean_object* v___x_3490_; lean_object* v___x_3491_; 
v___x_3490_ = ((lean_object*)(l_Lean_makeDocStringVerso___closed__0));
v___x_3491_ = l_Lean_stringToMessageData(v___x_3490_);
return v___x_3491_;
}
}
static lean_object* _init_l_Lean_makeDocStringVerso___closed__3(void){
_start:
{
lean_object* v___x_3493_; lean_object* v___x_3494_; 
v___x_3493_ = ((lean_object*)(l_Lean_makeDocStringVerso___closed__2));
v___x_3494_ = l_Lean_stringToMessageData(v___x_3493_);
return v___x_3494_;
}
}
static lean_object* _init_l_Lean_makeDocStringVerso___closed__5(void){
_start:
{
lean_object* v___x_3496_; lean_object* v___x_3497_; 
v___x_3496_ = ((lean_object*)(l_Lean_makeDocStringVerso___closed__4));
v___x_3497_ = l_Lean_stringToMessageData(v___x_3496_);
return v___x_3497_;
}
}
static lean_object* _init_l_Lean_makeDocStringVerso___closed__7(void){
_start:
{
lean_object* v___x_3499_; lean_object* v___x_3500_; 
v___x_3499_ = ((lean_object*)(l_Lean_makeDocStringVerso___closed__6));
v___x_3500_ = l_Lean_stringToMessageData(v___x_3499_);
return v___x_3500_;
}
}
LEAN_EXPORT lean_object* l_Lean_makeDocStringVerso(lean_object* v_declName_3501_, lean_object* v_a_3502_, lean_object* v_a_3503_, lean_object* v_a_3504_, lean_object* v_a_3505_, lean_object* v_a_3506_, lean_object* v_a_3507_){
_start:
{
lean_object* v___x_3509_; lean_object* v_env_3510_; lean_object* v_ref_3511_; uint8_t v___x_3512_; lean_object* v___x_3513_; 
v___x_3509_ = lean_st_ref_get(v_a_3507_);
v_env_3510_ = lean_ctor_get(v___x_3509_, 0);
lean_inc_ref(v_env_3510_);
lean_dec(v___x_3509_);
v_ref_3511_ = lean_ctor_get(v_a_3506_, 2);
v___x_3512_ = 1;
lean_inc(v_declName_3501_);
v___x_3513_ = l_Lean_findInternalDocString_x3f(v_env_3510_, v_declName_3501_, v___x_3512_);
if (lean_obj_tag(v___x_3513_) == 0)
{
lean_object* v_a_3514_; 
v_a_3514_ = lean_ctor_get(v___x_3513_, 0);
lean_inc(v_a_3514_);
lean_dec_ref_known(v___x_3513_, 1);
if (lean_obj_tag(v_a_3514_) == 1)
{
lean_object* v_val_3515_; 
v_val_3515_ = lean_ctor_get(v_a_3514_, 0);
lean_inc(v_val_3515_);
lean_dec_ref_known(v_a_3514_, 1);
if (lean_obj_tag(v_val_3515_) == 0)
{
lean_object* v_val_3516_; lean_object* v___x_3518_; uint8_t v_isShared_3519_; uint8_t v_isSharedCheck_3537_; 
v_val_3516_ = lean_ctor_get(v_val_3515_, 0);
v_isSharedCheck_3537_ = !lean_is_exclusive(v_val_3515_);
if (v_isSharedCheck_3537_ == 0)
{
v___x_3518_ = v_val_3515_;
v_isShared_3519_ = v_isSharedCheck_3537_;
goto v_resetjp_3517_;
}
else
{
lean_inc(v_val_3516_);
lean_dec(v_val_3515_);
v___x_3518_ = lean_box(0);
v_isShared_3519_ = v_isSharedCheck_3537_;
goto v_resetjp_3517_;
}
v_resetjp_3517_:
{
lean_object* v___x_3520_; 
v___x_3520_ = l_Lean_removeBuiltinDocString(v_declName_3501_);
if (lean_obj_tag(v___x_3520_) == 0)
{
lean_object* v___x_3521_; 
lean_dec_ref_known(v___x_3520_, 1);
lean_del_object(v___x_3518_);
lean_inc(v_declName_3501_);
v___x_3521_ = l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0(v_declName_3501_, v_a_3502_, v_a_3503_, v_a_3504_, v_a_3505_, v_a_3506_, v_a_3507_);
if (lean_obj_tag(v___x_3521_) == 0)
{
lean_object* v___x_3522_; 
lean_dec_ref_known(v___x_3521_, 1);
v___x_3522_ = l_Lean_addVersoDocStringFromString(v_declName_3501_, v_val_3516_, v_a_3502_, v_a_3503_, v_a_3504_, v_a_3505_, v_a_3506_, v_a_3507_);
return v___x_3522_;
}
else
{
lean_dec(v_val_3516_);
lean_dec(v_declName_3501_);
return v___x_3521_;
}
}
else
{
lean_object* v_a_3523_; lean_object* v___x_3525_; uint8_t v_isShared_3526_; uint8_t v_isSharedCheck_3536_; 
lean_dec(v_val_3516_);
lean_dec(v_declName_3501_);
v_a_3523_ = lean_ctor_get(v___x_3520_, 0);
v_isSharedCheck_3536_ = !lean_is_exclusive(v___x_3520_);
if (v_isSharedCheck_3536_ == 0)
{
v___x_3525_ = v___x_3520_;
v_isShared_3526_ = v_isSharedCheck_3536_;
goto v_resetjp_3524_;
}
else
{
lean_inc(v_a_3523_);
lean_dec(v___x_3520_);
v___x_3525_ = lean_box(0);
v_isShared_3526_ = v_isSharedCheck_3536_;
goto v_resetjp_3524_;
}
v_resetjp_3524_:
{
lean_object* v___x_3527_; lean_object* v___x_3529_; 
v___x_3527_ = lean_io_error_to_string(v_a_3523_);
if (v_isShared_3519_ == 0)
{
lean_ctor_set_tag(v___x_3518_, 3);
lean_ctor_set(v___x_3518_, 0, v___x_3527_);
v___x_3529_ = v___x_3518_;
goto v_reusejp_3528_;
}
else
{
lean_object* v_reuseFailAlloc_3535_; 
v_reuseFailAlloc_3535_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3535_, 0, v___x_3527_);
v___x_3529_ = v_reuseFailAlloc_3535_;
goto v_reusejp_3528_;
}
v_reusejp_3528_:
{
lean_object* v___x_3530_; lean_object* v___x_3531_; lean_object* v___x_3533_; 
v___x_3530_ = l_Lean_MessageData_ofFormat(v___x_3529_);
lean_inc(v_ref_3511_);
v___x_3531_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3531_, 0, v_ref_3511_);
lean_ctor_set(v___x_3531_, 1, v___x_3530_);
if (v_isShared_3526_ == 0)
{
lean_ctor_set(v___x_3525_, 0, v___x_3531_);
v___x_3533_ = v___x_3525_;
goto v_reusejp_3532_;
}
else
{
lean_object* v_reuseFailAlloc_3534_; 
v_reuseFailAlloc_3534_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3534_, 0, v___x_3531_);
v___x_3533_ = v_reuseFailAlloc_3534_;
goto v_reusejp_3532_;
}
v_reusejp_3532_:
{
return v___x_3533_;
}
}
}
}
}
}
else
{
lean_object* v___x_3538_; uint8_t v___x_3539_; lean_object* v___x_3540_; lean_object* v___x_3541_; lean_object* v___x_3542_; lean_object* v___x_3543_; lean_object* v___x_3544_; 
lean_dec(v_val_3515_);
v___x_3538_ = lean_obj_once(&l_Lean_makeDocStringVerso___closed__1, &l_Lean_makeDocStringVerso___closed__1_once, _init_l_Lean_makeDocStringVerso___closed__1);
v___x_3539_ = 0;
v___x_3540_ = l_Lean_MessageData_ofConstName(v_declName_3501_, v___x_3539_);
v___x_3541_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3541_, 0, v___x_3538_);
lean_ctor_set(v___x_3541_, 1, v___x_3540_);
v___x_3542_ = lean_obj_once(&l_Lean_makeDocStringVerso___closed__3, &l_Lean_makeDocStringVerso___closed__3_once, _init_l_Lean_makeDocStringVerso___closed__3);
v___x_3543_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3543_, 0, v___x_3541_);
lean_ctor_set(v___x_3543_, 1, v___x_3542_);
v___x_3544_ = l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(v___x_3543_, v_a_3502_, v_a_3503_, v_a_3504_, v_a_3505_, v_a_3506_, v_a_3507_);
return v___x_3544_;
}
}
else
{
lean_object* v___x_3545_; uint8_t v___x_3546_; lean_object* v___x_3547_; lean_object* v___x_3548_; lean_object* v___x_3549_; lean_object* v___x_3550_; lean_object* v___x_3551_; 
lean_dec(v_a_3514_);
v___x_3545_ = lean_obj_once(&l_Lean_makeDocStringVerso___closed__5, &l_Lean_makeDocStringVerso___closed__5_once, _init_l_Lean_makeDocStringVerso___closed__5);
v___x_3546_ = 0;
v___x_3547_ = l_Lean_MessageData_ofConstName(v_declName_3501_, v___x_3546_);
v___x_3548_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3548_, 0, v___x_3545_);
lean_ctor_set(v___x_3548_, 1, v___x_3547_);
v___x_3549_ = lean_obj_once(&l_Lean_makeDocStringVerso___closed__7, &l_Lean_makeDocStringVerso___closed__7_once, _init_l_Lean_makeDocStringVerso___closed__7);
v___x_3550_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3550_, 0, v___x_3548_);
lean_ctor_set(v___x_3550_, 1, v___x_3549_);
v___x_3551_ = l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(v___x_3550_, v_a_3502_, v_a_3503_, v_a_3504_, v_a_3505_, v_a_3506_, v_a_3507_);
return v___x_3551_;
}
}
else
{
lean_object* v_a_3552_; lean_object* v___x_3554_; uint8_t v_isShared_3555_; uint8_t v_isSharedCheck_3563_; 
lean_dec(v_declName_3501_);
v_a_3552_ = lean_ctor_get(v___x_3513_, 0);
v_isSharedCheck_3563_ = !lean_is_exclusive(v___x_3513_);
if (v_isSharedCheck_3563_ == 0)
{
v___x_3554_ = v___x_3513_;
v_isShared_3555_ = v_isSharedCheck_3563_;
goto v_resetjp_3553_;
}
else
{
lean_inc(v_a_3552_);
lean_dec(v___x_3513_);
v___x_3554_ = lean_box(0);
v_isShared_3555_ = v_isSharedCheck_3563_;
goto v_resetjp_3553_;
}
v_resetjp_3553_:
{
lean_object* v___x_3556_; lean_object* v___x_3557_; lean_object* v___x_3558_; lean_object* v___x_3559_; lean_object* v___x_3561_; 
v___x_3556_ = lean_io_error_to_string(v_a_3552_);
v___x_3557_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3557_, 0, v___x_3556_);
v___x_3558_ = l_Lean_MessageData_ofFormat(v___x_3557_);
lean_inc(v_ref_3511_);
v___x_3559_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3559_, 0, v_ref_3511_);
lean_ctor_set(v___x_3559_, 1, v___x_3558_);
if (v_isShared_3555_ == 0)
{
lean_ctor_set(v___x_3554_, 0, v___x_3559_);
v___x_3561_ = v___x_3554_;
goto v_reusejp_3560_;
}
else
{
lean_object* v_reuseFailAlloc_3562_; 
v_reuseFailAlloc_3562_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3562_, 0, v___x_3559_);
v___x_3561_ = v_reuseFailAlloc_3562_;
goto v_reusejp_3560_;
}
v_reusejp_3560_:
{
return v___x_3561_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_makeDocStringVerso___boxed(lean_object* v_declName_3564_, lean_object* v_a_3565_, lean_object* v_a_3566_, lean_object* v_a_3567_, lean_object* v_a_3568_, lean_object* v_a_3569_, lean_object* v_a_3570_, lean_object* v_a_3571_){
_start:
{
lean_object* v_res_3572_; 
v_res_3572_ = l_Lean_makeDocStringVerso(v_declName_3564_, v_a_3565_, v_a_3566_, v_a_3567_, v_a_3568_, v_a_3569_, v_a_3570_);
lean_dec(v_a_3570_);
lean_dec_ref(v_a_3569_);
lean_dec(v_a_3568_);
lean_dec_ref(v_a_3567_);
lean_dec(v_a_3566_);
lean_dec_ref(v_a_3565_);
return v_res_3572_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0(lean_object* v_00_u03b2_3573_, lean_object* v_k_3574_, lean_object* v_t_3575_, lean_object* v_h_3576_){
_start:
{
lean_object* v___x_3577_; 
v___x_3577_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0___redArg(v_k_3574_, v_t_3575_);
return v___x_3577_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0___boxed(lean_object* v_00_u03b2_3578_, lean_object* v_k_3579_, lean_object* v_t_3580_, lean_object* v_h_3581_){
_start:
{
lean_object* v_res_3582_; 
v_res_3582_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0(v_00_u03b2_3578_, v_k_3579_, v_t_3580_, v_h_3581_);
lean_dec(v_k_3579_);
return v_res_3582_;
}
}
LEAN_EXPORT lean_object* l_Lean_addDocString(lean_object* v_declName_3583_, lean_object* v_binders_3584_, lean_object* v_docComment_3585_, lean_object* v_a_3586_, lean_object* v_a_3587_, lean_object* v_a_3588_, lean_object* v_a_3589_, lean_object* v_a_3590_, lean_object* v_a_3591_){
_start:
{
uint8_t v___x_3593_; lean_object* v___x_3594_; 
v___x_3593_ = l_Lean_isVersoDocComment(v_docComment_3585_);
v___x_3594_ = l_Lean_addDocStringOf(v___x_3593_, v_declName_3583_, v_binders_3584_, v_docComment_3585_, v_a_3586_, v_a_3587_, v_a_3588_, v_a_3589_, v_a_3590_, v_a_3591_);
return v___x_3594_;
}
}
LEAN_EXPORT lean_object* l_Lean_addDocString___boxed(lean_object* v_declName_3595_, lean_object* v_binders_3596_, lean_object* v_docComment_3597_, lean_object* v_a_3598_, lean_object* v_a_3599_, lean_object* v_a_3600_, lean_object* v_a_3601_, lean_object* v_a_3602_, lean_object* v_a_3603_, lean_object* v_a_3604_){
_start:
{
lean_object* v_res_3605_; 
v_res_3605_ = l_Lean_addDocString(v_declName_3595_, v_binders_3596_, v_docComment_3597_, v_a_3598_, v_a_3599_, v_a_3600_, v_a_3601_, v_a_3602_, v_a_3603_);
lean_dec(v_a_3603_);
lean_dec_ref(v_a_3602_);
lean_dec(v_a_3601_);
lean_dec_ref(v_a_3600_);
lean_dec(v_a_3599_);
lean_dec_ref(v_a_3598_);
return v_res_3605_;
}
}
LEAN_EXPORT lean_object* l_Lean_addDocString_x27(lean_object* v_declName_3606_, lean_object* v_binders_3607_, lean_object* v_docString_x3f_3608_, lean_object* v_a_3609_, lean_object* v_a_3610_, lean_object* v_a_3611_, lean_object* v_a_3612_, lean_object* v_a_3613_, lean_object* v_a_3614_){
_start:
{
if (lean_obj_tag(v_docString_x3f_3608_) == 0)
{
lean_object* v___x_3616_; lean_object* v___x_3617_; 
lean_dec(v_binders_3607_);
lean_dec(v_declName_3606_);
v___x_3616_ = lean_box(0);
v___x_3617_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3617_, 0, v___x_3616_);
return v___x_3617_;
}
else
{
lean_object* v_val_3618_; lean_object* v___x_3619_; 
v_val_3618_ = lean_ctor_get(v_docString_x3f_3608_, 0);
lean_inc(v_val_3618_);
lean_dec_ref_known(v_docString_x3f_3608_, 1);
v___x_3619_ = l_Lean_addDocString(v_declName_3606_, v_binders_3607_, v_val_3618_, v_a_3609_, v_a_3610_, v_a_3611_, v_a_3612_, v_a_3613_, v_a_3614_);
return v___x_3619_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_addDocString_x27___boxed(lean_object* v_declName_3620_, lean_object* v_binders_3621_, lean_object* v_docString_x3f_3622_, lean_object* v_a_3623_, lean_object* v_a_3624_, lean_object* v_a_3625_, lean_object* v_a_3626_, lean_object* v_a_3627_, lean_object* v_a_3628_, lean_object* v_a_3629_){
_start:
{
lean_object* v_res_3630_; 
v_res_3630_ = l_Lean_addDocString_x27(v_declName_3620_, v_binders_3621_, v_docString_x3f_3622_, v_a_3623_, v_a_3624_, v_a_3625_, v_a_3626_, v_a_3627_, v_a_3628_);
lean_dec(v_a_3628_);
lean_dec_ref(v_a_3627_);
lean_dec(v_a_3626_);
lean_dec_ref(v_a_3625_);
lean_dec(v_a_3624_);
lean_dec_ref(v_a_3623_);
return v_res_3630_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__0___redArg(lean_object* v_env_3631_, lean_object* v___y_3632_, lean_object* v___y_3633_){
_start:
{
lean_object* v___x_3635_; lean_object* v_nextMacroScope_3636_; lean_object* v_ngen_3637_; lean_object* v_auxDeclNGen_3638_; lean_object* v_traceState_3639_; lean_object* v_recordedDeps_3640_; lean_object* v_messages_3641_; lean_object* v_infoState_3642_; lean_object* v_snapshotTasks_3643_; lean_object* v___x_3645_; uint8_t v_isShared_3646_; uint8_t v_isSharedCheck_3669_; 
v___x_3635_ = lean_st_ref_take(v___y_3633_);
v_nextMacroScope_3636_ = lean_ctor_get(v___x_3635_, 1);
v_ngen_3637_ = lean_ctor_get(v___x_3635_, 2);
v_auxDeclNGen_3638_ = lean_ctor_get(v___x_3635_, 3);
v_traceState_3639_ = lean_ctor_get(v___x_3635_, 4);
v_recordedDeps_3640_ = lean_ctor_get(v___x_3635_, 6);
v_messages_3641_ = lean_ctor_get(v___x_3635_, 7);
v_infoState_3642_ = lean_ctor_get(v___x_3635_, 8);
v_snapshotTasks_3643_ = lean_ctor_get(v___x_3635_, 9);
v_isSharedCheck_3669_ = !lean_is_exclusive(v___x_3635_);
if (v_isSharedCheck_3669_ == 0)
{
lean_object* v_unused_3670_; lean_object* v_unused_3671_; 
v_unused_3670_ = lean_ctor_get(v___x_3635_, 5);
lean_dec(v_unused_3670_);
v_unused_3671_ = lean_ctor_get(v___x_3635_, 0);
lean_dec(v_unused_3671_);
v___x_3645_ = v___x_3635_;
v_isShared_3646_ = v_isSharedCheck_3669_;
goto v_resetjp_3644_;
}
else
{
lean_inc(v_snapshotTasks_3643_);
lean_inc(v_infoState_3642_);
lean_inc(v_messages_3641_);
lean_inc(v_recordedDeps_3640_);
lean_inc(v_traceState_3639_);
lean_inc(v_auxDeclNGen_3638_);
lean_inc(v_ngen_3637_);
lean_inc(v_nextMacroScope_3636_);
lean_dec(v___x_3635_);
v___x_3645_ = lean_box(0);
v_isShared_3646_ = v_isSharedCheck_3669_;
goto v_resetjp_3644_;
}
v_resetjp_3644_:
{
lean_object* v___x_3647_; lean_object* v___x_3649_; 
v___x_3647_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1);
if (v_isShared_3646_ == 0)
{
lean_ctor_set(v___x_3645_, 5, v___x_3647_);
lean_ctor_set(v___x_3645_, 0, v_env_3631_);
v___x_3649_ = v___x_3645_;
goto v_reusejp_3648_;
}
else
{
lean_object* v_reuseFailAlloc_3668_; 
v_reuseFailAlloc_3668_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_3668_, 0, v_env_3631_);
lean_ctor_set(v_reuseFailAlloc_3668_, 1, v_nextMacroScope_3636_);
lean_ctor_set(v_reuseFailAlloc_3668_, 2, v_ngen_3637_);
lean_ctor_set(v_reuseFailAlloc_3668_, 3, v_auxDeclNGen_3638_);
lean_ctor_set(v_reuseFailAlloc_3668_, 4, v_traceState_3639_);
lean_ctor_set(v_reuseFailAlloc_3668_, 5, v___x_3647_);
lean_ctor_set(v_reuseFailAlloc_3668_, 6, v_recordedDeps_3640_);
lean_ctor_set(v_reuseFailAlloc_3668_, 7, v_messages_3641_);
lean_ctor_set(v_reuseFailAlloc_3668_, 8, v_infoState_3642_);
lean_ctor_set(v_reuseFailAlloc_3668_, 9, v_snapshotTasks_3643_);
v___x_3649_ = v_reuseFailAlloc_3668_;
goto v_reusejp_3648_;
}
v_reusejp_3648_:
{
lean_object* v___x_3650_; lean_object* v___x_3651_; lean_object* v_mctx_3652_; lean_object* v_zetaDeltaFVarIds_3653_; lean_object* v_postponed_3654_; lean_object* v_diag_3655_; lean_object* v___x_3657_; uint8_t v_isShared_3658_; uint8_t v_isSharedCheck_3666_; 
v___x_3650_ = lean_st_ref_put(v___y_3633_, v___x_3649_);
v___x_3651_ = lean_st_ref_take(v___y_3632_);
v_mctx_3652_ = lean_ctor_get(v___x_3651_, 0);
v_zetaDeltaFVarIds_3653_ = lean_ctor_get(v___x_3651_, 2);
v_postponed_3654_ = lean_ctor_get(v___x_3651_, 3);
v_diag_3655_ = lean_ctor_get(v___x_3651_, 4);
v_isSharedCheck_3666_ = !lean_is_exclusive(v___x_3651_);
if (v_isSharedCheck_3666_ == 0)
{
lean_object* v_unused_3667_; 
v_unused_3667_ = lean_ctor_get(v___x_3651_, 1);
lean_dec(v_unused_3667_);
v___x_3657_ = v___x_3651_;
v_isShared_3658_ = v_isSharedCheck_3666_;
goto v_resetjp_3656_;
}
else
{
lean_inc(v_diag_3655_);
lean_inc(v_postponed_3654_);
lean_inc(v_zetaDeltaFVarIds_3653_);
lean_inc(v_mctx_3652_);
lean_dec(v___x_3651_);
v___x_3657_ = lean_box(0);
v_isShared_3658_ = v_isSharedCheck_3666_;
goto v_resetjp_3656_;
}
v_resetjp_3656_:
{
lean_object* v___x_3659_; lean_object* v___x_3660_; lean_object* v___x_3662_; 
v___x_3659_ = lean_box(0);
v___x_3660_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2);
if (v_isShared_3658_ == 0)
{
lean_ctor_set(v___x_3657_, 1, v___x_3660_);
v___x_3662_ = v___x_3657_;
goto v_reusejp_3661_;
}
else
{
lean_object* v_reuseFailAlloc_3665_; 
v_reuseFailAlloc_3665_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3665_, 0, v_mctx_3652_);
lean_ctor_set(v_reuseFailAlloc_3665_, 1, v___x_3660_);
lean_ctor_set(v_reuseFailAlloc_3665_, 2, v_zetaDeltaFVarIds_3653_);
lean_ctor_set(v_reuseFailAlloc_3665_, 3, v_postponed_3654_);
lean_ctor_set(v_reuseFailAlloc_3665_, 4, v_diag_3655_);
v___x_3662_ = v_reuseFailAlloc_3665_;
goto v_reusejp_3661_;
}
v_reusejp_3661_:
{
lean_object* v___x_3663_; lean_object* v___x_3664_; 
v___x_3663_ = lean_st_ref_put(v___y_3632_, v___x_3662_);
v___x_3664_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3664_, 0, v___x_3659_);
return v___x_3664_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__0___redArg___boxed(lean_object* v_env_3672_, lean_object* v___y_3673_, lean_object* v___y_3674_, lean_object* v___y_3675_){
_start:
{
lean_object* v_res_3676_; 
v_res_3676_ = l_Lean_setEnv___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__0___redArg(v_env_3672_, v___y_3673_, v___y_3674_);
lean_dec(v___y_3674_);
lean_dec(v___y_3673_);
return v_res_3676_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__1(lean_object* v_n_3677_, lean_object* v_as_3678_, size_t v_i_3679_, size_t v_stop_3680_, lean_object* v_b_3681_){
_start:
{
uint8_t v___x_3682_; 
v___x_3682_ = lean_usize_dec_eq(v_i_3679_, v_stop_3680_);
if (v___x_3682_ == 0)
{
lean_object* v___x_3683_; lean_object* v_index_3684_; lean_object* v_sourceString_3685_; lean_object* v_imports_3686_; lean_object* v_currNamespace_3687_; lean_object* v_openDecls_3688_; lean_object* v_options_3689_; lean_object* v_check_3690_; lean_object* v___x_3692_; uint8_t v_isShared_3693_; uint8_t v_isSharedCheck_3707_; 
v___x_3683_ = lean_array_uget(v_as_3678_, v_i_3679_);
v_index_3684_ = lean_ctor_get(v___x_3683_, 1);
v_sourceString_3685_ = lean_ctor_get(v___x_3683_, 2);
v_imports_3686_ = lean_ctor_get(v___x_3683_, 3);
v_currNamespace_3687_ = lean_ctor_get(v___x_3683_, 4);
v_openDecls_3688_ = lean_ctor_get(v___x_3683_, 5);
v_options_3689_ = lean_ctor_get(v___x_3683_, 6);
v_check_3690_ = lean_ctor_get(v___x_3683_, 7);
v_isSharedCheck_3707_ = !lean_is_exclusive(v___x_3683_);
if (v_isSharedCheck_3707_ == 0)
{
lean_object* v_unused_3708_; 
v_unused_3708_ = lean_ctor_get(v___x_3683_, 0);
lean_dec(v_unused_3708_);
v___x_3692_ = v___x_3683_;
v_isShared_3693_ = v_isSharedCheck_3707_;
goto v_resetjp_3691_;
}
else
{
lean_inc(v_check_3690_);
lean_inc(v_options_3689_);
lean_inc(v_openDecls_3688_);
lean_inc(v_currNamespace_3687_);
lean_inc(v_imports_3686_);
lean_inc(v_sourceString_3685_);
lean_inc(v_index_3684_);
lean_dec(v___x_3683_);
v___x_3692_ = lean_box(0);
v_isShared_3693_ = v_isSharedCheck_3707_;
goto v_resetjp_3691_;
}
v_resetjp_3691_:
{
lean_object* v___x_3694_; lean_object* v_toEnvExtension_3695_; lean_object* v_asyncMode_3696_; lean_object* v___x_3697_; lean_object* v___x_3699_; 
v___x_3694_ = l_Lean_Doc_deferredCheckExt;
v_toEnvExtension_3695_ = lean_ctor_get(v___x_3694_, 0);
v_asyncMode_3696_ = lean_ctor_get(v_toEnvExtension_3695_, 2);
lean_inc(v_n_3677_);
v___x_3697_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3697_, 0, v_n_3677_);
if (v_isShared_3693_ == 0)
{
lean_ctor_set(v___x_3692_, 0, v___x_3697_);
v___x_3699_ = v___x_3692_;
goto v_reusejp_3698_;
}
else
{
lean_object* v_reuseFailAlloc_3706_; 
v_reuseFailAlloc_3706_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_3706_, 0, v___x_3697_);
lean_ctor_set(v_reuseFailAlloc_3706_, 1, v_index_3684_);
lean_ctor_set(v_reuseFailAlloc_3706_, 2, v_sourceString_3685_);
lean_ctor_set(v_reuseFailAlloc_3706_, 3, v_imports_3686_);
lean_ctor_set(v_reuseFailAlloc_3706_, 4, v_currNamespace_3687_);
lean_ctor_set(v_reuseFailAlloc_3706_, 5, v_openDecls_3688_);
lean_ctor_set(v_reuseFailAlloc_3706_, 6, v_options_3689_);
lean_ctor_set(v_reuseFailAlloc_3706_, 7, v_check_3690_);
v___x_3699_ = v_reuseFailAlloc_3706_;
goto v_reusejp_3698_;
}
v_reusejp_3698_:
{
lean_object* v___x_3700_; lean_object* v___x_3701_; lean_object* v___x_3702_; size_t v___x_3703_; size_t v___x_3704_; 
v___x_3700_ = lean_box(0);
v___x_3701_ = lean_box(0);
v___x_3702_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v___x_3694_, v_b_3681_, v___x_3699_, v_asyncMode_3696_, v___x_3700_, v___x_3701_);
v___x_3703_ = ((size_t)1ULL);
v___x_3704_ = lean_usize_add(v_i_3679_, v___x_3703_);
v_i_3679_ = v___x_3704_;
v_b_3681_ = v___x_3702_;
goto _start;
}
}
}
else
{
lean_dec(v_n_3677_);
return v_b_3681_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__1___boxed(lean_object* v_n_3709_, lean_object* v_as_3710_, lean_object* v_i_3711_, lean_object* v_stop_3712_, lean_object* v_b_3713_){
_start:
{
size_t v_i_boxed_3714_; size_t v_stop_boxed_3715_; lean_object* v_res_3716_; 
v_i_boxed_3714_ = lean_unbox_usize(v_i_3711_);
lean_dec(v_i_3711_);
v_stop_boxed_3715_ = lean_unbox_usize(v_stop_3712_);
lean_dec(v_stop_3712_);
v_res_3716_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__1(v_n_3709_, v_as_3710_, v_i_boxed_3714_, v_stop_boxed_3715_, v_b_3713_);
lean_dec_ref(v_as_3710_);
return v_res_3716_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0(lean_object* v_docs_3717_, lean_object* v_deferred_3718_, lean_object* v___y_3719_, lean_object* v___y_3720_, lean_object* v___y_3721_, lean_object* v___y_3722_, lean_object* v___y_3723_, lean_object* v___y_3724_){
_start:
{
lean_object* v___x_3726_; lean_object* v_env_3727_; lean_object* v___x_3728_; uint8_t v___x_3729_; 
v___x_3726_ = lean_st_ref_get(v___y_3724_);
v_env_3727_ = lean_ctor_get(v___x_3726_, 0);
lean_inc_ref(v_env_3727_);
lean_dec(v___x_3726_);
v___x_3728_ = l_Lean_getMainModuleDoc(v_env_3727_);
v___x_3729_ = l_Lean_PersistentArray_isEmpty___redArg(v___x_3728_);
lean_dec_ref(v___x_3728_);
if (v___x_3729_ == 0)
{
lean_object* v___x_3730_; lean_object* v___x_3731_; 
lean_dec_ref(v_docs_3717_);
v___x_3730_ = lean_obj_once(&l_Lean_addVersoModDocStringCore___redArg___lam__3___closed__1, &l_Lean_addVersoModDocStringCore___redArg___lam__3___closed__1_once, _init_l_Lean_addVersoModDocStringCore___redArg___lam__3___closed__1);
v___x_3731_ = l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(v___x_3730_, v___y_3719_, v___y_3720_, v___y_3721_, v___y_3722_, v___y_3723_, v___y_3724_);
return v___x_3731_;
}
else
{
lean_object* v___x_3732_; lean_object* v_env_3733_; lean_object* v___x_3734_; lean_object* v_size_3735_; lean_object* v___x_3736_; lean_object* v_env_3737_; lean_object* v___x_3738_; 
v___x_3732_ = lean_st_ref_get(v___y_3724_);
v_env_3733_ = lean_ctor_get(v___x_3732_, 0);
lean_inc_ref(v_env_3733_);
lean_dec(v___x_3732_);
v___x_3734_ = l_Lean_getMainVersoModuleDocs(v_env_3733_);
v_size_3735_ = lean_ctor_get(v___x_3734_, 2);
lean_inc(v_size_3735_);
lean_dec_ref(v___x_3734_);
v___x_3736_ = lean_st_ref_get(v___y_3724_);
v_env_3737_ = lean_ctor_get(v___x_3736_, 0);
lean_inc_ref(v_env_3737_);
lean_dec(v___x_3736_);
v___x_3738_ = l_Lean_addVersoModuleDocSnippet(v_env_3737_, v_docs_3717_);
if (lean_obj_tag(v___x_3738_) == 0)
{
lean_object* v_a_3739_; lean_object* v___x_3740_; lean_object* v___x_3741_; lean_object* v___x_3742_; lean_object* v___x_3743_; lean_object* v___x_3744_; 
lean_dec(v_size_3735_);
v_a_3739_ = lean_ctor_get(v___x_3738_, 0);
lean_inc(v_a_3739_);
lean_dec_ref_known(v___x_3738_, 1);
v___x_3740_ = lean_obj_once(&l_Lean_addVersoModDocStringCore___redArg___lam__1___closed__1, &l_Lean_addVersoModDocStringCore___redArg___lam__1___closed__1_once, _init_l_Lean_addVersoModDocStringCore___redArg___lam__1___closed__1);
v___x_3741_ = l_Lean_stringToMessageData(v_a_3739_);
v___x_3742_ = l_Lean_indentD(v___x_3741_);
v___x_3743_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3743_, 0, v___x_3740_);
lean_ctor_set(v___x_3743_, 1, v___x_3742_);
v___x_3744_ = l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(v___x_3743_, v___y_3719_, v___y_3720_, v___y_3721_, v___y_3722_, v___y_3723_, v___y_3724_);
return v___x_3744_;
}
else
{
lean_object* v_a_3745_; lean_object* v___x_3746_; lean_object* v___x_3747_; uint8_t v___x_3748_; 
v_a_3745_ = lean_ctor_get(v___x_3738_, 0);
lean_inc(v_a_3745_);
lean_dec_ref_known(v___x_3738_, 1);
v___x_3746_ = lean_unsigned_to_nat(0u);
v___x_3747_ = lean_array_get_size(v_deferred_3718_);
v___x_3748_ = lean_nat_dec_lt(v___x_3746_, v___x_3747_);
if (v___x_3748_ == 0)
{
lean_object* v___x_3749_; 
lean_dec(v_size_3735_);
v___x_3749_ = l_Lean_setEnv___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__0___redArg(v_a_3745_, v___y_3722_, v___y_3724_);
return v___x_3749_;
}
else
{
size_t v___x_3750_; size_t v___x_3751_; lean_object* v___x_3752_; lean_object* v___x_3753_; 
v___x_3750_ = ((size_t)0ULL);
v___x_3751_ = lean_usize_of_nat(v___x_3747_);
v___x_3752_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__1(v_size_3735_, v_deferred_3718_, v___x_3750_, v___x_3751_, v_a_3745_);
v___x_3753_ = l_Lean_setEnv___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__0___redArg(v___x_3752_, v___y_3722_, v___y_3724_);
return v___x_3753_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0___boxed(lean_object* v_docs_3754_, lean_object* v_deferred_3755_, lean_object* v___y_3756_, lean_object* v___y_3757_, lean_object* v___y_3758_, lean_object* v___y_3759_, lean_object* v___y_3760_, lean_object* v___y_3761_, lean_object* v___y_3762_){
_start:
{
lean_object* v_res_3763_; 
v_res_3763_ = l_Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0(v_docs_3754_, v_deferred_3755_, v___y_3756_, v___y_3757_, v___y_3758_, v___y_3759_, v___y_3760_, v___y_3761_);
lean_dec(v___y_3761_);
lean_dec_ref(v___y_3760_);
lean_dec(v___y_3759_);
lean_dec_ref(v___y_3758_);
lean_dec(v___y_3757_);
lean_dec_ref(v___y_3756_);
lean_dec_ref(v_deferred_3755_);
return v_res_3763_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoModDocString(lean_object* v_range_3764_, lean_object* v_doc_3765_, lean_object* v_a_3766_, lean_object* v_a_3767_, lean_object* v_a_3768_, lean_object* v_a_3769_, lean_object* v_a_3770_, lean_object* v_a_3771_){
_start:
{
lean_object* v___x_3773_; 
v___x_3773_ = l_Lean_versoModDocString(v_range_3764_, v_doc_3765_, v_a_3766_, v_a_3767_, v_a_3768_, v_a_3769_, v_a_3770_, v_a_3771_);
if (lean_obj_tag(v___x_3773_) == 0)
{
lean_object* v_a_3774_; lean_object* v_fst_3775_; lean_object* v_snd_3776_; lean_object* v___x_3777_; 
v_a_3774_ = lean_ctor_get(v___x_3773_, 0);
lean_inc(v_a_3774_);
lean_dec_ref_known(v___x_3773_, 1);
v_fst_3775_ = lean_ctor_get(v_a_3774_, 0);
lean_inc(v_fst_3775_);
v_snd_3776_ = lean_ctor_get(v_a_3774_, 1);
lean_inc(v_snd_3776_);
lean_dec(v_a_3774_);
v___x_3777_ = l_Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0(v_fst_3775_, v_snd_3776_, v_a_3766_, v_a_3767_, v_a_3768_, v_a_3769_, v_a_3770_, v_a_3771_);
lean_dec(v_snd_3776_);
return v___x_3777_;
}
else
{
lean_object* v_a_3778_; lean_object* v___x_3780_; uint8_t v_isShared_3781_; uint8_t v_isSharedCheck_3785_; 
v_a_3778_ = lean_ctor_get(v___x_3773_, 0);
v_isSharedCheck_3785_ = !lean_is_exclusive(v___x_3773_);
if (v_isSharedCheck_3785_ == 0)
{
v___x_3780_ = v___x_3773_;
v_isShared_3781_ = v_isSharedCheck_3785_;
goto v_resetjp_3779_;
}
else
{
lean_inc(v_a_3778_);
lean_dec(v___x_3773_);
v___x_3780_ = lean_box(0);
v_isShared_3781_ = v_isSharedCheck_3785_;
goto v_resetjp_3779_;
}
v_resetjp_3779_:
{
lean_object* v___x_3783_; 
if (v_isShared_3781_ == 0)
{
v___x_3783_ = v___x_3780_;
goto v_reusejp_3782_;
}
else
{
lean_object* v_reuseFailAlloc_3784_; 
v_reuseFailAlloc_3784_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3784_, 0, v_a_3778_);
v___x_3783_ = v_reuseFailAlloc_3784_;
goto v_reusejp_3782_;
}
v_reusejp_3782_:
{
return v___x_3783_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoModDocString___boxed(lean_object* v_range_3786_, lean_object* v_doc_3787_, lean_object* v_a_3788_, lean_object* v_a_3789_, lean_object* v_a_3790_, lean_object* v_a_3791_, lean_object* v_a_3792_, lean_object* v_a_3793_, lean_object* v_a_3794_){
_start:
{
lean_object* v_res_3795_; 
v_res_3795_ = l_Lean_addVersoModDocString(v_range_3786_, v_doc_3787_, v_a_3788_, v_a_3789_, v_a_3790_, v_a_3791_, v_a_3792_, v_a_3793_);
lean_dec(v_a_3793_);
lean_dec_ref(v_a_3792_);
lean_dec(v_a_3791_);
lean_dec_ref(v_a_3790_);
lean_dec(v_a_3789_);
lean_dec_ref(v_a_3788_);
lean_dec(v_doc_3787_);
return v_res_3795_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__0(lean_object* v_env_3796_, lean_object* v___y_3797_, lean_object* v___y_3798_, lean_object* v___y_3799_, lean_object* v___y_3800_, lean_object* v___y_3801_, lean_object* v___y_3802_){
_start:
{
lean_object* v___x_3804_; 
v___x_3804_ = l_Lean_setEnv___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__0___redArg(v_env_3796_, v___y_3800_, v___y_3802_);
return v___x_3804_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__0___boxed(lean_object* v_env_3805_, lean_object* v___y_3806_, lean_object* v___y_3807_, lean_object* v___y_3808_, lean_object* v___y_3809_, lean_object* v___y_3810_, lean_object* v___y_3811_, lean_object* v___y_3812_){
_start:
{
lean_object* v_res_3813_; 
v_res_3813_ = l_Lean_setEnv___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__0(v_env_3805_, v___y_3806_, v___y_3807_, v___y_3808_, v___y_3809_, v___y_3810_, v___y_3811_);
lean_dec(v___y_3811_);
lean_dec_ref(v___y_3810_);
lean_dec(v___y_3809_);
lean_dec_ref(v___y_3808_);
lean_dec(v___y_3807_);
lean_dec_ref(v___y_3806_);
return v_res_3813_;
}
}
lean_object* runtime_initialize_Lean_Elab_DocString(uint8_t builtin);
lean_object* runtime_initialize_Lean_DocString_DeferredCheck(uint8_t builtin);
lean_object* runtime_initialize_Lean_DocString_Types(uint8_t builtin);
lean_object* runtime_initialize_Lean_DocString_Parser(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_Term_TermElabM(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_DocString_Add(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Elab_DocString(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DocString_DeferredCheck(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DocString_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DocString_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Term_TermElabM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_DocString_Add(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Elab_DocString(uint8_t builtin);
lean_object* initialize_Lean_DocString_DeferredCheck(uint8_t builtin);
lean_object* initialize_Lean_DocString_Types(uint8_t builtin);
lean_object* initialize_Lean_DocString_Parser(uint8_t builtin);
lean_object* initialize_Lean_Elab_Term_TermElabM(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_DocString_Add(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Elab_DocString(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_DocString_DeferredCheck(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_DocString_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_DocString_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_Term_TermElabM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DocString_Add(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_DocString_Add(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_DocString_Add(builtin);
}
#ifdef __cplusplus
}
#endif
