// Lean compiler output
// Module: Init.System.IO
// Imports: public import Init.Control.Do public import Init.System.IOError public import Init.System.FilePath import Init.Data.String.TakeDrop import Init.Data.String.Search public import Init.Data.Ord.Basic public import Init.Data.String.Basic import Init.Data.List.MapIdx import Init.Data.Ord.UInt import Init.Data.ToString.Macro import Init.Data.List.Impl import Init.Data.Int.Repr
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
uint32_t lean_uint32_lor(uint32_t, uint32_t);
uint32_t lean_uint32_shift_left(uint32_t, uint32_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_length(lean_object*);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
lean_object* l_Int_repr(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_uint64_to_nat(uint64_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_uint64_dec_lt(uint64_t, uint64_t);
lean_object* lean_mk_empty_byte_array(lean_object*);
uint8_t l_ByteArray_isEmpty(lean_object*);
lean_object* lean_byte_array_size(lean_object*);
lean_object* lean_byte_array_copy_slice(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
size_t lean_uint64_to_usize(uint64_t);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_task_pure(lean_object*);
lean_object* l_System_FilePath_parent(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_ByteArray_empty;
uint8_t lean_string_validate_utf8(lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
lean_object* lean_task_get_own(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
uint8_t lean_uint32_dec_lt(uint32_t, uint32_t);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* l_instToStringString___lam__0___boxed(lean_object*);
size_t lean_array_size(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* l_ByteArray_extract(lean_object*, lean_object*, lean_object*);
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
uint8_t lean_byte_array_get(lean_object*, lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_task_map(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l___private_Init_Data_List_Impl_0__List_eraseIdxTR_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_Pos_prevn(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_prev_x3f(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_get_x3f(lean_object*, lean_object*);
lean_object* lean_dbg_sleep(uint32_t, lean_object*);
lean_object* l_instMonadExceptOfMonadExceptOf___redArg(lean_object*);
lean_object* l_MonadExcept_orElse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node1(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_RealWorld_nonemptyType;
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__5___redArg(lean_object*);
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__5___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__7___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__7___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__9___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__9(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__11___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__11___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__11(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__13___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__13___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__13(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_instMonadBaseIO___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadBaseIO___aux__1___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instMonadBaseIO___closed__0 = (const lean_object*)&l_instMonadBaseIO___closed__0_value;
static const lean_closure_object l_instMonadBaseIO___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadBaseIO___aux__3___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instMonadBaseIO___closed__1 = (const lean_object*)&l_instMonadBaseIO___closed__1_value;
static const lean_ctor_object l_instMonadBaseIO___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_instMonadBaseIO___closed__0_value),((lean_object*)&l_instMonadBaseIO___closed__1_value)}};
static const lean_object* l_instMonadBaseIO___closed__2 = (const lean_object*)&l_instMonadBaseIO___closed__2_value;
static const lean_closure_object l_instMonadBaseIO___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadBaseIO___aux__5___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instMonadBaseIO___closed__3 = (const lean_object*)&l_instMonadBaseIO___closed__3_value;
static const lean_closure_object l_instMonadBaseIO___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadBaseIO___aux__7___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instMonadBaseIO___closed__4 = (const lean_object*)&l_instMonadBaseIO___closed__4_value;
static const lean_closure_object l_instMonadBaseIO___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadBaseIO___aux__9___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instMonadBaseIO___closed__5 = (const lean_object*)&l_instMonadBaseIO___closed__5_value;
static const lean_closure_object l_instMonadBaseIO___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadBaseIO___aux__11___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instMonadBaseIO___closed__6 = (const lean_object*)&l_instMonadBaseIO___closed__6_value;
static const lean_ctor_object l_instMonadBaseIO___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_instMonadBaseIO___closed__2_value),((lean_object*)&l_instMonadBaseIO___closed__3_value),((lean_object*)&l_instMonadBaseIO___closed__4_value),((lean_object*)&l_instMonadBaseIO___closed__5_value),((lean_object*)&l_instMonadBaseIO___closed__6_value)}};
static const lean_object* l_instMonadBaseIO___closed__7 = (const lean_object*)&l_instMonadBaseIO___closed__7_value;
static const lean_closure_object l_instMonadBaseIO___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadBaseIO___aux__13___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instMonadBaseIO___closed__8 = (const lean_object*)&l_instMonadBaseIO___closed__8_value;
static const lean_ctor_object l_instMonadBaseIO___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_instMonadBaseIO___closed__7_value),((lean_object*)&l_instMonadBaseIO___closed__8_value)}};
static const lean_object* l_instMonadBaseIO___closed__9 = (const lean_object*)&l_instMonadBaseIO___closed__9_value;
LEAN_EXPORT const lean_object* l_instMonadBaseIO = (const lean_object*)&l_instMonadBaseIO___closed__9_value;
LEAN_EXPORT lean_object* l_instMonadFinallyBaseIO___aux__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadFinallyBaseIO___aux__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadFinallyBaseIO___aux__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadFinallyBaseIO___aux__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_instMonadFinallyBaseIO___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadFinallyBaseIO___aux__1___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instMonadFinallyBaseIO___closed__0 = (const lean_object*)&l_instMonadFinallyBaseIO___closed__0_value;
LEAN_EXPORT const lean_object* l_instMonadFinallyBaseIO = (const lean_object*)&l_instMonadFinallyBaseIO___closed__0_value;
LEAN_EXPORT lean_object* l_instMonadAttachBaseIO___aux__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_instMonadAttachBaseIO___aux__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadAttachBaseIO___aux__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadAttachBaseIO___aux__3___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_instMonadAttachBaseIO___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadAttachBaseIO___aux__3___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instMonadAttachBaseIO___closed__0 = (const lean_object*)&l_instMonadAttachBaseIO___closed__0_value;
LEAN_EXPORT const lean_object* l_instMonadAttachBaseIO = (const lean_object*)&l_instMonadAttachBaseIO___closed__0_value;
LEAN_EXPORT lean_object* l_BaseIO_map___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BaseIO_map___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BaseIO_map(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BaseIO_map___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BaseIO_toEIO___redArg(lean_object*);
LEAN_EXPORT lean_object* l_BaseIO_toEIO___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BaseIO_toEIO(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BaseIO_toEIO___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadLiftBaseIOEIO___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadLiftBaseIOEIO___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_instMonadLiftBaseIOEIO___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftBaseIOEIO___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instMonadLiftBaseIOEIO___redArg___closed__0 = (const lean_object*)&l_instMonadLiftBaseIOEIO___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_instMonadLiftBaseIOEIO___redArg();
LEAN_EXPORT lean_object* l_instMonadLiftBaseIOEIO___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_instMonadLiftBaseIOEIO(lean_object*);
LEAN_EXPORT lean_object* l_EIO_toBaseIO___redArg(lean_object*);
LEAN_EXPORT lean_object* l_EIO_toBaseIO___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_toBaseIO(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_toBaseIO___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_catchExceptions___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_catchExceptions___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_catchExceptions(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_catchExceptions___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__5___redArg(lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__5___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__7___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__7___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__9___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__11___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__11___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__13___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__13___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadEIO___aux__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_instMonadEIO___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadEIO___aux__1___boxed, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_instMonadEIO___redArg___closed__0 = (const lean_object*)&l_instMonadEIO___redArg___closed__0_value;
static const lean_closure_object l_instMonadEIO___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadEIO___aux__3___boxed, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_instMonadEIO___redArg___closed__1 = (const lean_object*)&l_instMonadEIO___redArg___closed__1_value;
static const lean_ctor_object l_instMonadEIO___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_instMonadEIO___redArg___closed__0_value),((lean_object*)&l_instMonadEIO___redArg___closed__1_value)}};
static const lean_object* l_instMonadEIO___redArg___closed__2 = (const lean_object*)&l_instMonadEIO___redArg___closed__2_value;
static const lean_closure_object l_instMonadEIO___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadEIO___aux__5___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_instMonadEIO___redArg___closed__3 = (const lean_object*)&l_instMonadEIO___redArg___closed__3_value;
static const lean_closure_object l_instMonadEIO___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadEIO___aux__7___boxed, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_instMonadEIO___redArg___closed__4 = (const lean_object*)&l_instMonadEIO___redArg___closed__4_value;
static const lean_closure_object l_instMonadEIO___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadEIO___aux__9___boxed, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_instMonadEIO___redArg___closed__5 = (const lean_object*)&l_instMonadEIO___redArg___closed__5_value;
static const lean_closure_object l_instMonadEIO___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadEIO___aux__11___boxed, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_instMonadEIO___redArg___closed__6 = (const lean_object*)&l_instMonadEIO___redArg___closed__6_value;
static const lean_ctor_object l_instMonadEIO___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_instMonadEIO___redArg___closed__2_value),((lean_object*)&l_instMonadEIO___redArg___closed__3_value),((lean_object*)&l_instMonadEIO___redArg___closed__4_value),((lean_object*)&l_instMonadEIO___redArg___closed__5_value),((lean_object*)&l_instMonadEIO___redArg___closed__6_value)}};
static const lean_object* l_instMonadEIO___redArg___closed__7 = (const lean_object*)&l_instMonadEIO___redArg___closed__7_value;
static const lean_closure_object l_instMonadEIO___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadEIO___aux__13___boxed, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_instMonadEIO___redArg___closed__8 = (const lean_object*)&l_instMonadEIO___redArg___closed__8_value;
static const lean_ctor_object l_instMonadEIO___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_instMonadEIO___redArg___closed__7_value),((lean_object*)&l_instMonadEIO___redArg___closed__8_value)}};
static const lean_object* l_instMonadEIO___redArg___closed__9 = (const lean_object*)&l_instMonadEIO___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_instMonadEIO___redArg();
LEAN_EXPORT lean_object* l_instMonadEIO___redArg___boxed(lean_object*);
static lean_once_cell_t l_instMonadEIO___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_instMonadEIO___closed__0;
LEAN_EXPORT lean_object* l_instMonadEIO(lean_object*);
LEAN_EXPORT lean_object* l_instMonadFinallyEIO___aux__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadFinallyEIO___aux__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadFinallyEIO___aux__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadFinallyEIO___aux__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_instMonadFinallyEIO___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadFinallyEIO___aux__1___boxed, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_instMonadFinallyEIO___redArg___closed__0 = (const lean_object*)&l_instMonadFinallyEIO___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_instMonadFinallyEIO___redArg();
LEAN_EXPORT lean_object* l_instMonadFinallyEIO___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_instMonadFinallyEIO(lean_object*);
LEAN_EXPORT lean_object* l_instMonadAttachEIO___aux__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_instMonadAttachEIO___aux__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadAttachEIO___aux__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadAttachEIO___aux__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_instMonadAttachEIO___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadAttachEIO___aux__3___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_instMonadAttachEIO___redArg___closed__0 = (const lean_object*)&l_instMonadAttachEIO___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_instMonadAttachEIO___redArg();
LEAN_EXPORT lean_object* l_instMonadAttachEIO___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_instMonadAttachEIO(lean_object*);
LEAN_EXPORT lean_object* l_instMonadExceptOfEIO___aux__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_instMonadExceptOfEIO___aux__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadExceptOfEIO___aux__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadExceptOfEIO___aux__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadExceptOfEIO___aux__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadExceptOfEIO___aux__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadExceptOfEIO___aux__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instMonadExceptOfEIO___aux__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_instMonadExceptOfEIO___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadExceptOfEIO___aux__1___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_instMonadExceptOfEIO___redArg___closed__0 = (const lean_object*)&l_instMonadExceptOfEIO___redArg___closed__0_value;
static const lean_closure_object l_instMonadExceptOfEIO___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadExceptOfEIO___aux__3___boxed, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_instMonadExceptOfEIO___redArg___closed__1 = (const lean_object*)&l_instMonadExceptOfEIO___redArg___closed__1_value;
static const lean_ctor_object l_instMonadExceptOfEIO___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_instMonadExceptOfEIO___redArg___closed__0_value),((lean_object*)&l_instMonadExceptOfEIO___redArg___closed__1_value)}};
static const lean_object* l_instMonadExceptOfEIO___redArg___closed__2 = (const lean_object*)&l_instMonadExceptOfEIO___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_instMonadExceptOfEIO___redArg();
LEAN_EXPORT lean_object* l_instMonadExceptOfEIO___redArg___boxed(lean_object*);
static lean_once_cell_t l_instMonadExceptOfEIO___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_instMonadExceptOfEIO___closed__0;
LEAN_EXPORT lean_object* l_instMonadExceptOfEIO(lean_object*);
static lean_once_cell_t l_instOrElseEIO___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_instOrElseEIO___redArg___closed__0;
static lean_once_cell_t l_instOrElseEIO___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_instOrElseEIO___redArg___closed__1;
LEAN_EXPORT lean_object* l_instOrElseEIO___redArg();
LEAN_EXPORT lean_object* l_instOrElseEIO___redArg___boxed(lean_object*);
static lean_once_cell_t l_instOrElseEIO___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_instOrElseEIO___closed__0;
LEAN_EXPORT lean_object* l_instOrElseEIO(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instInhabitedEIO___aux__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_instInhabitedEIO___aux__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instInhabitedEIO___aux__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instInhabitedEIO___aux__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instInhabitedEIO___redArg(lean_object*);
LEAN_EXPORT lean_object* l_instInhabitedEIO(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_map___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_map___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_map___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_throw___redArg(lean_object*);
LEAN_EXPORT lean_object* l_EIO_throw___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_throw(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_throw___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_tryCatch___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_tryCatch___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_tryCatch(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_tryCatch___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_ofExcept___redArg(lean_object*);
LEAN_EXPORT lean_object* l_EIO_ofExcept___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_ofExcept(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_ofExcept___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_adapt___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_adapt___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_adapt(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_adapt___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_adaptExcept___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_adaptExcept___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_adaptExcept(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_adaptExcept___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BaseIO_toIO___redArg(lean_object*);
LEAN_EXPORT lean_object* l_BaseIO_toIO___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BaseIO_toIO(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BaseIO_toIO___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_toIO___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_toIO___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_toIO(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_toIO___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_toIO_x27___redArg(lean_object*);
LEAN_EXPORT lean_object* l_EIO_toIO_x27___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_toIO_x27(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_toIO_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_toEIO___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_toEIO___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_toEIO(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_toEIO___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_unsafeBaseIO___redArg(lean_object*);
LEAN_EXPORT lean_object* l_unsafeBaseIO(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_unsafeEIO___redArg(lean_object*);
LEAN_EXPORT lean_object* l_unsafeEIO(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_unsafeIO___redArg(lean_object*);
LEAN_EXPORT lean_object* l_unsafeIO(lean_object*, lean_object*);
lean_object* lean_io_timeit(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_timeit___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_allocprof(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_allocprof___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_io_initializing();
LEAN_EXPORT lean_object* l_IO_initializing___boxed(lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BaseIO_asTask___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_map_task(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_BaseIO_mapTask___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_bind_task(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_BaseIO_bindTask___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BaseIO_chainTask___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_BaseIO_chainTask___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BaseIO_chainTask(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_BaseIO_chainTask___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__BaseIO_mapTasks_go___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__BaseIO_mapTasks_go___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__BaseIO_mapTasks_go___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__BaseIO_mapTasks_go___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__BaseIO_mapTasks_go___redArg___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__BaseIO_mapTasks_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__BaseIO_mapTasks_go(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__BaseIO_mapTasks_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BaseIO_mapTasks___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_BaseIO_mapTasks___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BaseIO_mapTasks(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_BaseIO_mapTasks___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_asTask___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_asTask___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_asTask(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_asTask___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_mapTask___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_mapTask___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_mapTask___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_EIO_mapTask___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_mapTask(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_EIO_mapTask___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_bindTask___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_bindTask___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_bindTask___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_EIO_bindTask___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_bindTask(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_EIO_bindTask___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_chainTask___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_chainTask___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_chainTask___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_EIO_chainTask___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_chainTask(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_EIO_chainTask___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_mapTasks___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_mapTasks___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_mapTasks___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_EIO_mapTasks___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_EIO_mapTasks(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_EIO_mapTasks___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_lazyPure___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_lazyPure___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_lazyPure(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_lazyPure___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_mono_ms_now();
LEAN_EXPORT lean_object* l_IO_monoMsNow___boxed(lean_object*);
lean_object* lean_io_mono_nanos_now();
LEAN_EXPORT lean_object* l_IO_monoNanosNow___boxed(lean_object*);
lean_object* lean_io_mono_nanos_now_unobserved();
LEAN_EXPORT lean_object* l_IO_monoNanosNowUnobserved___boxed(lean_object*);
lean_object* lean_io_thread_cpu_nanos_now();
LEAN_EXPORT lean_object* l_IO_threadCpuNanosNow___boxed(lean_object*);
lean_object* lean_io_get_random_bytes(size_t);
LEAN_EXPORT lean_object* l_IO_getRandomBytes___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_sleep___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_sleep___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_sleep(uint32_t);
LEAN_EXPORT lean_object* l_IO_sleep___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_asTask___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_asTask___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_asTask(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_asTask___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_mapTask___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_mapTask___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_mapTask___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_IO_mapTask___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_mapTask(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_IO_mapTask___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_bindTask___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_bindTask___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_bindTask___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_IO_bindTask___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_bindTask(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_IO_bindTask___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_chainTask___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_IO_chainTask___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_chainTask(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_IO_chainTask___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_mapTasks___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_mapTasks___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_mapTasks___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_IO_mapTasks___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_mapTasks(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_IO_mapTasks___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_io_check_canceled();
LEAN_EXPORT lean_object* l_IO_checkCanceled___boxed(lean_object*);
lean_object* lean_io_cancel(lean_object*);
LEAN_EXPORT lean_object* l_IO_cancel___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_TaskState_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_IO_TaskState_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_TaskState_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_TaskState_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_TaskState_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_TaskState_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_TaskState_waiting_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_TaskState_waiting_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_TaskState_waiting_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_TaskState_waiting_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_TaskState_running_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_TaskState_running_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_TaskState_running_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_TaskState_running_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_TaskState_finished_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_TaskState_finished_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_TaskState_finished_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_TaskState_finished_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_IO_instInhabitedTaskState_default;
LEAN_EXPORT uint8_t l_IO_instInhabitedTaskState;
static const lean_string_object l_IO_instReprTaskState_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "IO.TaskState.waiting"};
static const lean_object* l_IO_instReprTaskState_repr___closed__0 = (const lean_object*)&l_IO_instReprTaskState_repr___closed__0_value;
static const lean_ctor_object l_IO_instReprTaskState_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_IO_instReprTaskState_repr___closed__0_value)}};
static const lean_object* l_IO_instReprTaskState_repr___closed__1 = (const lean_object*)&l_IO_instReprTaskState_repr___closed__1_value;
static const lean_string_object l_IO_instReprTaskState_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "IO.TaskState.running"};
static const lean_object* l_IO_instReprTaskState_repr___closed__2 = (const lean_object*)&l_IO_instReprTaskState_repr___closed__2_value;
static const lean_ctor_object l_IO_instReprTaskState_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_IO_instReprTaskState_repr___closed__2_value)}};
static const lean_object* l_IO_instReprTaskState_repr___closed__3 = (const lean_object*)&l_IO_instReprTaskState_repr___closed__3_value;
static const lean_string_object l_IO_instReprTaskState_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "IO.TaskState.finished"};
static const lean_object* l_IO_instReprTaskState_repr___closed__4 = (const lean_object*)&l_IO_instReprTaskState_repr___closed__4_value;
static const lean_ctor_object l_IO_instReprTaskState_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_IO_instReprTaskState_repr___closed__4_value)}};
static const lean_object* l_IO_instReprTaskState_repr___closed__5 = (const lean_object*)&l_IO_instReprTaskState_repr___closed__5_value;
static lean_once_cell_t l_IO_instReprTaskState_repr___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_instReprTaskState_repr___closed__6;
static lean_once_cell_t l_IO_instReprTaskState_repr___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_instReprTaskState_repr___closed__7;
LEAN_EXPORT lean_object* l_IO_instReprTaskState_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_IO_instReprTaskState_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_IO_instReprTaskState___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_instReprTaskState_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_IO_instReprTaskState___closed__0 = (const lean_object*)&l_IO_instReprTaskState___closed__0_value;
LEAN_EXPORT const lean_object* l_IO_instReprTaskState = (const lean_object*)&l_IO_instReprTaskState___closed__0_value;
LEAN_EXPORT uint8_t l_IO_TaskState_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_IO_TaskState_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t l_IO_instDecidableEqTaskState(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_IO_instDecidableEqTaskState___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_IO_instOrdTaskState_ord(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_IO_instOrdTaskState_ord___boxed(lean_object*, lean_object*);
static const lean_closure_object l_IO_instOrdTaskState___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_instOrdTaskState_ord___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_IO_instOrdTaskState___closed__0 = (const lean_object*)&l_IO_instOrdTaskState___closed__0_value;
LEAN_EXPORT const lean_object* l_IO_instOrdTaskState = (const lean_object*)&l_IO_instOrdTaskState___closed__0_value;
LEAN_EXPORT lean_object* l_IO_instLTTaskState;
LEAN_EXPORT lean_object* l_IO_instLETaskState;
LEAN_EXPORT uint8_t l_IO_instMinTaskState___lam__0(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_IO_instMinTaskState___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_IO_instMinTaskState___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_instMinTaskState___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_IO_instMinTaskState___closed__0 = (const lean_object*)&l_IO_instMinTaskState___closed__0_value;
LEAN_EXPORT const lean_object* l_IO_instMinTaskState = (const lean_object*)&l_IO_instMinTaskState___closed__0_value;
LEAN_EXPORT uint8_t l_IO_instMaxTaskState___lam__0(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_IO_instMaxTaskState___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_IO_instMaxTaskState___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_instMaxTaskState___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_IO_instMaxTaskState___closed__0 = (const lean_object*)&l_IO_instMaxTaskState___closed__0_value;
LEAN_EXPORT const lean_object* l_IO_instMaxTaskState = (const lean_object*)&l_IO_instMaxTaskState___closed__0_value;
static const lean_string_object l_IO_TaskState_toString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "waiting"};
static const lean_object* l_IO_TaskState_toString___closed__0 = (const lean_object*)&l_IO_TaskState_toString___closed__0_value;
static const lean_string_object l_IO_TaskState_toString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "running"};
static const lean_object* l_IO_TaskState_toString___closed__1 = (const lean_object*)&l_IO_TaskState_toString___closed__1_value;
static const lean_string_object l_IO_TaskState_toString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "finished"};
static const lean_object* l_IO_TaskState_toString___closed__2 = (const lean_object*)&l_IO_TaskState_toString___closed__2_value;
LEAN_EXPORT lean_object* l_IO_TaskState_toString(uint8_t);
LEAN_EXPORT lean_object* l_IO_TaskState_toString___boxed(lean_object*);
static const lean_closure_object l_IO_instToStringTaskState___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_TaskState_toString___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_IO_instToStringTaskState___closed__0 = (const lean_object*)&l_IO_instToStringTaskState___closed__0_value;
LEAN_EXPORT const lean_object* l_IO_instToStringTaskState = (const lean_object*)&l_IO_instToStringTaskState___closed__0_value;
uint8_t lean_io_get_task_state(lean_object*);
LEAN_EXPORT lean_object* l_IO_getTaskState___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_IO_hasFinished___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_hasFinished___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_IO_hasFinished(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_hasFinished___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_wait(lean_object*);
LEAN_EXPORT lean_object* l_IO_wait___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_IO_waitAny___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_IO_waitAny___auto__1___closed__0 = (const lean_object*)&l_IO_waitAny___auto__1___closed__0_value;
static const lean_string_object l_IO_waitAny___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_IO_waitAny___auto__1___closed__1 = (const lean_object*)&l_IO_waitAny___auto__1___closed__1_value;
static const lean_string_object l_IO_waitAny___auto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_IO_waitAny___auto__1___closed__2 = (const lean_object*)&l_IO_waitAny___auto__1___closed__2_value;
static const lean_string_object l_IO_waitAny___auto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_IO_waitAny___auto__1___closed__3 = (const lean_object*)&l_IO_waitAny___auto__1___closed__3_value;
static const lean_ctor_object l_IO_waitAny___auto__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_IO_waitAny___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_IO_waitAny___auto__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_IO_waitAny___auto__1___closed__4_value_aux_0),((lean_object*)&l_IO_waitAny___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_IO_waitAny___auto__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_IO_waitAny___auto__1___closed__4_value_aux_1),((lean_object*)&l_IO_waitAny___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_IO_waitAny___auto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_IO_waitAny___auto__1___closed__4_value_aux_2),((lean_object*)&l_IO_waitAny___auto__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_IO_waitAny___auto__1___closed__4 = (const lean_object*)&l_IO_waitAny___auto__1___closed__4_value;
static const lean_array_object l_IO_waitAny___auto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_IO_waitAny___auto__1___closed__5 = (const lean_object*)&l_IO_waitAny___auto__1___closed__5_value;
static const lean_string_object l_IO_waitAny___auto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_IO_waitAny___auto__1___closed__6 = (const lean_object*)&l_IO_waitAny___auto__1___closed__6_value;
static const lean_ctor_object l_IO_waitAny___auto__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_IO_waitAny___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_IO_waitAny___auto__1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_IO_waitAny___auto__1___closed__7_value_aux_0),((lean_object*)&l_IO_waitAny___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_IO_waitAny___auto__1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_IO_waitAny___auto__1___closed__7_value_aux_1),((lean_object*)&l_IO_waitAny___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_IO_waitAny___auto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_IO_waitAny___auto__1___closed__7_value_aux_2),((lean_object*)&l_IO_waitAny___auto__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_IO_waitAny___auto__1___closed__7 = (const lean_object*)&l_IO_waitAny___auto__1___closed__7_value;
static const lean_string_object l_IO_waitAny___auto__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_IO_waitAny___auto__1___closed__8 = (const lean_object*)&l_IO_waitAny___auto__1___closed__8_value;
static const lean_ctor_object l_IO_waitAny___auto__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_IO_waitAny___auto__1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_IO_waitAny___auto__1___closed__9 = (const lean_object*)&l_IO_waitAny___auto__1___closed__9_value;
static const lean_string_object l_IO_waitAny___auto__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* l_IO_waitAny___auto__1___closed__10 = (const lean_object*)&l_IO_waitAny___auto__1___closed__10_value;
static const lean_ctor_object l_IO_waitAny___auto__1___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_IO_waitAny___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_IO_waitAny___auto__1___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_IO_waitAny___auto__1___closed__11_value_aux_0),((lean_object*)&l_IO_waitAny___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_IO_waitAny___auto__1___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_IO_waitAny___auto__1___closed__11_value_aux_1),((lean_object*)&l_IO_waitAny___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_IO_waitAny___auto__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_IO_waitAny___auto__1___closed__11_value_aux_2),((lean_object*)&l_IO_waitAny___auto__1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(108, 106, 111, 83, 219, 207, 32, 208)}};
static const lean_object* l_IO_waitAny___auto__1___closed__11 = (const lean_object*)&l_IO_waitAny___auto__1___closed__11_value;
static lean_once_cell_t l_IO_waitAny___auto__1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_waitAny___auto__1___closed__12;
static lean_once_cell_t l_IO_waitAny___auto__1___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_waitAny___auto__1___closed__13;
static const lean_string_object l_IO_waitAny___auto__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_IO_waitAny___auto__1___closed__14 = (const lean_object*)&l_IO_waitAny___auto__1___closed__14_value;
static const lean_string_object l_IO_waitAny___auto__1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_IO_waitAny___auto__1___closed__15 = (const lean_object*)&l_IO_waitAny___auto__1___closed__15_value;
static const lean_ctor_object l_IO_waitAny___auto__1___closed__16_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_IO_waitAny___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_IO_waitAny___auto__1___closed__16_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_IO_waitAny___auto__1___closed__16_value_aux_0),((lean_object*)&l_IO_waitAny___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_IO_waitAny___auto__1___closed__16_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_IO_waitAny___auto__1___closed__16_value_aux_1),((lean_object*)&l_IO_waitAny___auto__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_IO_waitAny___auto__1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_IO_waitAny___auto__1___closed__16_value_aux_2),((lean_object*)&l_IO_waitAny___auto__1___closed__15_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* l_IO_waitAny___auto__1___closed__16 = (const lean_object*)&l_IO_waitAny___auto__1___closed__16_value;
static const lean_string_object l_IO_waitAny___auto__1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Nat.zero_lt_succ"};
static const lean_object* l_IO_waitAny___auto__1___closed__17 = (const lean_object*)&l_IO_waitAny___auto__1___closed__17_value;
static const lean_ctor_object l_IO_waitAny___auto__1___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_IO_waitAny___auto__1___closed__17_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(16) << 1) | 1))}};
static const lean_object* l_IO_waitAny___auto__1___closed__18 = (const lean_object*)&l_IO_waitAny___auto__1___closed__18_value;
static const lean_string_object l_IO_waitAny___auto__1___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Nat"};
static const lean_object* l_IO_waitAny___auto__1___closed__19 = (const lean_object*)&l_IO_waitAny___auto__1___closed__19_value;
static const lean_string_object l_IO_waitAny___auto__1___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "zero_lt_succ"};
static const lean_object* l_IO_waitAny___auto__1___closed__20 = (const lean_object*)&l_IO_waitAny___auto__1___closed__20_value;
static const lean_ctor_object l_IO_waitAny___auto__1___closed__21_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_IO_waitAny___auto__1___closed__19_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l_IO_waitAny___auto__1___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_IO_waitAny___auto__1___closed__21_value_aux_0),((lean_object*)&l_IO_waitAny___auto__1___closed__20_value),LEAN_SCALAR_PTR_LITERAL(139, 13, 209, 151, 253, 249, 15, 51)}};
static const lean_object* l_IO_waitAny___auto__1___closed__21 = (const lean_object*)&l_IO_waitAny___auto__1___closed__21_value;
static const lean_ctor_object l_IO_waitAny___auto__1___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 3}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_IO_waitAny___auto__1___closed__18_value),((lean_object*)&l_IO_waitAny___auto__1___closed__21_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_IO_waitAny___auto__1___closed__22 = (const lean_object*)&l_IO_waitAny___auto__1___closed__22_value;
static lean_once_cell_t l_IO_waitAny___auto__1___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_waitAny___auto__1___closed__23;
static const lean_string_object l_IO_waitAny___auto__1___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hole"};
static const lean_object* l_IO_waitAny___auto__1___closed__24 = (const lean_object*)&l_IO_waitAny___auto__1___closed__24_value;
static const lean_ctor_object l_IO_waitAny___auto__1___closed__25_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_IO_waitAny___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_IO_waitAny___auto__1___closed__25_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_IO_waitAny___auto__1___closed__25_value_aux_0),((lean_object*)&l_IO_waitAny___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_IO_waitAny___auto__1___closed__25_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_IO_waitAny___auto__1___closed__25_value_aux_1),((lean_object*)&l_IO_waitAny___auto__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_IO_waitAny___auto__1___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_IO_waitAny___auto__1___closed__25_value_aux_2),((lean_object*)&l_IO_waitAny___auto__1___closed__24_value),LEAN_SCALAR_PTR_LITERAL(135, 134, 219, 115, 97, 130, 74, 55)}};
static const lean_object* l_IO_waitAny___auto__1___closed__25 = (const lean_object*)&l_IO_waitAny___auto__1___closed__25_value;
static const lean_string_object l_IO_waitAny___auto__1___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "_"};
static const lean_object* l_IO_waitAny___auto__1___closed__26 = (const lean_object*)&l_IO_waitAny___auto__1___closed__26_value;
static lean_once_cell_t l_IO_waitAny___auto__1___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_waitAny___auto__1___closed__27;
static lean_once_cell_t l_IO_waitAny___auto__1___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_waitAny___auto__1___closed__28;
static lean_once_cell_t l_IO_waitAny___auto__1___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_waitAny___auto__1___closed__29;
static lean_once_cell_t l_IO_waitAny___auto__1___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_waitAny___auto__1___closed__30;
static lean_once_cell_t l_IO_waitAny___auto__1___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_waitAny___auto__1___closed__31;
static lean_once_cell_t l_IO_waitAny___auto__1___closed__32_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_waitAny___auto__1___closed__32;
static lean_once_cell_t l_IO_waitAny___auto__1___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_waitAny___auto__1___closed__33;
static lean_once_cell_t l_IO_waitAny___auto__1___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_waitAny___auto__1___closed__34;
static lean_once_cell_t l_IO_waitAny___auto__1___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_waitAny___auto__1___closed__35;
static lean_once_cell_t l_IO_waitAny___auto__1___closed__36_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_waitAny___auto__1___closed__36;
static lean_once_cell_t l_IO_waitAny___auto__1___closed__37_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_waitAny___auto__1___closed__37;
static lean_once_cell_t l_IO_waitAny___auto__1___closed__38_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_waitAny___auto__1___closed__38;
static lean_once_cell_t l_IO_waitAny___auto__1___closed__39_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_waitAny___auto__1___closed__39;
static lean_once_cell_t l_IO_waitAny___auto__1___closed__40_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_waitAny___auto__1___closed__40;
static lean_once_cell_t l_IO_waitAny___auto__1___closed__41_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_waitAny___auto__1___closed__41;
LEAN_EXPORT lean_object* l_IO_waitAny___auto__1;
lean_object* lean_io_wait_any(lean_object*);
LEAN_EXPORT lean_object* l_IO_waitAny___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_waitAny_x27___auto__1;
LEAN_EXPORT lean_object* l_List_mapIdx_go___at___00IO_waitAny_x27_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapIdx_go___at___00IO_waitAny_x27_spec__0___redArg(lean_object*, lean_object*);
static const lean_array_object l_IO_waitAny_x27___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_IO_waitAny_x27___redArg___closed__0 = (const lean_object*)&l_IO_waitAny_x27___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_IO_waitAny_x27___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_waitAny_x27___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_waitAny_x27(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_waitAny_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapIdx_go___at___00IO_waitAny_x27_spec__0(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_get_num_heartbeats();
LEAN_EXPORT lean_object* l_IO_getNumHeartbeats___boxed(lean_object*);
lean_object* lean_io_get_num_heartbeats_unobserved();
LEAN_EXPORT lean_object* l_IO_getNumHeartbeatsUnobserved___boxed(lean_object*);
lean_object* lean_io_set_heartbeats(lean_object*);
LEAN_EXPORT lean_object* l_IO_setNumHeartbeats___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_addHeartbeats(lean_object*);
LEAN_EXPORT lean_object* l_IO_addHeartbeats___boxed(lean_object*, lean_object*);
lean_object* lean_io_observe_boundary(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_observeBoundary___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_boundary_exempt_begin();
LEAN_EXPORT lean_object* l_IO_beginBoundaryExemption___boxed(lean_object*);
lean_object* lean_io_boundary_exempt_end();
LEAN_EXPORT lean_object* l_IO_endBoundaryExemption___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_withoutBoundaryObservation___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_withoutBoundaryObservation___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_withoutBoundaryObservation___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withoutBoundaryObservation___redArg___lam__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l_IO_withoutBoundaryObservation___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_endBoundaryExemption___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_IO_withoutBoundaryObservation___redArg___lam__2___closed__0 = (const lean_object*)&l_IO_withoutBoundaryObservation___redArg___lam__2___closed__0_value;
LEAN_EXPORT lean_object* l_IO_withoutBoundaryObservation___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_IO_withoutBoundaryObservation___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_withoutBoundaryObservation___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_IO_withoutBoundaryObservation___redArg___closed__0 = (const lean_object*)&l_IO_withoutBoundaryObservation___redArg___closed__0_value;
static const lean_closure_object l_IO_withoutBoundaryObservation___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_beginBoundaryExemption___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_IO_withoutBoundaryObservation___redArg___closed__1 = (const lean_object*)&l_IO_withoutBoundaryObservation___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_IO_withoutBoundaryObservation___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withoutBoundaryObservation(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Mode_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_IO_FS_Mode_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Mode_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Mode_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Mode_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Mode_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Mode_read_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Mode_read_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Mode_read_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Mode_read_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Mode_write_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Mode_write_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Mode_write_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Mode_write_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Mode_writeNew_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Mode_writeNew_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Mode_writeNew_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Mode_writeNew_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Mode_readWrite_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Mode_readWrite_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Mode_readWrite_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Mode_readWrite_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Mode_append_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Mode_append_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Mode_append_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Mode_append_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_IO_FS_instInhabitedStream_default___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "(`Inhabited.default` for `IO.Error`)"};
static const lean_object* l_IO_FS_instInhabitedStream_default___lam__0___closed__0 = (const lean_object*)&l_IO_FS_instInhabitedStream_default___lam__0___closed__0_value;
static const lean_ctor_object l_IO_FS_instInhabitedStream_default___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_IO_FS_instInhabitedStream_default___lam__0___closed__0_value)}};
static const lean_object* l_IO_FS_instInhabitedStream_default___lam__0___closed__1 = (const lean_object*)&l_IO_FS_instInhabitedStream_default___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_IO_FS_instInhabitedStream_default___lam__0();
LEAN_EXPORT lean_object* l_IO_FS_instInhabitedStream_default___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_instInhabitedStream_default___lam__1();
LEAN_EXPORT lean_object* l_IO_FS_instInhabitedStream_default___lam__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_instInhabitedStream_default___lam__2(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_instInhabitedStream_default___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_instInhabitedStream_default___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_instInhabitedStream_default___lam__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_instInhabitedStream_default___lam__4(size_t);
LEAN_EXPORT lean_object* l_IO_FS_instInhabitedStream_default___lam__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_IO_FS_instInhabitedStream_default___lam__5(uint8_t);
LEAN_EXPORT lean_object* l_IO_FS_instInhabitedStream_default___lam__5___boxed(lean_object*, lean_object*);
static const lean_closure_object l_IO_FS_instInhabitedStream_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_FS_instInhabitedStream_default___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_IO_FS_instInhabitedStream_default___closed__0 = (const lean_object*)&l_IO_FS_instInhabitedStream_default___closed__0_value;
static const lean_closure_object l_IO_FS_instInhabitedStream_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_FS_instInhabitedStream_default___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_IO_FS_instInhabitedStream_default___closed__1 = (const lean_object*)&l_IO_FS_instInhabitedStream_default___closed__1_value;
static const lean_closure_object l_IO_FS_instInhabitedStream_default___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_FS_instInhabitedStream_default___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_IO_FS_instInhabitedStream_default___closed__2 = (const lean_object*)&l_IO_FS_instInhabitedStream_default___closed__2_value;
static const lean_closure_object l_IO_FS_instInhabitedStream_default___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_FS_instInhabitedStream_default___lam__3___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_IO_FS_instInhabitedStream_default___closed__3 = (const lean_object*)&l_IO_FS_instInhabitedStream_default___closed__3_value;
static const lean_closure_object l_IO_FS_instInhabitedStream_default___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_FS_instInhabitedStream_default___lam__4___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_IO_FS_instInhabitedStream_default___closed__4 = (const lean_object*)&l_IO_FS_instInhabitedStream_default___closed__4_value;
static const lean_closure_object l_IO_FS_instInhabitedStream_default___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_FS_instInhabitedStream_default___lam__5___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_IO_FS_instInhabitedStream_default___closed__5 = (const lean_object*)&l_IO_FS_instInhabitedStream_default___closed__5_value;
static const lean_ctor_object l_IO_FS_instInhabitedStream_default___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*6 + 0, .m_other = 6, .m_tag = 0}, .m_objs = {((lean_object*)&l_IO_FS_instInhabitedStream_default___closed__1_value),((lean_object*)&l_IO_FS_instInhabitedStream_default___closed__4_value),((lean_object*)&l_IO_FS_instInhabitedStream_default___closed__3_value),((lean_object*)&l_IO_FS_instInhabitedStream_default___closed__0_value),((lean_object*)&l_IO_FS_instInhabitedStream_default___closed__2_value),((lean_object*)&l_IO_FS_instInhabitedStream_default___closed__5_value)}};
static const lean_object* l_IO_FS_instInhabitedStream_default___closed__6 = (const lean_object*)&l_IO_FS_instInhabitedStream_default___closed__6_value;
LEAN_EXPORT const lean_object* l_IO_FS_instInhabitedStream_default = (const lean_object*)&l_IO_FS_instInhabitedStream_default___closed__6_value;
LEAN_EXPORT const lean_object* l_IO_FS_instInhabitedStream = (const lean_object*)&l_IO_FS_instInhabitedStream_default___closed__6_value;
lean_object* lean_get_stdin();
LEAN_EXPORT lean_object* l_IO_getStdin___boxed(lean_object*);
lean_object* lean_get_stdout();
LEAN_EXPORT lean_object* l_IO_getStdout___boxed(lean_object*);
lean_object* lean_get_stderr();
LEAN_EXPORT lean_object* l_IO_getStderr___boxed(lean_object*);
lean_object* lean_get_set_stdin(lean_object*);
LEAN_EXPORT lean_object* l_IO_setStdin___boxed(lean_object*, lean_object*);
lean_object* lean_get_set_stdout(lean_object*);
LEAN_EXPORT lean_object* l_IO_setStdout___boxed(lean_object*, lean_object*);
lean_object* lean_get_set_stderr(lean_object*);
LEAN_EXPORT lean_object* l_IO_setStderr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_iterate___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_iterate___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_iterate(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_iterate___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_IO_FS_Handle_mk___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_prim_handle_lock(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_IO_FS_Handle_lock___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_prim_handle_try_lock(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_IO_FS_Handle_tryLock___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_prim_handle_unlock(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Handle_unlock___boxed(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_set_inheritable(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_IO_FS_Handle_setInheritable___boxed(lean_object*, lean_object*, lean_object*);
uint8_t lean_io_prim_handle_is_tty(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Handle_isTty___boxed(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_flush(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Handle_flush___boxed(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_rewind(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Handle_rewind___boxed(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_truncate(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Handle_truncate___boxed(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_read(lean_object*, size_t);
LEAN_EXPORT lean_object* l_IO_FS_Handle_read___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_prim_handle_write(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Handle_write___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_prim_handle_get_line(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Handle_getLine___boxed(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_put_str(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Handle_putStr___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_realpath(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_realPath___boxed(lean_object*, lean_object*);
lean_object* lean_io_remove_file(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_removeFile___boxed(lean_object*, lean_object*);
lean_object* lean_io_remove_dir(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_removeDir___boxed(lean_object*, lean_object*);
lean_object* lean_io_create_dir(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_createDir___boxed(lean_object*, lean_object*);
lean_object* lean_io_rename(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_rename___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_hard_link(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_hardLink___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_create_tempfile();
LEAN_EXPORT lean_object* l_IO_FS_createTempFile___boxed(lean_object*);
lean_object* lean_io_create_tempdir();
LEAN_EXPORT lean_object* l_IO_FS_createTempDir___boxed(lean_object*);
lean_object* lean_io_getenv(lean_object*);
LEAN_EXPORT lean_object* l_IO_getEnv___boxed(lean_object*, lean_object*);
lean_object* lean_io_app_path();
LEAN_EXPORT lean_object* l_IO_appPath___boxed(lean_object*);
lean_object* lean_io_current_dir();
LEAN_EXPORT lean_object* l_IO_currentDir___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withFile___redArg(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withFile___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withFile(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withFile___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Handle_putStrLn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Handle_putStrLn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__IO_FS_Handle_readBinToEndInto_loop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__IO_FS_Handle_readBinToEndInto_loop___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Handle_readBinToEndInto(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Handle_readBinToEndInto___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Handle_readBinToEnd(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Handle_readBinToEnd___boxed(lean_object*, lean_object*);
static const lean_string_object l_IO_FS_Handle_readToEnd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = "Tried to read from handle containing non UTF-8 data."};
static const lean_object* l_IO_FS_Handle_readToEnd___closed__0 = (const lean_object*)&l_IO_FS_Handle_readToEnd___closed__0_value;
static const lean_ctor_object l_IO_FS_Handle_readToEnd___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_IO_FS_Handle_readToEnd___closed__0_value)}};
static const lean_object* l_IO_FS_Handle_readToEnd___closed__1 = (const lean_object*)&l_IO_FS_Handle_readToEnd___closed__1_value;
LEAN_EXPORT lean_object* l_IO_FS_Handle_readToEnd(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Handle_readToEnd___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__IO_FS_Handle_lines_read(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__IO_FS_Handle_lines_read___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_IO_FS_Handle_lines___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_IO_FS_Handle_lines___closed__0 = (const lean_object*)&l_IO_FS_Handle_lines___closed__0_value;
LEAN_EXPORT lean_object* l_IO_FS_Handle_lines(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Handle_lines___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_lines(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_lines___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_writeBinFile(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_writeBinFile___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_writeFile(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_writeFile___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Stream_putStrLn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Stream_putStrLn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00IO_FS_instReprDirEntry_repr_spec__0(lean_object*);
static const lean_string_object l_IO_FS_instReprDirEntry_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_IO_FS_instReprDirEntry_repr___redArg___closed__0 = (const lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__0_value;
static const lean_string_object l_IO_FS_instReprDirEntry_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "root"};
static const lean_object* l_IO_FS_instReprDirEntry_repr___redArg___closed__1 = (const lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__1_value;
static const lean_ctor_object l_IO_FS_instReprDirEntry_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__1_value)}};
static const lean_object* l_IO_FS_instReprDirEntry_repr___redArg___closed__2 = (const lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__2_value;
static const lean_ctor_object l_IO_FS_instReprDirEntry_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__2_value)}};
static const lean_object* l_IO_FS_instReprDirEntry_repr___redArg___closed__3 = (const lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__3_value;
static const lean_string_object l_IO_FS_instReprDirEntry_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_IO_FS_instReprDirEntry_repr___redArg___closed__4 = (const lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__4_value;
static const lean_ctor_object l_IO_FS_instReprDirEntry_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__4_value)}};
static const lean_object* l_IO_FS_instReprDirEntry_repr___redArg___closed__5 = (const lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__5_value;
static const lean_ctor_object l_IO_FS_instReprDirEntry_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__3_value),((lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__5_value)}};
static const lean_object* l_IO_FS_instReprDirEntry_repr___redArg___closed__6 = (const lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__6_value;
static lean_once_cell_t l_IO_FS_instReprDirEntry_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_FS_instReprDirEntry_repr___redArg___closed__7;
static const lean_string_object l_IO_FS_instReprDirEntry_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "FilePath.mk "};
static const lean_object* l_IO_FS_instReprDirEntry_repr___redArg___closed__8 = (const lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__8_value;
static const lean_ctor_object l_IO_FS_instReprDirEntry_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__8_value)}};
static const lean_object* l_IO_FS_instReprDirEntry_repr___redArg___closed__9 = (const lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__9_value;
static const lean_string_object l_IO_FS_instReprDirEntry_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_IO_FS_instReprDirEntry_repr___redArg___closed__10 = (const lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__10_value;
static const lean_ctor_object l_IO_FS_instReprDirEntry_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__10_value)}};
static const lean_object* l_IO_FS_instReprDirEntry_repr___redArg___closed__11 = (const lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__11_value;
static const lean_string_object l_IO_FS_instReprDirEntry_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "fileName"};
static const lean_object* l_IO_FS_instReprDirEntry_repr___redArg___closed__12 = (const lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__12_value;
static const lean_ctor_object l_IO_FS_instReprDirEntry_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__12_value)}};
static const lean_object* l_IO_FS_instReprDirEntry_repr___redArg___closed__13 = (const lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__13_value;
static lean_once_cell_t l_IO_FS_instReprDirEntry_repr___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_FS_instReprDirEntry_repr___redArg___closed__14;
static const lean_string_object l_IO_FS_instReprDirEntry_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_IO_FS_instReprDirEntry_repr___redArg___closed__15 = (const lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__15_value;
static lean_once_cell_t l_IO_FS_instReprDirEntry_repr___redArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_FS_instReprDirEntry_repr___redArg___closed__16;
static lean_once_cell_t l_IO_FS_instReprDirEntry_repr___redArg___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_FS_instReprDirEntry_repr___redArg___closed__17;
static const lean_ctor_object l_IO_FS_instReprDirEntry_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__0_value)}};
static const lean_object* l_IO_FS_instReprDirEntry_repr___redArg___closed__18 = (const lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__18_value;
static const lean_ctor_object l_IO_FS_instReprDirEntry_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__15_value)}};
static const lean_object* l_IO_FS_instReprDirEntry_repr___redArg___closed__19 = (const lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__19_value;
LEAN_EXPORT lean_object* l_IO_FS_instReprDirEntry_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_instReprDirEntry_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_instReprDirEntry_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_IO_FS_instReprDirEntry___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_FS_instReprDirEntry_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_IO_FS_instReprDirEntry___closed__0 = (const lean_object*)&l_IO_FS_instReprDirEntry___closed__0_value;
LEAN_EXPORT const lean_object* l_IO_FS_instReprDirEntry = (const lean_object*)&l_IO_FS_instReprDirEntry___closed__0_value;
LEAN_EXPORT lean_object* l_IO_FS_DirEntry_path(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_FileType_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_IO_FS_FileType_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_FileType_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_FileType_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_FileType_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_FileType_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_FileType_dir_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_FileType_dir_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_FileType_dir_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_FileType_dir_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_FileType_file_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_FileType_file_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_FileType_file_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_FileType_file_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_FileType_symlink_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_FileType_symlink_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_FileType_symlink_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_FileType_symlink_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_FileType_other_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_FileType_other_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_FileType_other_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_FileType_other_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_IO_FS_instReprFileType_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "IO.FS.FileType.dir"};
static const lean_object* l_IO_FS_instReprFileType_repr___closed__0 = (const lean_object*)&l_IO_FS_instReprFileType_repr___closed__0_value;
static const lean_ctor_object l_IO_FS_instReprFileType_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_IO_FS_instReprFileType_repr___closed__0_value)}};
static const lean_object* l_IO_FS_instReprFileType_repr___closed__1 = (const lean_object*)&l_IO_FS_instReprFileType_repr___closed__1_value;
static const lean_string_object l_IO_FS_instReprFileType_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "IO.FS.FileType.file"};
static const lean_object* l_IO_FS_instReprFileType_repr___closed__2 = (const lean_object*)&l_IO_FS_instReprFileType_repr___closed__2_value;
static const lean_ctor_object l_IO_FS_instReprFileType_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_IO_FS_instReprFileType_repr___closed__2_value)}};
static const lean_object* l_IO_FS_instReprFileType_repr___closed__3 = (const lean_object*)&l_IO_FS_instReprFileType_repr___closed__3_value;
static const lean_string_object l_IO_FS_instReprFileType_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "IO.FS.FileType.symlink"};
static const lean_object* l_IO_FS_instReprFileType_repr___closed__4 = (const lean_object*)&l_IO_FS_instReprFileType_repr___closed__4_value;
static const lean_ctor_object l_IO_FS_instReprFileType_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_IO_FS_instReprFileType_repr___closed__4_value)}};
static const lean_object* l_IO_FS_instReprFileType_repr___closed__5 = (const lean_object*)&l_IO_FS_instReprFileType_repr___closed__5_value;
static const lean_string_object l_IO_FS_instReprFileType_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "IO.FS.FileType.other"};
static const lean_object* l_IO_FS_instReprFileType_repr___closed__6 = (const lean_object*)&l_IO_FS_instReprFileType_repr___closed__6_value;
static const lean_ctor_object l_IO_FS_instReprFileType_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_IO_FS_instReprFileType_repr___closed__6_value)}};
static const lean_object* l_IO_FS_instReprFileType_repr___closed__7 = (const lean_object*)&l_IO_FS_instReprFileType_repr___closed__7_value;
LEAN_EXPORT lean_object* l_IO_FS_instReprFileType_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_instReprFileType_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_IO_FS_instReprFileType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_FS_instReprFileType_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_IO_FS_instReprFileType___closed__0 = (const lean_object*)&l_IO_FS_instReprFileType___closed__0_value;
LEAN_EXPORT const lean_object* l_IO_FS_instReprFileType = (const lean_object*)&l_IO_FS_instReprFileType___closed__0_value;
LEAN_EXPORT uint8_t l_IO_FS_instBEqFileType_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_IO_FS_instBEqFileType_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_IO_FS_instBEqFileType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_FS_instBEqFileType_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_IO_FS_instBEqFileType___closed__0 = (const lean_object*)&l_IO_FS_instBEqFileType___closed__0_value;
LEAN_EXPORT const lean_object* l_IO_FS_instBEqFileType = (const lean_object*)&l_IO_FS_instBEqFileType___closed__0_value;
static const lean_string_object l_IO_FS_instReprSystemTime_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "sec"};
static const lean_object* l_IO_FS_instReprSystemTime_repr___redArg___closed__0 = (const lean_object*)&l_IO_FS_instReprSystemTime_repr___redArg___closed__0_value;
static const lean_ctor_object l_IO_FS_instReprSystemTime_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_IO_FS_instReprSystemTime_repr___redArg___closed__0_value)}};
static const lean_object* l_IO_FS_instReprSystemTime_repr___redArg___closed__1 = (const lean_object*)&l_IO_FS_instReprSystemTime_repr___redArg___closed__1_value;
static const lean_ctor_object l_IO_FS_instReprSystemTime_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_IO_FS_instReprSystemTime_repr___redArg___closed__1_value)}};
static const lean_object* l_IO_FS_instReprSystemTime_repr___redArg___closed__2 = (const lean_object*)&l_IO_FS_instReprSystemTime_repr___redArg___closed__2_value;
static const lean_ctor_object l_IO_FS_instReprSystemTime_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_IO_FS_instReprSystemTime_repr___redArg___closed__2_value),((lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__5_value)}};
static const lean_object* l_IO_FS_instReprSystemTime_repr___redArg___closed__3 = (const lean_object*)&l_IO_FS_instReprSystemTime_repr___redArg___closed__3_value;
static lean_once_cell_t l_IO_FS_instReprSystemTime_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_FS_instReprSystemTime_repr___redArg___closed__4;
static const lean_string_object l_IO_FS_instReprSystemTime_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "nsec"};
static const lean_object* l_IO_FS_instReprSystemTime_repr___redArg___closed__5 = (const lean_object*)&l_IO_FS_instReprSystemTime_repr___redArg___closed__5_value;
static const lean_ctor_object l_IO_FS_instReprSystemTime_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_IO_FS_instReprSystemTime_repr___redArg___closed__5_value)}};
static const lean_object* l_IO_FS_instReprSystemTime_repr___redArg___closed__6 = (const lean_object*)&l_IO_FS_instReprSystemTime_repr___redArg___closed__6_value;
static lean_once_cell_t l_IO_FS_instReprSystemTime_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_FS_instReprSystemTime_repr___redArg___closed__7;
LEAN_EXPORT lean_object* l_IO_FS_instReprSystemTime_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_instReprSystemTime_repr___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_instReprSystemTime_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_instReprSystemTime_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_IO_FS_instReprSystemTime___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_FS_instReprSystemTime_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_IO_FS_instReprSystemTime___closed__0 = (const lean_object*)&l_IO_FS_instReprSystemTime___closed__0_value;
LEAN_EXPORT const lean_object* l_IO_FS_instReprSystemTime = (const lean_object*)&l_IO_FS_instReprSystemTime___closed__0_value;
LEAN_EXPORT uint8_t l_IO_FS_instBEqSystemTime_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_instBEqSystemTime_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_IO_FS_instBEqSystemTime___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_FS_instBEqSystemTime_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_IO_FS_instBEqSystemTime___closed__0 = (const lean_object*)&l_IO_FS_instBEqSystemTime___closed__0_value;
LEAN_EXPORT const lean_object* l_IO_FS_instBEqSystemTime = (const lean_object*)&l_IO_FS_instBEqSystemTime___closed__0_value;
LEAN_EXPORT uint8_t l_IO_FS_instOrdSystemTime_ord(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_instOrdSystemTime_ord___boxed(lean_object*, lean_object*);
static const lean_closure_object l_IO_FS_instOrdSystemTime___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_FS_instOrdSystemTime_ord___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_IO_FS_instOrdSystemTime___closed__0 = (const lean_object*)&l_IO_FS_instOrdSystemTime___closed__0_value;
LEAN_EXPORT const lean_object* l_IO_FS_instOrdSystemTime = (const lean_object*)&l_IO_FS_instOrdSystemTime___closed__0_value;
static lean_once_cell_t l_IO_FS_instInhabitedSystemTime_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_FS_instInhabitedSystemTime_default___closed__0;
LEAN_EXPORT lean_object* l_IO_FS_instInhabitedSystemTime_default;
LEAN_EXPORT lean_object* l_IO_FS_instInhabitedSystemTime;
LEAN_EXPORT lean_object* l_IO_FS_instLTSystemTime;
LEAN_EXPORT lean_object* l_IO_FS_instLESystemTime;
static const lean_string_object l_IO_FS_instReprMetadata_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "accessed"};
static const lean_object* l_IO_FS_instReprMetadata_repr___redArg___closed__0 = (const lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__0_value;
static const lean_ctor_object l_IO_FS_instReprMetadata_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__0_value)}};
static const lean_object* l_IO_FS_instReprMetadata_repr___redArg___closed__1 = (const lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__1_value;
static const lean_ctor_object l_IO_FS_instReprMetadata_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__1_value)}};
static const lean_object* l_IO_FS_instReprMetadata_repr___redArg___closed__2 = (const lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__2_value;
static const lean_ctor_object l_IO_FS_instReprMetadata_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__2_value),((lean_object*)&l_IO_FS_instReprDirEntry_repr___redArg___closed__5_value)}};
static const lean_object* l_IO_FS_instReprMetadata_repr___redArg___closed__3 = (const lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__3_value;
static const lean_string_object l_IO_FS_instReprMetadata_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "modified"};
static const lean_object* l_IO_FS_instReprMetadata_repr___redArg___closed__4 = (const lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__4_value;
static const lean_ctor_object l_IO_FS_instReprMetadata_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__4_value)}};
static const lean_object* l_IO_FS_instReprMetadata_repr___redArg___closed__5 = (const lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__5_value;
static const lean_string_object l_IO_FS_instReprMetadata_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "byteSize"};
static const lean_object* l_IO_FS_instReprMetadata_repr___redArg___closed__6 = (const lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__6_value;
static const lean_ctor_object l_IO_FS_instReprMetadata_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__6_value)}};
static const lean_object* l_IO_FS_instReprMetadata_repr___redArg___closed__7 = (const lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__7_value;
static const lean_string_object l_IO_FS_instReprMetadata_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "type"};
static const lean_object* l_IO_FS_instReprMetadata_repr___redArg___closed__8 = (const lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__8_value;
static const lean_ctor_object l_IO_FS_instReprMetadata_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__8_value)}};
static const lean_object* l_IO_FS_instReprMetadata_repr___redArg___closed__9 = (const lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__9_value;
static const lean_string_object l_IO_FS_instReprMetadata_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "numLinks"};
static const lean_object* l_IO_FS_instReprMetadata_repr___redArg___closed__10 = (const lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__10_value;
static const lean_ctor_object l_IO_FS_instReprMetadata_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__10_value)}};
static const lean_object* l_IO_FS_instReprMetadata_repr___redArg___closed__11 = (const lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__11_value;
static const lean_string_object l_IO_FS_instReprMetadata_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "statusChanged"};
static const lean_object* l_IO_FS_instReprMetadata_repr___redArg___closed__12 = (const lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__12_value;
static const lean_ctor_object l_IO_FS_instReprMetadata_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__12_value)}};
static const lean_object* l_IO_FS_instReprMetadata_repr___redArg___closed__13 = (const lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__13_value;
static lean_once_cell_t l_IO_FS_instReprMetadata_repr___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_FS_instReprMetadata_repr___redArg___closed__14;
static const lean_string_object l_IO_FS_instReprMetadata_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "device"};
static const lean_object* l_IO_FS_instReprMetadata_repr___redArg___closed__15 = (const lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__15_value;
static const lean_ctor_object l_IO_FS_instReprMetadata_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__15_value)}};
static const lean_object* l_IO_FS_instReprMetadata_repr___redArg___closed__16 = (const lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__16_value;
static lean_once_cell_t l_IO_FS_instReprMetadata_repr___redArg___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_FS_instReprMetadata_repr___redArg___closed__17;
static const lean_string_object l_IO_FS_instReprMetadata_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "inode"};
static const lean_object* l_IO_FS_instReprMetadata_repr___redArg___closed__18 = (const lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__18_value;
static const lean_ctor_object l_IO_FS_instReprMetadata_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__18_value)}};
static const lean_object* l_IO_FS_instReprMetadata_repr___redArg___closed__19 = (const lean_object*)&l_IO_FS_instReprMetadata_repr___redArg___closed__19_value;
static lean_once_cell_t l_IO_FS_instReprMetadata_repr___redArg___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_FS_instReprMetadata_repr___redArg___closed__20;
LEAN_EXPORT lean_object* l_IO_FS_instReprMetadata_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_instReprMetadata_repr___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_instReprMetadata_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_instReprMetadata_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_IO_FS_instReprMetadata___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_FS_instReprMetadata_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_IO_FS_instReprMetadata___closed__0 = (const lean_object*)&l_IO_FS_instReprMetadata___closed__0_value;
LEAN_EXPORT const lean_object* l_IO_FS_instReprMetadata = (const lean_object*)&l_IO_FS_instReprMetadata___closed__0_value;
lean_object* lean_io_read_dir(lean_object*);
LEAN_EXPORT lean_object* l_System_FilePath_readDir___boxed(lean_object*, lean_object*);
lean_object* lean_io_metadata(lean_object*);
LEAN_EXPORT lean_object* l_System_FilePath_metadata___boxed(lean_object*, lean_object*);
lean_object* lean_io_symlink_metadata(lean_object*);
LEAN_EXPORT lean_object* l_System_FilePath_symlinkMetadata___boxed(lean_object*, lean_object*);
lean_object* lean_io_is_same_file(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_System_FilePath_isSameFile___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_exists_kind(lean_object*);
LEAN_EXPORT lean_object* l_System_FilePath_existsKind___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_System_FilePath_isDir(lean_object*);
LEAN_EXPORT lean_object* l_System_FilePath_isDir___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_System_FilePath_pathExists(lean_object*);
LEAN_EXPORT lean_object* l_System_FilePath_pathExists___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_System_IO_0__System_FilePath_walkDir_go_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__System_FilePath_walkDir_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__System_FilePath_walkDir_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_System_IO_0__System_FilePath_walkDir_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_System_FilePath_walkDir(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_System_FilePath_walkDir___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_prim_handle_size(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__IO_FS_Handle_size___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_IO_FS_readBinFile___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_FS_readBinFile___closed__0;
LEAN_EXPORT lean_object* l_IO_FS_readBinFile(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_readBinFile___boxed(lean_object*, lean_object*);
static const lean_string_object l_IO_FS_readFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Tried to read file '"};
static const lean_object* l_IO_FS_readFile___closed__0 = (const lean_object*)&l_IO_FS_readFile___closed__0_value;
static const lean_string_object l_IO_FS_readFile___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "' containing non UTF-8 data."};
static const lean_object* l_IO_FS_readFile___closed__1 = (const lean_object*)&l_IO_FS_readFile___closed__1_value;
LEAN_EXPORT lean_object* l_IO_FS_readFile(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_readFile___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdin___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdin___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdin(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStderr___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStderr___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStderr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_print___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_print___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_print(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_print___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_IO_println___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instToStringString___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_IO_println___redArg___closed__0 = (const lean_object*)&l_IO_println___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_IO_println___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_println___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_println(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_println___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00__private_Init_System_IO_0__IO_eprintAux_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00__private_Init_System_IO_0__IO_eprintAux_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_io_eprint(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__IO_eprintAux___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_io_eprintln(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__IO_eprintlnAux___boxed(lean_object*, lean_object*);
static const lean_string_object l_IO_appDir___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "IO.appDir: unexpected filename '"};
static const lean_object* l_IO_appDir___closed__0 = (const lean_object*)&l_IO_appDir___closed__0_value;
static const lean_string_object l_IO_appDir___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_IO_appDir___closed__1 = (const lean_object*)&l_IO_appDir___closed__1_value;
LEAN_EXPORT lean_object* l_IO_appDir();
LEAN_EXPORT lean_object* l_IO_appDir___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_createDirAll(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_createDirAll___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00IO_FS_removeDirAll_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_removeDirAll(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_removeDirAll___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00IO_FS_removeDirAll_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_IO_FS_withTempFile___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_FS_createTempFile___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_IO_FS_withTempFile___redArg___closed__0 = (const lean_object*)&l_IO_FS_withTempFile___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempFile(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_IO_FS_withTempDir___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_FS_createTempDir___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_IO_FS_withTempDir___redArg___closed__0 = (const lean_object*)&l_IO_FS_withTempDir___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempDir(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_process_get_current_dir();
LEAN_EXPORT lean_object* l_IO_Process_getCurrentDir___boxed(lean_object*);
lean_object* lean_io_process_set_current_dir(lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_setCurrentDir___boxed(lean_object*, lean_object*);
uint32_t lean_io_process_get_pid();
LEAN_EXPORT lean_object* l_IO_Process_getPID___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_Stdio_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_IO_Process_Stdio_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_Stdio_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_Stdio_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_Stdio_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_Stdio_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_Stdio_piped_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_Stdio_piped_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_Stdio_piped_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_Stdio_piped_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_Stdio_inherit_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_Stdio_inherit_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_Stdio_inherit_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_Stdio_inherit_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_Stdio_null_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_Stdio_null_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_Stdio_null_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_Stdio_null_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_process_spawn(lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_spawn___boxed(lean_object*, lean_object*);
lean_object* lean_io_process_child_wait(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_Child_wait___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_process_child_try_wait(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_Child_tryWait___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_process_child_kill(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_Child_kill___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_process_child_take_stdin(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_Child_takeStdin___boxed(lean_object*, lean_object*, lean_object*);
uint32_t lean_io_process_child_pid(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_Child_pid___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00IO_Process_output_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00IO_Process_output_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00IO_Process_output_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00IO_Process_output_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_output___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_output___lam__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_IO_Process_output___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(2, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_IO_Process_output___closed__0 = (const lean_object*)&l_IO_Process_output___closed__0_value;
static const lean_ctor_object l_IO_Process_output___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_IO_Process_output___closed__1 = (const lean_object*)&l_IO_Process_output___closed__1_value;
LEAN_EXPORT lean_object* l_IO_Process_output(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_output___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_IO_Process_run___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "process '"};
static const lean_object* l_IO_Process_run___closed__0 = (const lean_object*)&l_IO_Process_run___closed__0_value;
static const lean_string_object l_IO_Process_run___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "' exited with code "};
static const lean_object* l_IO_Process_run___closed__1 = (const lean_object*)&l_IO_Process_run___closed__1_value;
static const lean_string_object l_IO_Process_run___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "\nstderr:\n"};
static const lean_object* l_IO_Process_run___closed__2 = (const lean_object*)&l_IO_Process_run___closed__2_value;
LEAN_EXPORT lean_object* l_IO_Process_run(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_Process_run___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_exit(uint8_t);
LEAN_EXPORT lean_object* l_IO_Process_exit___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_force_exit(uint8_t);
LEAN_EXPORT lean_object* l_IO_Process_forceExit___boxed(lean_object*, lean_object*, lean_object*);
uint64_t lean_io_get_tid();
LEAN_EXPORT lean_object* l_IO_getTID___boxed(lean_object*);
LEAN_EXPORT uint32_t l_IO_AccessRight_flags(lean_object*);
LEAN_EXPORT lean_object* l_IO_AccessRight_flags___boxed(lean_object*);
LEAN_EXPORT uint32_t l_IO_FileRight_flags(lean_object*);
LEAN_EXPORT lean_object* l_IO_FileRight_flags___boxed(lean_object*);
lean_object* lean_chmod(lean_object*, uint32_t);
LEAN_EXPORT lean_object* l_IO_Prim_setAccessRights___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_setAccessRights(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_setAccessRights___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_instMonadLiftSTRealWorldBaseIO___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_instMonadLiftSTRealWorldBaseIO___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_IO_instMonadLiftSTRealWorldBaseIO___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_instMonadLiftSTRealWorldBaseIO___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_IO_instMonadLiftSTRealWorldBaseIO___closed__0 = (const lean_object*)&l_IO_instMonadLiftSTRealWorldBaseIO___closed__0_value;
LEAN_EXPORT const lean_object* l_IO_instMonadLiftSTRealWorldBaseIO = (const lean_object*)&l_IO_instMonadLiftSTRealWorldBaseIO___closed__0_value;
LEAN_EXPORT lean_object* l_IO_mkRef___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_mkRef___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_mkRef(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_mkRef___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_stream_of_handle(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Stream_ofBuffer___lam__0(lean_object*, size_t);
LEAN_EXPORT lean_object* l_IO_FS_Stream_ofBuffer___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Stream_ofBuffer___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Stream_ofBuffer___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Stream_ofBuffer___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Stream_ofBuffer___lam__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00IO_FS_Stream_ofBuffer_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00IO_FS_Stream_ofBuffer_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_IO_FS_Stream_ofBuffer___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "invalid UTF-8"};
static const lean_object* l_IO_FS_Stream_ofBuffer___lam__3___closed__0 = (const lean_object*)&l_IO_FS_Stream_ofBuffer___lam__3___closed__0_value;
static const lean_ctor_object l_IO_FS_Stream_ofBuffer___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_IO_FS_Stream_ofBuffer___lam__3___closed__0_value)}};
static const lean_object* l_IO_FS_Stream_ofBuffer___lam__3___closed__1 = (const lean_object*)&l_IO_FS_Stream_ofBuffer___lam__3___closed__1_value;
LEAN_EXPORT lean_object* l_IO_FS_Stream_ofBuffer___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Stream_ofBuffer___lam__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Stream_ofBuffer___lam__4(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Stream_ofBuffer___lam__4___boxed(lean_object*, lean_object*);
static const lean_closure_object l_IO_FS_Stream_ofBuffer___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_IO_FS_Stream_ofBuffer___lam__4___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_IO_FS_Stream_ofBuffer___closed__0 = (const lean_object*)&l_IO_FS_Stream_ofBuffer___closed__0_value;
LEAN_EXPORT lean_object* l_IO_FS_Stream_ofBuffer(lean_object*);
static const lean_ctor_object l___private_Init_System_IO_0__IO_FS_Stream_readBinToEndInto_loop___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + sizeof(size_t)*1, .m_other = 0, .m_tag = 0}, .m_objs = {(lean_object*)(size_t)(1024ULL)}};
LEAN_EXPORT const lean_object* l___private_Init_System_IO_0__IO_FS_Stream_readBinToEndInto_loop___boxed__const__1 = (const lean_object*)&l___private_Init_System_IO_0__IO_FS_Stream_readBinToEndInto_loop___boxed__const__1_value;
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__IO_FS_Stream_readBinToEndInto_loop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__IO_FS_Stream_readBinToEndInto_loop___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Stream_readBinToEndInto(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Stream_readBinToEndInto___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Stream_readBinToEnd(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Stream_readBinToEnd___boxed(lean_object*, lean_object*);
static const lean_string_object l_IO_FS_Stream_readToEnd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = "Tried to read from stream containing non UTF-8 data."};
static const lean_object* l_IO_FS_Stream_readToEnd___closed__0 = (const lean_object*)&l_IO_FS_Stream_readToEnd___closed__0_value;
static const lean_ctor_object l_IO_FS_Stream_readToEnd___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_IO_FS_Stream_readToEnd___closed__0_value)}};
static const lean_object* l_IO_FS_Stream_readToEnd___closed__1 = (const lean_object*)&l_IO_FS_Stream_readToEnd___closed__1_value;
LEAN_EXPORT lean_object* l_IO_FS_Stream_readToEnd(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Stream_readToEnd___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__IO_FS_Stream_lines_read(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__IO_FS_Stream_lines_read___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Stream_lines(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_Stream_lines___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_IO_FS_withIsolatedStreams___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_IO_FS_withIsolatedStreams___redArg___lam__1___closed__0 = (const lean_object*)&l_IO_FS_withIsolatedStreams___redArg___lam__1___closed__0_value;
static const lean_string_object l_IO_FS_withIsolatedStreams___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Init.Data.String.Basic"};
static const lean_object* l_IO_FS_withIsolatedStreams___redArg___lam__1___closed__1 = (const lean_object*)&l_IO_FS_withIsolatedStreams___redArg___lam__1___closed__1_value;
static const lean_string_object l_IO_FS_withIsolatedStreams___redArg___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "String.fromUTF8!"};
static const lean_object* l_IO_FS_withIsolatedStreams___redArg___lam__1___closed__2 = (const lean_object*)&l_IO_FS_withIsolatedStreams___redArg___lam__1___closed__2_value;
static const lean_string_object l_IO_FS_withIsolatedStreams___redArg___lam__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "invalid UTF-8 string"};
static const lean_object* l_IO_FS_withIsolatedStreams___redArg___lam__1___closed__3 = (const lean_object*)&l_IO_FS_withIsolatedStreams___redArg___lam__1___closed__3_value;
static lean_once_cell_t l_IO_FS_withIsolatedStreams___redArg___lam__1___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_FS_withIsolatedStreams___redArg___lam__1___closed__4;
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_IO_FS_withIsolatedStreams___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_FS_withIsolatedStreams___redArg___closed__0;
static lean_once_cell_t l_IO_FS_withIsolatedStreams___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_FS_withIsolatedStreams___redArg___closed__1;
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_termPrintln_x21_____00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "termPrintln!__"};
static const lean_object* l_termPrintln_x21_____00__closed__0 = (const lean_object*)&l_termPrintln_x21_____00__closed__0_value;
static const lean_ctor_object l_termPrintln_x21_____00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_termPrintln_x21_____00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(253, 121, 220, 17, 1, 74, 122, 9)}};
static const lean_object* l_termPrintln_x21_____00__closed__1 = (const lean_object*)&l_termPrintln_x21_____00__closed__1_value;
static const lean_string_object l_termPrintln_x21_____00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* l_termPrintln_x21_____00__closed__2 = (const lean_object*)&l_termPrintln_x21_____00__closed__2_value;
static const lean_ctor_object l_termPrintln_x21_____00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_termPrintln_x21_____00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* l_termPrintln_x21_____00__closed__3 = (const lean_object*)&l_termPrintln_x21_____00__closed__3_value;
static const lean_string_object l_termPrintln_x21_____00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "println! "};
static const lean_object* l_termPrintln_x21_____00__closed__4 = (const lean_object*)&l_termPrintln_x21_____00__closed__4_value;
static const lean_ctor_object l_termPrintln_x21_____00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_termPrintln_x21_____00__closed__4_value)}};
static const lean_object* l_termPrintln_x21_____00__closed__5 = (const lean_object*)&l_termPrintln_x21_____00__closed__5_value;
static const lean_string_object l_termPrintln_x21_____00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "orelse"};
static const lean_object* l_termPrintln_x21_____00__closed__6 = (const lean_object*)&l_termPrintln_x21_____00__closed__6_value;
static const lean_ctor_object l_termPrintln_x21_____00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_termPrintln_x21_____00__closed__6_value),LEAN_SCALAR_PTR_LITERAL(78, 76, 4, 51, 251, 212, 116, 5)}};
static const lean_object* l_termPrintln_x21_____00__closed__7 = (const lean_object*)&l_termPrintln_x21_____00__closed__7_value;
static const lean_string_object l_termPrintln_x21_____00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "interpolatedStr"};
static const lean_object* l_termPrintln_x21_____00__closed__8 = (const lean_object*)&l_termPrintln_x21_____00__closed__8_value;
static const lean_ctor_object l_termPrintln_x21_____00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_termPrintln_x21_____00__closed__8_value),LEAN_SCALAR_PTR_LITERAL(156, 58, 177, 246, 99, 11, 16, 252)}};
static const lean_object* l_termPrintln_x21_____00__closed__9 = (const lean_object*)&l_termPrintln_x21_____00__closed__9_value;
static const lean_string_object l_termPrintln_x21_____00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_termPrintln_x21_____00__closed__10 = (const lean_object*)&l_termPrintln_x21_____00__closed__10_value;
static const lean_ctor_object l_termPrintln_x21_____00__closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_termPrintln_x21_____00__closed__10_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_termPrintln_x21_____00__closed__11 = (const lean_object*)&l_termPrintln_x21_____00__closed__11_value;
static const lean_ctor_object l_termPrintln_x21_____00__closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&l_termPrintln_x21_____00__closed__11_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_termPrintln_x21_____00__closed__12 = (const lean_object*)&l_termPrintln_x21_____00__closed__12_value;
static const lean_ctor_object l_termPrintln_x21_____00__closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_termPrintln_x21_____00__closed__9_value),((lean_object*)&l_termPrintln_x21_____00__closed__12_value)}};
static const lean_object* l_termPrintln_x21_____00__closed__13 = (const lean_object*)&l_termPrintln_x21_____00__closed__13_value;
static const lean_ctor_object l_termPrintln_x21_____00__closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_termPrintln_x21_____00__closed__7_value),((lean_object*)&l_termPrintln_x21_____00__closed__13_value),((lean_object*)&l_termPrintln_x21_____00__closed__12_value)}};
static const lean_object* l_termPrintln_x21_____00__closed__14 = (const lean_object*)&l_termPrintln_x21_____00__closed__14_value;
static const lean_ctor_object l_termPrintln_x21_____00__closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_termPrintln_x21_____00__closed__3_value),((lean_object*)&l_termPrintln_x21_____00__closed__5_value),((lean_object*)&l_termPrintln_x21_____00__closed__14_value)}};
static const lean_object* l_termPrintln_x21_____00__closed__15 = (const lean_object*)&l_termPrintln_x21_____00__closed__15_value;
static const lean_ctor_object l_termPrintln_x21_____00__closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&l_termPrintln_x21_____00__closed__1_value),((lean_object*)(((size_t)(1022) << 1) | 1)),((lean_object*)&l_termPrintln_x21_____00__closed__15_value)}};
static const lean_object* l_termPrintln_x21_____00__closed__16 = (const lean_object*)&l_termPrintln_x21_____00__closed__16_value;
LEAN_EXPORT const lean_object* l_termPrintln_x21____ = (const lean_object*)&l_termPrintln_x21_____00__closed__16_value;
static const lean_string_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "interpolatedStrKind"};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__0 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__0_value;
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(239, 118, 32, 248, 73, 51, 110, 198)}};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__1 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__1_value;
static const lean_string_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "typeAscription"};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__2 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__2_value;
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_IO_waitAny___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__3_value_aux_0),((lean_object*)&l_IO_waitAny___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__3_value_aux_1),((lean_object*)&l_IO_waitAny___auto__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__3_value_aux_2),((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(247, 209, 88, 141, 5, 195, 49, 74)}};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__3 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__3_value;
static const lean_string_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "hygienicLParen"};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__4 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__4_value;
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_IO_waitAny___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__5_value_aux_0),((lean_object*)&l_IO_waitAny___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__5_value_aux_1),((lean_object*)&l_IO_waitAny___auto__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__5_value_aux_2),((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__4_value),LEAN_SCALAR_PTR_LITERAL(41, 104, 206, 51, 21, 254, 100, 101)}};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__5 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__5_value;
static const lean_string_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__6 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__6_value;
static const lean_string_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "hygieneInfo"};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__7 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__7_value;
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__7_value),LEAN_SCALAR_PTR_LITERAL(27, 64, 36, 144, 170, 151, 255, 136)}};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__8 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__8_value;
static lean_once_cell_t l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__9;
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__10 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__10_value;
static const lean_string_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "System"};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__11 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__11_value;
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__11_value),LEAN_SCALAR_PTR_LITERAL(244, 7, 92, 194, 164, 177, 167, 52)}};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__12 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__12_value;
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__12_value)}};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__13 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__13_value;
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__13_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__14 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__14_value;
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__10_value),((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__14_value)}};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__15 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__15_value;
static const lean_string_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "IO.println"};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__16 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__16_value;
static lean_once_cell_t l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__17;
static const lean_string_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "IO"};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__18 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__18_value;
static const lean_string_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "println"};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__19 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__19_value;
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__20_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__18_value),LEAN_SCALAR_PTR_LITERAL(2, 76, 19, 202, 4, 69, 238, 60)}};
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__20_value_aux_0),((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__19_value),LEAN_SCALAR_PTR_LITERAL(113, 81, 230, 194, 109, 88, 193, 19)}};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__20 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__20_value;
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__20_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__21 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__21_value;
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__21_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__22 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__22_value;
static const lean_string_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__23 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__23_value;
static lean_once_cell_t l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__24;
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__18_value),LEAN_SCALAR_PTR_LITERAL(2, 76, 19, 202, 4, 69, 238, 60)}};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__25 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__25_value;
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__25_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__26 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__26_value;
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__25_value)}};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__27 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__27_value;
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__27_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__28 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__28_value;
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__26_value),((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__28_value)}};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__29 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__29_value;
static const lean_string_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Unit"};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__30 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__30_value;
static lean_once_cell_t l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__31;
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__30_value),LEAN_SCALAR_PTR_LITERAL(230, 84, 106, 234, 91, 210, 120, 136)}};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__32 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__32_value;
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__32_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__33 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__33_value;
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__32_value)}};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__34 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__34_value;
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__34_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__35 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__35_value;
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__33_value),((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__35_value)}};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__36 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__36_value;
static const lean_string_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__37 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__37_value;
static const lean_string_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "paren"};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__38 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__38_value;
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__39_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_IO_waitAny___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__39_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__39_value_aux_0),((lean_object*)&l_IO_waitAny___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__39_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__39_value_aux_1),((lean_object*)&l_IO_waitAny___auto__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__39_value_aux_2),((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__38_value),LEAN_SCALAR_PTR_LITERAL(124, 9, 161, 194, 227, 100, 20, 110)}};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__39 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__39_value;
static const lean_string_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "termS!_"};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__40 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__40_value;
static const lean_ctor_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__40_value),LEAN_SCALAR_PTR_LITERAL(30, 130, 93, 49, 63, 146, 201, 153)}};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__41 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__41_value;
static const lean_string_object l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "s!"};
static const lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__42 = (const lean_object*)&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__42_value;
LEAN_EXPORT lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_runtime_mark_multi_threaded(lean_object*);
LEAN_EXPORT lean_object* l_Runtime_markMultiThreaded___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_runtime_mark_persistent(lean_object*);
LEAN_EXPORT lean_object* l_Runtime_markPersistent___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_runtime_forget(lean_object*);
LEAN_EXPORT lean_object* l_Runtime_forget___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_runtime_hold(lean_object*);
LEAN_EXPORT lean_object* l_Runtime_hold___boxed(lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_IO_RealWorld_nonemptyType(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = lean_box(0);
return v___x_1_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__1___redArg(lean_object* v_f_2_, lean_object* v_x_3_){
_start:
{
lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_5_ = lean_apply_1(v_x_3_, lean_box(0));
v___x_6_ = lean_apply_1(v_f_2_, v___x_5_);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__1___redArg___boxed(lean_object* v_f_7_, lean_object* v_x_8_, lean_object* v_a_9_){
_start:
{
lean_object* v_res_10_; 
v_res_10_ = l_instMonadBaseIO___aux__1___redArg(v_f_7_, v_x_8_);
return v_res_10_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__1(lean_object* v_00_u03b1_11_, lean_object* v_00_u03b2_12_, lean_object* v_f_13_, lean_object* v_x_14_){
_start:
{
lean_object* v___x_16_; lean_object* v___x_17_; 
v___x_16_ = lean_apply_1(v_x_14_, lean_box(0));
v___x_17_ = lean_apply_1(v_f_13_, v___x_16_);
return v___x_17_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__1___boxed(lean_object* v_00_u03b1_18_, lean_object* v_00_u03b2_19_, lean_object* v_f_20_, lean_object* v_x_21_, lean_object* v_a_22_){
_start:
{
lean_object* v_res_23_; 
v_res_23_ = l_instMonadBaseIO___aux__1(v_00_u03b1_18_, v_00_u03b2_19_, v_f_20_, v_x_21_);
return v_res_23_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__3___redArg(lean_object* v_a_24_, lean_object* v_a_25_){
_start:
{
lean_object* v___x_27_; 
v___x_27_ = lean_apply_1(v_a_25_, lean_box(0));
lean_dec(v___x_27_);
lean_inc(v_a_24_);
return v_a_24_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__3___redArg___boxed(lean_object* v_a_28_, lean_object* v_a_29_, lean_object* v_a_30_){
_start:
{
lean_object* v_res_31_; 
v_res_31_ = l_instMonadBaseIO___aux__3___redArg(v_a_28_, v_a_29_);
lean_dec(v_a_28_);
return v_res_31_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__3(lean_object* v_00_u03b1_32_, lean_object* v_00_u03b2_33_, lean_object* v_a_34_, lean_object* v_a_35_){
_start:
{
lean_object* v___x_37_; 
v___x_37_ = lean_apply_1(v_a_35_, lean_box(0));
lean_dec(v___x_37_);
lean_inc(v_a_34_);
return v_a_34_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__3___boxed(lean_object* v_00_u03b1_38_, lean_object* v_00_u03b2_39_, lean_object* v_a_40_, lean_object* v_a_41_, lean_object* v_a_42_){
_start:
{
lean_object* v_res_43_; 
v_res_43_ = l_instMonadBaseIO___aux__3(v_00_u03b1_38_, v_00_u03b2_39_, v_a_40_, v_a_41_);
lean_dec(v_a_40_);
return v_res_43_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__5___redArg(lean_object* v_x_44_){
_start:
{
lean_inc(v_x_44_);
return v_x_44_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__5___redArg___boxed(lean_object* v_x_46_, lean_object* v_a_47_){
_start:
{
lean_object* v_res_48_; 
v_res_48_ = l_instMonadBaseIO___aux__5___redArg(v_x_46_);
lean_dec(v_x_46_);
return v_res_48_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__5(lean_object* v_00_u03b1_49_, lean_object* v_x_50_){
_start:
{
lean_inc(v_x_50_);
return v_x_50_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__5___boxed(lean_object* v_00_u03b1_52_, lean_object* v_x_53_, lean_object* v_a_54_){
_start:
{
lean_object* v_res_55_; 
v_res_55_ = l_instMonadBaseIO___aux__5(v_00_u03b1_52_, v_x_53_);
lean_dec(v_x_53_);
return v_res_55_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__7___redArg(lean_object* v_f_56_, lean_object* v_x_57_){
_start:
{
lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; 
v___x_59_ = lean_apply_1(v_f_56_, lean_box(0));
v___x_60_ = lean_box(0);
v___x_61_ = lean_apply_2(v_x_57_, v___x_60_, lean_box(0));
v___x_62_ = lean_apply_1(v___x_59_, v___x_61_);
return v___x_62_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__7___redArg___boxed(lean_object* v_f_63_, lean_object* v_x_64_, lean_object* v_a_65_){
_start:
{
lean_object* v_res_66_; 
v_res_66_ = l_instMonadBaseIO___aux__7___redArg(v_f_63_, v_x_64_);
return v_res_66_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__7(lean_object* v_00_u03b1_67_, lean_object* v_00_u03b2_68_, lean_object* v_f_69_, lean_object* v_x_70_){
_start:
{
lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; 
v___x_72_ = lean_apply_1(v_f_69_, lean_box(0));
v___x_73_ = lean_box(0);
v___x_74_ = lean_apply_2(v_x_70_, v___x_73_, lean_box(0));
v___x_75_ = lean_apply_1(v___x_72_, v___x_74_);
return v___x_75_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__7___boxed(lean_object* v_00_u03b1_76_, lean_object* v_00_u03b2_77_, lean_object* v_f_78_, lean_object* v_x_79_, lean_object* v_a_80_){
_start:
{
lean_object* v_res_81_; 
v_res_81_ = l_instMonadBaseIO___aux__7(v_00_u03b1_76_, v_00_u03b2_77_, v_f_78_, v_x_79_);
return v_res_81_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__9___redArg(lean_object* v_x_82_, lean_object* v_y_83_){
_start:
{
lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; 
v___x_85_ = lean_apply_1(v_x_82_, lean_box(0));
v___x_86_ = lean_box(0);
v___x_87_ = lean_apply_2(v_y_83_, v___x_86_, lean_box(0));
lean_dec(v___x_87_);
return v___x_85_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__9___redArg___boxed(lean_object* v_x_88_, lean_object* v_y_89_, lean_object* v_a_90_){
_start:
{
lean_object* v_res_91_; 
v_res_91_ = l_instMonadBaseIO___aux__9___redArg(v_x_88_, v_y_89_);
return v_res_91_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__9(lean_object* v_00_u03b1_92_, lean_object* v_00_u03b2_93_, lean_object* v_x_94_, lean_object* v_y_95_){
_start:
{
lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; 
v___x_97_ = lean_apply_1(v_x_94_, lean_box(0));
v___x_98_ = lean_box(0);
v___x_99_ = lean_apply_2(v_y_95_, v___x_98_, lean_box(0));
lean_dec(v___x_99_);
return v___x_97_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__9___boxed(lean_object* v_00_u03b1_100_, lean_object* v_00_u03b2_101_, lean_object* v_x_102_, lean_object* v_y_103_, lean_object* v_a_104_){
_start:
{
lean_object* v_res_105_; 
v_res_105_ = l_instMonadBaseIO___aux__9(v_00_u03b1_100_, v_00_u03b2_101_, v_x_102_, v_y_103_);
return v_res_105_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__11___redArg(lean_object* v_x_106_, lean_object* v_y_107_){
_start:
{
lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; 
v___x_109_ = lean_apply_1(v_x_106_, lean_box(0));
lean_dec(v___x_109_);
v___x_110_ = lean_box(0);
v___x_111_ = lean_apply_2(v_y_107_, v___x_110_, lean_box(0));
return v___x_111_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__11___redArg___boxed(lean_object* v_x_112_, lean_object* v_y_113_, lean_object* v_a_114_){
_start:
{
lean_object* v_res_115_; 
v_res_115_ = l_instMonadBaseIO___aux__11___redArg(v_x_112_, v_y_113_);
return v_res_115_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__11(lean_object* v_00_u03b1_116_, lean_object* v_00_u03b2_117_, lean_object* v_x_118_, lean_object* v_y_119_){
_start:
{
lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; 
v___x_121_ = lean_apply_1(v_x_118_, lean_box(0));
lean_dec(v___x_121_);
v___x_122_ = lean_box(0);
v___x_123_ = lean_apply_2(v_y_119_, v___x_122_, lean_box(0));
return v___x_123_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__11___boxed(lean_object* v_00_u03b1_124_, lean_object* v_00_u03b2_125_, lean_object* v_x_126_, lean_object* v_y_127_, lean_object* v_a_128_){
_start:
{
lean_object* v_res_129_; 
v_res_129_ = l_instMonadBaseIO___aux__11(v_00_u03b1_124_, v_00_u03b2_125_, v_x_126_, v_y_127_);
return v_res_129_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__13___redArg(lean_object* v_x_130_, lean_object* v_f_131_){
_start:
{
lean_object* v___x_133_; lean_object* v___x_134_; 
v___x_133_ = lean_apply_1(v_x_130_, lean_box(0));
v___x_134_ = lean_apply_2(v_f_131_, v___x_133_, lean_box(0));
return v___x_134_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__13___redArg___boxed(lean_object* v_x_135_, lean_object* v_f_136_, lean_object* v_a_137_){
_start:
{
lean_object* v_res_138_; 
v_res_138_ = l_instMonadBaseIO___aux__13___redArg(v_x_135_, v_f_136_);
return v_res_138_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__13(lean_object* v_00_u03b1_139_, lean_object* v_00_u03b2_140_, lean_object* v_x_141_, lean_object* v_f_142_){
_start:
{
lean_object* v___x_144_; lean_object* v___x_145_; 
v___x_144_ = lean_apply_1(v_x_141_, lean_box(0));
v___x_145_ = lean_apply_2(v_f_142_, v___x_144_, lean_box(0));
return v___x_145_;
}
}
LEAN_EXPORT lean_object* l_instMonadBaseIO___aux__13___boxed(lean_object* v_00_u03b1_146_, lean_object* v_00_u03b2_147_, lean_object* v_x_148_, lean_object* v_f_149_, lean_object* v_a_150_){
_start:
{
lean_object* v_res_151_; 
v_res_151_ = l_instMonadBaseIO___aux__13(v_00_u03b1_146_, v_00_u03b2_147_, v_x_148_, v_f_149_);
return v_res_151_;
}
}
LEAN_EXPORT lean_object* l_instMonadFinallyBaseIO___aux__1___redArg(lean_object* v_x_172_, lean_object* v_f_173_){
_start:
{
lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; 
v___x_175_ = lean_apply_1(v_x_172_, lean_box(0));
lean_inc(v___x_175_);
v___x_176_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_176_, 0, v___x_175_);
v___x_177_ = lean_apply_2(v_f_173_, v___x_176_, lean_box(0));
v___x_178_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_178_, 0, v___x_175_);
lean_ctor_set(v___x_178_, 1, v___x_177_);
return v___x_178_;
}
}
LEAN_EXPORT lean_object* l_instMonadFinallyBaseIO___aux__1___redArg___boxed(lean_object* v_x_179_, lean_object* v_f_180_, lean_object* v_s_181_){
_start:
{
lean_object* v_res_182_; 
v_res_182_ = l_instMonadFinallyBaseIO___aux__1___redArg(v_x_179_, v_f_180_);
return v_res_182_;
}
}
LEAN_EXPORT lean_object* l_instMonadFinallyBaseIO___aux__1(lean_object* v_00_u03b1_183_, lean_object* v_00_u03b2_184_, lean_object* v_x_185_, lean_object* v_f_186_){
_start:
{
lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; 
v___x_188_ = lean_apply_1(v_x_185_, lean_box(0));
lean_inc(v___x_188_);
v___x_189_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_189_, 0, v___x_188_);
v___x_190_ = lean_apply_2(v_f_186_, v___x_189_, lean_box(0));
v___x_191_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_191_, 0, v___x_188_);
lean_ctor_set(v___x_191_, 1, v___x_190_);
return v___x_191_;
}
}
LEAN_EXPORT lean_object* l_instMonadFinallyBaseIO___aux__1___boxed(lean_object* v_00_u03b1_192_, lean_object* v_00_u03b2_193_, lean_object* v_x_194_, lean_object* v_f_195_, lean_object* v_s_196_){
_start:
{
lean_object* v_res_197_; 
v_res_197_ = l_instMonadFinallyBaseIO___aux__1(v_00_u03b1_192_, v_00_u03b2_193_, v_x_194_, v_f_195_);
return v_res_197_;
}
}
LEAN_EXPORT lean_object* l_instMonadAttachBaseIO___aux__3___redArg(lean_object* v_x_200_){
_start:
{
lean_object* v___x_202_; 
v___x_202_ = lean_apply_1(v_x_200_, lean_box(0));
return v___x_202_;
}
}
LEAN_EXPORT lean_object* l_instMonadAttachBaseIO___aux__3___redArg___boxed(lean_object* v_x_203_, lean_object* v_s_204_){
_start:
{
lean_object* v_res_205_; 
v_res_205_ = l_instMonadAttachBaseIO___aux__3___redArg(v_x_203_);
return v_res_205_;
}
}
LEAN_EXPORT lean_object* l_instMonadAttachBaseIO___aux__3(lean_object* v_00_u03b1_206_, lean_object* v_x_207_){
_start:
{
lean_object* v___x_209_; 
v___x_209_ = lean_apply_1(v_x_207_, lean_box(0));
return v___x_209_;
}
}
LEAN_EXPORT lean_object* l_instMonadAttachBaseIO___aux__3___boxed(lean_object* v_00_u03b1_210_, lean_object* v_x_211_, lean_object* v_s_212_){
_start:
{
lean_object* v_res_213_; 
v_res_213_ = l_instMonadAttachBaseIO___aux__3(v_00_u03b1_210_, v_x_211_);
return v_res_213_;
}
}
LEAN_EXPORT lean_object* l_BaseIO_map___redArg(lean_object* v_f_216_, lean_object* v_x_217_){
_start:
{
lean_object* v___x_219_; lean_object* v___x_220_; 
v___x_219_ = lean_apply_1(v_x_217_, lean_box(0));
v___x_220_ = lean_apply_1(v_f_216_, v___x_219_);
return v___x_220_;
}
}
LEAN_EXPORT lean_object* l_BaseIO_map___redArg___boxed(lean_object* v_f_221_, lean_object* v_x_222_, lean_object* v_a_223_){
_start:
{
lean_object* v_res_224_; 
v_res_224_ = l_BaseIO_map___redArg(v_f_221_, v_x_222_);
return v_res_224_;
}
}
LEAN_EXPORT lean_object* l_BaseIO_map(lean_object* v_00_u03b1_225_, lean_object* v_00_u03b2_226_, lean_object* v_f_227_, lean_object* v_x_228_){
_start:
{
lean_object* v___x_230_; lean_object* v___x_231_; 
v___x_230_ = lean_apply_1(v_x_228_, lean_box(0));
v___x_231_ = lean_apply_1(v_f_227_, v___x_230_);
return v___x_231_;
}
}
LEAN_EXPORT lean_object* l_BaseIO_map___boxed(lean_object* v_00_u03b1_232_, lean_object* v_00_u03b2_233_, lean_object* v_f_234_, lean_object* v_x_235_, lean_object* v_a_236_){
_start:
{
lean_object* v_res_237_; 
v_res_237_ = l_BaseIO_map(v_00_u03b1_232_, v_00_u03b2_233_, v_f_234_, v_x_235_);
return v_res_237_;
}
}
LEAN_EXPORT lean_object* l_BaseIO_toEIO___redArg(lean_object* v_act_238_){
_start:
{
lean_object* v___x_240_; lean_object* v___x_241_; 
v___x_240_ = lean_apply_1(v_act_238_, lean_box(0));
v___x_241_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_241_, 0, v___x_240_);
return v___x_241_;
}
}
LEAN_EXPORT lean_object* l_BaseIO_toEIO___redArg___boxed(lean_object* v_act_242_, lean_object* v_s_243_){
_start:
{
lean_object* v_res_244_; 
v_res_244_ = l_BaseIO_toEIO___redArg(v_act_242_);
return v_res_244_;
}
}
LEAN_EXPORT lean_object* l_BaseIO_toEIO(lean_object* v_00_u03b1_245_, lean_object* v_00_u03b5_246_, lean_object* v_act_247_){
_start:
{
lean_object* v___x_249_; lean_object* v___x_250_; 
v___x_249_ = lean_apply_1(v_act_247_, lean_box(0));
v___x_250_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_250_, 0, v___x_249_);
return v___x_250_;
}
}
LEAN_EXPORT lean_object* l_BaseIO_toEIO___boxed(lean_object* v_00_u03b1_251_, lean_object* v_00_u03b5_252_, lean_object* v_act_253_, lean_object* v_s_254_){
_start:
{
lean_object* v_res_255_; 
v_res_255_ = l_BaseIO_toEIO(v_00_u03b1_251_, v_00_u03b5_252_, v_act_253_);
return v_res_255_;
}
}
LEAN_EXPORT lean_object* l_instMonadLiftBaseIOEIO___redArg___lam__0(lean_object* v_00_u03b1_256_, lean_object* v___y_257_){
_start:
{
lean_object* v___x_259_; lean_object* v___x_260_; 
v___x_259_ = lean_apply_1(v___y_257_, lean_box(0));
v___x_260_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_260_, 0, v___x_259_);
return v___x_260_;
}
}
LEAN_EXPORT lean_object* l_instMonadLiftBaseIOEIO___redArg___lam__0___boxed(lean_object* v_00_u03b1_261_, lean_object* v___y_262_, lean_object* v___y_263_){
_start:
{
lean_object* v_res_264_; 
v_res_264_ = l_instMonadLiftBaseIOEIO___redArg___lam__0(v_00_u03b1_261_, v___y_262_);
return v_res_264_;
}
}
LEAN_EXPORT lean_object* l_instMonadLiftBaseIOEIO___redArg(){
_start:
{
lean_object* v___f_267_; 
v___f_267_ = ((lean_object*)(l_instMonadLiftBaseIOEIO___redArg___closed__0));
return v___f_267_;
}
}
LEAN_EXPORT lean_object* l_instMonadLiftBaseIOEIO___redArg___boxed(lean_object* v___dummy_268_){
_start:
{
lean_object* v_res_269_; 
v_res_269_ = l_instMonadLiftBaseIOEIO___redArg();
return v_res_269_;
}
}
LEAN_EXPORT lean_object* l_instMonadLiftBaseIOEIO(lean_object* v_00_u03b5_270_){
_start:
{
lean_object* v___f_271_; 
v___f_271_ = ((lean_object*)(l_instMonadLiftBaseIOEIO___redArg___closed__0));
return v___f_271_;
}
}
LEAN_EXPORT lean_object* l_EIO_toBaseIO___redArg(lean_object* v_act_272_){
_start:
{
lean_object* v___x_274_; 
v___x_274_ = lean_apply_1(v_act_272_, lean_box(0));
if (lean_obj_tag(v___x_274_) == 0)
{
lean_object* v_a_275_; lean_object* v___x_277_; uint8_t v_isShared_278_; uint8_t v_isSharedCheck_282_; 
v_a_275_ = lean_ctor_get(v___x_274_, 0);
v_isSharedCheck_282_ = !lean_is_exclusive(v___x_274_);
if (v_isSharedCheck_282_ == 0)
{
v___x_277_ = v___x_274_;
v_isShared_278_ = v_isSharedCheck_282_;
goto v_resetjp_276_;
}
else
{
lean_inc(v_a_275_);
lean_dec(v___x_274_);
v___x_277_ = lean_box(0);
v_isShared_278_ = v_isSharedCheck_282_;
goto v_resetjp_276_;
}
v_resetjp_276_:
{
lean_object* v___x_280_; 
if (v_isShared_278_ == 0)
{
lean_ctor_set_tag(v___x_277_, 1);
v___x_280_ = v___x_277_;
goto v_reusejp_279_;
}
else
{
lean_object* v_reuseFailAlloc_281_; 
v_reuseFailAlloc_281_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_281_, 0, v_a_275_);
v___x_280_ = v_reuseFailAlloc_281_;
goto v_reusejp_279_;
}
v_reusejp_279_:
{
return v___x_280_;
}
}
}
else
{
lean_object* v_a_283_; lean_object* v___x_285_; uint8_t v_isShared_286_; uint8_t v_isSharedCheck_290_; 
v_a_283_ = lean_ctor_get(v___x_274_, 0);
v_isSharedCheck_290_ = !lean_is_exclusive(v___x_274_);
if (v_isSharedCheck_290_ == 0)
{
v___x_285_ = v___x_274_;
v_isShared_286_ = v_isSharedCheck_290_;
goto v_resetjp_284_;
}
else
{
lean_inc(v_a_283_);
lean_dec(v___x_274_);
v___x_285_ = lean_box(0);
v_isShared_286_ = v_isSharedCheck_290_;
goto v_resetjp_284_;
}
v_resetjp_284_:
{
lean_object* v___x_288_; 
if (v_isShared_286_ == 0)
{
lean_ctor_set_tag(v___x_285_, 0);
v___x_288_ = v___x_285_;
goto v_reusejp_287_;
}
else
{
lean_object* v_reuseFailAlloc_289_; 
v_reuseFailAlloc_289_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_289_, 0, v_a_283_);
v___x_288_ = v_reuseFailAlloc_289_;
goto v_reusejp_287_;
}
v_reusejp_287_:
{
return v___x_288_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_EIO_toBaseIO___redArg___boxed(lean_object* v_act_291_, lean_object* v_s_292_){
_start:
{
lean_object* v_res_293_; 
v_res_293_ = l_EIO_toBaseIO___redArg(v_act_291_);
return v_res_293_;
}
}
LEAN_EXPORT lean_object* l_EIO_toBaseIO(lean_object* v_00_u03b5_294_, lean_object* v_00_u03b1_295_, lean_object* v_act_296_){
_start:
{
lean_object* v___x_298_; 
v___x_298_ = lean_apply_1(v_act_296_, lean_box(0));
if (lean_obj_tag(v___x_298_) == 0)
{
lean_object* v_a_299_; lean_object* v___x_301_; uint8_t v_isShared_302_; uint8_t v_isSharedCheck_306_; 
v_a_299_ = lean_ctor_get(v___x_298_, 0);
v_isSharedCheck_306_ = !lean_is_exclusive(v___x_298_);
if (v_isSharedCheck_306_ == 0)
{
v___x_301_ = v___x_298_;
v_isShared_302_ = v_isSharedCheck_306_;
goto v_resetjp_300_;
}
else
{
lean_inc(v_a_299_);
lean_dec(v___x_298_);
v___x_301_ = lean_box(0);
v_isShared_302_ = v_isSharedCheck_306_;
goto v_resetjp_300_;
}
v_resetjp_300_:
{
lean_object* v___x_304_; 
if (v_isShared_302_ == 0)
{
lean_ctor_set_tag(v___x_301_, 1);
v___x_304_ = v___x_301_;
goto v_reusejp_303_;
}
else
{
lean_object* v_reuseFailAlloc_305_; 
v_reuseFailAlloc_305_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_305_, 0, v_a_299_);
v___x_304_ = v_reuseFailAlloc_305_;
goto v_reusejp_303_;
}
v_reusejp_303_:
{
return v___x_304_;
}
}
}
else
{
lean_object* v_a_307_; lean_object* v___x_309_; uint8_t v_isShared_310_; uint8_t v_isSharedCheck_314_; 
v_a_307_ = lean_ctor_get(v___x_298_, 0);
v_isSharedCheck_314_ = !lean_is_exclusive(v___x_298_);
if (v_isSharedCheck_314_ == 0)
{
v___x_309_ = v___x_298_;
v_isShared_310_ = v_isSharedCheck_314_;
goto v_resetjp_308_;
}
else
{
lean_inc(v_a_307_);
lean_dec(v___x_298_);
v___x_309_ = lean_box(0);
v_isShared_310_ = v_isSharedCheck_314_;
goto v_resetjp_308_;
}
v_resetjp_308_:
{
lean_object* v___x_312_; 
if (v_isShared_310_ == 0)
{
lean_ctor_set_tag(v___x_309_, 0);
v___x_312_ = v___x_309_;
goto v_reusejp_311_;
}
else
{
lean_object* v_reuseFailAlloc_313_; 
v_reuseFailAlloc_313_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_313_, 0, v_a_307_);
v___x_312_ = v_reuseFailAlloc_313_;
goto v_reusejp_311_;
}
v_reusejp_311_:
{
return v___x_312_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_EIO_toBaseIO___boxed(lean_object* v_00_u03b5_315_, lean_object* v_00_u03b1_316_, lean_object* v_act_317_, lean_object* v_s_318_){
_start:
{
lean_object* v_res_319_; 
v_res_319_ = l_EIO_toBaseIO(v_00_u03b5_315_, v_00_u03b1_316_, v_act_317_);
return v_res_319_;
}
}
LEAN_EXPORT lean_object* l_EIO_catchExceptions___redArg(lean_object* v_act_320_, lean_object* v_h_321_){
_start:
{
lean_object* v___x_323_; 
v___x_323_ = lean_apply_1(v_act_320_, lean_box(0));
if (lean_obj_tag(v___x_323_) == 0)
{
lean_object* v_a_324_; 
lean_dec_ref(v_h_321_);
v_a_324_ = lean_ctor_get(v___x_323_, 0);
lean_inc(v_a_324_);
lean_dec_ref_known(v___x_323_, 1);
return v_a_324_;
}
else
{
lean_object* v_a_325_; lean_object* v___x_326_; 
v_a_325_ = lean_ctor_get(v___x_323_, 0);
lean_inc(v_a_325_);
lean_dec_ref_known(v___x_323_, 1);
v___x_326_ = lean_apply_2(v_h_321_, v_a_325_, lean_box(0));
return v___x_326_;
}
}
}
LEAN_EXPORT lean_object* l_EIO_catchExceptions___redArg___boxed(lean_object* v_act_327_, lean_object* v_h_328_, lean_object* v_s_329_){
_start:
{
lean_object* v_res_330_; 
v_res_330_ = l_EIO_catchExceptions___redArg(v_act_327_, v_h_328_);
return v_res_330_;
}
}
LEAN_EXPORT lean_object* l_EIO_catchExceptions(lean_object* v_00_u03b5_331_, lean_object* v_00_u03b1_332_, lean_object* v_act_333_, lean_object* v_h_334_){
_start:
{
lean_object* v___x_336_; 
v___x_336_ = lean_apply_1(v_act_333_, lean_box(0));
if (lean_obj_tag(v___x_336_) == 0)
{
lean_object* v_a_337_; 
lean_dec_ref(v_h_334_);
v_a_337_ = lean_ctor_get(v___x_336_, 0);
lean_inc(v_a_337_);
lean_dec_ref_known(v___x_336_, 1);
return v_a_337_;
}
else
{
lean_object* v_a_338_; lean_object* v___x_339_; 
v_a_338_ = lean_ctor_get(v___x_336_, 0);
lean_inc(v_a_338_);
lean_dec_ref_known(v___x_336_, 1);
v___x_339_ = lean_apply_2(v_h_334_, v_a_338_, lean_box(0));
return v___x_339_;
}
}
}
LEAN_EXPORT lean_object* l_EIO_catchExceptions___boxed(lean_object* v_00_u03b5_340_, lean_object* v_00_u03b1_341_, lean_object* v_act_342_, lean_object* v_h_343_, lean_object* v_s_344_){
_start:
{
lean_object* v_res_345_; 
v_res_345_ = l_EIO_catchExceptions(v_00_u03b5_340_, v_00_u03b1_341_, v_act_342_, v_h_343_);
return v_res_345_;
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___aux__1___redArg(lean_object* v_f_346_, lean_object* v_x_347_){
_start:
{
lean_object* v___x_349_; 
v___x_349_ = lean_apply_1(v_x_347_, lean_box(0));
if (lean_obj_tag(v___x_349_) == 0)
{
lean_object* v_a_350_; lean_object* v___x_352_; uint8_t v_isShared_353_; uint8_t v_isSharedCheck_358_; 
v_a_350_ = lean_ctor_get(v___x_349_, 0);
v_isSharedCheck_358_ = !lean_is_exclusive(v___x_349_);
if (v_isSharedCheck_358_ == 0)
{
v___x_352_ = v___x_349_;
v_isShared_353_ = v_isSharedCheck_358_;
goto v_resetjp_351_;
}
else
{
lean_inc(v_a_350_);
lean_dec(v___x_349_);
v___x_352_ = lean_box(0);
v_isShared_353_ = v_isSharedCheck_358_;
goto v_resetjp_351_;
}
v_resetjp_351_:
{
lean_object* v___x_354_; lean_object* v___x_356_; 
v___x_354_ = lean_apply_1(v_f_346_, v_a_350_);
if (v_isShared_353_ == 0)
{
lean_ctor_set(v___x_352_, 0, v___x_354_);
v___x_356_ = v___x_352_;
goto v_reusejp_355_;
}
else
{
lean_object* v_reuseFailAlloc_357_; 
v_reuseFailAlloc_357_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_357_, 0, v___x_354_);
v___x_356_ = v_reuseFailAlloc_357_;
goto v_reusejp_355_;
}
v_reusejp_355_:
{
return v___x_356_;
}
}
}
else
{
lean_object* v_a_359_; lean_object* v___x_361_; uint8_t v_isShared_362_; uint8_t v_isSharedCheck_366_; 
lean_dec(v_f_346_);
v_a_359_ = lean_ctor_get(v___x_349_, 0);
v_isSharedCheck_366_ = !lean_is_exclusive(v___x_349_);
if (v_isSharedCheck_366_ == 0)
{
v___x_361_ = v___x_349_;
v_isShared_362_ = v_isSharedCheck_366_;
goto v_resetjp_360_;
}
else
{
lean_inc(v_a_359_);
lean_dec(v___x_349_);
v___x_361_ = lean_box(0);
v_isShared_362_ = v_isSharedCheck_366_;
goto v_resetjp_360_;
}
v_resetjp_360_:
{
lean_object* v___x_364_; 
if (v_isShared_362_ == 0)
{
v___x_364_ = v___x_361_;
goto v_reusejp_363_;
}
else
{
lean_object* v_reuseFailAlloc_365_; 
v_reuseFailAlloc_365_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_365_, 0, v_a_359_);
v___x_364_ = v_reuseFailAlloc_365_;
goto v_reusejp_363_;
}
v_reusejp_363_:
{
return v___x_364_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___aux__1___redArg___boxed(lean_object* v_f_367_, lean_object* v_x_368_, lean_object* v_a_369_){
_start:
{
lean_object* v_res_370_; 
v_res_370_ = l_instMonadEIO___aux__1___redArg(v_f_367_, v_x_368_);
return v_res_370_;
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___aux__1(lean_object* v_00_u03b5_371_, lean_object* v_00_u03b1_372_, lean_object* v_00_u03b2_373_, lean_object* v_f_374_, lean_object* v_x_375_){
_start:
{
lean_object* v___x_377_; 
v___x_377_ = lean_apply_1(v_x_375_, lean_box(0));
if (lean_obj_tag(v___x_377_) == 0)
{
lean_object* v_a_378_; lean_object* v___x_380_; uint8_t v_isShared_381_; uint8_t v_isSharedCheck_386_; 
v_a_378_ = lean_ctor_get(v___x_377_, 0);
v_isSharedCheck_386_ = !lean_is_exclusive(v___x_377_);
if (v_isSharedCheck_386_ == 0)
{
v___x_380_ = v___x_377_;
v_isShared_381_ = v_isSharedCheck_386_;
goto v_resetjp_379_;
}
else
{
lean_inc(v_a_378_);
lean_dec(v___x_377_);
v___x_380_ = lean_box(0);
v_isShared_381_ = v_isSharedCheck_386_;
goto v_resetjp_379_;
}
v_resetjp_379_:
{
lean_object* v___x_382_; lean_object* v___x_384_; 
v___x_382_ = lean_apply_1(v_f_374_, v_a_378_);
if (v_isShared_381_ == 0)
{
lean_ctor_set(v___x_380_, 0, v___x_382_);
v___x_384_ = v___x_380_;
goto v_reusejp_383_;
}
else
{
lean_object* v_reuseFailAlloc_385_; 
v_reuseFailAlloc_385_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_385_, 0, v___x_382_);
v___x_384_ = v_reuseFailAlloc_385_;
goto v_reusejp_383_;
}
v_reusejp_383_:
{
return v___x_384_;
}
}
}
else
{
lean_object* v_a_387_; lean_object* v___x_389_; uint8_t v_isShared_390_; uint8_t v_isSharedCheck_394_; 
lean_dec(v_f_374_);
v_a_387_ = lean_ctor_get(v___x_377_, 0);
v_isSharedCheck_394_ = !lean_is_exclusive(v___x_377_);
if (v_isSharedCheck_394_ == 0)
{
v___x_389_ = v___x_377_;
v_isShared_390_ = v_isSharedCheck_394_;
goto v_resetjp_388_;
}
else
{
lean_inc(v_a_387_);
lean_dec(v___x_377_);
v___x_389_ = lean_box(0);
v_isShared_390_ = v_isSharedCheck_394_;
goto v_resetjp_388_;
}
v_resetjp_388_:
{
lean_object* v___x_392_; 
if (v_isShared_390_ == 0)
{
v___x_392_ = v___x_389_;
goto v_reusejp_391_;
}
else
{
lean_object* v_reuseFailAlloc_393_; 
v_reuseFailAlloc_393_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_393_, 0, v_a_387_);
v___x_392_ = v_reuseFailAlloc_393_;
goto v_reusejp_391_;
}
v_reusejp_391_:
{
return v___x_392_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___aux__1___boxed(lean_object* v_00_u03b5_395_, lean_object* v_00_u03b1_396_, lean_object* v_00_u03b2_397_, lean_object* v_f_398_, lean_object* v_x_399_, lean_object* v_a_400_){
_start:
{
lean_object* v_res_401_; 
v_res_401_ = l_instMonadEIO___aux__1(v_00_u03b5_395_, v_00_u03b1_396_, v_00_u03b2_397_, v_f_398_, v_x_399_);
return v_res_401_;
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___aux__3___redArg(lean_object* v_a_402_, lean_object* v_a_403_){
_start:
{
lean_object* v___x_405_; 
v___x_405_ = lean_apply_1(v_a_403_, lean_box(0));
if (lean_obj_tag(v___x_405_) == 0)
{
lean_object* v___x_407_; uint8_t v_isShared_408_; uint8_t v_isSharedCheck_412_; 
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
lean_ctor_set(v___x_407_, 0, v_a_402_);
v___x_410_ = v___x_407_;
goto v_reusejp_409_;
}
else
{
lean_object* v_reuseFailAlloc_411_; 
v_reuseFailAlloc_411_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_411_, 0, v_a_402_);
v___x_410_ = v_reuseFailAlloc_411_;
goto v_reusejp_409_;
}
v_reusejp_409_:
{
return v___x_410_;
}
}
}
else
{
lean_object* v_a_414_; lean_object* v___x_416_; uint8_t v_isShared_417_; uint8_t v_isSharedCheck_421_; 
lean_dec(v_a_402_);
v_a_414_ = lean_ctor_get(v___x_405_, 0);
v_isSharedCheck_421_ = !lean_is_exclusive(v___x_405_);
if (v_isSharedCheck_421_ == 0)
{
v___x_416_ = v___x_405_;
v_isShared_417_ = v_isSharedCheck_421_;
goto v_resetjp_415_;
}
else
{
lean_inc(v_a_414_);
lean_dec(v___x_405_);
v___x_416_ = lean_box(0);
v_isShared_417_ = v_isSharedCheck_421_;
goto v_resetjp_415_;
}
v_resetjp_415_:
{
lean_object* v___x_419_; 
if (v_isShared_417_ == 0)
{
v___x_419_ = v___x_416_;
goto v_reusejp_418_;
}
else
{
lean_object* v_reuseFailAlloc_420_; 
v_reuseFailAlloc_420_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_420_, 0, v_a_414_);
v___x_419_ = v_reuseFailAlloc_420_;
goto v_reusejp_418_;
}
v_reusejp_418_:
{
return v___x_419_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___aux__3___redArg___boxed(lean_object* v_a_422_, lean_object* v_a_423_, lean_object* v_a_424_){
_start:
{
lean_object* v_res_425_; 
v_res_425_ = l_instMonadEIO___aux__3___redArg(v_a_422_, v_a_423_);
return v_res_425_;
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___aux__3(lean_object* v_00_u03b5_426_, lean_object* v_00_u03b1_427_, lean_object* v_00_u03b2_428_, lean_object* v_a_429_, lean_object* v_a_430_){
_start:
{
lean_object* v___x_432_; 
v___x_432_ = lean_apply_1(v_a_430_, lean_box(0));
if (lean_obj_tag(v___x_432_) == 0)
{
lean_object* v___x_434_; uint8_t v_isShared_435_; uint8_t v_isSharedCheck_439_; 
v_isSharedCheck_439_ = !lean_is_exclusive(v___x_432_);
if (v_isSharedCheck_439_ == 0)
{
lean_object* v_unused_440_; 
v_unused_440_ = lean_ctor_get(v___x_432_, 0);
lean_dec(v_unused_440_);
v___x_434_ = v___x_432_;
v_isShared_435_ = v_isSharedCheck_439_;
goto v_resetjp_433_;
}
else
{
lean_dec(v___x_432_);
v___x_434_ = lean_box(0);
v_isShared_435_ = v_isSharedCheck_439_;
goto v_resetjp_433_;
}
v_resetjp_433_:
{
lean_object* v___x_437_; 
if (v_isShared_435_ == 0)
{
lean_ctor_set(v___x_434_, 0, v_a_429_);
v___x_437_ = v___x_434_;
goto v_reusejp_436_;
}
else
{
lean_object* v_reuseFailAlloc_438_; 
v_reuseFailAlloc_438_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_438_, 0, v_a_429_);
v___x_437_ = v_reuseFailAlloc_438_;
goto v_reusejp_436_;
}
v_reusejp_436_:
{
return v___x_437_;
}
}
}
else
{
lean_object* v_a_441_; lean_object* v___x_443_; uint8_t v_isShared_444_; uint8_t v_isSharedCheck_448_; 
lean_dec(v_a_429_);
v_a_441_ = lean_ctor_get(v___x_432_, 0);
v_isSharedCheck_448_ = !lean_is_exclusive(v___x_432_);
if (v_isSharedCheck_448_ == 0)
{
v___x_443_ = v___x_432_;
v_isShared_444_ = v_isSharedCheck_448_;
goto v_resetjp_442_;
}
else
{
lean_inc(v_a_441_);
lean_dec(v___x_432_);
v___x_443_ = lean_box(0);
v_isShared_444_ = v_isSharedCheck_448_;
goto v_resetjp_442_;
}
v_resetjp_442_:
{
lean_object* v___x_446_; 
if (v_isShared_444_ == 0)
{
v___x_446_ = v___x_443_;
goto v_reusejp_445_;
}
else
{
lean_object* v_reuseFailAlloc_447_; 
v_reuseFailAlloc_447_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_447_, 0, v_a_441_);
v___x_446_ = v_reuseFailAlloc_447_;
goto v_reusejp_445_;
}
v_reusejp_445_:
{
return v___x_446_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___aux__3___boxed(lean_object* v_00_u03b5_449_, lean_object* v_00_u03b1_450_, lean_object* v_00_u03b2_451_, lean_object* v_a_452_, lean_object* v_a_453_, lean_object* v_a_454_){
_start:
{
lean_object* v_res_455_; 
v_res_455_ = l_instMonadEIO___aux__3(v_00_u03b5_449_, v_00_u03b1_450_, v_00_u03b2_451_, v_a_452_, v_a_453_);
return v_res_455_;
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___aux__5___redArg(lean_object* v_a_456_){
_start:
{
lean_object* v___x_458_; 
v___x_458_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_458_, 0, v_a_456_);
return v___x_458_;
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___aux__5___redArg___boxed(lean_object* v_a_459_, lean_object* v_a_460_){
_start:
{
lean_object* v_res_461_; 
v_res_461_ = l_instMonadEIO___aux__5___redArg(v_a_459_);
return v_res_461_;
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___aux__5(lean_object* v_00_u03b5_462_, lean_object* v_00_u03b1_463_, lean_object* v_a_464_){
_start:
{
lean_object* v___x_466_; 
v___x_466_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_466_, 0, v_a_464_);
return v___x_466_;
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___aux__5___boxed(lean_object* v_00_u03b5_467_, lean_object* v_00_u03b1_468_, lean_object* v_a_469_, lean_object* v_a_470_){
_start:
{
lean_object* v_res_471_; 
v_res_471_ = l_instMonadEIO___aux__5(v_00_u03b5_467_, v_00_u03b1_468_, v_a_469_);
return v_res_471_;
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___aux__7___redArg(lean_object* v_f_472_, lean_object* v_x_473_){
_start:
{
lean_object* v___x_475_; 
v___x_475_ = lean_apply_1(v_f_472_, lean_box(0));
if (lean_obj_tag(v___x_475_) == 0)
{
lean_object* v_a_476_; lean_object* v___x_477_; lean_object* v___x_478_; 
v_a_476_ = lean_ctor_get(v___x_475_, 0);
lean_inc(v_a_476_);
lean_dec_ref_known(v___x_475_, 1);
v___x_477_ = lean_box(0);
v___x_478_ = lean_apply_2(v_x_473_, v___x_477_, lean_box(0));
if (lean_obj_tag(v___x_478_) == 0)
{
lean_object* v_a_479_; lean_object* v___x_481_; uint8_t v_isShared_482_; uint8_t v_isSharedCheck_487_; 
v_a_479_ = lean_ctor_get(v___x_478_, 0);
v_isSharedCheck_487_ = !lean_is_exclusive(v___x_478_);
if (v_isSharedCheck_487_ == 0)
{
v___x_481_ = v___x_478_;
v_isShared_482_ = v_isSharedCheck_487_;
goto v_resetjp_480_;
}
else
{
lean_inc(v_a_479_);
lean_dec(v___x_478_);
v___x_481_ = lean_box(0);
v_isShared_482_ = v_isSharedCheck_487_;
goto v_resetjp_480_;
}
v_resetjp_480_:
{
lean_object* v___x_483_; lean_object* v___x_485_; 
v___x_483_ = lean_apply_1(v_a_476_, v_a_479_);
if (v_isShared_482_ == 0)
{
lean_ctor_set(v___x_481_, 0, v___x_483_);
v___x_485_ = v___x_481_;
goto v_reusejp_484_;
}
else
{
lean_object* v_reuseFailAlloc_486_; 
v_reuseFailAlloc_486_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_486_, 0, v___x_483_);
v___x_485_ = v_reuseFailAlloc_486_;
goto v_reusejp_484_;
}
v_reusejp_484_:
{
return v___x_485_;
}
}
}
else
{
lean_object* v_a_488_; lean_object* v___x_490_; uint8_t v_isShared_491_; uint8_t v_isSharedCheck_495_; 
lean_dec(v_a_476_);
v_a_488_ = lean_ctor_get(v___x_478_, 0);
v_isSharedCheck_495_ = !lean_is_exclusive(v___x_478_);
if (v_isSharedCheck_495_ == 0)
{
v___x_490_ = v___x_478_;
v_isShared_491_ = v_isSharedCheck_495_;
goto v_resetjp_489_;
}
else
{
lean_inc(v_a_488_);
lean_dec(v___x_478_);
v___x_490_ = lean_box(0);
v_isShared_491_ = v_isSharedCheck_495_;
goto v_resetjp_489_;
}
v_resetjp_489_:
{
lean_object* v___x_493_; 
if (v_isShared_491_ == 0)
{
v___x_493_ = v___x_490_;
goto v_reusejp_492_;
}
else
{
lean_object* v_reuseFailAlloc_494_; 
v_reuseFailAlloc_494_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_494_, 0, v_a_488_);
v___x_493_ = v_reuseFailAlloc_494_;
goto v_reusejp_492_;
}
v_reusejp_492_:
{
return v___x_493_;
}
}
}
}
else
{
lean_object* v_a_496_; lean_object* v___x_498_; uint8_t v_isShared_499_; uint8_t v_isSharedCheck_503_; 
lean_dec_ref(v_x_473_);
v_a_496_ = lean_ctor_get(v___x_475_, 0);
v_isSharedCheck_503_ = !lean_is_exclusive(v___x_475_);
if (v_isSharedCheck_503_ == 0)
{
v___x_498_ = v___x_475_;
v_isShared_499_ = v_isSharedCheck_503_;
goto v_resetjp_497_;
}
else
{
lean_inc(v_a_496_);
lean_dec(v___x_475_);
v___x_498_ = lean_box(0);
v_isShared_499_ = v_isSharedCheck_503_;
goto v_resetjp_497_;
}
v_resetjp_497_:
{
lean_object* v___x_501_; 
if (v_isShared_499_ == 0)
{
v___x_501_ = v___x_498_;
goto v_reusejp_500_;
}
else
{
lean_object* v_reuseFailAlloc_502_; 
v_reuseFailAlloc_502_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_502_, 0, v_a_496_);
v___x_501_ = v_reuseFailAlloc_502_;
goto v_reusejp_500_;
}
v_reusejp_500_:
{
return v___x_501_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___aux__7___redArg___boxed(lean_object* v_f_504_, lean_object* v_x_505_, lean_object* v_a_506_){
_start:
{
lean_object* v_res_507_; 
v_res_507_ = l_instMonadEIO___aux__7___redArg(v_f_504_, v_x_505_);
return v_res_507_;
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___aux__7(lean_object* v_00_u03b5_508_, lean_object* v_00_u03b1_509_, lean_object* v_00_u03b2_510_, lean_object* v_f_511_, lean_object* v_x_512_){
_start:
{
lean_object* v___x_514_; 
v___x_514_ = lean_apply_1(v_f_511_, lean_box(0));
if (lean_obj_tag(v___x_514_) == 0)
{
lean_object* v_a_515_; lean_object* v___x_516_; lean_object* v___x_517_; 
v_a_515_ = lean_ctor_get(v___x_514_, 0);
lean_inc(v_a_515_);
lean_dec_ref_known(v___x_514_, 1);
v___x_516_ = lean_box(0);
v___x_517_ = lean_apply_2(v_x_512_, v___x_516_, lean_box(0));
if (lean_obj_tag(v___x_517_) == 0)
{
lean_object* v_a_518_; lean_object* v___x_520_; uint8_t v_isShared_521_; uint8_t v_isSharedCheck_526_; 
v_a_518_ = lean_ctor_get(v___x_517_, 0);
v_isSharedCheck_526_ = !lean_is_exclusive(v___x_517_);
if (v_isSharedCheck_526_ == 0)
{
v___x_520_ = v___x_517_;
v_isShared_521_ = v_isSharedCheck_526_;
goto v_resetjp_519_;
}
else
{
lean_inc(v_a_518_);
lean_dec(v___x_517_);
v___x_520_ = lean_box(0);
v_isShared_521_ = v_isSharedCheck_526_;
goto v_resetjp_519_;
}
v_resetjp_519_:
{
lean_object* v___x_522_; lean_object* v___x_524_; 
v___x_522_ = lean_apply_1(v_a_515_, v_a_518_);
if (v_isShared_521_ == 0)
{
lean_ctor_set(v___x_520_, 0, v___x_522_);
v___x_524_ = v___x_520_;
goto v_reusejp_523_;
}
else
{
lean_object* v_reuseFailAlloc_525_; 
v_reuseFailAlloc_525_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_525_, 0, v___x_522_);
v___x_524_ = v_reuseFailAlloc_525_;
goto v_reusejp_523_;
}
v_reusejp_523_:
{
return v___x_524_;
}
}
}
else
{
lean_object* v_a_527_; lean_object* v___x_529_; uint8_t v_isShared_530_; uint8_t v_isSharedCheck_534_; 
lean_dec(v_a_515_);
v_a_527_ = lean_ctor_get(v___x_517_, 0);
v_isSharedCheck_534_ = !lean_is_exclusive(v___x_517_);
if (v_isSharedCheck_534_ == 0)
{
v___x_529_ = v___x_517_;
v_isShared_530_ = v_isSharedCheck_534_;
goto v_resetjp_528_;
}
else
{
lean_inc(v_a_527_);
lean_dec(v___x_517_);
v___x_529_ = lean_box(0);
v_isShared_530_ = v_isSharedCheck_534_;
goto v_resetjp_528_;
}
v_resetjp_528_:
{
lean_object* v___x_532_; 
if (v_isShared_530_ == 0)
{
v___x_532_ = v___x_529_;
goto v_reusejp_531_;
}
else
{
lean_object* v_reuseFailAlloc_533_; 
v_reuseFailAlloc_533_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_533_, 0, v_a_527_);
v___x_532_ = v_reuseFailAlloc_533_;
goto v_reusejp_531_;
}
v_reusejp_531_:
{
return v___x_532_;
}
}
}
}
else
{
lean_object* v_a_535_; lean_object* v___x_537_; uint8_t v_isShared_538_; uint8_t v_isSharedCheck_542_; 
lean_dec_ref(v_x_512_);
v_a_535_ = lean_ctor_get(v___x_514_, 0);
v_isSharedCheck_542_ = !lean_is_exclusive(v___x_514_);
if (v_isSharedCheck_542_ == 0)
{
v___x_537_ = v___x_514_;
v_isShared_538_ = v_isSharedCheck_542_;
goto v_resetjp_536_;
}
else
{
lean_inc(v_a_535_);
lean_dec(v___x_514_);
v___x_537_ = lean_box(0);
v_isShared_538_ = v_isSharedCheck_542_;
goto v_resetjp_536_;
}
v_resetjp_536_:
{
lean_object* v___x_540_; 
if (v_isShared_538_ == 0)
{
v___x_540_ = v___x_537_;
goto v_reusejp_539_;
}
else
{
lean_object* v_reuseFailAlloc_541_; 
v_reuseFailAlloc_541_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_541_, 0, v_a_535_);
v___x_540_ = v_reuseFailAlloc_541_;
goto v_reusejp_539_;
}
v_reusejp_539_:
{
return v___x_540_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___aux__7___boxed(lean_object* v_00_u03b5_543_, lean_object* v_00_u03b1_544_, lean_object* v_00_u03b2_545_, lean_object* v_f_546_, lean_object* v_x_547_, lean_object* v_a_548_){
_start:
{
lean_object* v_res_549_; 
v_res_549_ = l_instMonadEIO___aux__7(v_00_u03b5_543_, v_00_u03b1_544_, v_00_u03b2_545_, v_f_546_, v_x_547_);
return v_res_549_;
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___aux__9___redArg(lean_object* v_x_550_, lean_object* v_y_551_){
_start:
{
lean_object* v___x_553_; 
v___x_553_ = lean_apply_1(v_x_550_, lean_box(0));
if (lean_obj_tag(v___x_553_) == 0)
{
lean_object* v_a_554_; lean_object* v___x_555_; lean_object* v___x_556_; 
v_a_554_ = lean_ctor_get(v___x_553_, 0);
lean_inc(v_a_554_);
lean_dec_ref_known(v___x_553_, 1);
v___x_555_ = lean_box(0);
v___x_556_ = lean_apply_2(v_y_551_, v___x_555_, lean_box(0));
if (lean_obj_tag(v___x_556_) == 0)
{
lean_object* v___x_558_; uint8_t v_isShared_559_; uint8_t v_isSharedCheck_563_; 
v_isSharedCheck_563_ = !lean_is_exclusive(v___x_556_);
if (v_isSharedCheck_563_ == 0)
{
lean_object* v_unused_564_; 
v_unused_564_ = lean_ctor_get(v___x_556_, 0);
lean_dec(v_unused_564_);
v___x_558_ = v___x_556_;
v_isShared_559_ = v_isSharedCheck_563_;
goto v_resetjp_557_;
}
else
{
lean_dec(v___x_556_);
v___x_558_ = lean_box(0);
v_isShared_559_ = v_isSharedCheck_563_;
goto v_resetjp_557_;
}
v_resetjp_557_:
{
lean_object* v___x_561_; 
if (v_isShared_559_ == 0)
{
lean_ctor_set(v___x_558_, 0, v_a_554_);
v___x_561_ = v___x_558_;
goto v_reusejp_560_;
}
else
{
lean_object* v_reuseFailAlloc_562_; 
v_reuseFailAlloc_562_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_562_, 0, v_a_554_);
v___x_561_ = v_reuseFailAlloc_562_;
goto v_reusejp_560_;
}
v_reusejp_560_:
{
return v___x_561_;
}
}
}
else
{
lean_object* v_a_565_; lean_object* v___x_567_; uint8_t v_isShared_568_; uint8_t v_isSharedCheck_572_; 
lean_dec(v_a_554_);
v_a_565_ = lean_ctor_get(v___x_556_, 0);
v_isSharedCheck_572_ = !lean_is_exclusive(v___x_556_);
if (v_isSharedCheck_572_ == 0)
{
v___x_567_ = v___x_556_;
v_isShared_568_ = v_isSharedCheck_572_;
goto v_resetjp_566_;
}
else
{
lean_inc(v_a_565_);
lean_dec(v___x_556_);
v___x_567_ = lean_box(0);
v_isShared_568_ = v_isSharedCheck_572_;
goto v_resetjp_566_;
}
v_resetjp_566_:
{
lean_object* v___x_570_; 
if (v_isShared_568_ == 0)
{
v___x_570_ = v___x_567_;
goto v_reusejp_569_;
}
else
{
lean_object* v_reuseFailAlloc_571_; 
v_reuseFailAlloc_571_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_571_, 0, v_a_565_);
v___x_570_ = v_reuseFailAlloc_571_;
goto v_reusejp_569_;
}
v_reusejp_569_:
{
return v___x_570_;
}
}
}
}
else
{
lean_dec_ref(v_y_551_);
return v___x_553_;
}
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___aux__9___redArg___boxed(lean_object* v_x_573_, lean_object* v_y_574_, lean_object* v_a_575_){
_start:
{
lean_object* v_res_576_; 
v_res_576_ = l_instMonadEIO___aux__9___redArg(v_x_573_, v_y_574_);
return v_res_576_;
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___aux__9(lean_object* v_00_u03b5_577_, lean_object* v_00_u03b1_578_, lean_object* v_00_u03b2_579_, lean_object* v_x_580_, lean_object* v_y_581_){
_start:
{
lean_object* v___x_583_; 
v___x_583_ = lean_apply_1(v_x_580_, lean_box(0));
if (lean_obj_tag(v___x_583_) == 0)
{
lean_object* v_a_584_; lean_object* v___x_585_; lean_object* v___x_586_; 
v_a_584_ = lean_ctor_get(v___x_583_, 0);
lean_inc(v_a_584_);
lean_dec_ref_known(v___x_583_, 1);
v___x_585_ = lean_box(0);
v___x_586_ = lean_apply_2(v_y_581_, v___x_585_, lean_box(0));
if (lean_obj_tag(v___x_586_) == 0)
{
lean_object* v___x_588_; uint8_t v_isShared_589_; uint8_t v_isSharedCheck_593_; 
v_isSharedCheck_593_ = !lean_is_exclusive(v___x_586_);
if (v_isSharedCheck_593_ == 0)
{
lean_object* v_unused_594_; 
v_unused_594_ = lean_ctor_get(v___x_586_, 0);
lean_dec(v_unused_594_);
v___x_588_ = v___x_586_;
v_isShared_589_ = v_isSharedCheck_593_;
goto v_resetjp_587_;
}
else
{
lean_dec(v___x_586_);
v___x_588_ = lean_box(0);
v_isShared_589_ = v_isSharedCheck_593_;
goto v_resetjp_587_;
}
v_resetjp_587_:
{
lean_object* v___x_591_; 
if (v_isShared_589_ == 0)
{
lean_ctor_set(v___x_588_, 0, v_a_584_);
v___x_591_ = v___x_588_;
goto v_reusejp_590_;
}
else
{
lean_object* v_reuseFailAlloc_592_; 
v_reuseFailAlloc_592_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_592_, 0, v_a_584_);
v___x_591_ = v_reuseFailAlloc_592_;
goto v_reusejp_590_;
}
v_reusejp_590_:
{
return v___x_591_;
}
}
}
else
{
lean_object* v_a_595_; lean_object* v___x_597_; uint8_t v_isShared_598_; uint8_t v_isSharedCheck_602_; 
lean_dec(v_a_584_);
v_a_595_ = lean_ctor_get(v___x_586_, 0);
v_isSharedCheck_602_ = !lean_is_exclusive(v___x_586_);
if (v_isSharedCheck_602_ == 0)
{
v___x_597_ = v___x_586_;
v_isShared_598_ = v_isSharedCheck_602_;
goto v_resetjp_596_;
}
else
{
lean_inc(v_a_595_);
lean_dec(v___x_586_);
v___x_597_ = lean_box(0);
v_isShared_598_ = v_isSharedCheck_602_;
goto v_resetjp_596_;
}
v_resetjp_596_:
{
lean_object* v___x_600_; 
if (v_isShared_598_ == 0)
{
v___x_600_ = v___x_597_;
goto v_reusejp_599_;
}
else
{
lean_object* v_reuseFailAlloc_601_; 
v_reuseFailAlloc_601_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_601_, 0, v_a_595_);
v___x_600_ = v_reuseFailAlloc_601_;
goto v_reusejp_599_;
}
v_reusejp_599_:
{
return v___x_600_;
}
}
}
}
else
{
lean_dec_ref(v_y_581_);
return v___x_583_;
}
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___aux__9___boxed(lean_object* v_00_u03b5_603_, lean_object* v_00_u03b1_604_, lean_object* v_00_u03b2_605_, lean_object* v_x_606_, lean_object* v_y_607_, lean_object* v_a_608_){
_start:
{
lean_object* v_res_609_; 
v_res_609_ = l_instMonadEIO___aux__9(v_00_u03b5_603_, v_00_u03b1_604_, v_00_u03b2_605_, v_x_606_, v_y_607_);
return v_res_609_;
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___aux__11___redArg(lean_object* v_x_610_, lean_object* v_y_611_){
_start:
{
lean_object* v___x_613_; 
v___x_613_ = lean_apply_1(v_x_610_, lean_box(0));
if (lean_obj_tag(v___x_613_) == 0)
{
lean_object* v___x_614_; lean_object* v___x_615_; 
lean_dec_ref_known(v___x_613_, 1);
v___x_614_ = lean_box(0);
v___x_615_ = lean_apply_2(v_y_611_, v___x_614_, lean_box(0));
return v___x_615_;
}
else
{
lean_object* v_a_616_; lean_object* v___x_618_; uint8_t v_isShared_619_; uint8_t v_isSharedCheck_623_; 
lean_dec_ref(v_y_611_);
v_a_616_ = lean_ctor_get(v___x_613_, 0);
v_isSharedCheck_623_ = !lean_is_exclusive(v___x_613_);
if (v_isSharedCheck_623_ == 0)
{
v___x_618_ = v___x_613_;
v_isShared_619_ = v_isSharedCheck_623_;
goto v_resetjp_617_;
}
else
{
lean_inc(v_a_616_);
lean_dec(v___x_613_);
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
LEAN_EXPORT lean_object* l_instMonadEIO___aux__11___redArg___boxed(lean_object* v_x_624_, lean_object* v_y_625_, lean_object* v_a_626_){
_start:
{
lean_object* v_res_627_; 
v_res_627_ = l_instMonadEIO___aux__11___redArg(v_x_624_, v_y_625_);
return v_res_627_;
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___aux__11(lean_object* v_00_u03b5_628_, lean_object* v_00_u03b1_629_, lean_object* v_00_u03b2_630_, lean_object* v_x_631_, lean_object* v_y_632_){
_start:
{
lean_object* v___x_634_; 
v___x_634_ = lean_apply_1(v_x_631_, lean_box(0));
if (lean_obj_tag(v___x_634_) == 0)
{
lean_object* v___x_635_; lean_object* v___x_636_; 
lean_dec_ref_known(v___x_634_, 1);
v___x_635_ = lean_box(0);
v___x_636_ = lean_apply_2(v_y_632_, v___x_635_, lean_box(0));
return v___x_636_;
}
else
{
lean_object* v_a_637_; lean_object* v___x_639_; uint8_t v_isShared_640_; uint8_t v_isSharedCheck_644_; 
lean_dec_ref(v_y_632_);
v_a_637_ = lean_ctor_get(v___x_634_, 0);
v_isSharedCheck_644_ = !lean_is_exclusive(v___x_634_);
if (v_isSharedCheck_644_ == 0)
{
v___x_639_ = v___x_634_;
v_isShared_640_ = v_isSharedCheck_644_;
goto v_resetjp_638_;
}
else
{
lean_inc(v_a_637_);
lean_dec(v___x_634_);
v___x_639_ = lean_box(0);
v_isShared_640_ = v_isSharedCheck_644_;
goto v_resetjp_638_;
}
v_resetjp_638_:
{
lean_object* v___x_642_; 
if (v_isShared_640_ == 0)
{
v___x_642_ = v___x_639_;
goto v_reusejp_641_;
}
else
{
lean_object* v_reuseFailAlloc_643_; 
v_reuseFailAlloc_643_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_643_, 0, v_a_637_);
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
LEAN_EXPORT lean_object* l_instMonadEIO___aux__11___boxed(lean_object* v_00_u03b5_645_, lean_object* v_00_u03b1_646_, lean_object* v_00_u03b2_647_, lean_object* v_x_648_, lean_object* v_y_649_, lean_object* v_a_650_){
_start:
{
lean_object* v_res_651_; 
v_res_651_ = l_instMonadEIO___aux__11(v_00_u03b5_645_, v_00_u03b1_646_, v_00_u03b2_647_, v_x_648_, v_y_649_);
return v_res_651_;
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___aux__13___redArg(lean_object* v_x_652_, lean_object* v_f_653_){
_start:
{
lean_object* v___x_655_; 
v___x_655_ = lean_apply_1(v_x_652_, lean_box(0));
if (lean_obj_tag(v___x_655_) == 0)
{
lean_object* v_a_656_; lean_object* v___x_657_; 
v_a_656_ = lean_ctor_get(v___x_655_, 0);
lean_inc(v_a_656_);
lean_dec_ref_known(v___x_655_, 1);
v___x_657_ = lean_apply_2(v_f_653_, v_a_656_, lean_box(0));
return v___x_657_;
}
else
{
lean_object* v_a_658_; lean_object* v___x_660_; uint8_t v_isShared_661_; uint8_t v_isSharedCheck_665_; 
lean_dec_ref(v_f_653_);
v_a_658_ = lean_ctor_get(v___x_655_, 0);
v_isSharedCheck_665_ = !lean_is_exclusive(v___x_655_);
if (v_isSharedCheck_665_ == 0)
{
v___x_660_ = v___x_655_;
v_isShared_661_ = v_isSharedCheck_665_;
goto v_resetjp_659_;
}
else
{
lean_inc(v_a_658_);
lean_dec(v___x_655_);
v___x_660_ = lean_box(0);
v_isShared_661_ = v_isSharedCheck_665_;
goto v_resetjp_659_;
}
v_resetjp_659_:
{
lean_object* v___x_663_; 
if (v_isShared_661_ == 0)
{
v___x_663_ = v___x_660_;
goto v_reusejp_662_;
}
else
{
lean_object* v_reuseFailAlloc_664_; 
v_reuseFailAlloc_664_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_664_, 0, v_a_658_);
v___x_663_ = v_reuseFailAlloc_664_;
goto v_reusejp_662_;
}
v_reusejp_662_:
{
return v___x_663_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___aux__13___redArg___boxed(lean_object* v_x_666_, lean_object* v_f_667_, lean_object* v_a_668_){
_start:
{
lean_object* v_res_669_; 
v_res_669_ = l_instMonadEIO___aux__13___redArg(v_x_666_, v_f_667_);
return v_res_669_;
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___aux__13(lean_object* v_00_u03b5_670_, lean_object* v_00_u03b1_671_, lean_object* v_00_u03b2_672_, lean_object* v_x_673_, lean_object* v_f_674_){
_start:
{
lean_object* v___x_676_; 
v___x_676_ = lean_apply_1(v_x_673_, lean_box(0));
if (lean_obj_tag(v___x_676_) == 0)
{
lean_object* v_a_677_; lean_object* v___x_678_; 
v_a_677_ = lean_ctor_get(v___x_676_, 0);
lean_inc(v_a_677_);
lean_dec_ref_known(v___x_676_, 1);
v___x_678_ = lean_apply_2(v_f_674_, v_a_677_, lean_box(0));
return v___x_678_;
}
else
{
lean_object* v_a_679_; lean_object* v___x_681_; uint8_t v_isShared_682_; uint8_t v_isSharedCheck_686_; 
lean_dec_ref(v_f_674_);
v_a_679_ = lean_ctor_get(v___x_676_, 0);
v_isSharedCheck_686_ = !lean_is_exclusive(v___x_676_);
if (v_isSharedCheck_686_ == 0)
{
v___x_681_ = v___x_676_;
v_isShared_682_ = v_isSharedCheck_686_;
goto v_resetjp_680_;
}
else
{
lean_inc(v_a_679_);
lean_dec(v___x_676_);
v___x_681_ = lean_box(0);
v_isShared_682_ = v_isSharedCheck_686_;
goto v_resetjp_680_;
}
v_resetjp_680_:
{
lean_object* v___x_684_; 
if (v_isShared_682_ == 0)
{
v___x_684_ = v___x_681_;
goto v_reusejp_683_;
}
else
{
lean_object* v_reuseFailAlloc_685_; 
v_reuseFailAlloc_685_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_685_, 0, v_a_679_);
v___x_684_ = v_reuseFailAlloc_685_;
goto v_reusejp_683_;
}
v_reusejp_683_:
{
return v___x_684_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___aux__13___boxed(lean_object* v_00_u03b5_687_, lean_object* v_00_u03b1_688_, lean_object* v_00_u03b2_689_, lean_object* v_x_690_, lean_object* v_f_691_, lean_object* v_a_692_){
_start:
{
lean_object* v_res_693_; 
v_res_693_ = l_instMonadEIO___aux__13(v_00_u03b5_687_, v_00_u03b1_688_, v_00_u03b2_689_, v_x_690_, v_f_691_);
return v_res_693_;
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___redArg(){
_start:
{
lean_object* v___x_714_; 
v___x_714_ = ((lean_object*)(l_instMonadEIO___redArg___closed__9));
return v___x_714_;
}
}
LEAN_EXPORT lean_object* l_instMonadEIO___redArg___boxed(lean_object* v___dummy_715_){
_start:
{
lean_object* v_res_716_; 
v_res_716_ = l_instMonadEIO___redArg();
return v_res_716_;
}
}
static lean_object* _init_l_instMonadEIO___closed__0(void){
_start:
{
lean_object* v___x_717_; 
v___x_717_ = l_instMonadEIO___redArg();
return v___x_717_;
}
}
LEAN_EXPORT lean_object* l_instMonadEIO(lean_object* v_00_u03b5_718_){
_start:
{
lean_object* v___x_719_; 
v___x_719_ = lean_obj_once(&l_instMonadEIO___closed__0, &l_instMonadEIO___closed__0_once, _init_l_instMonadEIO___closed__0);
return v___x_719_;
}
}
LEAN_EXPORT lean_object* l_instMonadFinallyEIO___aux__1___redArg(lean_object* v_x_720_, lean_object* v_f_721_){
_start:
{
lean_object* v_r_723_; 
v_r_723_ = lean_apply_1(v_x_720_, lean_box(0));
if (lean_obj_tag(v_r_723_) == 0)
{
lean_object* v_a_724_; lean_object* v___x_726_; uint8_t v_isShared_727_; uint8_t v_isSharedCheck_749_; 
v_a_724_ = lean_ctor_get(v_r_723_, 0);
v_isSharedCheck_749_ = !lean_is_exclusive(v_r_723_);
if (v_isSharedCheck_749_ == 0)
{
v___x_726_ = v_r_723_;
v_isShared_727_ = v_isSharedCheck_749_;
goto v_resetjp_725_;
}
else
{
lean_inc(v_a_724_);
lean_dec(v_r_723_);
v___x_726_ = lean_box(0);
v_isShared_727_ = v_isSharedCheck_749_;
goto v_resetjp_725_;
}
v_resetjp_725_:
{
lean_object* v___x_729_; 
lean_inc(v_a_724_);
if (v_isShared_727_ == 0)
{
lean_ctor_set_tag(v___x_726_, 1);
v___x_729_ = v___x_726_;
goto v_reusejp_728_;
}
else
{
lean_object* v_reuseFailAlloc_748_; 
v_reuseFailAlloc_748_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_748_, 0, v_a_724_);
v___x_729_ = v_reuseFailAlloc_748_;
goto v_reusejp_728_;
}
v_reusejp_728_:
{
lean_object* v___x_730_; 
v___x_730_ = lean_apply_2(v_f_721_, v___x_729_, lean_box(0));
if (lean_obj_tag(v___x_730_) == 0)
{
lean_object* v_a_731_; lean_object* v___x_733_; uint8_t v_isShared_734_; uint8_t v_isSharedCheck_739_; 
v_a_731_ = lean_ctor_get(v___x_730_, 0);
v_isSharedCheck_739_ = !lean_is_exclusive(v___x_730_);
if (v_isSharedCheck_739_ == 0)
{
v___x_733_ = v___x_730_;
v_isShared_734_ = v_isSharedCheck_739_;
goto v_resetjp_732_;
}
else
{
lean_inc(v_a_731_);
lean_dec(v___x_730_);
v___x_733_ = lean_box(0);
v_isShared_734_ = v_isSharedCheck_739_;
goto v_resetjp_732_;
}
v_resetjp_732_:
{
lean_object* v___x_735_; lean_object* v___x_737_; 
v___x_735_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_735_, 0, v_a_724_);
lean_ctor_set(v___x_735_, 1, v_a_731_);
if (v_isShared_734_ == 0)
{
lean_ctor_set(v___x_733_, 0, v___x_735_);
v___x_737_ = v___x_733_;
goto v_reusejp_736_;
}
else
{
lean_object* v_reuseFailAlloc_738_; 
v_reuseFailAlloc_738_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_738_, 0, v___x_735_);
v___x_737_ = v_reuseFailAlloc_738_;
goto v_reusejp_736_;
}
v_reusejp_736_:
{
return v___x_737_;
}
}
}
else
{
lean_object* v_a_740_; lean_object* v___x_742_; uint8_t v_isShared_743_; uint8_t v_isSharedCheck_747_; 
lean_dec(v_a_724_);
v_a_740_ = lean_ctor_get(v___x_730_, 0);
v_isSharedCheck_747_ = !lean_is_exclusive(v___x_730_);
if (v_isSharedCheck_747_ == 0)
{
v___x_742_ = v___x_730_;
v_isShared_743_ = v_isSharedCheck_747_;
goto v_resetjp_741_;
}
else
{
lean_inc(v_a_740_);
lean_dec(v___x_730_);
v___x_742_ = lean_box(0);
v_isShared_743_ = v_isSharedCheck_747_;
goto v_resetjp_741_;
}
v_resetjp_741_:
{
lean_object* v___x_745_; 
if (v_isShared_743_ == 0)
{
v___x_745_ = v___x_742_;
goto v_reusejp_744_;
}
else
{
lean_object* v_reuseFailAlloc_746_; 
v_reuseFailAlloc_746_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_746_, 0, v_a_740_);
v___x_745_ = v_reuseFailAlloc_746_;
goto v_reusejp_744_;
}
v_reusejp_744_:
{
return v___x_745_;
}
}
}
}
}
}
else
{
lean_object* v_a_750_; lean_object* v___x_751_; lean_object* v___x_752_; 
v_a_750_ = lean_ctor_get(v_r_723_, 0);
lean_inc(v_a_750_);
lean_dec_ref_known(v_r_723_, 1);
v___x_751_ = lean_box(0);
v___x_752_ = lean_apply_2(v_f_721_, v___x_751_, lean_box(0));
if (lean_obj_tag(v___x_752_) == 0)
{
lean_object* v___x_754_; uint8_t v_isShared_755_; uint8_t v_isSharedCheck_759_; 
v_isSharedCheck_759_ = !lean_is_exclusive(v___x_752_);
if (v_isSharedCheck_759_ == 0)
{
lean_object* v_unused_760_; 
v_unused_760_ = lean_ctor_get(v___x_752_, 0);
lean_dec(v_unused_760_);
v___x_754_ = v___x_752_;
v_isShared_755_ = v_isSharedCheck_759_;
goto v_resetjp_753_;
}
else
{
lean_dec(v___x_752_);
v___x_754_ = lean_box(0);
v_isShared_755_ = v_isSharedCheck_759_;
goto v_resetjp_753_;
}
v_resetjp_753_:
{
lean_object* v___x_757_; 
if (v_isShared_755_ == 0)
{
lean_ctor_set_tag(v___x_754_, 1);
lean_ctor_set(v___x_754_, 0, v_a_750_);
v___x_757_ = v___x_754_;
goto v_reusejp_756_;
}
else
{
lean_object* v_reuseFailAlloc_758_; 
v_reuseFailAlloc_758_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_758_, 0, v_a_750_);
v___x_757_ = v_reuseFailAlloc_758_;
goto v_reusejp_756_;
}
v_reusejp_756_:
{
return v___x_757_;
}
}
}
else
{
lean_object* v_a_761_; lean_object* v___x_763_; uint8_t v_isShared_764_; uint8_t v_isSharedCheck_768_; 
lean_dec(v_a_750_);
v_a_761_ = lean_ctor_get(v___x_752_, 0);
v_isSharedCheck_768_ = !lean_is_exclusive(v___x_752_);
if (v_isSharedCheck_768_ == 0)
{
v___x_763_ = v___x_752_;
v_isShared_764_ = v_isSharedCheck_768_;
goto v_resetjp_762_;
}
else
{
lean_inc(v_a_761_);
lean_dec(v___x_752_);
v___x_763_ = lean_box(0);
v_isShared_764_ = v_isSharedCheck_768_;
goto v_resetjp_762_;
}
v_resetjp_762_:
{
lean_object* v___x_766_; 
if (v_isShared_764_ == 0)
{
v___x_766_ = v___x_763_;
goto v_reusejp_765_;
}
else
{
lean_object* v_reuseFailAlloc_767_; 
v_reuseFailAlloc_767_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_767_, 0, v_a_761_);
v___x_766_ = v_reuseFailAlloc_767_;
goto v_reusejp_765_;
}
v_reusejp_765_:
{
return v___x_766_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_instMonadFinallyEIO___aux__1___redArg___boxed(lean_object* v_x_769_, lean_object* v_f_770_, lean_object* v_s_771_){
_start:
{
lean_object* v_res_772_; 
v_res_772_ = l_instMonadFinallyEIO___aux__1___redArg(v_x_769_, v_f_770_);
return v_res_772_;
}
}
LEAN_EXPORT lean_object* l_instMonadFinallyEIO___aux__1(lean_object* v_00_u03b5_773_, lean_object* v_00_u03b1_774_, lean_object* v_00_u03b2_775_, lean_object* v_x_776_, lean_object* v_f_777_){
_start:
{
lean_object* v_r_779_; 
v_r_779_ = lean_apply_1(v_x_776_, lean_box(0));
if (lean_obj_tag(v_r_779_) == 0)
{
lean_object* v_a_780_; lean_object* v___x_782_; uint8_t v_isShared_783_; uint8_t v_isSharedCheck_805_; 
v_a_780_ = lean_ctor_get(v_r_779_, 0);
v_isSharedCheck_805_ = !lean_is_exclusive(v_r_779_);
if (v_isSharedCheck_805_ == 0)
{
v___x_782_ = v_r_779_;
v_isShared_783_ = v_isSharedCheck_805_;
goto v_resetjp_781_;
}
else
{
lean_inc(v_a_780_);
lean_dec(v_r_779_);
v___x_782_ = lean_box(0);
v_isShared_783_ = v_isSharedCheck_805_;
goto v_resetjp_781_;
}
v_resetjp_781_:
{
lean_object* v___x_785_; 
lean_inc(v_a_780_);
if (v_isShared_783_ == 0)
{
lean_ctor_set_tag(v___x_782_, 1);
v___x_785_ = v___x_782_;
goto v_reusejp_784_;
}
else
{
lean_object* v_reuseFailAlloc_804_; 
v_reuseFailAlloc_804_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_804_, 0, v_a_780_);
v___x_785_ = v_reuseFailAlloc_804_;
goto v_reusejp_784_;
}
v_reusejp_784_:
{
lean_object* v___x_786_; 
v___x_786_ = lean_apply_2(v_f_777_, v___x_785_, lean_box(0));
if (lean_obj_tag(v___x_786_) == 0)
{
lean_object* v_a_787_; lean_object* v___x_789_; uint8_t v_isShared_790_; uint8_t v_isSharedCheck_795_; 
v_a_787_ = lean_ctor_get(v___x_786_, 0);
v_isSharedCheck_795_ = !lean_is_exclusive(v___x_786_);
if (v_isSharedCheck_795_ == 0)
{
v___x_789_ = v___x_786_;
v_isShared_790_ = v_isSharedCheck_795_;
goto v_resetjp_788_;
}
else
{
lean_inc(v_a_787_);
lean_dec(v___x_786_);
v___x_789_ = lean_box(0);
v_isShared_790_ = v_isSharedCheck_795_;
goto v_resetjp_788_;
}
v_resetjp_788_:
{
lean_object* v___x_791_; lean_object* v___x_793_; 
v___x_791_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_791_, 0, v_a_780_);
lean_ctor_set(v___x_791_, 1, v_a_787_);
if (v_isShared_790_ == 0)
{
lean_ctor_set(v___x_789_, 0, v___x_791_);
v___x_793_ = v___x_789_;
goto v_reusejp_792_;
}
else
{
lean_object* v_reuseFailAlloc_794_; 
v_reuseFailAlloc_794_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_794_, 0, v___x_791_);
v___x_793_ = v_reuseFailAlloc_794_;
goto v_reusejp_792_;
}
v_reusejp_792_:
{
return v___x_793_;
}
}
}
else
{
lean_object* v_a_796_; lean_object* v___x_798_; uint8_t v_isShared_799_; uint8_t v_isSharedCheck_803_; 
lean_dec(v_a_780_);
v_a_796_ = lean_ctor_get(v___x_786_, 0);
v_isSharedCheck_803_ = !lean_is_exclusive(v___x_786_);
if (v_isSharedCheck_803_ == 0)
{
v___x_798_ = v___x_786_;
v_isShared_799_ = v_isSharedCheck_803_;
goto v_resetjp_797_;
}
else
{
lean_inc(v_a_796_);
lean_dec(v___x_786_);
v___x_798_ = lean_box(0);
v_isShared_799_ = v_isSharedCheck_803_;
goto v_resetjp_797_;
}
v_resetjp_797_:
{
lean_object* v___x_801_; 
if (v_isShared_799_ == 0)
{
v___x_801_ = v___x_798_;
goto v_reusejp_800_;
}
else
{
lean_object* v_reuseFailAlloc_802_; 
v_reuseFailAlloc_802_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_802_, 0, v_a_796_);
v___x_801_ = v_reuseFailAlloc_802_;
goto v_reusejp_800_;
}
v_reusejp_800_:
{
return v___x_801_;
}
}
}
}
}
}
else
{
lean_object* v_a_806_; lean_object* v___x_807_; lean_object* v___x_808_; 
v_a_806_ = lean_ctor_get(v_r_779_, 0);
lean_inc(v_a_806_);
lean_dec_ref_known(v_r_779_, 1);
v___x_807_ = lean_box(0);
v___x_808_ = lean_apply_2(v_f_777_, v___x_807_, lean_box(0));
if (lean_obj_tag(v___x_808_) == 0)
{
lean_object* v___x_810_; uint8_t v_isShared_811_; uint8_t v_isSharedCheck_815_; 
v_isSharedCheck_815_ = !lean_is_exclusive(v___x_808_);
if (v_isSharedCheck_815_ == 0)
{
lean_object* v_unused_816_; 
v_unused_816_ = lean_ctor_get(v___x_808_, 0);
lean_dec(v_unused_816_);
v___x_810_ = v___x_808_;
v_isShared_811_ = v_isSharedCheck_815_;
goto v_resetjp_809_;
}
else
{
lean_dec(v___x_808_);
v___x_810_ = lean_box(0);
v_isShared_811_ = v_isSharedCheck_815_;
goto v_resetjp_809_;
}
v_resetjp_809_:
{
lean_object* v___x_813_; 
if (v_isShared_811_ == 0)
{
lean_ctor_set_tag(v___x_810_, 1);
lean_ctor_set(v___x_810_, 0, v_a_806_);
v___x_813_ = v___x_810_;
goto v_reusejp_812_;
}
else
{
lean_object* v_reuseFailAlloc_814_; 
v_reuseFailAlloc_814_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_814_, 0, v_a_806_);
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
lean_object* v_a_817_; lean_object* v___x_819_; uint8_t v_isShared_820_; uint8_t v_isSharedCheck_824_; 
lean_dec(v_a_806_);
v_a_817_ = lean_ctor_get(v___x_808_, 0);
v_isSharedCheck_824_ = !lean_is_exclusive(v___x_808_);
if (v_isSharedCheck_824_ == 0)
{
v___x_819_ = v___x_808_;
v_isShared_820_ = v_isSharedCheck_824_;
goto v_resetjp_818_;
}
else
{
lean_inc(v_a_817_);
lean_dec(v___x_808_);
v___x_819_ = lean_box(0);
v_isShared_820_ = v_isSharedCheck_824_;
goto v_resetjp_818_;
}
v_resetjp_818_:
{
lean_object* v___x_822_; 
if (v_isShared_820_ == 0)
{
v___x_822_ = v___x_819_;
goto v_reusejp_821_;
}
else
{
lean_object* v_reuseFailAlloc_823_; 
v_reuseFailAlloc_823_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_823_, 0, v_a_817_);
v___x_822_ = v_reuseFailAlloc_823_;
goto v_reusejp_821_;
}
v_reusejp_821_:
{
return v___x_822_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_instMonadFinallyEIO___aux__1___boxed(lean_object* v_00_u03b5_825_, lean_object* v_00_u03b1_826_, lean_object* v_00_u03b2_827_, lean_object* v_x_828_, lean_object* v_f_829_, lean_object* v_s_830_){
_start:
{
lean_object* v_res_831_; 
v_res_831_ = l_instMonadFinallyEIO___aux__1(v_00_u03b5_825_, v_00_u03b1_826_, v_00_u03b2_827_, v_x_828_, v_f_829_);
return v_res_831_;
}
}
LEAN_EXPORT lean_object* l_instMonadFinallyEIO___redArg(){
_start:
{
lean_object* v___x_834_; 
v___x_834_ = ((lean_object*)(l_instMonadFinallyEIO___redArg___closed__0));
return v___x_834_;
}
}
LEAN_EXPORT lean_object* l_instMonadFinallyEIO___redArg___boxed(lean_object* v___dummy_835_){
_start:
{
lean_object* v_res_836_; 
v_res_836_ = l_instMonadFinallyEIO___redArg();
return v_res_836_;
}
}
LEAN_EXPORT lean_object* l_instMonadFinallyEIO(lean_object* v_00_u03b5_837_){
_start:
{
lean_object* v___x_838_; 
v___x_838_ = ((lean_object*)(l_instMonadFinallyEIO___redArg___closed__0));
return v___x_838_;
}
}
LEAN_EXPORT lean_object* l_instMonadAttachEIO___aux__3___redArg(lean_object* v_x_839_){
_start:
{
lean_object* v___x_841_; 
v___x_841_ = lean_apply_1(v_x_839_, lean_box(0));
if (lean_obj_tag(v___x_841_) == 0)
{
lean_object* v_a_842_; lean_object* v___x_844_; uint8_t v_isShared_845_; uint8_t v_isSharedCheck_849_; 
v_a_842_ = lean_ctor_get(v___x_841_, 0);
v_isSharedCheck_849_ = !lean_is_exclusive(v___x_841_);
if (v_isSharedCheck_849_ == 0)
{
v___x_844_ = v___x_841_;
v_isShared_845_ = v_isSharedCheck_849_;
goto v_resetjp_843_;
}
else
{
lean_inc(v_a_842_);
lean_dec(v___x_841_);
v___x_844_ = lean_box(0);
v_isShared_845_ = v_isSharedCheck_849_;
goto v_resetjp_843_;
}
v_resetjp_843_:
{
lean_object* v___x_847_; 
if (v_isShared_845_ == 0)
{
v___x_847_ = v___x_844_;
goto v_reusejp_846_;
}
else
{
lean_object* v_reuseFailAlloc_848_; 
v_reuseFailAlloc_848_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_848_, 0, v_a_842_);
v___x_847_ = v_reuseFailAlloc_848_;
goto v_reusejp_846_;
}
v_reusejp_846_:
{
return v___x_847_;
}
}
}
else
{
lean_object* v_a_850_; lean_object* v___x_852_; uint8_t v_isShared_853_; uint8_t v_isSharedCheck_857_; 
v_a_850_ = lean_ctor_get(v___x_841_, 0);
v_isSharedCheck_857_ = !lean_is_exclusive(v___x_841_);
if (v_isSharedCheck_857_ == 0)
{
v___x_852_ = v___x_841_;
v_isShared_853_ = v_isSharedCheck_857_;
goto v_resetjp_851_;
}
else
{
lean_inc(v_a_850_);
lean_dec(v___x_841_);
v___x_852_ = lean_box(0);
v_isShared_853_ = v_isSharedCheck_857_;
goto v_resetjp_851_;
}
v_resetjp_851_:
{
lean_object* v___x_855_; 
if (v_isShared_853_ == 0)
{
v___x_855_ = v___x_852_;
goto v_reusejp_854_;
}
else
{
lean_object* v_reuseFailAlloc_856_; 
v_reuseFailAlloc_856_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_856_, 0, v_a_850_);
v___x_855_ = v_reuseFailAlloc_856_;
goto v_reusejp_854_;
}
v_reusejp_854_:
{
return v___x_855_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_instMonadAttachEIO___aux__3___redArg___boxed(lean_object* v_x_858_, lean_object* v_s_859_){
_start:
{
lean_object* v_res_860_; 
v_res_860_ = l_instMonadAttachEIO___aux__3___redArg(v_x_858_);
return v_res_860_;
}
}
LEAN_EXPORT lean_object* l_instMonadAttachEIO___aux__3(lean_object* v_00_u03b5_861_, lean_object* v_00_u03b1_862_, lean_object* v_x_863_){
_start:
{
lean_object* v___x_865_; 
v___x_865_ = lean_apply_1(v_x_863_, lean_box(0));
if (lean_obj_tag(v___x_865_) == 0)
{
lean_object* v_a_866_; lean_object* v___x_868_; uint8_t v_isShared_869_; uint8_t v_isSharedCheck_873_; 
v_a_866_ = lean_ctor_get(v___x_865_, 0);
v_isSharedCheck_873_ = !lean_is_exclusive(v___x_865_);
if (v_isSharedCheck_873_ == 0)
{
v___x_868_ = v___x_865_;
v_isShared_869_ = v_isSharedCheck_873_;
goto v_resetjp_867_;
}
else
{
lean_inc(v_a_866_);
lean_dec(v___x_865_);
v___x_868_ = lean_box(0);
v_isShared_869_ = v_isSharedCheck_873_;
goto v_resetjp_867_;
}
v_resetjp_867_:
{
lean_object* v___x_871_; 
if (v_isShared_869_ == 0)
{
v___x_871_ = v___x_868_;
goto v_reusejp_870_;
}
else
{
lean_object* v_reuseFailAlloc_872_; 
v_reuseFailAlloc_872_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_872_, 0, v_a_866_);
v___x_871_ = v_reuseFailAlloc_872_;
goto v_reusejp_870_;
}
v_reusejp_870_:
{
return v___x_871_;
}
}
}
else
{
lean_object* v_a_874_; lean_object* v___x_876_; uint8_t v_isShared_877_; uint8_t v_isSharedCheck_881_; 
v_a_874_ = lean_ctor_get(v___x_865_, 0);
v_isSharedCheck_881_ = !lean_is_exclusive(v___x_865_);
if (v_isSharedCheck_881_ == 0)
{
v___x_876_ = v___x_865_;
v_isShared_877_ = v_isSharedCheck_881_;
goto v_resetjp_875_;
}
else
{
lean_inc(v_a_874_);
lean_dec(v___x_865_);
v___x_876_ = lean_box(0);
v_isShared_877_ = v_isSharedCheck_881_;
goto v_resetjp_875_;
}
v_resetjp_875_:
{
lean_object* v___x_879_; 
if (v_isShared_877_ == 0)
{
v___x_879_ = v___x_876_;
goto v_reusejp_878_;
}
else
{
lean_object* v_reuseFailAlloc_880_; 
v_reuseFailAlloc_880_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_880_, 0, v_a_874_);
v___x_879_ = v_reuseFailAlloc_880_;
goto v_reusejp_878_;
}
v_reusejp_878_:
{
return v___x_879_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_instMonadAttachEIO___aux__3___boxed(lean_object* v_00_u03b5_882_, lean_object* v_00_u03b1_883_, lean_object* v_x_884_, lean_object* v_s_885_){
_start:
{
lean_object* v_res_886_; 
v_res_886_ = l_instMonadAttachEIO___aux__3(v_00_u03b5_882_, v_00_u03b1_883_, v_x_884_);
return v_res_886_;
}
}
LEAN_EXPORT lean_object* l_instMonadAttachEIO___redArg(){
_start:
{
lean_object* v___x_889_; 
v___x_889_ = ((lean_object*)(l_instMonadAttachEIO___redArg___closed__0));
return v___x_889_;
}
}
LEAN_EXPORT lean_object* l_instMonadAttachEIO___redArg___boxed(lean_object* v___dummy_890_){
_start:
{
lean_object* v_res_891_; 
v_res_891_ = l_instMonadAttachEIO___redArg();
return v_res_891_;
}
}
LEAN_EXPORT lean_object* l_instMonadAttachEIO(lean_object* v_00_u03b5_892_){
_start:
{
lean_object* v___x_893_; 
v___x_893_ = ((lean_object*)(l_instMonadAttachEIO___redArg___closed__0));
return v___x_893_;
}
}
LEAN_EXPORT lean_object* l_instMonadExceptOfEIO___aux__1___redArg(lean_object* v_e_894_){
_start:
{
lean_object* v___x_896_; 
v___x_896_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_896_, 0, v_e_894_);
return v___x_896_;
}
}
LEAN_EXPORT lean_object* l_instMonadExceptOfEIO___aux__1___redArg___boxed(lean_object* v_e_897_, lean_object* v_a_898_){
_start:
{
lean_object* v_res_899_; 
v_res_899_ = l_instMonadExceptOfEIO___aux__1___redArg(v_e_897_);
return v_res_899_;
}
}
LEAN_EXPORT lean_object* l_instMonadExceptOfEIO___aux__1(lean_object* v_00_u03b5_900_, lean_object* v_00_u03b1_901_, lean_object* v_e_902_){
_start:
{
lean_object* v___x_904_; 
v___x_904_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_904_, 0, v_e_902_);
return v___x_904_;
}
}
LEAN_EXPORT lean_object* l_instMonadExceptOfEIO___aux__1___boxed(lean_object* v_00_u03b5_905_, lean_object* v_00_u03b1_906_, lean_object* v_e_907_, lean_object* v_a_908_){
_start:
{
lean_object* v_res_909_; 
v_res_909_ = l_instMonadExceptOfEIO___aux__1(v_00_u03b5_905_, v_00_u03b1_906_, v_e_907_);
return v_res_909_;
}
}
LEAN_EXPORT lean_object* l_instMonadExceptOfEIO___aux__3___redArg(lean_object* v_x_910_, lean_object* v_handle_911_){
_start:
{
lean_object* v___x_913_; 
v___x_913_ = lean_apply_1(v_x_910_, lean_box(0));
if (lean_obj_tag(v___x_913_) == 0)
{
lean_dec_ref(v_handle_911_);
return v___x_913_;
}
else
{
lean_object* v_a_914_; lean_object* v___x_915_; 
v_a_914_ = lean_ctor_get(v___x_913_, 0);
lean_inc(v_a_914_);
lean_dec_ref_known(v___x_913_, 1);
v___x_915_ = lean_apply_2(v_handle_911_, v_a_914_, lean_box(0));
return v___x_915_;
}
}
}
LEAN_EXPORT lean_object* l_instMonadExceptOfEIO___aux__3___redArg___boxed(lean_object* v_x_916_, lean_object* v_handle_917_, lean_object* v_a_918_){
_start:
{
lean_object* v_res_919_; 
v_res_919_ = l_instMonadExceptOfEIO___aux__3___redArg(v_x_916_, v_handle_917_);
return v_res_919_;
}
}
LEAN_EXPORT lean_object* l_instMonadExceptOfEIO___aux__3(lean_object* v_00_u03b5_920_, lean_object* v_00_u03b1_921_, lean_object* v_x_922_, lean_object* v_handle_923_){
_start:
{
lean_object* v___x_925_; 
v___x_925_ = lean_apply_1(v_x_922_, lean_box(0));
if (lean_obj_tag(v___x_925_) == 0)
{
lean_dec_ref(v_handle_923_);
return v___x_925_;
}
else
{
lean_object* v_a_926_; lean_object* v___x_927_; 
v_a_926_ = lean_ctor_get(v___x_925_, 0);
lean_inc(v_a_926_);
lean_dec_ref_known(v___x_925_, 1);
v___x_927_ = lean_apply_2(v_handle_923_, v_a_926_, lean_box(0));
return v___x_927_;
}
}
}
LEAN_EXPORT lean_object* l_instMonadExceptOfEIO___aux__3___boxed(lean_object* v_00_u03b5_928_, lean_object* v_00_u03b1_929_, lean_object* v_x_930_, lean_object* v_handle_931_, lean_object* v_a_932_){
_start:
{
lean_object* v_res_933_; 
v_res_933_ = l_instMonadExceptOfEIO___aux__3(v_00_u03b5_928_, v_00_u03b1_929_, v_x_930_, v_handle_931_);
return v_res_933_;
}
}
LEAN_EXPORT lean_object* l_instMonadExceptOfEIO___redArg(){
_start:
{
lean_object* v___x_940_; 
v___x_940_ = ((lean_object*)(l_instMonadExceptOfEIO___redArg___closed__2));
return v___x_940_;
}
}
LEAN_EXPORT lean_object* l_instMonadExceptOfEIO___redArg___boxed(lean_object* v___dummy_941_){
_start:
{
lean_object* v_res_942_; 
v_res_942_ = l_instMonadExceptOfEIO___redArg();
return v_res_942_;
}
}
static lean_object* _init_l_instMonadExceptOfEIO___closed__0(void){
_start:
{
lean_object* v___x_943_; 
v___x_943_ = l_instMonadExceptOfEIO___redArg();
return v___x_943_;
}
}
LEAN_EXPORT lean_object* l_instMonadExceptOfEIO(lean_object* v_00_u03b5_944_){
_start:
{
lean_object* v___x_945_; 
v___x_945_ = lean_obj_once(&l_instMonadExceptOfEIO___closed__0, &l_instMonadExceptOfEIO___closed__0_once, _init_l_instMonadExceptOfEIO___closed__0);
return v___x_945_;
}
}
static lean_object* _init_l_instOrElseEIO___redArg___closed__0(void){
_start:
{
lean_object* v___x_946_; lean_object* v___x_947_; 
v___x_946_ = lean_obj_once(&l_instMonadExceptOfEIO___closed__0, &l_instMonadExceptOfEIO___closed__0_once, _init_l_instMonadExceptOfEIO___closed__0);
v___x_947_ = l_instMonadExceptOfMonadExceptOf___redArg(v___x_946_);
return v___x_947_;
}
}
static lean_object* _init_l_instOrElseEIO___redArg___closed__1(void){
_start:
{
lean_object* v___x_948_; lean_object* v___x_949_; 
v___x_948_ = lean_obj_once(&l_instOrElseEIO___redArg___closed__0, &l_instOrElseEIO___redArg___closed__0_once, _init_l_instOrElseEIO___redArg___closed__0);
v___x_949_ = lean_alloc_closure((void*)(l_MonadExcept_orElse), 6, 4);
lean_closure_set(v___x_949_, 0, lean_box(0));
lean_closure_set(v___x_949_, 1, lean_box(0));
lean_closure_set(v___x_949_, 2, v___x_948_);
lean_closure_set(v___x_949_, 3, lean_box(0));
return v___x_949_;
}
}
LEAN_EXPORT lean_object* l_instOrElseEIO___redArg(){
_start:
{
lean_object* v___x_951_; 
v___x_951_ = lean_obj_once(&l_instOrElseEIO___redArg___closed__1, &l_instOrElseEIO___redArg___closed__1_once, _init_l_instOrElseEIO___redArg___closed__1);
return v___x_951_;
}
}
LEAN_EXPORT lean_object* l_instOrElseEIO___redArg___boxed(lean_object* v___dummy_952_){
_start:
{
lean_object* v_res_953_; 
v_res_953_ = l_instOrElseEIO___redArg();
return v_res_953_;
}
}
static lean_object* _init_l_instOrElseEIO___closed__0(void){
_start:
{
lean_object* v___x_954_; 
v___x_954_ = l_instOrElseEIO___redArg();
return v___x_954_;
}
}
LEAN_EXPORT lean_object* l_instOrElseEIO(lean_object* v_00_u03b5_955_, lean_object* v_00_u03b1_956_){
_start:
{
lean_object* v___x_957_; 
v___x_957_ = lean_obj_once(&l_instOrElseEIO___closed__0, &l_instOrElseEIO___closed__0_once, _init_l_instOrElseEIO___closed__0);
return v___x_957_;
}
}
LEAN_EXPORT lean_object* l_instInhabitedEIO___aux__1___redArg(lean_object* v_inst_958_){
_start:
{
lean_object* v___x_960_; 
v___x_960_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_960_, 0, v_inst_958_);
return v___x_960_;
}
}
LEAN_EXPORT lean_object* l_instInhabitedEIO___aux__1___redArg___boxed(lean_object* v_inst_961_, lean_object* v_s_962_){
_start:
{
lean_object* v_res_963_; 
v_res_963_ = l_instInhabitedEIO___aux__1___redArg(v_inst_961_);
return v_res_963_;
}
}
LEAN_EXPORT lean_object* l_instInhabitedEIO___aux__1(lean_object* v_00_u03b5_964_, lean_object* v_00_u03b1_965_, lean_object* v_inst_966_){
_start:
{
lean_object* v___x_968_; 
v___x_968_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_968_, 0, v_inst_966_);
return v___x_968_;
}
}
LEAN_EXPORT lean_object* l_instInhabitedEIO___aux__1___boxed(lean_object* v_00_u03b5_969_, lean_object* v_00_u03b1_970_, lean_object* v_inst_971_, lean_object* v_s_972_){
_start:
{
lean_object* v_res_973_; 
v_res_973_ = l_instInhabitedEIO___aux__1(v_00_u03b5_969_, v_00_u03b1_970_, v_inst_971_);
return v_res_973_;
}
}
LEAN_EXPORT lean_object* l_instInhabitedEIO___redArg(lean_object* v_inst_974_){
_start:
{
lean_object* v___x_975_; 
v___x_975_ = lean_alloc_closure((void*)(l_instInhabitedEIO___aux__1___boxed), 4, 3);
lean_closure_set(v___x_975_, 0, lean_box(0));
lean_closure_set(v___x_975_, 1, lean_box(0));
lean_closure_set(v___x_975_, 2, v_inst_974_);
return v___x_975_;
}
}
LEAN_EXPORT lean_object* l_instInhabitedEIO(lean_object* v_00_u03b5_976_, lean_object* v_00_u03b1_977_, lean_object* v_inst_978_){
_start:
{
lean_object* v___x_979_; 
v___x_979_ = lean_alloc_closure((void*)(l_instInhabitedEIO___aux__1___boxed), 4, 3);
lean_closure_set(v___x_979_, 0, lean_box(0));
lean_closure_set(v___x_979_, 1, lean_box(0));
lean_closure_set(v___x_979_, 2, v_inst_978_);
return v___x_979_;
}
}
LEAN_EXPORT lean_object* l_EIO_map___redArg(lean_object* v_f_980_, lean_object* v_x_981_){
_start:
{
lean_object* v___x_983_; 
v___x_983_ = lean_apply_1(v_x_981_, lean_box(0));
if (lean_obj_tag(v___x_983_) == 0)
{
lean_object* v_a_984_; lean_object* v___x_986_; uint8_t v_isShared_987_; uint8_t v_isSharedCheck_992_; 
v_a_984_ = lean_ctor_get(v___x_983_, 0);
v_isSharedCheck_992_ = !lean_is_exclusive(v___x_983_);
if (v_isSharedCheck_992_ == 0)
{
v___x_986_ = v___x_983_;
v_isShared_987_ = v_isSharedCheck_992_;
goto v_resetjp_985_;
}
else
{
lean_inc(v_a_984_);
lean_dec(v___x_983_);
v___x_986_ = lean_box(0);
v_isShared_987_ = v_isSharedCheck_992_;
goto v_resetjp_985_;
}
v_resetjp_985_:
{
lean_object* v___x_988_; lean_object* v___x_990_; 
v___x_988_ = lean_apply_1(v_f_980_, v_a_984_);
if (v_isShared_987_ == 0)
{
lean_ctor_set(v___x_986_, 0, v___x_988_);
v___x_990_ = v___x_986_;
goto v_reusejp_989_;
}
else
{
lean_object* v_reuseFailAlloc_991_; 
v_reuseFailAlloc_991_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_991_, 0, v___x_988_);
v___x_990_ = v_reuseFailAlloc_991_;
goto v_reusejp_989_;
}
v_reusejp_989_:
{
return v___x_990_;
}
}
}
else
{
lean_object* v_a_993_; lean_object* v___x_995_; uint8_t v_isShared_996_; uint8_t v_isSharedCheck_1000_; 
lean_dec(v_f_980_);
v_a_993_ = lean_ctor_get(v___x_983_, 0);
v_isSharedCheck_1000_ = !lean_is_exclusive(v___x_983_);
if (v_isSharedCheck_1000_ == 0)
{
v___x_995_ = v___x_983_;
v_isShared_996_ = v_isSharedCheck_1000_;
goto v_resetjp_994_;
}
else
{
lean_inc(v_a_993_);
lean_dec(v___x_983_);
v___x_995_ = lean_box(0);
v_isShared_996_ = v_isSharedCheck_1000_;
goto v_resetjp_994_;
}
v_resetjp_994_:
{
lean_object* v___x_998_; 
if (v_isShared_996_ == 0)
{
v___x_998_ = v___x_995_;
goto v_reusejp_997_;
}
else
{
lean_object* v_reuseFailAlloc_999_; 
v_reuseFailAlloc_999_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_999_, 0, v_a_993_);
v___x_998_ = v_reuseFailAlloc_999_;
goto v_reusejp_997_;
}
v_reusejp_997_:
{
return v___x_998_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_EIO_map___redArg___boxed(lean_object* v_f_1001_, lean_object* v_x_1002_, lean_object* v_a_1003_){
_start:
{
lean_object* v_res_1004_; 
v_res_1004_ = l_EIO_map___redArg(v_f_1001_, v_x_1002_);
return v_res_1004_;
}
}
LEAN_EXPORT lean_object* l_EIO_map(lean_object* v_00_u03b1_1005_, lean_object* v_00_u03b2_1006_, lean_object* v_00_u03b5_1007_, lean_object* v_f_1008_, lean_object* v_x_1009_){
_start:
{
lean_object* v___x_1011_; 
v___x_1011_ = lean_apply_1(v_x_1009_, lean_box(0));
if (lean_obj_tag(v___x_1011_) == 0)
{
lean_object* v_a_1012_; lean_object* v___x_1014_; uint8_t v_isShared_1015_; uint8_t v_isSharedCheck_1020_; 
v_a_1012_ = lean_ctor_get(v___x_1011_, 0);
v_isSharedCheck_1020_ = !lean_is_exclusive(v___x_1011_);
if (v_isSharedCheck_1020_ == 0)
{
v___x_1014_ = v___x_1011_;
v_isShared_1015_ = v_isSharedCheck_1020_;
goto v_resetjp_1013_;
}
else
{
lean_inc(v_a_1012_);
lean_dec(v___x_1011_);
v___x_1014_ = lean_box(0);
v_isShared_1015_ = v_isSharedCheck_1020_;
goto v_resetjp_1013_;
}
v_resetjp_1013_:
{
lean_object* v___x_1016_; lean_object* v___x_1018_; 
v___x_1016_ = lean_apply_1(v_f_1008_, v_a_1012_);
if (v_isShared_1015_ == 0)
{
lean_ctor_set(v___x_1014_, 0, v___x_1016_);
v___x_1018_ = v___x_1014_;
goto v_reusejp_1017_;
}
else
{
lean_object* v_reuseFailAlloc_1019_; 
v_reuseFailAlloc_1019_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1019_, 0, v___x_1016_);
v___x_1018_ = v_reuseFailAlloc_1019_;
goto v_reusejp_1017_;
}
v_reusejp_1017_:
{
return v___x_1018_;
}
}
}
else
{
lean_object* v_a_1021_; lean_object* v___x_1023_; uint8_t v_isShared_1024_; uint8_t v_isSharedCheck_1028_; 
lean_dec(v_f_1008_);
v_a_1021_ = lean_ctor_get(v___x_1011_, 0);
v_isSharedCheck_1028_ = !lean_is_exclusive(v___x_1011_);
if (v_isSharedCheck_1028_ == 0)
{
v___x_1023_ = v___x_1011_;
v_isShared_1024_ = v_isSharedCheck_1028_;
goto v_resetjp_1022_;
}
else
{
lean_inc(v_a_1021_);
lean_dec(v___x_1011_);
v___x_1023_ = lean_box(0);
v_isShared_1024_ = v_isSharedCheck_1028_;
goto v_resetjp_1022_;
}
v_resetjp_1022_:
{
lean_object* v___x_1026_; 
if (v_isShared_1024_ == 0)
{
v___x_1026_ = v___x_1023_;
goto v_reusejp_1025_;
}
else
{
lean_object* v_reuseFailAlloc_1027_; 
v_reuseFailAlloc_1027_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1027_, 0, v_a_1021_);
v___x_1026_ = v_reuseFailAlloc_1027_;
goto v_reusejp_1025_;
}
v_reusejp_1025_:
{
return v___x_1026_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_EIO_map___boxed(lean_object* v_00_u03b1_1029_, lean_object* v_00_u03b2_1030_, lean_object* v_00_u03b5_1031_, lean_object* v_f_1032_, lean_object* v_x_1033_, lean_object* v_a_1034_){
_start:
{
lean_object* v_res_1035_; 
v_res_1035_ = l_EIO_map(v_00_u03b1_1029_, v_00_u03b2_1030_, v_00_u03b5_1031_, v_f_1032_, v_x_1033_);
return v_res_1035_;
}
}
LEAN_EXPORT lean_object* l_EIO_throw___redArg(lean_object* v_e_1036_){
_start:
{
lean_object* v___x_1038_; 
v___x_1038_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1038_, 0, v_e_1036_);
return v___x_1038_;
}
}
LEAN_EXPORT lean_object* l_EIO_throw___redArg___boxed(lean_object* v_e_1039_, lean_object* v_a_1040_){
_start:
{
lean_object* v_res_1041_; 
v_res_1041_ = l_EIO_throw___redArg(v_e_1039_);
return v_res_1041_;
}
}
LEAN_EXPORT lean_object* l_EIO_throw(lean_object* v_00_u03b5_1042_, lean_object* v_00_u03b1_1043_, lean_object* v_e_1044_){
_start:
{
lean_object* v___x_1046_; 
v___x_1046_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1046_, 0, v_e_1044_);
return v___x_1046_;
}
}
LEAN_EXPORT lean_object* l_EIO_throw___boxed(lean_object* v_00_u03b5_1047_, lean_object* v_00_u03b1_1048_, lean_object* v_e_1049_, lean_object* v_a_1050_){
_start:
{
lean_object* v_res_1051_; 
v_res_1051_ = l_EIO_throw(v_00_u03b5_1047_, v_00_u03b1_1048_, v_e_1049_);
return v_res_1051_;
}
}
LEAN_EXPORT lean_object* l_EIO_tryCatch___redArg(lean_object* v_x_1052_, lean_object* v_handle_1053_){
_start:
{
lean_object* v___x_1055_; 
v___x_1055_ = lean_apply_1(v_x_1052_, lean_box(0));
if (lean_obj_tag(v___x_1055_) == 0)
{
lean_dec_ref(v_handle_1053_);
return v___x_1055_;
}
else
{
lean_object* v_a_1056_; lean_object* v___x_1057_; 
v_a_1056_ = lean_ctor_get(v___x_1055_, 0);
lean_inc(v_a_1056_);
lean_dec_ref_known(v___x_1055_, 1);
v___x_1057_ = lean_apply_2(v_handle_1053_, v_a_1056_, lean_box(0));
return v___x_1057_;
}
}
}
LEAN_EXPORT lean_object* l_EIO_tryCatch___redArg___boxed(lean_object* v_x_1058_, lean_object* v_handle_1059_, lean_object* v_a_1060_){
_start:
{
lean_object* v_res_1061_; 
v_res_1061_ = l_EIO_tryCatch___redArg(v_x_1058_, v_handle_1059_);
return v_res_1061_;
}
}
LEAN_EXPORT lean_object* l_EIO_tryCatch(lean_object* v_00_u03b5_1062_, lean_object* v_00_u03b1_1063_, lean_object* v_x_1064_, lean_object* v_handle_1065_){
_start:
{
lean_object* v___x_1067_; 
v___x_1067_ = lean_apply_1(v_x_1064_, lean_box(0));
if (lean_obj_tag(v___x_1067_) == 0)
{
lean_dec_ref(v_handle_1065_);
return v___x_1067_;
}
else
{
lean_object* v_a_1068_; lean_object* v___x_1069_; 
v_a_1068_ = lean_ctor_get(v___x_1067_, 0);
lean_inc(v_a_1068_);
lean_dec_ref_known(v___x_1067_, 1);
v___x_1069_ = lean_apply_2(v_handle_1065_, v_a_1068_, lean_box(0));
return v___x_1069_;
}
}
}
LEAN_EXPORT lean_object* l_EIO_tryCatch___boxed(lean_object* v_00_u03b5_1070_, lean_object* v_00_u03b1_1071_, lean_object* v_x_1072_, lean_object* v_handle_1073_, lean_object* v_a_1074_){
_start:
{
lean_object* v_res_1075_; 
v_res_1075_ = l_EIO_tryCatch(v_00_u03b5_1070_, v_00_u03b1_1071_, v_x_1072_, v_handle_1073_);
return v_res_1075_;
}
}
LEAN_EXPORT lean_object* l_EIO_ofExcept___redArg(lean_object* v_e_1076_){
_start:
{
if (lean_obj_tag(v_e_1076_) == 0)
{
lean_object* v_a_1078_; lean_object* v___x_1080_; uint8_t v_isShared_1081_; uint8_t v_isSharedCheck_1085_; 
v_a_1078_ = lean_ctor_get(v_e_1076_, 0);
v_isSharedCheck_1085_ = !lean_is_exclusive(v_e_1076_);
if (v_isSharedCheck_1085_ == 0)
{
v___x_1080_ = v_e_1076_;
v_isShared_1081_ = v_isSharedCheck_1085_;
goto v_resetjp_1079_;
}
else
{
lean_inc(v_a_1078_);
lean_dec(v_e_1076_);
v___x_1080_ = lean_box(0);
v_isShared_1081_ = v_isSharedCheck_1085_;
goto v_resetjp_1079_;
}
v_resetjp_1079_:
{
lean_object* v___x_1083_; 
if (v_isShared_1081_ == 0)
{
lean_ctor_set_tag(v___x_1080_, 1);
v___x_1083_ = v___x_1080_;
goto v_reusejp_1082_;
}
else
{
lean_object* v_reuseFailAlloc_1084_; 
v_reuseFailAlloc_1084_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1084_, 0, v_a_1078_);
v___x_1083_ = v_reuseFailAlloc_1084_;
goto v_reusejp_1082_;
}
v_reusejp_1082_:
{
return v___x_1083_;
}
}
}
else
{
lean_object* v_a_1086_; lean_object* v___x_1088_; uint8_t v_isShared_1089_; uint8_t v_isSharedCheck_1093_; 
v_a_1086_ = lean_ctor_get(v_e_1076_, 0);
v_isSharedCheck_1093_ = !lean_is_exclusive(v_e_1076_);
if (v_isSharedCheck_1093_ == 0)
{
v___x_1088_ = v_e_1076_;
v_isShared_1089_ = v_isSharedCheck_1093_;
goto v_resetjp_1087_;
}
else
{
lean_inc(v_a_1086_);
lean_dec(v_e_1076_);
v___x_1088_ = lean_box(0);
v_isShared_1089_ = v_isSharedCheck_1093_;
goto v_resetjp_1087_;
}
v_resetjp_1087_:
{
lean_object* v___x_1091_; 
if (v_isShared_1089_ == 0)
{
lean_ctor_set_tag(v___x_1088_, 0);
v___x_1091_ = v___x_1088_;
goto v_reusejp_1090_;
}
else
{
lean_object* v_reuseFailAlloc_1092_; 
v_reuseFailAlloc_1092_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1092_, 0, v_a_1086_);
v___x_1091_ = v_reuseFailAlloc_1092_;
goto v_reusejp_1090_;
}
v_reusejp_1090_:
{
return v___x_1091_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_EIO_ofExcept___redArg___boxed(lean_object* v_e_1094_, lean_object* v_a_1095_){
_start:
{
lean_object* v_res_1096_; 
v_res_1096_ = l_EIO_ofExcept___redArg(v_e_1094_);
return v_res_1096_;
}
}
LEAN_EXPORT lean_object* l_EIO_ofExcept(lean_object* v_00_u03b5_1097_, lean_object* v_00_u03b1_1098_, lean_object* v_e_1099_){
_start:
{
if (lean_obj_tag(v_e_1099_) == 0)
{
lean_object* v_a_1101_; lean_object* v___x_1103_; uint8_t v_isShared_1104_; uint8_t v_isSharedCheck_1108_; 
v_a_1101_ = lean_ctor_get(v_e_1099_, 0);
v_isSharedCheck_1108_ = !lean_is_exclusive(v_e_1099_);
if (v_isSharedCheck_1108_ == 0)
{
v___x_1103_ = v_e_1099_;
v_isShared_1104_ = v_isSharedCheck_1108_;
goto v_resetjp_1102_;
}
else
{
lean_inc(v_a_1101_);
lean_dec(v_e_1099_);
v___x_1103_ = lean_box(0);
v_isShared_1104_ = v_isSharedCheck_1108_;
goto v_resetjp_1102_;
}
v_resetjp_1102_:
{
lean_object* v___x_1106_; 
if (v_isShared_1104_ == 0)
{
lean_ctor_set_tag(v___x_1103_, 1);
v___x_1106_ = v___x_1103_;
goto v_reusejp_1105_;
}
else
{
lean_object* v_reuseFailAlloc_1107_; 
v_reuseFailAlloc_1107_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1107_, 0, v_a_1101_);
v___x_1106_ = v_reuseFailAlloc_1107_;
goto v_reusejp_1105_;
}
v_reusejp_1105_:
{
return v___x_1106_;
}
}
}
else
{
lean_object* v_a_1109_; lean_object* v___x_1111_; uint8_t v_isShared_1112_; uint8_t v_isSharedCheck_1116_; 
v_a_1109_ = lean_ctor_get(v_e_1099_, 0);
v_isSharedCheck_1116_ = !lean_is_exclusive(v_e_1099_);
if (v_isSharedCheck_1116_ == 0)
{
v___x_1111_ = v_e_1099_;
v_isShared_1112_ = v_isSharedCheck_1116_;
goto v_resetjp_1110_;
}
else
{
lean_inc(v_a_1109_);
lean_dec(v_e_1099_);
v___x_1111_ = lean_box(0);
v_isShared_1112_ = v_isSharedCheck_1116_;
goto v_resetjp_1110_;
}
v_resetjp_1110_:
{
lean_object* v___x_1114_; 
if (v_isShared_1112_ == 0)
{
lean_ctor_set_tag(v___x_1111_, 0);
v___x_1114_ = v___x_1111_;
goto v_reusejp_1113_;
}
else
{
lean_object* v_reuseFailAlloc_1115_; 
v_reuseFailAlloc_1115_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1115_, 0, v_a_1109_);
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
LEAN_EXPORT lean_object* l_EIO_ofExcept___boxed(lean_object* v_00_u03b5_1117_, lean_object* v_00_u03b1_1118_, lean_object* v_e_1119_, lean_object* v_a_1120_){
_start:
{
lean_object* v_res_1121_; 
v_res_1121_ = l_EIO_ofExcept(v_00_u03b5_1117_, v_00_u03b1_1118_, v_e_1119_);
return v_res_1121_;
}
}
LEAN_EXPORT lean_object* l_EIO_adapt___redArg(lean_object* v_f_1122_, lean_object* v_m_1123_){
_start:
{
lean_object* v___x_1125_; 
v___x_1125_ = lean_apply_1(v_m_1123_, lean_box(0));
if (lean_obj_tag(v___x_1125_) == 0)
{
lean_object* v_a_1126_; lean_object* v___x_1128_; uint8_t v_isShared_1129_; uint8_t v_isSharedCheck_1133_; 
lean_dec(v_f_1122_);
v_a_1126_ = lean_ctor_get(v___x_1125_, 0);
v_isSharedCheck_1133_ = !lean_is_exclusive(v___x_1125_);
if (v_isSharedCheck_1133_ == 0)
{
v___x_1128_ = v___x_1125_;
v_isShared_1129_ = v_isSharedCheck_1133_;
goto v_resetjp_1127_;
}
else
{
lean_inc(v_a_1126_);
lean_dec(v___x_1125_);
v___x_1128_ = lean_box(0);
v_isShared_1129_ = v_isSharedCheck_1133_;
goto v_resetjp_1127_;
}
v_resetjp_1127_:
{
lean_object* v___x_1131_; 
if (v_isShared_1129_ == 0)
{
v___x_1131_ = v___x_1128_;
goto v_reusejp_1130_;
}
else
{
lean_object* v_reuseFailAlloc_1132_; 
v_reuseFailAlloc_1132_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1132_, 0, v_a_1126_);
v___x_1131_ = v_reuseFailAlloc_1132_;
goto v_reusejp_1130_;
}
v_reusejp_1130_:
{
return v___x_1131_;
}
}
}
else
{
lean_object* v_a_1134_; lean_object* v___x_1136_; uint8_t v_isShared_1137_; uint8_t v_isSharedCheck_1142_; 
v_a_1134_ = lean_ctor_get(v___x_1125_, 0);
v_isSharedCheck_1142_ = !lean_is_exclusive(v___x_1125_);
if (v_isSharedCheck_1142_ == 0)
{
v___x_1136_ = v___x_1125_;
v_isShared_1137_ = v_isSharedCheck_1142_;
goto v_resetjp_1135_;
}
else
{
lean_inc(v_a_1134_);
lean_dec(v___x_1125_);
v___x_1136_ = lean_box(0);
v_isShared_1137_ = v_isSharedCheck_1142_;
goto v_resetjp_1135_;
}
v_resetjp_1135_:
{
lean_object* v___x_1138_; lean_object* v___x_1140_; 
v___x_1138_ = lean_apply_1(v_f_1122_, v_a_1134_);
if (v_isShared_1137_ == 0)
{
lean_ctor_set(v___x_1136_, 0, v___x_1138_);
v___x_1140_ = v___x_1136_;
goto v_reusejp_1139_;
}
else
{
lean_object* v_reuseFailAlloc_1141_; 
v_reuseFailAlloc_1141_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1141_, 0, v___x_1138_);
v___x_1140_ = v_reuseFailAlloc_1141_;
goto v_reusejp_1139_;
}
v_reusejp_1139_:
{
return v___x_1140_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_EIO_adapt___redArg___boxed(lean_object* v_f_1143_, lean_object* v_m_1144_, lean_object* v_s_1145_){
_start:
{
lean_object* v_res_1146_; 
v_res_1146_ = l_EIO_adapt___redArg(v_f_1143_, v_m_1144_);
return v_res_1146_;
}
}
LEAN_EXPORT lean_object* l_EIO_adapt(lean_object* v_00_u03b5_1147_, lean_object* v_00_u03b5_x27_1148_, lean_object* v_00_u03b1_1149_, lean_object* v_f_1150_, lean_object* v_m_1151_){
_start:
{
lean_object* v___x_1153_; 
v___x_1153_ = lean_apply_1(v_m_1151_, lean_box(0));
if (lean_obj_tag(v___x_1153_) == 0)
{
lean_object* v_a_1154_; lean_object* v___x_1156_; uint8_t v_isShared_1157_; uint8_t v_isSharedCheck_1161_; 
lean_dec(v_f_1150_);
v_a_1154_ = lean_ctor_get(v___x_1153_, 0);
v_isSharedCheck_1161_ = !lean_is_exclusive(v___x_1153_);
if (v_isSharedCheck_1161_ == 0)
{
v___x_1156_ = v___x_1153_;
v_isShared_1157_ = v_isSharedCheck_1161_;
goto v_resetjp_1155_;
}
else
{
lean_inc(v_a_1154_);
lean_dec(v___x_1153_);
v___x_1156_ = lean_box(0);
v_isShared_1157_ = v_isSharedCheck_1161_;
goto v_resetjp_1155_;
}
v_resetjp_1155_:
{
lean_object* v___x_1159_; 
if (v_isShared_1157_ == 0)
{
v___x_1159_ = v___x_1156_;
goto v_reusejp_1158_;
}
else
{
lean_object* v_reuseFailAlloc_1160_; 
v_reuseFailAlloc_1160_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1160_, 0, v_a_1154_);
v___x_1159_ = v_reuseFailAlloc_1160_;
goto v_reusejp_1158_;
}
v_reusejp_1158_:
{
return v___x_1159_;
}
}
}
else
{
lean_object* v_a_1162_; lean_object* v___x_1164_; uint8_t v_isShared_1165_; uint8_t v_isSharedCheck_1170_; 
v_a_1162_ = lean_ctor_get(v___x_1153_, 0);
v_isSharedCheck_1170_ = !lean_is_exclusive(v___x_1153_);
if (v_isSharedCheck_1170_ == 0)
{
v___x_1164_ = v___x_1153_;
v_isShared_1165_ = v_isSharedCheck_1170_;
goto v_resetjp_1163_;
}
else
{
lean_inc(v_a_1162_);
lean_dec(v___x_1153_);
v___x_1164_ = lean_box(0);
v_isShared_1165_ = v_isSharedCheck_1170_;
goto v_resetjp_1163_;
}
v_resetjp_1163_:
{
lean_object* v___x_1166_; lean_object* v___x_1168_; 
v___x_1166_ = lean_apply_1(v_f_1150_, v_a_1162_);
if (v_isShared_1165_ == 0)
{
lean_ctor_set(v___x_1164_, 0, v___x_1166_);
v___x_1168_ = v___x_1164_;
goto v_reusejp_1167_;
}
else
{
lean_object* v_reuseFailAlloc_1169_; 
v_reuseFailAlloc_1169_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1169_, 0, v___x_1166_);
v___x_1168_ = v_reuseFailAlloc_1169_;
goto v_reusejp_1167_;
}
v_reusejp_1167_:
{
return v___x_1168_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_EIO_adapt___boxed(lean_object* v_00_u03b5_1171_, lean_object* v_00_u03b5_x27_1172_, lean_object* v_00_u03b1_1173_, lean_object* v_f_1174_, lean_object* v_m_1175_, lean_object* v_s_1176_){
_start:
{
lean_object* v_res_1177_; 
v_res_1177_ = l_EIO_adapt(v_00_u03b5_1171_, v_00_u03b5_x27_1172_, v_00_u03b1_1173_, v_f_1174_, v_m_1175_);
return v_res_1177_;
}
}
LEAN_EXPORT lean_object* l_EIO_adaptExcept___redArg(lean_object* v_f_1178_, lean_object* v_m_1179_){
_start:
{
lean_object* v___x_1181_; 
v___x_1181_ = lean_apply_1(v_m_1179_, lean_box(0));
if (lean_obj_tag(v___x_1181_) == 0)
{
lean_object* v_a_1182_; lean_object* v___x_1184_; uint8_t v_isShared_1185_; uint8_t v_isSharedCheck_1189_; 
lean_dec(v_f_1178_);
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
lean_object* v_a_1190_; lean_object* v___x_1192_; uint8_t v_isShared_1193_; uint8_t v_isSharedCheck_1198_; 
v_a_1190_ = lean_ctor_get(v___x_1181_, 0);
v_isSharedCheck_1198_ = !lean_is_exclusive(v___x_1181_);
if (v_isSharedCheck_1198_ == 0)
{
v___x_1192_ = v___x_1181_;
v_isShared_1193_ = v_isSharedCheck_1198_;
goto v_resetjp_1191_;
}
else
{
lean_inc(v_a_1190_);
lean_dec(v___x_1181_);
v___x_1192_ = lean_box(0);
v_isShared_1193_ = v_isSharedCheck_1198_;
goto v_resetjp_1191_;
}
v_resetjp_1191_:
{
lean_object* v___x_1194_; lean_object* v___x_1196_; 
v___x_1194_ = lean_apply_1(v_f_1178_, v_a_1190_);
if (v_isShared_1193_ == 0)
{
lean_ctor_set(v___x_1192_, 0, v___x_1194_);
v___x_1196_ = v___x_1192_;
goto v_reusejp_1195_;
}
else
{
lean_object* v_reuseFailAlloc_1197_; 
v_reuseFailAlloc_1197_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1197_, 0, v___x_1194_);
v___x_1196_ = v_reuseFailAlloc_1197_;
goto v_reusejp_1195_;
}
v_reusejp_1195_:
{
return v___x_1196_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_EIO_adaptExcept___redArg___boxed(lean_object* v_f_1199_, lean_object* v_m_1200_, lean_object* v_a_1201_){
_start:
{
lean_object* v_res_1202_; 
v_res_1202_ = l_EIO_adaptExcept___redArg(v_f_1199_, v_m_1200_);
return v_res_1202_;
}
}
LEAN_EXPORT lean_object* l_EIO_adaptExcept(lean_object* v_00_u03b5_1203_, lean_object* v_00_u03b5_x27_1204_, lean_object* v_00_u03b1_1205_, lean_object* v_f_1206_, lean_object* v_m_1207_){
_start:
{
lean_object* v___x_1209_; 
v___x_1209_ = lean_apply_1(v_m_1207_, lean_box(0));
if (lean_obj_tag(v___x_1209_) == 0)
{
lean_object* v_a_1210_; lean_object* v___x_1212_; uint8_t v_isShared_1213_; uint8_t v_isSharedCheck_1217_; 
lean_dec(v_f_1206_);
v_a_1210_ = lean_ctor_get(v___x_1209_, 0);
v_isSharedCheck_1217_ = !lean_is_exclusive(v___x_1209_);
if (v_isSharedCheck_1217_ == 0)
{
v___x_1212_ = v___x_1209_;
v_isShared_1213_ = v_isSharedCheck_1217_;
goto v_resetjp_1211_;
}
else
{
lean_inc(v_a_1210_);
lean_dec(v___x_1209_);
v___x_1212_ = lean_box(0);
v_isShared_1213_ = v_isSharedCheck_1217_;
goto v_resetjp_1211_;
}
v_resetjp_1211_:
{
lean_object* v___x_1215_; 
if (v_isShared_1213_ == 0)
{
v___x_1215_ = v___x_1212_;
goto v_reusejp_1214_;
}
else
{
lean_object* v_reuseFailAlloc_1216_; 
v_reuseFailAlloc_1216_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1216_, 0, v_a_1210_);
v___x_1215_ = v_reuseFailAlloc_1216_;
goto v_reusejp_1214_;
}
v_reusejp_1214_:
{
return v___x_1215_;
}
}
}
else
{
lean_object* v_a_1218_; lean_object* v___x_1220_; uint8_t v_isShared_1221_; uint8_t v_isSharedCheck_1226_; 
v_a_1218_ = lean_ctor_get(v___x_1209_, 0);
v_isSharedCheck_1226_ = !lean_is_exclusive(v___x_1209_);
if (v_isSharedCheck_1226_ == 0)
{
v___x_1220_ = v___x_1209_;
v_isShared_1221_ = v_isSharedCheck_1226_;
goto v_resetjp_1219_;
}
else
{
lean_inc(v_a_1218_);
lean_dec(v___x_1209_);
v___x_1220_ = lean_box(0);
v_isShared_1221_ = v_isSharedCheck_1226_;
goto v_resetjp_1219_;
}
v_resetjp_1219_:
{
lean_object* v___x_1222_; lean_object* v___x_1224_; 
v___x_1222_ = lean_apply_1(v_f_1206_, v_a_1218_);
if (v_isShared_1221_ == 0)
{
lean_ctor_set(v___x_1220_, 0, v___x_1222_);
v___x_1224_ = v___x_1220_;
goto v_reusejp_1223_;
}
else
{
lean_object* v_reuseFailAlloc_1225_; 
v_reuseFailAlloc_1225_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1225_, 0, v___x_1222_);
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
LEAN_EXPORT lean_object* l_EIO_adaptExcept___boxed(lean_object* v_00_u03b5_1227_, lean_object* v_00_u03b5_x27_1228_, lean_object* v_00_u03b1_1229_, lean_object* v_f_1230_, lean_object* v_m_1231_, lean_object* v_a_1232_){
_start:
{
lean_object* v_res_1233_; 
v_res_1233_ = l_EIO_adaptExcept(v_00_u03b5_1227_, v_00_u03b5_x27_1228_, v_00_u03b1_1229_, v_f_1230_, v_m_1231_);
return v_res_1233_;
}
}
LEAN_EXPORT lean_object* l_BaseIO_toIO___redArg(lean_object* v_act_1234_){
_start:
{
lean_object* v___x_1236_; lean_object* v___x_1237_; 
v___x_1236_ = lean_apply_1(v_act_1234_, lean_box(0));
v___x_1237_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1237_, 0, v___x_1236_);
return v___x_1237_;
}
}
LEAN_EXPORT lean_object* l_BaseIO_toIO___redArg___boxed(lean_object* v_act_1238_, lean_object* v_a_1239_){
_start:
{
lean_object* v_res_1240_; 
v_res_1240_ = l_BaseIO_toIO___redArg(v_act_1238_);
return v_res_1240_;
}
}
LEAN_EXPORT lean_object* l_BaseIO_toIO(lean_object* v_00_u03b1_1241_, lean_object* v_act_1242_){
_start:
{
lean_object* v___x_1244_; lean_object* v___x_1245_; 
v___x_1244_ = lean_apply_1(v_act_1242_, lean_box(0));
v___x_1245_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1245_, 0, v___x_1244_);
return v___x_1245_;
}
}
LEAN_EXPORT lean_object* l_BaseIO_toIO___boxed(lean_object* v_00_u03b1_1246_, lean_object* v_act_1247_, lean_object* v_a_1248_){
_start:
{
lean_object* v_res_1249_; 
v_res_1249_ = l_BaseIO_toIO(v_00_u03b1_1246_, v_act_1247_);
return v_res_1249_;
}
}
LEAN_EXPORT lean_object* l_EIO_toIO___redArg(lean_object* v_f_1250_, lean_object* v_act_1251_){
_start:
{
lean_object* v___x_1253_; 
v___x_1253_ = lean_apply_1(v_act_1251_, lean_box(0));
if (lean_obj_tag(v___x_1253_) == 0)
{
lean_object* v_a_1254_; lean_object* v___x_1256_; uint8_t v_isShared_1257_; uint8_t v_isSharedCheck_1261_; 
lean_dec_ref(v_f_1250_);
v_a_1254_ = lean_ctor_get(v___x_1253_, 0);
v_isSharedCheck_1261_ = !lean_is_exclusive(v___x_1253_);
if (v_isSharedCheck_1261_ == 0)
{
v___x_1256_ = v___x_1253_;
v_isShared_1257_ = v_isSharedCheck_1261_;
goto v_resetjp_1255_;
}
else
{
lean_inc(v_a_1254_);
lean_dec(v___x_1253_);
v___x_1256_ = lean_box(0);
v_isShared_1257_ = v_isSharedCheck_1261_;
goto v_resetjp_1255_;
}
v_resetjp_1255_:
{
lean_object* v___x_1259_; 
if (v_isShared_1257_ == 0)
{
v___x_1259_ = v___x_1256_;
goto v_reusejp_1258_;
}
else
{
lean_object* v_reuseFailAlloc_1260_; 
v_reuseFailAlloc_1260_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1260_, 0, v_a_1254_);
v___x_1259_ = v_reuseFailAlloc_1260_;
goto v_reusejp_1258_;
}
v_reusejp_1258_:
{
return v___x_1259_;
}
}
}
else
{
lean_object* v_a_1262_; lean_object* v___x_1264_; uint8_t v_isShared_1265_; uint8_t v_isSharedCheck_1270_; 
v_a_1262_ = lean_ctor_get(v___x_1253_, 0);
v_isSharedCheck_1270_ = !lean_is_exclusive(v___x_1253_);
if (v_isSharedCheck_1270_ == 0)
{
v___x_1264_ = v___x_1253_;
v_isShared_1265_ = v_isSharedCheck_1270_;
goto v_resetjp_1263_;
}
else
{
lean_inc(v_a_1262_);
lean_dec(v___x_1253_);
v___x_1264_ = lean_box(0);
v_isShared_1265_ = v_isSharedCheck_1270_;
goto v_resetjp_1263_;
}
v_resetjp_1263_:
{
lean_object* v___x_1266_; lean_object* v___x_1268_; 
v___x_1266_ = lean_apply_1(v_f_1250_, v_a_1262_);
if (v_isShared_1265_ == 0)
{
lean_ctor_set(v___x_1264_, 0, v___x_1266_);
v___x_1268_ = v___x_1264_;
goto v_reusejp_1267_;
}
else
{
lean_object* v_reuseFailAlloc_1269_; 
v_reuseFailAlloc_1269_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1269_, 0, v___x_1266_);
v___x_1268_ = v_reuseFailAlloc_1269_;
goto v_reusejp_1267_;
}
v_reusejp_1267_:
{
return v___x_1268_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_EIO_toIO___redArg___boxed(lean_object* v_f_1271_, lean_object* v_act_1272_, lean_object* v_a_1273_){
_start:
{
lean_object* v_res_1274_; 
v_res_1274_ = l_EIO_toIO___redArg(v_f_1271_, v_act_1272_);
return v_res_1274_;
}
}
LEAN_EXPORT lean_object* l_EIO_toIO(lean_object* v_00_u03b5_1275_, lean_object* v_00_u03b1_1276_, lean_object* v_f_1277_, lean_object* v_act_1278_){
_start:
{
lean_object* v___x_1280_; 
v___x_1280_ = lean_apply_1(v_act_1278_, lean_box(0));
if (lean_obj_tag(v___x_1280_) == 0)
{
lean_object* v_a_1281_; lean_object* v___x_1283_; uint8_t v_isShared_1284_; uint8_t v_isSharedCheck_1288_; 
lean_dec_ref(v_f_1277_);
v_a_1281_ = lean_ctor_get(v___x_1280_, 0);
v_isSharedCheck_1288_ = !lean_is_exclusive(v___x_1280_);
if (v_isSharedCheck_1288_ == 0)
{
v___x_1283_ = v___x_1280_;
v_isShared_1284_ = v_isSharedCheck_1288_;
goto v_resetjp_1282_;
}
else
{
lean_inc(v_a_1281_);
lean_dec(v___x_1280_);
v___x_1283_ = lean_box(0);
v_isShared_1284_ = v_isSharedCheck_1288_;
goto v_resetjp_1282_;
}
v_resetjp_1282_:
{
lean_object* v___x_1286_; 
if (v_isShared_1284_ == 0)
{
v___x_1286_ = v___x_1283_;
goto v_reusejp_1285_;
}
else
{
lean_object* v_reuseFailAlloc_1287_; 
v_reuseFailAlloc_1287_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1287_, 0, v_a_1281_);
v___x_1286_ = v_reuseFailAlloc_1287_;
goto v_reusejp_1285_;
}
v_reusejp_1285_:
{
return v___x_1286_;
}
}
}
else
{
lean_object* v_a_1289_; lean_object* v___x_1291_; uint8_t v_isShared_1292_; uint8_t v_isSharedCheck_1297_; 
v_a_1289_ = lean_ctor_get(v___x_1280_, 0);
v_isSharedCheck_1297_ = !lean_is_exclusive(v___x_1280_);
if (v_isSharedCheck_1297_ == 0)
{
v___x_1291_ = v___x_1280_;
v_isShared_1292_ = v_isSharedCheck_1297_;
goto v_resetjp_1290_;
}
else
{
lean_inc(v_a_1289_);
lean_dec(v___x_1280_);
v___x_1291_ = lean_box(0);
v_isShared_1292_ = v_isSharedCheck_1297_;
goto v_resetjp_1290_;
}
v_resetjp_1290_:
{
lean_object* v___x_1293_; lean_object* v___x_1295_; 
v___x_1293_ = lean_apply_1(v_f_1277_, v_a_1289_);
if (v_isShared_1292_ == 0)
{
lean_ctor_set(v___x_1291_, 0, v___x_1293_);
v___x_1295_ = v___x_1291_;
goto v_reusejp_1294_;
}
else
{
lean_object* v_reuseFailAlloc_1296_; 
v_reuseFailAlloc_1296_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1296_, 0, v___x_1293_);
v___x_1295_ = v_reuseFailAlloc_1296_;
goto v_reusejp_1294_;
}
v_reusejp_1294_:
{
return v___x_1295_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_EIO_toIO___boxed(lean_object* v_00_u03b5_1298_, lean_object* v_00_u03b1_1299_, lean_object* v_f_1300_, lean_object* v_act_1301_, lean_object* v_a_1302_){
_start:
{
lean_object* v_res_1303_; 
v_res_1303_ = l_EIO_toIO(v_00_u03b5_1298_, v_00_u03b1_1299_, v_f_1300_, v_act_1301_);
return v_res_1303_;
}
}
LEAN_EXPORT lean_object* l_EIO_toIO_x27___redArg(lean_object* v_act_1304_){
_start:
{
lean_object* v___x_1306_; 
v___x_1306_ = lean_apply_1(v_act_1304_, lean_box(0));
if (lean_obj_tag(v___x_1306_) == 0)
{
lean_object* v_a_1307_; lean_object* v___x_1309_; uint8_t v_isShared_1310_; uint8_t v_isSharedCheck_1315_; 
v_a_1307_ = lean_ctor_get(v___x_1306_, 0);
v_isSharedCheck_1315_ = !lean_is_exclusive(v___x_1306_);
if (v_isSharedCheck_1315_ == 0)
{
v___x_1309_ = v___x_1306_;
v_isShared_1310_ = v_isSharedCheck_1315_;
goto v_resetjp_1308_;
}
else
{
lean_inc(v_a_1307_);
lean_dec(v___x_1306_);
v___x_1309_ = lean_box(0);
v_isShared_1310_ = v_isSharedCheck_1315_;
goto v_resetjp_1308_;
}
v_resetjp_1308_:
{
lean_object* v___x_1311_; lean_object* v___x_1313_; 
v___x_1311_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1311_, 0, v_a_1307_);
if (v_isShared_1310_ == 0)
{
lean_ctor_set(v___x_1309_, 0, v___x_1311_);
v___x_1313_ = v___x_1309_;
goto v_reusejp_1312_;
}
else
{
lean_object* v_reuseFailAlloc_1314_; 
v_reuseFailAlloc_1314_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1314_, 0, v___x_1311_);
v___x_1313_ = v_reuseFailAlloc_1314_;
goto v_reusejp_1312_;
}
v_reusejp_1312_:
{
return v___x_1313_;
}
}
}
else
{
lean_object* v_a_1316_; lean_object* v___x_1318_; uint8_t v_isShared_1319_; uint8_t v_isSharedCheck_1324_; 
v_a_1316_ = lean_ctor_get(v___x_1306_, 0);
v_isSharedCheck_1324_ = !lean_is_exclusive(v___x_1306_);
if (v_isSharedCheck_1324_ == 0)
{
v___x_1318_ = v___x_1306_;
v_isShared_1319_ = v_isSharedCheck_1324_;
goto v_resetjp_1317_;
}
else
{
lean_inc(v_a_1316_);
lean_dec(v___x_1306_);
v___x_1318_ = lean_box(0);
v_isShared_1319_ = v_isSharedCheck_1324_;
goto v_resetjp_1317_;
}
v_resetjp_1317_:
{
lean_object* v___x_1320_; lean_object* v___x_1322_; 
v___x_1320_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1320_, 0, v_a_1316_);
if (v_isShared_1319_ == 0)
{
lean_ctor_set_tag(v___x_1318_, 0);
lean_ctor_set(v___x_1318_, 0, v___x_1320_);
v___x_1322_ = v___x_1318_;
goto v_reusejp_1321_;
}
else
{
lean_object* v_reuseFailAlloc_1323_; 
v_reuseFailAlloc_1323_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1323_, 0, v___x_1320_);
v___x_1322_ = v_reuseFailAlloc_1323_;
goto v_reusejp_1321_;
}
v_reusejp_1321_:
{
return v___x_1322_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_EIO_toIO_x27___redArg___boxed(lean_object* v_act_1325_, lean_object* v_a_1326_){
_start:
{
lean_object* v_res_1327_; 
v_res_1327_ = l_EIO_toIO_x27___redArg(v_act_1325_);
return v_res_1327_;
}
}
LEAN_EXPORT lean_object* l_EIO_toIO_x27(lean_object* v_00_u03b5_1328_, lean_object* v_00_u03b1_1329_, lean_object* v_act_1330_){
_start:
{
lean_object* v___x_1332_; 
v___x_1332_ = lean_apply_1(v_act_1330_, lean_box(0));
if (lean_obj_tag(v___x_1332_) == 0)
{
lean_object* v_a_1333_; lean_object* v___x_1335_; uint8_t v_isShared_1336_; uint8_t v_isSharedCheck_1341_; 
v_a_1333_ = lean_ctor_get(v___x_1332_, 0);
v_isSharedCheck_1341_ = !lean_is_exclusive(v___x_1332_);
if (v_isSharedCheck_1341_ == 0)
{
v___x_1335_ = v___x_1332_;
v_isShared_1336_ = v_isSharedCheck_1341_;
goto v_resetjp_1334_;
}
else
{
lean_inc(v_a_1333_);
lean_dec(v___x_1332_);
v___x_1335_ = lean_box(0);
v_isShared_1336_ = v_isSharedCheck_1341_;
goto v_resetjp_1334_;
}
v_resetjp_1334_:
{
lean_object* v___x_1337_; lean_object* v___x_1339_; 
v___x_1337_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1337_, 0, v_a_1333_);
if (v_isShared_1336_ == 0)
{
lean_ctor_set(v___x_1335_, 0, v___x_1337_);
v___x_1339_ = v___x_1335_;
goto v_reusejp_1338_;
}
else
{
lean_object* v_reuseFailAlloc_1340_; 
v_reuseFailAlloc_1340_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1340_, 0, v___x_1337_);
v___x_1339_ = v_reuseFailAlloc_1340_;
goto v_reusejp_1338_;
}
v_reusejp_1338_:
{
return v___x_1339_;
}
}
}
else
{
lean_object* v_a_1342_; lean_object* v___x_1344_; uint8_t v_isShared_1345_; uint8_t v_isSharedCheck_1350_; 
v_a_1342_ = lean_ctor_get(v___x_1332_, 0);
v_isSharedCheck_1350_ = !lean_is_exclusive(v___x_1332_);
if (v_isSharedCheck_1350_ == 0)
{
v___x_1344_ = v___x_1332_;
v_isShared_1345_ = v_isSharedCheck_1350_;
goto v_resetjp_1343_;
}
else
{
lean_inc(v_a_1342_);
lean_dec(v___x_1332_);
v___x_1344_ = lean_box(0);
v_isShared_1345_ = v_isSharedCheck_1350_;
goto v_resetjp_1343_;
}
v_resetjp_1343_:
{
lean_object* v___x_1346_; lean_object* v___x_1348_; 
v___x_1346_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1346_, 0, v_a_1342_);
if (v_isShared_1345_ == 0)
{
lean_ctor_set_tag(v___x_1344_, 0);
lean_ctor_set(v___x_1344_, 0, v___x_1346_);
v___x_1348_ = v___x_1344_;
goto v_reusejp_1347_;
}
else
{
lean_object* v_reuseFailAlloc_1349_; 
v_reuseFailAlloc_1349_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1349_, 0, v___x_1346_);
v___x_1348_ = v_reuseFailAlloc_1349_;
goto v_reusejp_1347_;
}
v_reusejp_1347_:
{
return v___x_1348_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_EIO_toIO_x27___boxed(lean_object* v_00_u03b5_1351_, lean_object* v_00_u03b1_1352_, lean_object* v_act_1353_, lean_object* v_a_1354_){
_start:
{
lean_object* v_res_1355_; 
v_res_1355_ = l_EIO_toIO_x27(v_00_u03b5_1351_, v_00_u03b1_1352_, v_act_1353_);
return v_res_1355_;
}
}
LEAN_EXPORT lean_object* l_IO_toEIO___redArg(lean_object* v_f_1356_, lean_object* v_act_1357_){
_start:
{
lean_object* v___x_1359_; 
v___x_1359_ = lean_apply_1(v_act_1357_, lean_box(0));
if (lean_obj_tag(v___x_1359_) == 0)
{
lean_object* v_a_1360_; lean_object* v___x_1362_; uint8_t v_isShared_1363_; uint8_t v_isSharedCheck_1367_; 
lean_dec(v_f_1356_);
v_a_1360_ = lean_ctor_get(v___x_1359_, 0);
v_isSharedCheck_1367_ = !lean_is_exclusive(v___x_1359_);
if (v_isSharedCheck_1367_ == 0)
{
v___x_1362_ = v___x_1359_;
v_isShared_1363_ = v_isSharedCheck_1367_;
goto v_resetjp_1361_;
}
else
{
lean_inc(v_a_1360_);
lean_dec(v___x_1359_);
v___x_1362_ = lean_box(0);
v_isShared_1363_ = v_isSharedCheck_1367_;
goto v_resetjp_1361_;
}
v_resetjp_1361_:
{
lean_object* v___x_1365_; 
if (v_isShared_1363_ == 0)
{
v___x_1365_ = v___x_1362_;
goto v_reusejp_1364_;
}
else
{
lean_object* v_reuseFailAlloc_1366_; 
v_reuseFailAlloc_1366_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1366_, 0, v_a_1360_);
v___x_1365_ = v_reuseFailAlloc_1366_;
goto v_reusejp_1364_;
}
v_reusejp_1364_:
{
return v___x_1365_;
}
}
}
else
{
lean_object* v_a_1368_; lean_object* v___x_1370_; uint8_t v_isShared_1371_; uint8_t v_isSharedCheck_1376_; 
v_a_1368_ = lean_ctor_get(v___x_1359_, 0);
v_isSharedCheck_1376_ = !lean_is_exclusive(v___x_1359_);
if (v_isSharedCheck_1376_ == 0)
{
v___x_1370_ = v___x_1359_;
v_isShared_1371_ = v_isSharedCheck_1376_;
goto v_resetjp_1369_;
}
else
{
lean_inc(v_a_1368_);
lean_dec(v___x_1359_);
v___x_1370_ = lean_box(0);
v_isShared_1371_ = v_isSharedCheck_1376_;
goto v_resetjp_1369_;
}
v_resetjp_1369_:
{
lean_object* v___x_1372_; lean_object* v___x_1374_; 
v___x_1372_ = lean_apply_1(v_f_1356_, v_a_1368_);
if (v_isShared_1371_ == 0)
{
lean_ctor_set(v___x_1370_, 0, v___x_1372_);
v___x_1374_ = v___x_1370_;
goto v_reusejp_1373_;
}
else
{
lean_object* v_reuseFailAlloc_1375_; 
v_reuseFailAlloc_1375_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1375_, 0, v___x_1372_);
v___x_1374_ = v_reuseFailAlloc_1375_;
goto v_reusejp_1373_;
}
v_reusejp_1373_:
{
return v___x_1374_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_toEIO___redArg___boxed(lean_object* v_f_1377_, lean_object* v_act_1378_, lean_object* v_a_1379_){
_start:
{
lean_object* v_res_1380_; 
v_res_1380_ = l_IO_toEIO___redArg(v_f_1377_, v_act_1378_);
return v_res_1380_;
}
}
LEAN_EXPORT lean_object* l_IO_toEIO(lean_object* v_00_u03b5_1381_, lean_object* v_00_u03b1_1382_, lean_object* v_f_1383_, lean_object* v_act_1384_){
_start:
{
lean_object* v___x_1386_; 
v___x_1386_ = lean_apply_1(v_act_1384_, lean_box(0));
if (lean_obj_tag(v___x_1386_) == 0)
{
lean_object* v_a_1387_; lean_object* v___x_1389_; uint8_t v_isShared_1390_; uint8_t v_isSharedCheck_1394_; 
lean_dec(v_f_1383_);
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
lean_object* v_a_1395_; lean_object* v___x_1397_; uint8_t v_isShared_1398_; uint8_t v_isSharedCheck_1403_; 
v_a_1395_ = lean_ctor_get(v___x_1386_, 0);
v_isSharedCheck_1403_ = !lean_is_exclusive(v___x_1386_);
if (v_isSharedCheck_1403_ == 0)
{
v___x_1397_ = v___x_1386_;
v_isShared_1398_ = v_isSharedCheck_1403_;
goto v_resetjp_1396_;
}
else
{
lean_inc(v_a_1395_);
lean_dec(v___x_1386_);
v___x_1397_ = lean_box(0);
v_isShared_1398_ = v_isSharedCheck_1403_;
goto v_resetjp_1396_;
}
v_resetjp_1396_:
{
lean_object* v___x_1399_; lean_object* v___x_1401_; 
v___x_1399_ = lean_apply_1(v_f_1383_, v_a_1395_);
if (v_isShared_1398_ == 0)
{
lean_ctor_set(v___x_1397_, 0, v___x_1399_);
v___x_1401_ = v___x_1397_;
goto v_reusejp_1400_;
}
else
{
lean_object* v_reuseFailAlloc_1402_; 
v_reuseFailAlloc_1402_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1402_, 0, v___x_1399_);
v___x_1401_ = v_reuseFailAlloc_1402_;
goto v_reusejp_1400_;
}
v_reusejp_1400_:
{
return v___x_1401_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_toEIO___boxed(lean_object* v_00_u03b5_1404_, lean_object* v_00_u03b1_1405_, lean_object* v_f_1406_, lean_object* v_act_1407_, lean_object* v_a_1408_){
_start:
{
lean_object* v_res_1409_; 
v_res_1409_ = l_IO_toEIO(v_00_u03b5_1404_, v_00_u03b1_1405_, v_f_1406_, v_act_1407_);
return v_res_1409_;
}
}
LEAN_EXPORT lean_object* l_unsafeBaseIO___redArg(lean_object* v_fn_1410_){
_start:
{
lean_object* v___x_1411_; lean_object* v___x_1412_; 
v___x_1411_ = lean_box(0);
v___x_1412_ = lean_apply_1(v_fn_1410_, v___x_1411_);
return v___x_1412_;
}
}
LEAN_EXPORT lean_object* l_unsafeBaseIO(lean_object* v_00_u03b1_1413_, lean_object* v_fn_1414_){
_start:
{
lean_object* v___x_1415_; 
v___x_1415_ = l_unsafeBaseIO___redArg(v_fn_1414_);
return v___x_1415_;
}
}
LEAN_EXPORT lean_object* l_unsafeEIO___redArg(lean_object* v_fn_1416_){
_start:
{
lean_object* v___x_1417_; lean_object* v___x_1418_; 
v___x_1417_ = lean_alloc_closure((void*)(l_EIO_toBaseIO___boxed), 4, 3);
lean_closure_set(v___x_1417_, 0, lean_box(0));
lean_closure_set(v___x_1417_, 1, lean_box(0));
lean_closure_set(v___x_1417_, 2, v_fn_1416_);
v___x_1418_ = l_unsafeBaseIO___redArg(v___x_1417_);
return v___x_1418_;
}
}
LEAN_EXPORT lean_object* l_unsafeEIO(lean_object* v_00_u03b5_1419_, lean_object* v_00_u03b1_1420_, lean_object* v_fn_1421_){
_start:
{
lean_object* v___x_1422_; lean_object* v___x_1423_; 
v___x_1422_ = lean_alloc_closure((void*)(l_EIO_toBaseIO___boxed), 4, 3);
lean_closure_set(v___x_1422_, 0, lean_box(0));
lean_closure_set(v___x_1422_, 1, lean_box(0));
lean_closure_set(v___x_1422_, 2, v_fn_1421_);
v___x_1423_ = l_unsafeBaseIO___redArg(v___x_1422_);
return v___x_1423_;
}
}
LEAN_EXPORT lean_object* l_unsafeIO___redArg(lean_object* v_fn_1424_){
_start:
{
lean_object* v___x_1425_; lean_object* v___x_1426_; 
v___x_1425_ = lean_alloc_closure((void*)(l_EIO_toBaseIO___boxed), 4, 3);
lean_closure_set(v___x_1425_, 0, lean_box(0));
lean_closure_set(v___x_1425_, 1, lean_box(0));
lean_closure_set(v___x_1425_, 2, v_fn_1424_);
v___x_1426_ = l_unsafeBaseIO___redArg(v___x_1425_);
return v___x_1426_;
}
}
LEAN_EXPORT lean_object* l_unsafeIO(lean_object* v_00_u03b1_1427_, lean_object* v_fn_1428_){
_start:
{
lean_object* v___x_1429_; lean_object* v___x_1430_; 
v___x_1429_ = lean_alloc_closure((void*)(l_EIO_toBaseIO___boxed), 4, 3);
lean_closure_set(v___x_1429_, 0, lean_box(0));
lean_closure_set(v___x_1429_, 1, lean_box(0));
lean_closure_set(v___x_1429_, 2, v_fn_1428_);
v___x_1430_ = l_unsafeBaseIO___redArg(v___x_1429_);
return v___x_1430_;
}
}
LEAN_EXPORT lean_object* l_timeit___boxed(lean_object* v_00_u03b1_1435_, lean_object* v_msg_1436_, lean_object* v_fn_1437_, lean_object* v_a_00___x40___internal___hyg_1438_){
_start:
{
lean_object* v_res_1439_; 
v_res_1439_ = lean_io_timeit(v_msg_1436_, v_fn_1437_);
lean_dec_ref(v_msg_1436_);
return v_res_1439_;
}
}
LEAN_EXPORT lean_object* l_allocprof___boxed(lean_object* v_00_u03b1_1444_, lean_object* v_msg_1445_, lean_object* v_fn_1446_, lean_object* v_a_00___x40___internal___hyg_1447_){
_start:
{
lean_object* v_res_1448_; 
v_res_1448_ = lean_io_allocprof(v_msg_1445_, v_fn_1446_);
lean_dec_ref(v_msg_1445_);
return v_res_1448_;
}
}
LEAN_EXPORT lean_object* l_IO_initializing___boxed(lean_object* v_a_00___x40___internal___hyg_1450_){
_start:
{
uint8_t v_res_1451_; lean_object* v_r_1452_; 
v_res_1451_ = lean_io_initializing();
v_r_1452_ = lean_box(v_res_1451_);
return v_r_1452_;
}
}
LEAN_EXPORT lean_object* l_BaseIO_asTask___boxed(lean_object* v_00_u03b1_1457_, lean_object* v_act_1458_, lean_object* v_prio_1459_, lean_object* v_a_00___x40___internal___hyg_1460_){
_start:
{
lean_object* v_res_1461_; 
v_res_1461_ = lean_io_as_task(v_act_1458_, v_prio_1459_);
return v_res_1461_;
}
}
LEAN_EXPORT lean_object* l_BaseIO_mapTask___boxed(lean_object* v_00_u03b1_1469_, lean_object* v_00_u03b2_1470_, lean_object* v_f_1471_, lean_object* v_t_1472_, lean_object* v_prio_1473_, lean_object* v_sync_1474_, lean_object* v_a_00___x40___internal___hyg_1475_){
_start:
{
uint8_t v_sync_boxed_1476_; lean_object* v_res_1477_; 
v_sync_boxed_1476_ = lean_unbox(v_sync_1474_);
v_res_1477_ = lean_io_map_task(v_f_1471_, v_t_1472_, v_prio_1473_, v_sync_boxed_1476_);
return v_res_1477_;
}
}
LEAN_EXPORT lean_object* l_BaseIO_bindTask___boxed(lean_object* v_00_u03b1_1485_, lean_object* v_00_u03b2_1486_, lean_object* v_t_1487_, lean_object* v_f_1488_, lean_object* v_prio_1489_, lean_object* v_sync_1490_, lean_object* v_a_00___x40___internal___hyg_1491_){
_start:
{
uint8_t v_sync_boxed_1492_; lean_object* v_res_1493_; 
v_sync_boxed_1492_ = lean_unbox(v_sync_1490_);
v_res_1493_ = lean_io_bind_task(v_t_1487_, v_f_1488_, v_prio_1489_, v_sync_boxed_1492_);
return v_res_1493_;
}
}
LEAN_EXPORT lean_object* l_BaseIO_chainTask___redArg(lean_object* v_t_1494_, lean_object* v_f_1495_, lean_object* v_prio_1496_, uint8_t v_sync_1497_){
_start:
{
lean_object* v___x_1499_; lean_object* v___x_1500_; 
v___x_1499_ = lean_box(0);
v___x_1500_ = lean_io_map_task(v_f_1495_, v_t_1494_, v_prio_1496_, v_sync_1497_);
lean_dec_ref(v___x_1500_);
return v___x_1499_;
}
}
LEAN_EXPORT lean_object* l_BaseIO_chainTask___redArg___boxed(lean_object* v_t_1501_, lean_object* v_f_1502_, lean_object* v_prio_1503_, lean_object* v_sync_1504_, lean_object* v_a_1505_){
_start:
{
uint8_t v_sync_boxed_1506_; lean_object* v_res_1507_; 
v_sync_boxed_1506_ = lean_unbox(v_sync_1504_);
v_res_1507_ = l_BaseIO_chainTask___redArg(v_t_1501_, v_f_1502_, v_prio_1503_, v_sync_boxed_1506_);
return v_res_1507_;
}
}
LEAN_EXPORT lean_object* l_BaseIO_chainTask(lean_object* v_00_u03b1_1508_, lean_object* v_t_1509_, lean_object* v_f_1510_, lean_object* v_prio_1511_, uint8_t v_sync_1512_){
_start:
{
lean_object* v___x_1514_; 
v___x_1514_ = l_BaseIO_chainTask___redArg(v_t_1509_, v_f_1510_, v_prio_1511_, v_sync_1512_);
return v___x_1514_;
}
}
LEAN_EXPORT lean_object* l_BaseIO_chainTask___boxed(lean_object* v_00_u03b1_1515_, lean_object* v_t_1516_, lean_object* v_f_1517_, lean_object* v_prio_1518_, lean_object* v_sync_1519_, lean_object* v_a_1520_){
_start:
{
uint8_t v_sync_boxed_1521_; lean_object* v_res_1522_; 
v_sync_boxed_1521_ = lean_unbox(v_sync_1519_);
v_res_1522_ = l_BaseIO_chainTask(v_00_u03b1_1515_, v_t_1516_, v_f_1517_, v_prio_1518_, v_sync_boxed_1521_);
return v_res_1522_;
}
}
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__BaseIO_mapTasks_go___redArg___lam__0(lean_object* v_x_1523_, lean_object* v_f_1524_, lean_object* v_a_1525_){
_start:
{
lean_object* v___x_1527_; lean_object* v___x_1528_; lean_object* v___x_1529_; 
v___x_1527_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1527_, 0, v_a_1525_);
lean_ctor_set(v___x_1527_, 1, v_x_1523_);
v___x_1528_ = l_List_reverse___redArg(v___x_1527_);
v___x_1529_ = lean_apply_2(v_f_1524_, v___x_1528_, lean_box(0));
return v___x_1529_;
}
}
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__BaseIO_mapTasks_go___redArg___lam__0___boxed(lean_object* v_x_1530_, lean_object* v_f_1531_, lean_object* v_a_1532_, lean_object* v___y_1533_){
_start:
{
lean_object* v_res_1534_; 
v_res_1534_ = l___private_Init_System_IO_0__BaseIO_mapTasks_go___redArg___lam__0(v_x_1530_, v_f_1531_, v_a_1532_);
return v_res_1534_;
}
}
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__BaseIO_mapTasks_go___redArg___lam__1___boxed(lean_object* v_x_1535_, lean_object* v_f_1536_, lean_object* v_prio_1537_, lean_object* v_sync_1538_, lean_object* v_tail_1539_, lean_object* v_a_1540_, lean_object* v___y_1541_){
_start:
{
uint8_t v_sync_boxed_1542_; lean_object* v_res_1543_; 
v_sync_boxed_1542_ = lean_unbox(v_sync_1538_);
v_res_1543_ = l___private_Init_System_IO_0__BaseIO_mapTasks_go___redArg___lam__1(v_x_1535_, v_f_1536_, v_prio_1537_, v_sync_boxed_1542_, v_tail_1539_, v_a_1540_);
return v_res_1543_;
}
}
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__BaseIO_mapTasks_go___redArg(lean_object* v_f_1544_, lean_object* v_prio_1545_, uint8_t v_sync_1546_, lean_object* v_x_1547_, lean_object* v_x_1548_){
_start:
{
if (lean_obj_tag(v_x_1547_) == 0)
{
if (v_sync_1546_ == 0)
{
lean_object* v___x_1550_; lean_object* v___x_1551_; lean_object* v___x_1552_; 
v___x_1550_ = l_List_reverse___redArg(v_x_1548_);
v___x_1551_ = lean_apply_1(v_f_1544_, v___x_1550_);
v___x_1552_ = lean_io_as_task(v___x_1551_, v_prio_1545_);
return v___x_1552_;
}
else
{
lean_object* v___x_1553_; lean_object* v___x_1554_; lean_object* v___x_1555_; 
lean_dec(v_prio_1545_);
v___x_1553_ = l_List_reverse___redArg(v_x_1548_);
v___x_1554_ = lean_apply_2(v_f_1544_, v___x_1553_, lean_box(0));
v___x_1555_ = lean_task_pure(v___x_1554_);
return v___x_1555_;
}
}
else
{
lean_object* v_tail_1556_; 
v_tail_1556_ = lean_ctor_get(v_x_1547_, 1);
if (lean_obj_tag(v_tail_1556_) == 0)
{
lean_object* v_head_1557_; lean_object* v___f_1558_; lean_object* v___x_1559_; 
v_head_1557_ = lean_ctor_get(v_x_1547_, 0);
lean_inc(v_head_1557_);
lean_dec_ref_known(v_x_1547_, 2);
v___f_1558_ = lean_alloc_closure((void*)(l___private_Init_System_IO_0__BaseIO_mapTasks_go___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_1558_, 0, v_x_1548_);
lean_closure_set(v___f_1558_, 1, v_f_1544_);
v___x_1559_ = lean_io_map_task(v___f_1558_, v_head_1557_, v_prio_1545_, v_sync_1546_);
return v___x_1559_;
}
else
{
lean_object* v_head_1560_; lean_object* v___x_1561_; lean_object* v___f_1562_; lean_object* v___x_1563_; 
lean_inc(v_tail_1556_);
v_head_1560_ = lean_ctor_get(v_x_1547_, 0);
lean_inc(v_head_1560_);
lean_dec_ref_known(v_x_1547_, 2);
v___x_1561_ = lean_box(v_sync_1546_);
lean_inc(v_prio_1545_);
v___f_1562_ = lean_alloc_closure((void*)(l___private_Init_System_IO_0__BaseIO_mapTasks_go___redArg___lam__1___boxed), 7, 5);
lean_closure_set(v___f_1562_, 0, v_x_1548_);
lean_closure_set(v___f_1562_, 1, v_f_1544_);
lean_closure_set(v___f_1562_, 2, v_prio_1545_);
lean_closure_set(v___f_1562_, 3, v___x_1561_);
lean_closure_set(v___f_1562_, 4, v_tail_1556_);
v___x_1563_ = lean_io_bind_task(v_head_1560_, v___f_1562_, v_prio_1545_, v_sync_1546_);
return v___x_1563_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__BaseIO_mapTasks_go___redArg___lam__1(lean_object* v_x_1564_, lean_object* v_f_1565_, lean_object* v_prio_1566_, uint8_t v_sync_1567_, lean_object* v_tail_1568_, lean_object* v_a_1569_){
_start:
{
lean_object* v___x_1571_; lean_object* v___x_1572_; 
v___x_1571_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1571_, 0, v_a_1569_);
lean_ctor_set(v___x_1571_, 1, v_x_1564_);
v___x_1572_ = l___private_Init_System_IO_0__BaseIO_mapTasks_go___redArg(v_f_1565_, v_prio_1566_, v_sync_1567_, v_tail_1568_, v___x_1571_);
return v___x_1572_;
}
}
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__BaseIO_mapTasks_go___redArg___boxed(lean_object* v_f_1573_, lean_object* v_prio_1574_, lean_object* v_sync_1575_, lean_object* v_x_1576_, lean_object* v_x_1577_, lean_object* v_a_1578_){
_start:
{
uint8_t v_sync_boxed_1579_; lean_object* v_res_1580_; 
v_sync_boxed_1579_ = lean_unbox(v_sync_1575_);
v_res_1580_ = l___private_Init_System_IO_0__BaseIO_mapTasks_go___redArg(v_f_1573_, v_prio_1574_, v_sync_boxed_1579_, v_x_1576_, v_x_1577_);
return v_res_1580_;
}
}
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__BaseIO_mapTasks_go(lean_object* v_00_u03b1_1581_, lean_object* v_00_u03b2_1582_, lean_object* v_f_1583_, lean_object* v_prio_1584_, uint8_t v_sync_1585_, lean_object* v_x_1586_, lean_object* v_x_1587_){
_start:
{
lean_object* v___x_1589_; 
v___x_1589_ = l___private_Init_System_IO_0__BaseIO_mapTasks_go___redArg(v_f_1583_, v_prio_1584_, v_sync_1585_, v_x_1586_, v_x_1587_);
return v___x_1589_;
}
}
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__BaseIO_mapTasks_go___boxed(lean_object* v_00_u03b1_1590_, lean_object* v_00_u03b2_1591_, lean_object* v_f_1592_, lean_object* v_prio_1593_, lean_object* v_sync_1594_, lean_object* v_x_1595_, lean_object* v_x_1596_, lean_object* v_a_1597_){
_start:
{
uint8_t v_sync_boxed_1598_; lean_object* v_res_1599_; 
v_sync_boxed_1598_ = lean_unbox(v_sync_1594_);
v_res_1599_ = l___private_Init_System_IO_0__BaseIO_mapTasks_go(v_00_u03b1_1590_, v_00_u03b2_1591_, v_f_1592_, v_prio_1593_, v_sync_boxed_1598_, v_x_1595_, v_x_1596_);
return v_res_1599_;
}
}
LEAN_EXPORT lean_object* l_BaseIO_mapTasks___redArg(lean_object* v_f_1600_, lean_object* v_tasks_1601_, lean_object* v_prio_1602_, uint8_t v_sync_1603_){
_start:
{
lean_object* v___x_1605_; lean_object* v___x_1606_; 
v___x_1605_ = lean_box(0);
v___x_1606_ = l___private_Init_System_IO_0__BaseIO_mapTasks_go___redArg(v_f_1600_, v_prio_1602_, v_sync_1603_, v_tasks_1601_, v___x_1605_);
return v___x_1606_;
}
}
LEAN_EXPORT lean_object* l_BaseIO_mapTasks___redArg___boxed(lean_object* v_f_1607_, lean_object* v_tasks_1608_, lean_object* v_prio_1609_, lean_object* v_sync_1610_, lean_object* v_a_1611_){
_start:
{
uint8_t v_sync_boxed_1612_; lean_object* v_res_1613_; 
v_sync_boxed_1612_ = lean_unbox(v_sync_1610_);
v_res_1613_ = l_BaseIO_mapTasks___redArg(v_f_1607_, v_tasks_1608_, v_prio_1609_, v_sync_boxed_1612_);
return v_res_1613_;
}
}
LEAN_EXPORT lean_object* l_BaseIO_mapTasks(lean_object* v_00_u03b1_1614_, lean_object* v_00_u03b2_1615_, lean_object* v_f_1616_, lean_object* v_tasks_1617_, lean_object* v_prio_1618_, uint8_t v_sync_1619_){
_start:
{
lean_object* v___x_1621_; 
v___x_1621_ = l_BaseIO_mapTasks___redArg(v_f_1616_, v_tasks_1617_, v_prio_1618_, v_sync_1619_);
return v___x_1621_;
}
}
LEAN_EXPORT lean_object* l_BaseIO_mapTasks___boxed(lean_object* v_00_u03b1_1622_, lean_object* v_00_u03b2_1623_, lean_object* v_f_1624_, lean_object* v_tasks_1625_, lean_object* v_prio_1626_, lean_object* v_sync_1627_, lean_object* v_a_1628_){
_start:
{
uint8_t v_sync_boxed_1629_; lean_object* v_res_1630_; 
v_sync_boxed_1629_ = lean_unbox(v_sync_1627_);
v_res_1630_ = l_BaseIO_mapTasks(v_00_u03b1_1622_, v_00_u03b2_1623_, v_f_1624_, v_tasks_1625_, v_prio_1626_, v_sync_boxed_1629_);
return v_res_1630_;
}
}
LEAN_EXPORT lean_object* l_EIO_asTask___redArg(lean_object* v_act_1631_, lean_object* v_prio_1632_){
_start:
{
lean_object* v___x_1634_; lean_object* v___x_1635_; 
v___x_1634_ = lean_alloc_closure((void*)(l_EIO_toBaseIO___boxed), 4, 3);
lean_closure_set(v___x_1634_, 0, lean_box(0));
lean_closure_set(v___x_1634_, 1, lean_box(0));
lean_closure_set(v___x_1634_, 2, v_act_1631_);
v___x_1635_ = lean_io_as_task(v___x_1634_, v_prio_1632_);
return v___x_1635_;
}
}
LEAN_EXPORT lean_object* l_EIO_asTask___redArg___boxed(lean_object* v_act_1636_, lean_object* v_prio_1637_, lean_object* v_a_1638_){
_start:
{
lean_object* v_res_1639_; 
v_res_1639_ = l_EIO_asTask___redArg(v_act_1636_, v_prio_1637_);
return v_res_1639_;
}
}
LEAN_EXPORT lean_object* l_EIO_asTask(lean_object* v_00_u03b5_1640_, lean_object* v_00_u03b1_1641_, lean_object* v_act_1642_, lean_object* v_prio_1643_){
_start:
{
lean_object* v___x_1645_; lean_object* v___x_1646_; 
v___x_1645_ = lean_alloc_closure((void*)(l_EIO_toBaseIO___boxed), 4, 3);
lean_closure_set(v___x_1645_, 0, lean_box(0));
lean_closure_set(v___x_1645_, 1, lean_box(0));
lean_closure_set(v___x_1645_, 2, v_act_1642_);
v___x_1646_ = lean_io_as_task(v___x_1645_, v_prio_1643_);
return v___x_1646_;
}
}
LEAN_EXPORT lean_object* l_EIO_asTask___boxed(lean_object* v_00_u03b5_1647_, lean_object* v_00_u03b1_1648_, lean_object* v_act_1649_, lean_object* v_prio_1650_, lean_object* v_a_1651_){
_start:
{
lean_object* v_res_1652_; 
v_res_1652_ = l_EIO_asTask(v_00_u03b5_1647_, v_00_u03b1_1648_, v_act_1649_, v_prio_1650_);
return v_res_1652_;
}
}
LEAN_EXPORT lean_object* l_EIO_mapTask___redArg___lam__0(lean_object* v_f_1653_, lean_object* v_a_1654_){
_start:
{
lean_object* v___x_1656_; 
v___x_1656_ = lean_apply_2(v_f_1653_, v_a_1654_, lean_box(0));
if (lean_obj_tag(v___x_1656_) == 0)
{
lean_object* v_a_1657_; lean_object* v___x_1659_; uint8_t v_isShared_1660_; uint8_t v_isSharedCheck_1664_; 
v_a_1657_ = lean_ctor_get(v___x_1656_, 0);
v_isSharedCheck_1664_ = !lean_is_exclusive(v___x_1656_);
if (v_isSharedCheck_1664_ == 0)
{
v___x_1659_ = v___x_1656_;
v_isShared_1660_ = v_isSharedCheck_1664_;
goto v_resetjp_1658_;
}
else
{
lean_inc(v_a_1657_);
lean_dec(v___x_1656_);
v___x_1659_ = lean_box(0);
v_isShared_1660_ = v_isSharedCheck_1664_;
goto v_resetjp_1658_;
}
v_resetjp_1658_:
{
lean_object* v___x_1662_; 
if (v_isShared_1660_ == 0)
{
lean_ctor_set_tag(v___x_1659_, 1);
v___x_1662_ = v___x_1659_;
goto v_reusejp_1661_;
}
else
{
lean_object* v_reuseFailAlloc_1663_; 
v_reuseFailAlloc_1663_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1663_, 0, v_a_1657_);
v___x_1662_ = v_reuseFailAlloc_1663_;
goto v_reusejp_1661_;
}
v_reusejp_1661_:
{
return v___x_1662_;
}
}
}
else
{
lean_object* v_a_1665_; lean_object* v___x_1667_; uint8_t v_isShared_1668_; uint8_t v_isSharedCheck_1672_; 
v_a_1665_ = lean_ctor_get(v___x_1656_, 0);
v_isSharedCheck_1672_ = !lean_is_exclusive(v___x_1656_);
if (v_isSharedCheck_1672_ == 0)
{
v___x_1667_ = v___x_1656_;
v_isShared_1668_ = v_isSharedCheck_1672_;
goto v_resetjp_1666_;
}
else
{
lean_inc(v_a_1665_);
lean_dec(v___x_1656_);
v___x_1667_ = lean_box(0);
v_isShared_1668_ = v_isSharedCheck_1672_;
goto v_resetjp_1666_;
}
v_resetjp_1666_:
{
lean_object* v___x_1670_; 
if (v_isShared_1668_ == 0)
{
lean_ctor_set_tag(v___x_1667_, 0);
v___x_1670_ = v___x_1667_;
goto v_reusejp_1669_;
}
else
{
lean_object* v_reuseFailAlloc_1671_; 
v_reuseFailAlloc_1671_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1671_, 0, v_a_1665_);
v___x_1670_ = v_reuseFailAlloc_1671_;
goto v_reusejp_1669_;
}
v_reusejp_1669_:
{
return v___x_1670_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_EIO_mapTask___redArg___lam__0___boxed(lean_object* v_f_1673_, lean_object* v_a_1674_, lean_object* v___y_1675_){
_start:
{
lean_object* v_res_1676_; 
v_res_1676_ = l_EIO_mapTask___redArg___lam__0(v_f_1673_, v_a_1674_);
return v_res_1676_;
}
}
LEAN_EXPORT lean_object* l_EIO_mapTask___redArg(lean_object* v_f_1677_, lean_object* v_t_1678_, lean_object* v_prio_1679_, uint8_t v_sync_1680_){
_start:
{
lean_object* v___f_1682_; lean_object* v___x_1683_; 
v___f_1682_ = lean_alloc_closure((void*)(l_EIO_mapTask___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1682_, 0, v_f_1677_);
v___x_1683_ = lean_io_map_task(v___f_1682_, v_t_1678_, v_prio_1679_, v_sync_1680_);
return v___x_1683_;
}
}
LEAN_EXPORT lean_object* l_EIO_mapTask___redArg___boxed(lean_object* v_f_1684_, lean_object* v_t_1685_, lean_object* v_prio_1686_, lean_object* v_sync_1687_, lean_object* v_a_1688_){
_start:
{
uint8_t v_sync_boxed_1689_; lean_object* v_res_1690_; 
v_sync_boxed_1689_ = lean_unbox(v_sync_1687_);
v_res_1690_ = l_EIO_mapTask___redArg(v_f_1684_, v_t_1685_, v_prio_1686_, v_sync_boxed_1689_);
return v_res_1690_;
}
}
LEAN_EXPORT lean_object* l_EIO_mapTask(lean_object* v_00_u03b1_1691_, lean_object* v_00_u03b5_1692_, lean_object* v_00_u03b2_1693_, lean_object* v_f_1694_, lean_object* v_t_1695_, lean_object* v_prio_1696_, uint8_t v_sync_1697_){
_start:
{
lean_object* v___f_1699_; lean_object* v___x_1700_; 
v___f_1699_ = lean_alloc_closure((void*)(l_EIO_mapTask___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1699_, 0, v_f_1694_);
v___x_1700_ = lean_io_map_task(v___f_1699_, v_t_1695_, v_prio_1696_, v_sync_1697_);
return v___x_1700_;
}
}
LEAN_EXPORT lean_object* l_EIO_mapTask___boxed(lean_object* v_00_u03b1_1701_, lean_object* v_00_u03b5_1702_, lean_object* v_00_u03b2_1703_, lean_object* v_f_1704_, lean_object* v_t_1705_, lean_object* v_prio_1706_, lean_object* v_sync_1707_, lean_object* v_a_1708_){
_start:
{
uint8_t v_sync_boxed_1709_; lean_object* v_res_1710_; 
v_sync_boxed_1709_ = lean_unbox(v_sync_1707_);
v_res_1710_ = l_EIO_mapTask(v_00_u03b1_1701_, v_00_u03b5_1702_, v_00_u03b2_1703_, v_f_1704_, v_t_1705_, v_prio_1706_, v_sync_boxed_1709_);
return v_res_1710_;
}
}
LEAN_EXPORT lean_object* l_EIO_bindTask___redArg___lam__0(lean_object* v_f_1711_, lean_object* v_a_1712_){
_start:
{
lean_object* v___x_1714_; 
v___x_1714_ = lean_apply_2(v_f_1711_, v_a_1712_, lean_box(0));
if (lean_obj_tag(v___x_1714_) == 0)
{
lean_object* v_a_1715_; 
v_a_1715_ = lean_ctor_get(v___x_1714_, 0);
lean_inc(v_a_1715_);
lean_dec_ref_known(v___x_1714_, 1);
return v_a_1715_;
}
else
{
lean_object* v_a_1716_; lean_object* v___x_1718_; uint8_t v_isShared_1719_; uint8_t v_isSharedCheck_1724_; 
v_a_1716_ = lean_ctor_get(v___x_1714_, 0);
v_isSharedCheck_1724_ = !lean_is_exclusive(v___x_1714_);
if (v_isSharedCheck_1724_ == 0)
{
v___x_1718_ = v___x_1714_;
v_isShared_1719_ = v_isSharedCheck_1724_;
goto v_resetjp_1717_;
}
else
{
lean_inc(v_a_1716_);
lean_dec(v___x_1714_);
v___x_1718_ = lean_box(0);
v_isShared_1719_ = v_isSharedCheck_1724_;
goto v_resetjp_1717_;
}
v_resetjp_1717_:
{
lean_object* v___x_1721_; 
if (v_isShared_1719_ == 0)
{
lean_ctor_set_tag(v___x_1718_, 0);
v___x_1721_ = v___x_1718_;
goto v_reusejp_1720_;
}
else
{
lean_object* v_reuseFailAlloc_1723_; 
v_reuseFailAlloc_1723_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1723_, 0, v_a_1716_);
v___x_1721_ = v_reuseFailAlloc_1723_;
goto v_reusejp_1720_;
}
v_reusejp_1720_:
{
lean_object* v___x_1722_; 
v___x_1722_ = lean_task_pure(v___x_1721_);
return v___x_1722_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_EIO_bindTask___redArg___lam__0___boxed(lean_object* v_f_1725_, lean_object* v_a_1726_, lean_object* v___y_1727_){
_start:
{
lean_object* v_res_1728_; 
v_res_1728_ = l_EIO_bindTask___redArg___lam__0(v_f_1725_, v_a_1726_);
return v_res_1728_;
}
}
LEAN_EXPORT lean_object* l_EIO_bindTask___redArg(lean_object* v_t_1729_, lean_object* v_f_1730_, lean_object* v_prio_1731_, uint8_t v_sync_1732_){
_start:
{
lean_object* v___f_1734_; lean_object* v___x_1735_; 
v___f_1734_ = lean_alloc_closure((void*)(l_EIO_bindTask___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1734_, 0, v_f_1730_);
v___x_1735_ = lean_io_bind_task(v_t_1729_, v___f_1734_, v_prio_1731_, v_sync_1732_);
return v___x_1735_;
}
}
LEAN_EXPORT lean_object* l_EIO_bindTask___redArg___boxed(lean_object* v_t_1736_, lean_object* v_f_1737_, lean_object* v_prio_1738_, lean_object* v_sync_1739_, lean_object* v_a_1740_){
_start:
{
uint8_t v_sync_boxed_1741_; lean_object* v_res_1742_; 
v_sync_boxed_1741_ = lean_unbox(v_sync_1739_);
v_res_1742_ = l_EIO_bindTask___redArg(v_t_1736_, v_f_1737_, v_prio_1738_, v_sync_boxed_1741_);
return v_res_1742_;
}
}
LEAN_EXPORT lean_object* l_EIO_bindTask(lean_object* v_00_u03b1_1743_, lean_object* v_00_u03b5_1744_, lean_object* v_00_u03b2_1745_, lean_object* v_t_1746_, lean_object* v_f_1747_, lean_object* v_prio_1748_, uint8_t v_sync_1749_){
_start:
{
lean_object* v___f_1751_; lean_object* v___x_1752_; 
v___f_1751_ = lean_alloc_closure((void*)(l_EIO_bindTask___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1751_, 0, v_f_1747_);
v___x_1752_ = lean_io_bind_task(v_t_1746_, v___f_1751_, v_prio_1748_, v_sync_1749_);
return v___x_1752_;
}
}
LEAN_EXPORT lean_object* l_EIO_bindTask___boxed(lean_object* v_00_u03b1_1753_, lean_object* v_00_u03b5_1754_, lean_object* v_00_u03b2_1755_, lean_object* v_t_1756_, lean_object* v_f_1757_, lean_object* v_prio_1758_, lean_object* v_sync_1759_, lean_object* v_a_1760_){
_start:
{
uint8_t v_sync_boxed_1761_; lean_object* v_res_1762_; 
v_sync_boxed_1761_ = lean_unbox(v_sync_1759_);
v_res_1762_ = l_EIO_bindTask(v_00_u03b1_1753_, v_00_u03b5_1754_, v_00_u03b2_1755_, v_t_1756_, v_f_1757_, v_prio_1758_, v_sync_boxed_1761_);
return v_res_1762_;
}
}
LEAN_EXPORT lean_object* l_EIO_chainTask___redArg___lam__0(lean_object* v_f_1763_, lean_object* v_a_1764_){
_start:
{
lean_object* v___x_1766_; 
v___x_1766_ = lean_apply_2(v_f_1763_, v_a_1764_, lean_box(0));
if (lean_obj_tag(v___x_1766_) == 0)
{
lean_object* v_a_1767_; lean_object* v___x_1769_; uint8_t v_isShared_1770_; uint8_t v_isSharedCheck_1774_; 
v_a_1767_ = lean_ctor_get(v___x_1766_, 0);
v_isSharedCheck_1774_ = !lean_is_exclusive(v___x_1766_);
if (v_isSharedCheck_1774_ == 0)
{
v___x_1769_ = v___x_1766_;
v_isShared_1770_ = v_isSharedCheck_1774_;
goto v_resetjp_1768_;
}
else
{
lean_inc(v_a_1767_);
lean_dec(v___x_1766_);
v___x_1769_ = lean_box(0);
v_isShared_1770_ = v_isSharedCheck_1774_;
goto v_resetjp_1768_;
}
v_resetjp_1768_:
{
lean_object* v___x_1772_; 
if (v_isShared_1770_ == 0)
{
lean_ctor_set_tag(v___x_1769_, 1);
v___x_1772_ = v___x_1769_;
goto v_reusejp_1771_;
}
else
{
lean_object* v_reuseFailAlloc_1773_; 
v_reuseFailAlloc_1773_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1773_, 0, v_a_1767_);
v___x_1772_ = v_reuseFailAlloc_1773_;
goto v_reusejp_1771_;
}
v_reusejp_1771_:
{
return v___x_1772_;
}
}
}
else
{
lean_object* v_a_1775_; lean_object* v___x_1777_; uint8_t v_isShared_1778_; uint8_t v_isSharedCheck_1782_; 
v_a_1775_ = lean_ctor_get(v___x_1766_, 0);
v_isSharedCheck_1782_ = !lean_is_exclusive(v___x_1766_);
if (v_isSharedCheck_1782_ == 0)
{
v___x_1777_ = v___x_1766_;
v_isShared_1778_ = v_isSharedCheck_1782_;
goto v_resetjp_1776_;
}
else
{
lean_inc(v_a_1775_);
lean_dec(v___x_1766_);
v___x_1777_ = lean_box(0);
v_isShared_1778_ = v_isSharedCheck_1782_;
goto v_resetjp_1776_;
}
v_resetjp_1776_:
{
lean_object* v___x_1780_; 
if (v_isShared_1778_ == 0)
{
lean_ctor_set_tag(v___x_1777_, 0);
v___x_1780_ = v___x_1777_;
goto v_reusejp_1779_;
}
else
{
lean_object* v_reuseFailAlloc_1781_; 
v_reuseFailAlloc_1781_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1781_, 0, v_a_1775_);
v___x_1780_ = v_reuseFailAlloc_1781_;
goto v_reusejp_1779_;
}
v_reusejp_1779_:
{
return v___x_1780_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_EIO_chainTask___redArg___lam__0___boxed(lean_object* v_f_1783_, lean_object* v_a_1784_, lean_object* v___y_1785_){
_start:
{
lean_object* v_res_1786_; 
v_res_1786_ = l_EIO_chainTask___redArg___lam__0(v_f_1783_, v_a_1784_);
return v_res_1786_;
}
}
LEAN_EXPORT lean_object* l_EIO_chainTask___redArg(lean_object* v_t_1787_, lean_object* v_f_1788_, lean_object* v_prio_1789_, uint8_t v_sync_1790_){
_start:
{
lean_object* v___f_1792_; lean_object* v___x_1793_; lean_object* v___x_1794_; lean_object* v___x_1795_; 
v___f_1792_ = lean_alloc_closure((void*)(l_EIO_chainTask___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1792_, 0, v_f_1788_);
v___x_1793_ = lean_box(0);
v___x_1794_ = lean_io_map_task(v___f_1792_, v_t_1787_, v_prio_1789_, v_sync_1790_);
lean_dec_ref(v___x_1794_);
v___x_1795_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1795_, 0, v___x_1793_);
return v___x_1795_;
}
}
LEAN_EXPORT lean_object* l_EIO_chainTask___redArg___boxed(lean_object* v_t_1796_, lean_object* v_f_1797_, lean_object* v_prio_1798_, lean_object* v_sync_1799_, lean_object* v_a_1800_){
_start:
{
uint8_t v_sync_boxed_1801_; lean_object* v_res_1802_; 
v_sync_boxed_1801_ = lean_unbox(v_sync_1799_);
v_res_1802_ = l_EIO_chainTask___redArg(v_t_1796_, v_f_1797_, v_prio_1798_, v_sync_boxed_1801_);
return v_res_1802_;
}
}
LEAN_EXPORT lean_object* l_EIO_chainTask(lean_object* v_00_u03b1_1803_, lean_object* v_00_u03b5_1804_, lean_object* v_t_1805_, lean_object* v_f_1806_, lean_object* v_prio_1807_, uint8_t v_sync_1808_){
_start:
{
lean_object* v___x_1810_; 
v___x_1810_ = l_EIO_chainTask___redArg(v_t_1805_, v_f_1806_, v_prio_1807_, v_sync_1808_);
return v___x_1810_;
}
}
LEAN_EXPORT lean_object* l_EIO_chainTask___boxed(lean_object* v_00_u03b1_1811_, lean_object* v_00_u03b5_1812_, lean_object* v_t_1813_, lean_object* v_f_1814_, lean_object* v_prio_1815_, lean_object* v_sync_1816_, lean_object* v_a_1817_){
_start:
{
uint8_t v_sync_boxed_1818_; lean_object* v_res_1819_; 
v_sync_boxed_1818_ = lean_unbox(v_sync_1816_);
v_res_1819_ = l_EIO_chainTask(v_00_u03b1_1811_, v_00_u03b5_1812_, v_t_1813_, v_f_1814_, v_prio_1815_, v_sync_boxed_1818_);
return v_res_1819_;
}
}
LEAN_EXPORT lean_object* l_EIO_mapTasks___redArg___lam__0(lean_object* v_f_1820_, lean_object* v_as_1821_){
_start:
{
lean_object* v___x_1823_; 
v___x_1823_ = lean_apply_2(v_f_1820_, v_as_1821_, lean_box(0));
if (lean_obj_tag(v___x_1823_) == 0)
{
lean_object* v_a_1824_; lean_object* v___x_1826_; uint8_t v_isShared_1827_; uint8_t v_isSharedCheck_1831_; 
v_a_1824_ = lean_ctor_get(v___x_1823_, 0);
v_isSharedCheck_1831_ = !lean_is_exclusive(v___x_1823_);
if (v_isSharedCheck_1831_ == 0)
{
v___x_1826_ = v___x_1823_;
v_isShared_1827_ = v_isSharedCheck_1831_;
goto v_resetjp_1825_;
}
else
{
lean_inc(v_a_1824_);
lean_dec(v___x_1823_);
v___x_1826_ = lean_box(0);
v_isShared_1827_ = v_isSharedCheck_1831_;
goto v_resetjp_1825_;
}
v_resetjp_1825_:
{
lean_object* v___x_1829_; 
if (v_isShared_1827_ == 0)
{
lean_ctor_set_tag(v___x_1826_, 1);
v___x_1829_ = v___x_1826_;
goto v_reusejp_1828_;
}
else
{
lean_object* v_reuseFailAlloc_1830_; 
v_reuseFailAlloc_1830_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1830_, 0, v_a_1824_);
v___x_1829_ = v_reuseFailAlloc_1830_;
goto v_reusejp_1828_;
}
v_reusejp_1828_:
{
return v___x_1829_;
}
}
}
else
{
lean_object* v_a_1832_; lean_object* v___x_1834_; uint8_t v_isShared_1835_; uint8_t v_isSharedCheck_1839_; 
v_a_1832_ = lean_ctor_get(v___x_1823_, 0);
v_isSharedCheck_1839_ = !lean_is_exclusive(v___x_1823_);
if (v_isSharedCheck_1839_ == 0)
{
v___x_1834_ = v___x_1823_;
v_isShared_1835_ = v_isSharedCheck_1839_;
goto v_resetjp_1833_;
}
else
{
lean_inc(v_a_1832_);
lean_dec(v___x_1823_);
v___x_1834_ = lean_box(0);
v_isShared_1835_ = v_isSharedCheck_1839_;
goto v_resetjp_1833_;
}
v_resetjp_1833_:
{
lean_object* v___x_1837_; 
if (v_isShared_1835_ == 0)
{
lean_ctor_set_tag(v___x_1834_, 0);
v___x_1837_ = v___x_1834_;
goto v_reusejp_1836_;
}
else
{
lean_object* v_reuseFailAlloc_1838_; 
v_reuseFailAlloc_1838_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1838_, 0, v_a_1832_);
v___x_1837_ = v_reuseFailAlloc_1838_;
goto v_reusejp_1836_;
}
v_reusejp_1836_:
{
return v___x_1837_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_EIO_mapTasks___redArg___lam__0___boxed(lean_object* v_f_1840_, lean_object* v_as_1841_, lean_object* v___y_1842_){
_start:
{
lean_object* v_res_1843_; 
v_res_1843_ = l_EIO_mapTasks___redArg___lam__0(v_f_1840_, v_as_1841_);
return v_res_1843_;
}
}
LEAN_EXPORT lean_object* l_EIO_mapTasks___redArg(lean_object* v_f_1844_, lean_object* v_tasks_1845_, lean_object* v_prio_1846_, uint8_t v_sync_1847_){
_start:
{
lean_object* v___f_1849_; lean_object* v___x_1850_; 
v___f_1849_ = lean_alloc_closure((void*)(l_EIO_mapTasks___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1849_, 0, v_f_1844_);
v___x_1850_ = l_BaseIO_mapTasks___redArg(v___f_1849_, v_tasks_1845_, v_prio_1846_, v_sync_1847_);
return v___x_1850_;
}
}
LEAN_EXPORT lean_object* l_EIO_mapTasks___redArg___boxed(lean_object* v_f_1851_, lean_object* v_tasks_1852_, lean_object* v_prio_1853_, lean_object* v_sync_1854_, lean_object* v_a_1855_){
_start:
{
uint8_t v_sync_boxed_1856_; lean_object* v_res_1857_; 
v_sync_boxed_1856_ = lean_unbox(v_sync_1854_);
v_res_1857_ = l_EIO_mapTasks___redArg(v_f_1851_, v_tasks_1852_, v_prio_1853_, v_sync_boxed_1856_);
return v_res_1857_;
}
}
LEAN_EXPORT lean_object* l_EIO_mapTasks(lean_object* v_00_u03b1_1858_, lean_object* v_00_u03b5_1859_, lean_object* v_00_u03b2_1860_, lean_object* v_f_1861_, lean_object* v_tasks_1862_, lean_object* v_prio_1863_, uint8_t v_sync_1864_){
_start:
{
lean_object* v___f_1866_; lean_object* v___x_1867_; 
v___f_1866_ = lean_alloc_closure((void*)(l_EIO_mapTasks___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1866_, 0, v_f_1861_);
v___x_1867_ = l_BaseIO_mapTasks___redArg(v___f_1866_, v_tasks_1862_, v_prio_1863_, v_sync_1864_);
return v___x_1867_;
}
}
LEAN_EXPORT lean_object* l_EIO_mapTasks___boxed(lean_object* v_00_u03b1_1868_, lean_object* v_00_u03b5_1869_, lean_object* v_00_u03b2_1870_, lean_object* v_f_1871_, lean_object* v_tasks_1872_, lean_object* v_prio_1873_, lean_object* v_sync_1874_, lean_object* v_a_1875_){
_start:
{
uint8_t v_sync_boxed_1876_; lean_object* v_res_1877_; 
v_sync_boxed_1876_ = lean_unbox(v_sync_1874_);
v_res_1877_ = l_EIO_mapTasks(v_00_u03b1_1868_, v_00_u03b5_1869_, v_00_u03b2_1870_, v_f_1871_, v_tasks_1872_, v_prio_1873_, v_sync_boxed_1876_);
return v_res_1877_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___redArg(lean_object* v_inst_1878_, lean_object* v_e_1879_){
_start:
{
if (lean_obj_tag(v_e_1879_) == 0)
{
lean_object* v_a_1881_; lean_object* v___x_1883_; uint8_t v_isShared_1884_; uint8_t v_isSharedCheck_1890_; 
v_a_1881_ = lean_ctor_get(v_e_1879_, 0);
v_isSharedCheck_1890_ = !lean_is_exclusive(v_e_1879_);
if (v_isSharedCheck_1890_ == 0)
{
v___x_1883_ = v_e_1879_;
v_isShared_1884_ = v_isSharedCheck_1890_;
goto v_resetjp_1882_;
}
else
{
lean_inc(v_a_1881_);
lean_dec(v_e_1879_);
v___x_1883_ = lean_box(0);
v_isShared_1884_ = v_isSharedCheck_1890_;
goto v_resetjp_1882_;
}
v_resetjp_1882_:
{
lean_object* v___x_1885_; lean_object* v___x_1886_; lean_object* v___x_1888_; 
v___x_1885_ = lean_apply_1(v_inst_1878_, v_a_1881_);
v___x_1886_ = lean_mk_io_user_error(v___x_1885_);
if (v_isShared_1884_ == 0)
{
lean_ctor_set_tag(v___x_1883_, 1);
lean_ctor_set(v___x_1883_, 0, v___x_1886_);
v___x_1888_ = v___x_1883_;
goto v_reusejp_1887_;
}
else
{
lean_object* v_reuseFailAlloc_1889_; 
v_reuseFailAlloc_1889_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1889_, 0, v___x_1886_);
v___x_1888_ = v_reuseFailAlloc_1889_;
goto v_reusejp_1887_;
}
v_reusejp_1887_:
{
return v___x_1888_;
}
}
}
else
{
lean_object* v_a_1891_; lean_object* v___x_1893_; uint8_t v_isShared_1894_; uint8_t v_isSharedCheck_1898_; 
lean_dec_ref(v_inst_1878_);
v_a_1891_ = lean_ctor_get(v_e_1879_, 0);
v_isSharedCheck_1898_ = !lean_is_exclusive(v_e_1879_);
if (v_isSharedCheck_1898_ == 0)
{
v___x_1893_ = v_e_1879_;
v_isShared_1894_ = v_isSharedCheck_1898_;
goto v_resetjp_1892_;
}
else
{
lean_inc(v_a_1891_);
lean_dec(v_e_1879_);
v___x_1893_ = lean_box(0);
v_isShared_1894_ = v_isSharedCheck_1898_;
goto v_resetjp_1892_;
}
v_resetjp_1892_:
{
lean_object* v___x_1896_; 
if (v_isShared_1894_ == 0)
{
lean_ctor_set_tag(v___x_1893_, 0);
v___x_1896_ = v___x_1893_;
goto v_reusejp_1895_;
}
else
{
lean_object* v_reuseFailAlloc_1897_; 
v_reuseFailAlloc_1897_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1897_, 0, v_a_1891_);
v___x_1896_ = v_reuseFailAlloc_1897_;
goto v_reusejp_1895_;
}
v_reusejp_1895_:
{
return v___x_1896_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___redArg___boxed(lean_object* v_inst_1899_, lean_object* v_e_1900_, lean_object* v_a_1901_){
_start:
{
lean_object* v_res_1902_; 
v_res_1902_ = l_IO_ofExcept___redArg(v_inst_1899_, v_e_1900_);
return v_res_1902_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept(lean_object* v_00_u03b5_1903_, lean_object* v_00_u03b1_1904_, lean_object* v_inst_1905_, lean_object* v_e_1906_){
_start:
{
lean_object* v___x_1908_; 
v___x_1908_ = l_IO_ofExcept___redArg(v_inst_1905_, v_e_1906_);
return v___x_1908_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___boxed(lean_object* v_00_u03b5_1909_, lean_object* v_00_u03b1_1910_, lean_object* v_inst_1911_, lean_object* v_e_1912_, lean_object* v_a_1913_){
_start:
{
lean_object* v_res_1914_; 
v_res_1914_ = l_IO_ofExcept(v_00_u03b5_1909_, v_00_u03b1_1910_, v_inst_1911_, v_e_1912_);
return v_res_1914_;
}
}
LEAN_EXPORT lean_object* l_IO_lazyPure___redArg(lean_object* v_fn_1915_){
_start:
{
lean_object* v___x_1917_; lean_object* v___x_1918_; lean_object* v___x_1919_; 
v___x_1917_ = lean_box(0);
v___x_1918_ = lean_apply_1(v_fn_1915_, v___x_1917_);
v___x_1919_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1919_, 0, v___x_1918_);
return v___x_1919_;
}
}
LEAN_EXPORT lean_object* l_IO_lazyPure___redArg___boxed(lean_object* v_fn_1920_, lean_object* v_a_1921_){
_start:
{
lean_object* v_res_1922_; 
v_res_1922_ = l_IO_lazyPure___redArg(v_fn_1920_);
return v_res_1922_;
}
}
LEAN_EXPORT lean_object* l_IO_lazyPure(lean_object* v_00_u03b1_1923_, lean_object* v_fn_1924_){
_start:
{
lean_object* v___x_1926_; 
v___x_1926_ = l_IO_lazyPure___redArg(v_fn_1924_);
return v___x_1926_;
}
}
LEAN_EXPORT lean_object* l_IO_lazyPure___boxed(lean_object* v_00_u03b1_1927_, lean_object* v_fn_1928_, lean_object* v_a_1929_){
_start:
{
lean_object* v_res_1930_; 
v_res_1930_ = l_IO_lazyPure(v_00_u03b1_1927_, v_fn_1928_);
return v_res_1930_;
}
}
LEAN_EXPORT lean_object* l_IO_monoMsNow___boxed(lean_object* v_a_00___x40___internal___hyg_1932_){
_start:
{
lean_object* v_res_1933_; 
v_res_1933_ = lean_io_mono_ms_now();
return v_res_1933_;
}
}
LEAN_EXPORT lean_object* l_IO_monoNanosNow___boxed(lean_object* v_a_00___x40___internal___hyg_1935_){
_start:
{
lean_object* v_res_1936_; 
v_res_1936_ = lean_io_mono_nanos_now();
return v_res_1936_;
}
}
LEAN_EXPORT lean_object* l_IO_monoNanosNowUnobserved___boxed(lean_object* v_a_00___x40___internal___hyg_1938_){
_start:
{
lean_object* v_res_1939_; 
v_res_1939_ = lean_io_mono_nanos_now_unobserved();
return v_res_1939_;
}
}
LEAN_EXPORT lean_object* l_IO_threadCpuNanosNow___boxed(lean_object* v_a_00___x40___internal___hyg_1941_){
_start:
{
lean_object* v_res_1942_; 
v_res_1942_ = lean_io_thread_cpu_nanos_now();
return v_res_1942_;
}
}
LEAN_EXPORT lean_object* l_IO_getRandomBytes___boxed(lean_object* v_nBytes_1945_, lean_object* v_a_00___x40___internal___hyg_1946_){
_start:
{
size_t v_nBytes_boxed_1947_; lean_object* v_res_1948_; 
v_nBytes_boxed_1947_ = lean_unbox_usize(v_nBytes_1945_);
lean_dec(v_nBytes_1945_);
v_res_1948_ = lean_io_get_random_bytes(v_nBytes_boxed_1947_);
return v_res_1948_;
}
}
LEAN_EXPORT lean_object* l_IO_sleep___lam__0(lean_object* v_x_1950_){
_start:
{
lean_object* v___x_1951_; 
v___x_1951_ = lean_box(0);
return v___x_1951_;
}
}
LEAN_EXPORT lean_object* l_IO_sleep___lam__0___boxed(lean_object* v_s_1952_, lean_object* v_x_1953_){
_start:
{
lean_object* v_res_1954_; 
v_res_1954_ = l_IO_sleep___lam__0(v_x_1953_);
return v_res_1954_;
}
}
LEAN_EXPORT lean_object* l_IO_sleep(uint32_t v_ms_1955_){
_start:
{
lean_object* v___f_1957_; lean_object* v___x_1958_; 
v___f_1957_ = lean_alloc_closure((void*)(l_IO_sleep___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1957_, 0, lean_box(0));
v___x_1958_ = lean_dbg_sleep(v_ms_1955_, v___f_1957_);
return v___x_1958_;
}
}
LEAN_EXPORT lean_object* l_IO_sleep___boxed(lean_object* v_ms_1959_, lean_object* v_s_1960_){
_start:
{
uint32_t v_ms_boxed_1961_; lean_object* v_res_1962_; 
v_ms_boxed_1961_ = lean_unbox_uint32(v_ms_1959_);
lean_dec(v_ms_1959_);
v_res_1962_ = l_IO_sleep(v_ms_boxed_1961_);
return v_res_1962_;
}
}
LEAN_EXPORT lean_object* l_IO_asTask___redArg(lean_object* v_act_1963_, lean_object* v_prio_1964_){
_start:
{
lean_object* v___x_1966_; lean_object* v___x_1967_; 
v___x_1966_ = lean_alloc_closure((void*)(l_EIO_toBaseIO___boxed), 4, 3);
lean_closure_set(v___x_1966_, 0, lean_box(0));
lean_closure_set(v___x_1966_, 1, lean_box(0));
lean_closure_set(v___x_1966_, 2, v_act_1963_);
v___x_1967_ = lean_io_as_task(v___x_1966_, v_prio_1964_);
return v___x_1967_;
}
}
LEAN_EXPORT lean_object* l_IO_asTask___redArg___boxed(lean_object* v_act_1968_, lean_object* v_prio_1969_, lean_object* v_a_1970_){
_start:
{
lean_object* v_res_1971_; 
v_res_1971_ = l_IO_asTask___redArg(v_act_1968_, v_prio_1969_);
return v_res_1971_;
}
}
LEAN_EXPORT lean_object* l_IO_asTask(lean_object* v_00_u03b1_1972_, lean_object* v_act_1973_, lean_object* v_prio_1974_){
_start:
{
lean_object* v___x_1976_; lean_object* v___x_1977_; 
v___x_1976_ = lean_alloc_closure((void*)(l_EIO_toBaseIO___boxed), 4, 3);
lean_closure_set(v___x_1976_, 0, lean_box(0));
lean_closure_set(v___x_1976_, 1, lean_box(0));
lean_closure_set(v___x_1976_, 2, v_act_1973_);
v___x_1977_ = lean_io_as_task(v___x_1976_, v_prio_1974_);
return v___x_1977_;
}
}
LEAN_EXPORT lean_object* l_IO_asTask___boxed(lean_object* v_00_u03b1_1978_, lean_object* v_act_1979_, lean_object* v_prio_1980_, lean_object* v_a_1981_){
_start:
{
lean_object* v_res_1982_; 
v_res_1982_ = l_IO_asTask(v_00_u03b1_1978_, v_act_1979_, v_prio_1980_);
return v_res_1982_;
}
}
LEAN_EXPORT lean_object* l_IO_mapTask___redArg___lam__0(lean_object* v_f_1983_, lean_object* v_a_1984_){
_start:
{
lean_object* v___x_1986_; 
v___x_1986_ = lean_apply_2(v_f_1983_, v_a_1984_, lean_box(0));
if (lean_obj_tag(v___x_1986_) == 0)
{
lean_object* v_a_1987_; lean_object* v___x_1989_; uint8_t v_isShared_1990_; uint8_t v_isSharedCheck_1994_; 
v_a_1987_ = lean_ctor_get(v___x_1986_, 0);
v_isSharedCheck_1994_ = !lean_is_exclusive(v___x_1986_);
if (v_isSharedCheck_1994_ == 0)
{
v___x_1989_ = v___x_1986_;
v_isShared_1990_ = v_isSharedCheck_1994_;
goto v_resetjp_1988_;
}
else
{
lean_inc(v_a_1987_);
lean_dec(v___x_1986_);
v___x_1989_ = lean_box(0);
v_isShared_1990_ = v_isSharedCheck_1994_;
goto v_resetjp_1988_;
}
v_resetjp_1988_:
{
lean_object* v___x_1992_; 
if (v_isShared_1990_ == 0)
{
lean_ctor_set_tag(v___x_1989_, 1);
v___x_1992_ = v___x_1989_;
goto v_reusejp_1991_;
}
else
{
lean_object* v_reuseFailAlloc_1993_; 
v_reuseFailAlloc_1993_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1993_, 0, v_a_1987_);
v___x_1992_ = v_reuseFailAlloc_1993_;
goto v_reusejp_1991_;
}
v_reusejp_1991_:
{
return v___x_1992_;
}
}
}
else
{
lean_object* v_a_1995_; lean_object* v___x_1997_; uint8_t v_isShared_1998_; uint8_t v_isSharedCheck_2002_; 
v_a_1995_ = lean_ctor_get(v___x_1986_, 0);
v_isSharedCheck_2002_ = !lean_is_exclusive(v___x_1986_);
if (v_isSharedCheck_2002_ == 0)
{
v___x_1997_ = v___x_1986_;
v_isShared_1998_ = v_isSharedCheck_2002_;
goto v_resetjp_1996_;
}
else
{
lean_inc(v_a_1995_);
lean_dec(v___x_1986_);
v___x_1997_ = lean_box(0);
v_isShared_1998_ = v_isSharedCheck_2002_;
goto v_resetjp_1996_;
}
v_resetjp_1996_:
{
lean_object* v___x_2000_; 
if (v_isShared_1998_ == 0)
{
lean_ctor_set_tag(v___x_1997_, 0);
v___x_2000_ = v___x_1997_;
goto v_reusejp_1999_;
}
else
{
lean_object* v_reuseFailAlloc_2001_; 
v_reuseFailAlloc_2001_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2001_, 0, v_a_1995_);
v___x_2000_ = v_reuseFailAlloc_2001_;
goto v_reusejp_1999_;
}
v_reusejp_1999_:
{
return v___x_2000_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_mapTask___redArg___lam__0___boxed(lean_object* v_f_2003_, lean_object* v_a_2004_, lean_object* v___y_2005_){
_start:
{
lean_object* v_res_2006_; 
v_res_2006_ = l_IO_mapTask___redArg___lam__0(v_f_2003_, v_a_2004_);
return v_res_2006_;
}
}
LEAN_EXPORT lean_object* l_IO_mapTask___redArg(lean_object* v_f_2007_, lean_object* v_t_2008_, lean_object* v_prio_2009_, uint8_t v_sync_2010_){
_start:
{
lean_object* v___f_2012_; lean_object* v___x_2013_; 
v___f_2012_ = lean_alloc_closure((void*)(l_IO_mapTask___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2012_, 0, v_f_2007_);
v___x_2013_ = lean_io_map_task(v___f_2012_, v_t_2008_, v_prio_2009_, v_sync_2010_);
return v___x_2013_;
}
}
LEAN_EXPORT lean_object* l_IO_mapTask___redArg___boxed(lean_object* v_f_2014_, lean_object* v_t_2015_, lean_object* v_prio_2016_, lean_object* v_sync_2017_, lean_object* v_a_2018_){
_start:
{
uint8_t v_sync_boxed_2019_; lean_object* v_res_2020_; 
v_sync_boxed_2019_ = lean_unbox(v_sync_2017_);
v_res_2020_ = l_IO_mapTask___redArg(v_f_2014_, v_t_2015_, v_prio_2016_, v_sync_boxed_2019_);
return v_res_2020_;
}
}
LEAN_EXPORT lean_object* l_IO_mapTask(lean_object* v_00_u03b1_2021_, lean_object* v_00_u03b2_2022_, lean_object* v_f_2023_, lean_object* v_t_2024_, lean_object* v_prio_2025_, uint8_t v_sync_2026_){
_start:
{
lean_object* v___f_2028_; lean_object* v___x_2029_; 
v___f_2028_ = lean_alloc_closure((void*)(l_IO_mapTask___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2028_, 0, v_f_2023_);
v___x_2029_ = lean_io_map_task(v___f_2028_, v_t_2024_, v_prio_2025_, v_sync_2026_);
return v___x_2029_;
}
}
LEAN_EXPORT lean_object* l_IO_mapTask___boxed(lean_object* v_00_u03b1_2030_, lean_object* v_00_u03b2_2031_, lean_object* v_f_2032_, lean_object* v_t_2033_, lean_object* v_prio_2034_, lean_object* v_sync_2035_, lean_object* v_a_2036_){
_start:
{
uint8_t v_sync_boxed_2037_; lean_object* v_res_2038_; 
v_sync_boxed_2037_ = lean_unbox(v_sync_2035_);
v_res_2038_ = l_IO_mapTask(v_00_u03b1_2030_, v_00_u03b2_2031_, v_f_2032_, v_t_2033_, v_prio_2034_, v_sync_boxed_2037_);
return v_res_2038_;
}
}
LEAN_EXPORT lean_object* l_IO_bindTask___redArg___lam__0(lean_object* v_f_2039_, lean_object* v_a_2040_){
_start:
{
lean_object* v___x_2042_; 
v___x_2042_ = lean_apply_2(v_f_2039_, v_a_2040_, lean_box(0));
if (lean_obj_tag(v___x_2042_) == 0)
{
lean_object* v_a_2043_; 
v_a_2043_ = lean_ctor_get(v___x_2042_, 0);
lean_inc(v_a_2043_);
lean_dec_ref_known(v___x_2042_, 1);
return v_a_2043_;
}
else
{
lean_object* v_a_2044_; lean_object* v___x_2046_; uint8_t v_isShared_2047_; uint8_t v_isSharedCheck_2052_; 
v_a_2044_ = lean_ctor_get(v___x_2042_, 0);
v_isSharedCheck_2052_ = !lean_is_exclusive(v___x_2042_);
if (v_isSharedCheck_2052_ == 0)
{
v___x_2046_ = v___x_2042_;
v_isShared_2047_ = v_isSharedCheck_2052_;
goto v_resetjp_2045_;
}
else
{
lean_inc(v_a_2044_);
lean_dec(v___x_2042_);
v___x_2046_ = lean_box(0);
v_isShared_2047_ = v_isSharedCheck_2052_;
goto v_resetjp_2045_;
}
v_resetjp_2045_:
{
lean_object* v___x_2049_; 
if (v_isShared_2047_ == 0)
{
lean_ctor_set_tag(v___x_2046_, 0);
v___x_2049_ = v___x_2046_;
goto v_reusejp_2048_;
}
else
{
lean_object* v_reuseFailAlloc_2051_; 
v_reuseFailAlloc_2051_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2051_, 0, v_a_2044_);
v___x_2049_ = v_reuseFailAlloc_2051_;
goto v_reusejp_2048_;
}
v_reusejp_2048_:
{
lean_object* v___x_2050_; 
v___x_2050_ = lean_task_pure(v___x_2049_);
return v___x_2050_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_bindTask___redArg___lam__0___boxed(lean_object* v_f_2053_, lean_object* v_a_2054_, lean_object* v___y_2055_){
_start:
{
lean_object* v_res_2056_; 
v_res_2056_ = l_IO_bindTask___redArg___lam__0(v_f_2053_, v_a_2054_);
return v_res_2056_;
}
}
LEAN_EXPORT lean_object* l_IO_bindTask___redArg(lean_object* v_t_2057_, lean_object* v_f_2058_, lean_object* v_prio_2059_, uint8_t v_sync_2060_){
_start:
{
lean_object* v___f_2062_; lean_object* v___x_2063_; 
v___f_2062_ = lean_alloc_closure((void*)(l_IO_bindTask___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2062_, 0, v_f_2058_);
v___x_2063_ = lean_io_bind_task(v_t_2057_, v___f_2062_, v_prio_2059_, v_sync_2060_);
return v___x_2063_;
}
}
LEAN_EXPORT lean_object* l_IO_bindTask___redArg___boxed(lean_object* v_t_2064_, lean_object* v_f_2065_, lean_object* v_prio_2066_, lean_object* v_sync_2067_, lean_object* v_a_2068_){
_start:
{
uint8_t v_sync_boxed_2069_; lean_object* v_res_2070_; 
v_sync_boxed_2069_ = lean_unbox(v_sync_2067_);
v_res_2070_ = l_IO_bindTask___redArg(v_t_2064_, v_f_2065_, v_prio_2066_, v_sync_boxed_2069_);
return v_res_2070_;
}
}
LEAN_EXPORT lean_object* l_IO_bindTask(lean_object* v_00_u03b1_2071_, lean_object* v_00_u03b2_2072_, lean_object* v_t_2073_, lean_object* v_f_2074_, lean_object* v_prio_2075_, uint8_t v_sync_2076_){
_start:
{
lean_object* v___f_2078_; lean_object* v___x_2079_; 
v___f_2078_ = lean_alloc_closure((void*)(l_IO_bindTask___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2078_, 0, v_f_2074_);
v___x_2079_ = lean_io_bind_task(v_t_2073_, v___f_2078_, v_prio_2075_, v_sync_2076_);
return v___x_2079_;
}
}
LEAN_EXPORT lean_object* l_IO_bindTask___boxed(lean_object* v_00_u03b1_2080_, lean_object* v_00_u03b2_2081_, lean_object* v_t_2082_, lean_object* v_f_2083_, lean_object* v_prio_2084_, lean_object* v_sync_2085_, lean_object* v_a_2086_){
_start:
{
uint8_t v_sync_boxed_2087_; lean_object* v_res_2088_; 
v_sync_boxed_2087_ = lean_unbox(v_sync_2085_);
v_res_2088_ = l_IO_bindTask(v_00_u03b1_2080_, v_00_u03b2_2081_, v_t_2082_, v_f_2083_, v_prio_2084_, v_sync_boxed_2087_);
return v_res_2088_;
}
}
LEAN_EXPORT lean_object* l_IO_chainTask___redArg(lean_object* v_t_2089_, lean_object* v_f_2090_, lean_object* v_prio_2091_, uint8_t v_sync_2092_){
_start:
{
lean_object* v___x_2094_; 
v___x_2094_ = l_EIO_chainTask___redArg(v_t_2089_, v_f_2090_, v_prio_2091_, v_sync_2092_);
return v___x_2094_;
}
}
LEAN_EXPORT lean_object* l_IO_chainTask___redArg___boxed(lean_object* v_t_2095_, lean_object* v_f_2096_, lean_object* v_prio_2097_, lean_object* v_sync_2098_, lean_object* v_a_2099_){
_start:
{
uint8_t v_sync_boxed_2100_; lean_object* v_res_2101_; 
v_sync_boxed_2100_ = lean_unbox(v_sync_2098_);
v_res_2101_ = l_IO_chainTask___redArg(v_t_2095_, v_f_2096_, v_prio_2097_, v_sync_boxed_2100_);
return v_res_2101_;
}
}
LEAN_EXPORT lean_object* l_IO_chainTask(lean_object* v_00_u03b1_2102_, lean_object* v_t_2103_, lean_object* v_f_2104_, lean_object* v_prio_2105_, uint8_t v_sync_2106_){
_start:
{
lean_object* v___x_2108_; 
v___x_2108_ = l_EIO_chainTask___redArg(v_t_2103_, v_f_2104_, v_prio_2105_, v_sync_2106_);
return v___x_2108_;
}
}
LEAN_EXPORT lean_object* l_IO_chainTask___boxed(lean_object* v_00_u03b1_2109_, lean_object* v_t_2110_, lean_object* v_f_2111_, lean_object* v_prio_2112_, lean_object* v_sync_2113_, lean_object* v_a_2114_){
_start:
{
uint8_t v_sync_boxed_2115_; lean_object* v_res_2116_; 
v_sync_boxed_2115_ = lean_unbox(v_sync_2113_);
v_res_2116_ = l_IO_chainTask(v_00_u03b1_2109_, v_t_2110_, v_f_2111_, v_prio_2112_, v_sync_boxed_2115_);
return v_res_2116_;
}
}
LEAN_EXPORT lean_object* l_IO_mapTasks___redArg___lam__0(lean_object* v_f_2117_, lean_object* v_as_2118_){
_start:
{
lean_object* v___x_2120_; 
v___x_2120_ = lean_apply_2(v_f_2117_, v_as_2118_, lean_box(0));
if (lean_obj_tag(v___x_2120_) == 0)
{
lean_object* v_a_2121_; lean_object* v___x_2123_; uint8_t v_isShared_2124_; uint8_t v_isSharedCheck_2128_; 
v_a_2121_ = lean_ctor_get(v___x_2120_, 0);
v_isSharedCheck_2128_ = !lean_is_exclusive(v___x_2120_);
if (v_isSharedCheck_2128_ == 0)
{
v___x_2123_ = v___x_2120_;
v_isShared_2124_ = v_isSharedCheck_2128_;
goto v_resetjp_2122_;
}
else
{
lean_inc(v_a_2121_);
lean_dec(v___x_2120_);
v___x_2123_ = lean_box(0);
v_isShared_2124_ = v_isSharedCheck_2128_;
goto v_resetjp_2122_;
}
v_resetjp_2122_:
{
lean_object* v___x_2126_; 
if (v_isShared_2124_ == 0)
{
lean_ctor_set_tag(v___x_2123_, 1);
v___x_2126_ = v___x_2123_;
goto v_reusejp_2125_;
}
else
{
lean_object* v_reuseFailAlloc_2127_; 
v_reuseFailAlloc_2127_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2127_, 0, v_a_2121_);
v___x_2126_ = v_reuseFailAlloc_2127_;
goto v_reusejp_2125_;
}
v_reusejp_2125_:
{
return v___x_2126_;
}
}
}
else
{
lean_object* v_a_2129_; lean_object* v___x_2131_; uint8_t v_isShared_2132_; uint8_t v_isSharedCheck_2136_; 
v_a_2129_ = lean_ctor_get(v___x_2120_, 0);
v_isSharedCheck_2136_ = !lean_is_exclusive(v___x_2120_);
if (v_isSharedCheck_2136_ == 0)
{
v___x_2131_ = v___x_2120_;
v_isShared_2132_ = v_isSharedCheck_2136_;
goto v_resetjp_2130_;
}
else
{
lean_inc(v_a_2129_);
lean_dec(v___x_2120_);
v___x_2131_ = lean_box(0);
v_isShared_2132_ = v_isSharedCheck_2136_;
goto v_resetjp_2130_;
}
v_resetjp_2130_:
{
lean_object* v___x_2134_; 
if (v_isShared_2132_ == 0)
{
lean_ctor_set_tag(v___x_2131_, 0);
v___x_2134_ = v___x_2131_;
goto v_reusejp_2133_;
}
else
{
lean_object* v_reuseFailAlloc_2135_; 
v_reuseFailAlloc_2135_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2135_, 0, v_a_2129_);
v___x_2134_ = v_reuseFailAlloc_2135_;
goto v_reusejp_2133_;
}
v_reusejp_2133_:
{
return v___x_2134_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_mapTasks___redArg___lam__0___boxed(lean_object* v_f_2137_, lean_object* v_as_2138_, lean_object* v___y_2139_){
_start:
{
lean_object* v_res_2140_; 
v_res_2140_ = l_IO_mapTasks___redArg___lam__0(v_f_2137_, v_as_2138_);
return v_res_2140_;
}
}
LEAN_EXPORT lean_object* l_IO_mapTasks___redArg(lean_object* v_f_2141_, lean_object* v_tasks_2142_, lean_object* v_prio_2143_, uint8_t v_sync_2144_){
_start:
{
lean_object* v___f_2146_; lean_object* v___x_2147_; 
v___f_2146_ = lean_alloc_closure((void*)(l_IO_mapTasks___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2146_, 0, v_f_2141_);
v___x_2147_ = l_BaseIO_mapTasks___redArg(v___f_2146_, v_tasks_2142_, v_prio_2143_, v_sync_2144_);
return v___x_2147_;
}
}
LEAN_EXPORT lean_object* l_IO_mapTasks___redArg___boxed(lean_object* v_f_2148_, lean_object* v_tasks_2149_, lean_object* v_prio_2150_, lean_object* v_sync_2151_, lean_object* v_a_2152_){
_start:
{
uint8_t v_sync_boxed_2153_; lean_object* v_res_2154_; 
v_sync_boxed_2153_ = lean_unbox(v_sync_2151_);
v_res_2154_ = l_IO_mapTasks___redArg(v_f_2148_, v_tasks_2149_, v_prio_2150_, v_sync_boxed_2153_);
return v_res_2154_;
}
}
LEAN_EXPORT lean_object* l_IO_mapTasks(lean_object* v_00_u03b1_2155_, lean_object* v_00_u03b2_2156_, lean_object* v_f_2157_, lean_object* v_tasks_2158_, lean_object* v_prio_2159_, uint8_t v_sync_2160_){
_start:
{
lean_object* v___f_2162_; lean_object* v___x_2163_; 
v___f_2162_ = lean_alloc_closure((void*)(l_IO_mapTasks___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2162_, 0, v_f_2157_);
v___x_2163_ = l_BaseIO_mapTasks___redArg(v___f_2162_, v_tasks_2158_, v_prio_2159_, v_sync_2160_);
return v___x_2163_;
}
}
LEAN_EXPORT lean_object* l_IO_mapTasks___boxed(lean_object* v_00_u03b1_2164_, lean_object* v_00_u03b2_2165_, lean_object* v_f_2166_, lean_object* v_tasks_2167_, lean_object* v_prio_2168_, lean_object* v_sync_2169_, lean_object* v_a_2170_){
_start:
{
uint8_t v_sync_boxed_2171_; lean_object* v_res_2172_; 
v_sync_boxed_2171_ = lean_unbox(v_sync_2169_);
v_res_2172_ = l_IO_mapTasks(v_00_u03b1_2164_, v_00_u03b2_2165_, v_f_2166_, v_tasks_2167_, v_prio_2168_, v_sync_boxed_2171_);
return v_res_2172_;
}
}
LEAN_EXPORT lean_object* l_IO_checkCanceled___boxed(lean_object* v_a_00___x40___internal___hyg_2174_){
_start:
{
uint8_t v_res_2175_; lean_object* v_r_2176_; 
v_res_2175_ = lean_io_check_canceled();
v_r_2176_ = lean_box(v_res_2175_);
return v_r_2176_;
}
}
LEAN_EXPORT lean_object* l_IO_cancel___boxed(lean_object* v_00_u03b1_2180_, lean_object* v_a_00___x40___internal___hyg_2181_, lean_object* v_a_00___x40___internal___hyg_2182_){
_start:
{
lean_object* v_res_2183_; 
v_res_2183_ = lean_io_cancel(v_a_00___x40___internal___hyg_2181_);
lean_dec_ref(v_a_00___x40___internal___hyg_2181_);
return v_res_2183_;
}
}
LEAN_EXPORT lean_object* l_IO_TaskState_ctorIdx___impl(uint8_t v_x_2184_){
_start:
{
lean_object* v___x_2185_; lean_object* v___x_2186_; 
v___x_2185_ = lean_box(v_x_2184_);
v___x_2186_ = lean_obj_tag_nat(v___x_2185_);
lean_dec(v___x_2185_);
return v___x_2186_;
}
}
LEAN_EXPORT lean_object* l_IO_TaskState_ctorIdx___impl___boxed(lean_object* v_x_2187_){
_start:
{
uint8_t v_x_4__boxed_2188_; lean_object* v_res_2189_; 
v_x_4__boxed_2188_ = lean_unbox(v_x_2187_);
v_res_2189_ = l_IO_TaskState_ctorIdx___impl(v_x_4__boxed_2188_);
return v_res_2189_;
}
}
LEAN_EXPORT lean_object* l_IO_TaskState_ctorElim___redArg(lean_object* v_k_2190_){
_start:
{
lean_inc(v_k_2190_);
return v_k_2190_;
}
}
LEAN_EXPORT lean_object* l_IO_TaskState_ctorElim___redArg___boxed(lean_object* v_k_2191_){
_start:
{
lean_object* v_res_2192_; 
v_res_2192_ = l_IO_TaskState_ctorElim___redArg(v_k_2191_);
lean_dec(v_k_2191_);
return v_res_2192_;
}
}
LEAN_EXPORT lean_object* l_IO_TaskState_ctorElim(lean_object* v_motive_2193_, lean_object* v_ctorIdx_2194_, uint8_t v_t_2195_, lean_object* v_h_2196_, lean_object* v_k_2197_){
_start:
{
lean_inc(v_k_2197_);
return v_k_2197_;
}
}
LEAN_EXPORT lean_object* l_IO_TaskState_ctorElim___boxed(lean_object* v_motive_2198_, lean_object* v_ctorIdx_2199_, lean_object* v_t_2200_, lean_object* v_h_2201_, lean_object* v_k_2202_){
_start:
{
uint8_t v_t_boxed_2203_; lean_object* v_res_2204_; 
v_t_boxed_2203_ = lean_unbox(v_t_2200_);
v_res_2204_ = l_IO_TaskState_ctorElim(v_motive_2198_, v_ctorIdx_2199_, v_t_boxed_2203_, v_h_2201_, v_k_2202_);
lean_dec(v_k_2202_);
lean_dec(v_ctorIdx_2199_);
return v_res_2204_;
}
}
LEAN_EXPORT lean_object* l_IO_TaskState_waiting_elim___redArg(lean_object* v_waiting_2205_){
_start:
{
lean_inc(v_waiting_2205_);
return v_waiting_2205_;
}
}
LEAN_EXPORT lean_object* l_IO_TaskState_waiting_elim___redArg___boxed(lean_object* v_waiting_2206_){
_start:
{
lean_object* v_res_2207_; 
v_res_2207_ = l_IO_TaskState_waiting_elim___redArg(v_waiting_2206_);
lean_dec(v_waiting_2206_);
return v_res_2207_;
}
}
LEAN_EXPORT lean_object* l_IO_TaskState_waiting_elim(lean_object* v_motive_2208_, uint8_t v_t_2209_, lean_object* v_h_2210_, lean_object* v_waiting_2211_){
_start:
{
lean_inc(v_waiting_2211_);
return v_waiting_2211_;
}
}
LEAN_EXPORT lean_object* l_IO_TaskState_waiting_elim___boxed(lean_object* v_motive_2212_, lean_object* v_t_2213_, lean_object* v_h_2214_, lean_object* v_waiting_2215_){
_start:
{
uint8_t v_t_boxed_2216_; lean_object* v_res_2217_; 
v_t_boxed_2216_ = lean_unbox(v_t_2213_);
v_res_2217_ = l_IO_TaskState_waiting_elim(v_motive_2212_, v_t_boxed_2216_, v_h_2214_, v_waiting_2215_);
lean_dec(v_waiting_2215_);
return v_res_2217_;
}
}
LEAN_EXPORT lean_object* l_IO_TaskState_running_elim___redArg(lean_object* v_running_2218_){
_start:
{
lean_inc(v_running_2218_);
return v_running_2218_;
}
}
LEAN_EXPORT lean_object* l_IO_TaskState_running_elim___redArg___boxed(lean_object* v_running_2219_){
_start:
{
lean_object* v_res_2220_; 
v_res_2220_ = l_IO_TaskState_running_elim___redArg(v_running_2219_);
lean_dec(v_running_2219_);
return v_res_2220_;
}
}
LEAN_EXPORT lean_object* l_IO_TaskState_running_elim(lean_object* v_motive_2221_, uint8_t v_t_2222_, lean_object* v_h_2223_, lean_object* v_running_2224_){
_start:
{
lean_inc(v_running_2224_);
return v_running_2224_;
}
}
LEAN_EXPORT lean_object* l_IO_TaskState_running_elim___boxed(lean_object* v_motive_2225_, lean_object* v_t_2226_, lean_object* v_h_2227_, lean_object* v_running_2228_){
_start:
{
uint8_t v_t_boxed_2229_; lean_object* v_res_2230_; 
v_t_boxed_2229_ = lean_unbox(v_t_2226_);
v_res_2230_ = l_IO_TaskState_running_elim(v_motive_2225_, v_t_boxed_2229_, v_h_2227_, v_running_2228_);
lean_dec(v_running_2228_);
return v_res_2230_;
}
}
LEAN_EXPORT lean_object* l_IO_TaskState_finished_elim___redArg(lean_object* v_finished_2231_){
_start:
{
lean_inc(v_finished_2231_);
return v_finished_2231_;
}
}
LEAN_EXPORT lean_object* l_IO_TaskState_finished_elim___redArg___boxed(lean_object* v_finished_2232_){
_start:
{
lean_object* v_res_2233_; 
v_res_2233_ = l_IO_TaskState_finished_elim___redArg(v_finished_2232_);
lean_dec(v_finished_2232_);
return v_res_2233_;
}
}
LEAN_EXPORT lean_object* l_IO_TaskState_finished_elim(lean_object* v_motive_2234_, uint8_t v_t_2235_, lean_object* v_h_2236_, lean_object* v_finished_2237_){
_start:
{
lean_inc(v_finished_2237_);
return v_finished_2237_;
}
}
LEAN_EXPORT lean_object* l_IO_TaskState_finished_elim___boxed(lean_object* v_motive_2238_, lean_object* v_t_2239_, lean_object* v_h_2240_, lean_object* v_finished_2241_){
_start:
{
uint8_t v_t_boxed_2242_; lean_object* v_res_2243_; 
v_t_boxed_2242_ = lean_unbox(v_t_2239_);
v_res_2243_ = l_IO_TaskState_finished_elim(v_motive_2238_, v_t_boxed_2242_, v_h_2240_, v_finished_2241_);
lean_dec(v_finished_2241_);
return v_res_2243_;
}
}
static uint8_t _init_l_IO_instInhabitedTaskState_default(void){
_start:
{
uint8_t v___x_2244_; 
v___x_2244_ = 0;
return v___x_2244_;
}
}
static uint8_t _init_l_IO_instInhabitedTaskState(void){
_start:
{
uint8_t v___x_2245_; 
v___x_2245_ = 0;
return v___x_2245_;
}
}
static lean_object* _init_l_IO_instReprTaskState_repr___closed__6(void){
_start:
{
lean_object* v___x_2255_; lean_object* v___x_2256_; 
v___x_2255_ = lean_unsigned_to_nat(2u);
v___x_2256_ = lean_nat_to_int(v___x_2255_);
return v___x_2256_;
}
}
static lean_object* _init_l_IO_instReprTaskState_repr___closed__7(void){
_start:
{
lean_object* v___x_2257_; lean_object* v___x_2258_; 
v___x_2257_ = lean_unsigned_to_nat(1u);
v___x_2258_ = lean_nat_to_int(v___x_2257_);
return v___x_2258_;
}
}
LEAN_EXPORT lean_object* l_IO_instReprTaskState_repr(uint8_t v_x_2259_, lean_object* v_prec_2260_){
_start:
{
lean_object* v___y_2262_; lean_object* v___y_2269_; lean_object* v___y_2276_; 
switch(v_x_2259_)
{
case 0:
{
lean_object* v___x_2282_; uint8_t v___x_2283_; 
v___x_2282_ = lean_unsigned_to_nat(1024u);
v___x_2283_ = lean_nat_dec_le(v___x_2282_, v_prec_2260_);
if (v___x_2283_ == 0)
{
lean_object* v___x_2284_; 
v___x_2284_ = lean_obj_once(&l_IO_instReprTaskState_repr___closed__6, &l_IO_instReprTaskState_repr___closed__6_once, _init_l_IO_instReprTaskState_repr___closed__6);
v___y_2262_ = v___x_2284_;
goto v___jp_2261_;
}
else
{
lean_object* v___x_2285_; 
v___x_2285_ = lean_obj_once(&l_IO_instReprTaskState_repr___closed__7, &l_IO_instReprTaskState_repr___closed__7_once, _init_l_IO_instReprTaskState_repr___closed__7);
v___y_2262_ = v___x_2285_;
goto v___jp_2261_;
}
}
case 1:
{
lean_object* v___x_2286_; uint8_t v___x_2287_; 
v___x_2286_ = lean_unsigned_to_nat(1024u);
v___x_2287_ = lean_nat_dec_le(v___x_2286_, v_prec_2260_);
if (v___x_2287_ == 0)
{
lean_object* v___x_2288_; 
v___x_2288_ = lean_obj_once(&l_IO_instReprTaskState_repr___closed__6, &l_IO_instReprTaskState_repr___closed__6_once, _init_l_IO_instReprTaskState_repr___closed__6);
v___y_2269_ = v___x_2288_;
goto v___jp_2268_;
}
else
{
lean_object* v___x_2289_; 
v___x_2289_ = lean_obj_once(&l_IO_instReprTaskState_repr___closed__7, &l_IO_instReprTaskState_repr___closed__7_once, _init_l_IO_instReprTaskState_repr___closed__7);
v___y_2269_ = v___x_2289_;
goto v___jp_2268_;
}
}
default: 
{
lean_object* v___x_2290_; uint8_t v___x_2291_; 
v___x_2290_ = lean_unsigned_to_nat(1024u);
v___x_2291_ = lean_nat_dec_le(v___x_2290_, v_prec_2260_);
if (v___x_2291_ == 0)
{
lean_object* v___x_2292_; 
v___x_2292_ = lean_obj_once(&l_IO_instReprTaskState_repr___closed__6, &l_IO_instReprTaskState_repr___closed__6_once, _init_l_IO_instReprTaskState_repr___closed__6);
v___y_2276_ = v___x_2292_;
goto v___jp_2275_;
}
else
{
lean_object* v___x_2293_; 
v___x_2293_ = lean_obj_once(&l_IO_instReprTaskState_repr___closed__7, &l_IO_instReprTaskState_repr___closed__7_once, _init_l_IO_instReprTaskState_repr___closed__7);
v___y_2276_ = v___x_2293_;
goto v___jp_2275_;
}
}
}
v___jp_2261_:
{
lean_object* v___x_2263_; lean_object* v___x_2264_; uint8_t v___x_2265_; lean_object* v___x_2266_; lean_object* v___x_2267_; 
v___x_2263_ = ((lean_object*)(l_IO_instReprTaskState_repr___closed__1));
lean_inc(v___y_2262_);
v___x_2264_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2264_, 0, v___y_2262_);
lean_ctor_set(v___x_2264_, 1, v___x_2263_);
v___x_2265_ = 0;
v___x_2266_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2266_, 0, v___x_2264_);
lean_ctor_set_uint8(v___x_2266_, sizeof(void*)*1, v___x_2265_);
v___x_2267_ = l_Repr_addAppParen(v___x_2266_, v_prec_2260_);
return v___x_2267_;
}
v___jp_2268_:
{
lean_object* v___x_2270_; lean_object* v___x_2271_; uint8_t v___x_2272_; lean_object* v___x_2273_; lean_object* v___x_2274_; 
v___x_2270_ = ((lean_object*)(l_IO_instReprTaskState_repr___closed__3));
lean_inc(v___y_2269_);
v___x_2271_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2271_, 0, v___y_2269_);
lean_ctor_set(v___x_2271_, 1, v___x_2270_);
v___x_2272_ = 0;
v___x_2273_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2273_, 0, v___x_2271_);
lean_ctor_set_uint8(v___x_2273_, sizeof(void*)*1, v___x_2272_);
v___x_2274_ = l_Repr_addAppParen(v___x_2273_, v_prec_2260_);
return v___x_2274_;
}
v___jp_2275_:
{
lean_object* v___x_2277_; lean_object* v___x_2278_; uint8_t v___x_2279_; lean_object* v___x_2280_; lean_object* v___x_2281_; 
v___x_2277_ = ((lean_object*)(l_IO_instReprTaskState_repr___closed__5));
lean_inc(v___y_2276_);
v___x_2278_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2278_, 0, v___y_2276_);
lean_ctor_set(v___x_2278_, 1, v___x_2277_);
v___x_2279_ = 0;
v___x_2280_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2280_, 0, v___x_2278_);
lean_ctor_set_uint8(v___x_2280_, sizeof(void*)*1, v___x_2279_);
v___x_2281_ = l_Repr_addAppParen(v___x_2280_, v_prec_2260_);
return v___x_2281_;
}
}
}
LEAN_EXPORT lean_object* l_IO_instReprTaskState_repr___boxed(lean_object* v_x_2294_, lean_object* v_prec_2295_){
_start:
{
uint8_t v_x_171__boxed_2296_; lean_object* v_res_2297_; 
v_x_171__boxed_2296_ = lean_unbox(v_x_2294_);
v_res_2297_ = l_IO_instReprTaskState_repr(v_x_171__boxed_2296_, v_prec_2295_);
lean_dec(v_prec_2295_);
return v_res_2297_;
}
}
LEAN_EXPORT uint8_t l_IO_TaskState_ofNat(lean_object* v_n_2300_){
_start:
{
lean_object* v___x_2301_; uint8_t v___x_2302_; 
v___x_2301_ = lean_unsigned_to_nat(0u);
v___x_2302_ = lean_nat_dec_le(v_n_2300_, v___x_2301_);
if (v___x_2302_ == 0)
{
lean_object* v___x_2303_; uint8_t v___x_2304_; 
v___x_2303_ = lean_unsigned_to_nat(1u);
v___x_2304_ = lean_nat_dec_le(v_n_2300_, v___x_2303_);
if (v___x_2304_ == 0)
{
uint8_t v___x_2305_; 
v___x_2305_ = 2;
return v___x_2305_;
}
else
{
uint8_t v___x_2306_; 
v___x_2306_ = 1;
return v___x_2306_;
}
}
else
{
uint8_t v___x_2307_; 
v___x_2307_ = 0;
return v___x_2307_;
}
}
}
LEAN_EXPORT lean_object* l_IO_TaskState_ofNat___boxed(lean_object* v_n_2308_){
_start:
{
uint8_t v_res_2309_; lean_object* v_r_2310_; 
v_res_2309_ = l_IO_TaskState_ofNat(v_n_2308_);
lean_dec(v_n_2308_);
v_r_2310_ = lean_box(v_res_2309_);
return v_r_2310_;
}
}
LEAN_EXPORT uint8_t l_IO_instDecidableEqTaskState(uint8_t v_x_2311_, uint8_t v_y_2312_){
_start:
{
lean_object* v___x_2313_; lean_object* v___x_2314_; lean_object* v___x_2315_; lean_object* v___x_2316_; uint8_t v___x_2317_; 
v___x_2313_ = lean_box(v_x_2311_);
v___x_2314_ = lean_obj_tag_nat(v___x_2313_);
lean_dec(v___x_2313_);
v___x_2315_ = lean_box(v_y_2312_);
v___x_2316_ = lean_obj_tag_nat(v___x_2315_);
lean_dec(v___x_2315_);
v___x_2317_ = lean_nat_dec_eq(v___x_2314_, v___x_2316_);
return v___x_2317_;
}
}
LEAN_EXPORT lean_object* l_IO_instDecidableEqTaskState___boxed(lean_object* v_x_2318_, lean_object* v_y_2319_){
_start:
{
uint8_t v_x_23__boxed_2320_; uint8_t v_y_24__boxed_2321_; uint8_t v_res_2322_; lean_object* v_r_2323_; 
v_x_23__boxed_2320_ = lean_unbox(v_x_2318_);
v_y_24__boxed_2321_ = lean_unbox(v_y_2319_);
v_res_2322_ = l_IO_instDecidableEqTaskState(v_x_23__boxed_2320_, v_y_24__boxed_2321_);
v_r_2323_ = lean_box(v_res_2322_);
return v_r_2323_;
}
}
LEAN_EXPORT uint8_t l_IO_instOrdTaskState_ord(uint8_t v_x_2324_, uint8_t v_y_2325_){
_start:
{
lean_object* v___x_2326_; lean_object* v___x_2327_; lean_object* v___x_2328_; lean_object* v___x_2329_; uint8_t v___x_2330_; 
v___x_2326_ = lean_box(v_x_2324_);
v___x_2327_ = lean_obj_tag_nat(v___x_2326_);
lean_dec(v___x_2326_);
v___x_2328_ = lean_box(v_y_2325_);
v___x_2329_ = lean_obj_tag_nat(v___x_2328_);
lean_dec(v___x_2328_);
v___x_2330_ = lean_nat_dec_lt(v___x_2327_, v___x_2329_);
if (v___x_2330_ == 0)
{
uint8_t v___x_2331_; 
v___x_2331_ = lean_nat_dec_eq(v___x_2327_, v___x_2329_);
if (v___x_2331_ == 0)
{
uint8_t v___x_2332_; 
v___x_2332_ = 2;
return v___x_2332_;
}
else
{
uint8_t v___x_2333_; 
v___x_2333_ = 1;
return v___x_2333_;
}
}
else
{
uint8_t v___x_2334_; 
v___x_2334_ = 0;
return v___x_2334_;
}
}
}
LEAN_EXPORT lean_object* l_IO_instOrdTaskState_ord___boxed(lean_object* v_x_2335_, lean_object* v_y_2336_){
_start:
{
uint8_t v_x_33__boxed_2337_; uint8_t v_y_34__boxed_2338_; uint8_t v_res_2339_; lean_object* v_r_2340_; 
v_x_33__boxed_2337_ = lean_unbox(v_x_2335_);
v_y_34__boxed_2338_ = lean_unbox(v_y_2336_);
v_res_2339_ = l_IO_instOrdTaskState_ord(v_x_33__boxed_2337_, v_y_34__boxed_2338_);
v_r_2340_ = lean_box(v_res_2339_);
return v_r_2340_;
}
}
static lean_object* _init_l_IO_instLTTaskState(void){
_start:
{
lean_object* v___x_2343_; 
v___x_2343_ = lean_box(0);
return v___x_2343_;
}
}
static lean_object* _init_l_IO_instLETaskState(void){
_start:
{
lean_object* v___x_2344_; 
v___x_2344_ = lean_box(0);
return v___x_2344_;
}
}
LEAN_EXPORT uint8_t l_IO_instMinTaskState___lam__0(uint8_t v_x_2345_, uint8_t v_y_2346_){
_start:
{
uint8_t v___x_2347_; 
v___x_2347_ = l_IO_instOrdTaskState_ord(v_x_2345_, v_y_2346_);
if (v___x_2347_ == 2)
{
return v_y_2346_;
}
else
{
return v_x_2345_;
}
}
}
LEAN_EXPORT lean_object* l_IO_instMinTaskState___lam__0___boxed(lean_object* v_x_2348_, lean_object* v_y_2349_){
_start:
{
uint8_t v_x_boxed_2350_; uint8_t v_y_boxed_2351_; uint8_t v_res_2352_; lean_object* v_r_2353_; 
v_x_boxed_2350_ = lean_unbox(v_x_2348_);
v_y_boxed_2351_ = lean_unbox(v_y_2349_);
v_res_2352_ = l_IO_instMinTaskState___lam__0(v_x_boxed_2350_, v_y_boxed_2351_);
v_r_2353_ = lean_box(v_res_2352_);
return v_r_2353_;
}
}
LEAN_EXPORT uint8_t l_IO_instMaxTaskState___lam__0(uint8_t v_x_2356_, uint8_t v_y_2357_){
_start:
{
uint8_t v___x_2358_; 
v___x_2358_ = l_IO_instOrdTaskState_ord(v_x_2356_, v_y_2357_);
if (v___x_2358_ == 2)
{
return v_x_2356_;
}
else
{
return v_y_2357_;
}
}
}
LEAN_EXPORT lean_object* l_IO_instMaxTaskState___lam__0___boxed(lean_object* v_x_2359_, lean_object* v_y_2360_){
_start:
{
uint8_t v_x_boxed_2361_; uint8_t v_y_boxed_2362_; uint8_t v_res_2363_; lean_object* v_r_2364_; 
v_x_boxed_2361_ = lean_unbox(v_x_2359_);
v_y_boxed_2362_ = lean_unbox(v_y_2360_);
v_res_2363_ = l_IO_instMaxTaskState___lam__0(v_x_boxed_2361_, v_y_boxed_2362_);
v_r_2364_ = lean_box(v_res_2363_);
return v_r_2364_;
}
}
LEAN_EXPORT lean_object* l_IO_TaskState_toString(uint8_t v_x_2370_){
_start:
{
switch(v_x_2370_)
{
case 0:
{
lean_object* v___x_2371_; 
v___x_2371_ = ((lean_object*)(l_IO_TaskState_toString___closed__0));
return v___x_2371_;
}
case 1:
{
lean_object* v___x_2372_; 
v___x_2372_ = ((lean_object*)(l_IO_TaskState_toString___closed__1));
return v___x_2372_;
}
default: 
{
lean_object* v___x_2373_; 
v___x_2373_ = ((lean_object*)(l_IO_TaskState_toString___closed__2));
return v___x_2373_;
}
}
}
}
LEAN_EXPORT lean_object* l_IO_TaskState_toString___boxed(lean_object* v_x_2374_){
_start:
{
uint8_t v_x_31__boxed_2375_; lean_object* v_res_2376_; 
v_x_31__boxed_2375_ = lean_unbox(v_x_2374_);
v_res_2376_ = l_IO_TaskState_toString(v_x_31__boxed_2375_);
return v_res_2376_;
}
}
LEAN_EXPORT lean_object* l_IO_getTaskState___boxed(lean_object* v_00_u03b1_2382_, lean_object* v_a_00___x40___internal___hyg_2383_, lean_object* v_a_00___x40___internal___hyg_2384_){
_start:
{
uint8_t v_res_2385_; lean_object* v_r_2386_; 
v_res_2385_ = lean_io_get_task_state(v_a_00___x40___internal___hyg_2383_);
lean_dec_ref(v_a_00___x40___internal___hyg_2383_);
v_r_2386_ = lean_box(v_res_2385_);
return v_r_2386_;
}
}
LEAN_EXPORT uint8_t l_IO_hasFinished___redArg(lean_object* v_task_2387_){
_start:
{
uint8_t v___x_2389_; 
v___x_2389_ = lean_io_get_task_state(v_task_2387_);
if (v___x_2389_ == 2)
{
uint8_t v___x_2390_; 
v___x_2390_ = 1;
return v___x_2390_;
}
else
{
uint8_t v___x_2391_; 
v___x_2391_ = 0;
return v___x_2391_;
}
}
}
LEAN_EXPORT lean_object* l_IO_hasFinished___redArg___boxed(lean_object* v_task_2392_, lean_object* v_a_2393_){
_start:
{
uint8_t v_res_2394_; lean_object* v_r_2395_; 
v_res_2394_ = l_IO_hasFinished___redArg(v_task_2392_);
lean_dec_ref(v_task_2392_);
v_r_2395_ = lean_box(v_res_2394_);
return v_r_2395_;
}
}
LEAN_EXPORT uint8_t l_IO_hasFinished(lean_object* v_00_u03b1_2396_, lean_object* v_task_2397_){
_start:
{
uint8_t v___x_2399_; 
v___x_2399_ = lean_io_get_task_state(v_task_2397_);
if (v___x_2399_ == 2)
{
uint8_t v___x_2400_; 
v___x_2400_ = 1;
return v___x_2400_;
}
else
{
uint8_t v___x_2401_; 
v___x_2401_ = 0;
return v___x_2401_;
}
}
}
LEAN_EXPORT lean_object* l_IO_hasFinished___boxed(lean_object* v_00_u03b1_2402_, lean_object* v_task_2403_, lean_object* v_a_2404_){
_start:
{
uint8_t v_res_2405_; lean_object* v_r_2406_; 
v_res_2405_ = l_IO_hasFinished(v_00_u03b1_2402_, v_task_2403_);
lean_dec_ref(v_task_2403_);
v_r_2406_ = lean_box(v_res_2405_);
return v_r_2406_;
}
}
LEAN_EXPORT lean_object* l_IO_wait___boxed(lean_object* v_00_u03b1_2410_, lean_object* v_t_2411_, lean_object* v_a_00___x40___internal___hyg_2412_){
_start:
{
lean_object* v_res_2413_; 
v_res_2413_ = lean_io_wait(v_t_2411_);
return v_res_2413_;
}
}
static lean_object* _init_l_IO_waitAny___auto__1___closed__12(void){
_start:
{
lean_object* v___x_2440_; lean_object* v___x_2441_; 
v___x_2440_ = ((lean_object*)(l_IO_waitAny___auto__1___closed__10));
v___x_2441_ = l_Lean_mkAtom(v___x_2440_);
return v___x_2441_;
}
}
static lean_object* _init_l_IO_waitAny___auto__1___closed__13(void){
_start:
{
lean_object* v___x_2442_; lean_object* v___x_2443_; lean_object* v___x_2444_; 
v___x_2442_ = lean_obj_once(&l_IO_waitAny___auto__1___closed__12, &l_IO_waitAny___auto__1___closed__12_once, _init_l_IO_waitAny___auto__1___closed__12);
v___x_2443_ = ((lean_object*)(l_IO_waitAny___auto__1___closed__5));
v___x_2444_ = lean_array_push(v___x_2443_, v___x_2442_);
return v___x_2444_;
}
}
static lean_object* _init_l_IO_waitAny___auto__1___closed__23(void){
_start:
{
lean_object* v___x_2467_; lean_object* v___x_2468_; lean_object* v___x_2469_; 
v___x_2467_ = ((lean_object*)(l_IO_waitAny___auto__1___closed__22));
v___x_2468_ = ((lean_object*)(l_IO_waitAny___auto__1___closed__5));
v___x_2469_ = lean_array_push(v___x_2468_, v___x_2467_);
return v___x_2469_;
}
}
static lean_object* _init_l_IO_waitAny___auto__1___closed__27(void){
_start:
{
lean_object* v___x_2477_; lean_object* v___x_2478_; 
v___x_2477_ = ((lean_object*)(l_IO_waitAny___auto__1___closed__26));
v___x_2478_ = l_Lean_mkAtom(v___x_2477_);
return v___x_2478_;
}
}
static lean_object* _init_l_IO_waitAny___auto__1___closed__28(void){
_start:
{
lean_object* v___x_2479_; lean_object* v___x_2480_; lean_object* v___x_2481_; 
v___x_2479_ = lean_obj_once(&l_IO_waitAny___auto__1___closed__27, &l_IO_waitAny___auto__1___closed__27_once, _init_l_IO_waitAny___auto__1___closed__27);
v___x_2480_ = ((lean_object*)(l_IO_waitAny___auto__1___closed__5));
v___x_2481_ = lean_array_push(v___x_2480_, v___x_2479_);
return v___x_2481_;
}
}
static lean_object* _init_l_IO_waitAny___auto__1___closed__29(void){
_start:
{
lean_object* v___x_2482_; lean_object* v___x_2483_; lean_object* v___x_2484_; lean_object* v___x_2485_; 
v___x_2482_ = lean_obj_once(&l_IO_waitAny___auto__1___closed__28, &l_IO_waitAny___auto__1___closed__28_once, _init_l_IO_waitAny___auto__1___closed__28);
v___x_2483_ = ((lean_object*)(l_IO_waitAny___auto__1___closed__25));
v___x_2484_ = lean_box(2);
v___x_2485_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2485_, 0, v___x_2484_);
lean_ctor_set(v___x_2485_, 1, v___x_2483_);
lean_ctor_set(v___x_2485_, 2, v___x_2482_);
return v___x_2485_;
}
}
static lean_object* _init_l_IO_waitAny___auto__1___closed__30(void){
_start:
{
lean_object* v___x_2486_; lean_object* v___x_2487_; lean_object* v___x_2488_; 
v___x_2486_ = lean_obj_once(&l_IO_waitAny___auto__1___closed__29, &l_IO_waitAny___auto__1___closed__29_once, _init_l_IO_waitAny___auto__1___closed__29);
v___x_2487_ = ((lean_object*)(l_IO_waitAny___auto__1___closed__5));
v___x_2488_ = lean_array_push(v___x_2487_, v___x_2486_);
return v___x_2488_;
}
}
static lean_object* _init_l_IO_waitAny___auto__1___closed__31(void){
_start:
{
lean_object* v___x_2489_; lean_object* v___x_2490_; lean_object* v___x_2491_; lean_object* v___x_2492_; 
v___x_2489_ = lean_obj_once(&l_IO_waitAny___auto__1___closed__30, &l_IO_waitAny___auto__1___closed__30_once, _init_l_IO_waitAny___auto__1___closed__30);
v___x_2490_ = ((lean_object*)(l_IO_waitAny___auto__1___closed__9));
v___x_2491_ = lean_box(2);
v___x_2492_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2492_, 0, v___x_2491_);
lean_ctor_set(v___x_2492_, 1, v___x_2490_);
lean_ctor_set(v___x_2492_, 2, v___x_2489_);
return v___x_2492_;
}
}
static lean_object* _init_l_IO_waitAny___auto__1___closed__32(void){
_start:
{
lean_object* v___x_2493_; lean_object* v___x_2494_; lean_object* v___x_2495_; 
v___x_2493_ = lean_obj_once(&l_IO_waitAny___auto__1___closed__31, &l_IO_waitAny___auto__1___closed__31_once, _init_l_IO_waitAny___auto__1___closed__31);
v___x_2494_ = lean_obj_once(&l_IO_waitAny___auto__1___closed__23, &l_IO_waitAny___auto__1___closed__23_once, _init_l_IO_waitAny___auto__1___closed__23);
v___x_2495_ = lean_array_push(v___x_2494_, v___x_2493_);
return v___x_2495_;
}
}
static lean_object* _init_l_IO_waitAny___auto__1___closed__33(void){
_start:
{
lean_object* v___x_2496_; lean_object* v___x_2497_; lean_object* v___x_2498_; lean_object* v___x_2499_; 
v___x_2496_ = lean_obj_once(&l_IO_waitAny___auto__1___closed__32, &l_IO_waitAny___auto__1___closed__32_once, _init_l_IO_waitAny___auto__1___closed__32);
v___x_2497_ = ((lean_object*)(l_IO_waitAny___auto__1___closed__16));
v___x_2498_ = lean_box(2);
v___x_2499_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2499_, 0, v___x_2498_);
lean_ctor_set(v___x_2499_, 1, v___x_2497_);
lean_ctor_set(v___x_2499_, 2, v___x_2496_);
return v___x_2499_;
}
}
static lean_object* _init_l_IO_waitAny___auto__1___closed__34(void){
_start:
{
lean_object* v___x_2500_; lean_object* v___x_2501_; lean_object* v___x_2502_; 
v___x_2500_ = lean_obj_once(&l_IO_waitAny___auto__1___closed__33, &l_IO_waitAny___auto__1___closed__33_once, _init_l_IO_waitAny___auto__1___closed__33);
v___x_2501_ = lean_obj_once(&l_IO_waitAny___auto__1___closed__13, &l_IO_waitAny___auto__1___closed__13_once, _init_l_IO_waitAny___auto__1___closed__13);
v___x_2502_ = lean_array_push(v___x_2501_, v___x_2500_);
return v___x_2502_;
}
}
static lean_object* _init_l_IO_waitAny___auto__1___closed__35(void){
_start:
{
lean_object* v___x_2503_; lean_object* v___x_2504_; lean_object* v___x_2505_; lean_object* v___x_2506_; 
v___x_2503_ = lean_obj_once(&l_IO_waitAny___auto__1___closed__34, &l_IO_waitAny___auto__1___closed__34_once, _init_l_IO_waitAny___auto__1___closed__34);
v___x_2504_ = ((lean_object*)(l_IO_waitAny___auto__1___closed__11));
v___x_2505_ = lean_box(2);
v___x_2506_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2506_, 0, v___x_2505_);
lean_ctor_set(v___x_2506_, 1, v___x_2504_);
lean_ctor_set(v___x_2506_, 2, v___x_2503_);
return v___x_2506_;
}
}
static lean_object* _init_l_IO_waitAny___auto__1___closed__36(void){
_start:
{
lean_object* v___x_2507_; lean_object* v___x_2508_; lean_object* v___x_2509_; 
v___x_2507_ = lean_obj_once(&l_IO_waitAny___auto__1___closed__35, &l_IO_waitAny___auto__1___closed__35_once, _init_l_IO_waitAny___auto__1___closed__35);
v___x_2508_ = ((lean_object*)(l_IO_waitAny___auto__1___closed__5));
v___x_2509_ = lean_array_push(v___x_2508_, v___x_2507_);
return v___x_2509_;
}
}
static lean_object* _init_l_IO_waitAny___auto__1___closed__37(void){
_start:
{
lean_object* v___x_2510_; lean_object* v___x_2511_; lean_object* v___x_2512_; lean_object* v___x_2513_; 
v___x_2510_ = lean_obj_once(&l_IO_waitAny___auto__1___closed__36, &l_IO_waitAny___auto__1___closed__36_once, _init_l_IO_waitAny___auto__1___closed__36);
v___x_2511_ = ((lean_object*)(l_IO_waitAny___auto__1___closed__9));
v___x_2512_ = lean_box(2);
v___x_2513_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2513_, 0, v___x_2512_);
lean_ctor_set(v___x_2513_, 1, v___x_2511_);
lean_ctor_set(v___x_2513_, 2, v___x_2510_);
return v___x_2513_;
}
}
static lean_object* _init_l_IO_waitAny___auto__1___closed__38(void){
_start:
{
lean_object* v___x_2514_; lean_object* v___x_2515_; lean_object* v___x_2516_; 
v___x_2514_ = lean_obj_once(&l_IO_waitAny___auto__1___closed__37, &l_IO_waitAny___auto__1___closed__37_once, _init_l_IO_waitAny___auto__1___closed__37);
v___x_2515_ = ((lean_object*)(l_IO_waitAny___auto__1___closed__5));
v___x_2516_ = lean_array_push(v___x_2515_, v___x_2514_);
return v___x_2516_;
}
}
static lean_object* _init_l_IO_waitAny___auto__1___closed__39(void){
_start:
{
lean_object* v___x_2517_; lean_object* v___x_2518_; lean_object* v___x_2519_; lean_object* v___x_2520_; 
v___x_2517_ = lean_obj_once(&l_IO_waitAny___auto__1___closed__38, &l_IO_waitAny___auto__1___closed__38_once, _init_l_IO_waitAny___auto__1___closed__38);
v___x_2518_ = ((lean_object*)(l_IO_waitAny___auto__1___closed__7));
v___x_2519_ = lean_box(2);
v___x_2520_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2520_, 0, v___x_2519_);
lean_ctor_set(v___x_2520_, 1, v___x_2518_);
lean_ctor_set(v___x_2520_, 2, v___x_2517_);
return v___x_2520_;
}
}
static lean_object* _init_l_IO_waitAny___auto__1___closed__40(void){
_start:
{
lean_object* v___x_2521_; lean_object* v___x_2522_; lean_object* v___x_2523_; 
v___x_2521_ = lean_obj_once(&l_IO_waitAny___auto__1___closed__39, &l_IO_waitAny___auto__1___closed__39_once, _init_l_IO_waitAny___auto__1___closed__39);
v___x_2522_ = ((lean_object*)(l_IO_waitAny___auto__1___closed__5));
v___x_2523_ = lean_array_push(v___x_2522_, v___x_2521_);
return v___x_2523_;
}
}
static lean_object* _init_l_IO_waitAny___auto__1___closed__41(void){
_start:
{
lean_object* v___x_2524_; lean_object* v___x_2525_; lean_object* v___x_2526_; lean_object* v___x_2527_; 
v___x_2524_ = lean_obj_once(&l_IO_waitAny___auto__1___closed__40, &l_IO_waitAny___auto__1___closed__40_once, _init_l_IO_waitAny___auto__1___closed__40);
v___x_2525_ = ((lean_object*)(l_IO_waitAny___auto__1___closed__4));
v___x_2526_ = lean_box(2);
v___x_2527_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2527_, 0, v___x_2526_);
lean_ctor_set(v___x_2527_, 1, v___x_2525_);
lean_ctor_set(v___x_2527_, 2, v___x_2524_);
return v___x_2527_;
}
}
static lean_object* _init_l_IO_waitAny___auto__1(void){
_start:
{
lean_object* v___x_2528_; 
v___x_2528_ = lean_obj_once(&l_IO_waitAny___auto__1___closed__41, &l_IO_waitAny___auto__1___closed__41_once, _init_l_IO_waitAny___auto__1___closed__41);
return v___x_2528_;
}
}
LEAN_EXPORT lean_object* l_IO_waitAny___boxed(lean_object* v_00_u03b1_2533_, lean_object* v_tasks_2534_, lean_object* v_h_2535_, lean_object* v_a_00___x40___internal___hyg_2536_){
_start:
{
lean_object* v_res_2537_; 
v_res_2537_ = lean_io_wait_any(v_tasks_2534_);
lean_dec(v_tasks_2534_);
return v_res_2537_;
}
}
static lean_object* _init_l_IO_waitAny_x27___auto__1(void){
_start:
{
lean_object* v___x_2538_; 
v___x_2538_ = lean_obj_once(&l_IO_waitAny___auto__1___closed__41, &l_IO_waitAny___auto__1___closed__41_once, _init_l_IO_waitAny___auto__1___closed__41);
return v___x_2538_;
}
}
LEAN_EXPORT lean_object* l_List_mapIdx_go___at___00IO_waitAny_x27_spec__0___redArg___lam__0(lean_object* v___x_2539_, lean_object* v_a_2540_){
_start:
{
lean_object* v___x_2541_; 
v___x_2541_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2541_, 0, v___x_2539_);
lean_ctor_set(v___x_2541_, 1, v_a_2540_);
return v___x_2541_;
}
}
LEAN_EXPORT lean_object* l_List_mapIdx_go___at___00IO_waitAny_x27_spec__0___redArg(lean_object* v_a_2542_, lean_object* v_a_2543_){
_start:
{
if (lean_obj_tag(v_a_2542_) == 0)
{
lean_object* v___x_2544_; 
v___x_2544_ = lean_array_to_list(v_a_2543_);
return v___x_2544_;
}
else
{
lean_object* v_head_2545_; lean_object* v_tail_2546_; lean_object* v___x_2547_; lean_object* v___f_2548_; lean_object* v___x_2549_; uint8_t v___x_2550_; lean_object* v___x_2551_; lean_object* v___x_2552_; 
v_head_2545_ = lean_ctor_get(v_a_2542_, 0);
lean_inc(v_head_2545_);
v_tail_2546_ = lean_ctor_get(v_a_2542_, 1);
lean_inc(v_tail_2546_);
lean_dec_ref_known(v_a_2542_, 2);
v___x_2547_ = lean_array_get_size(v_a_2543_);
v___f_2548_ = lean_alloc_closure((void*)(l_List_mapIdx_go___at___00IO_waitAny_x27_spec__0___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2548_, 0, v___x_2547_);
v___x_2549_ = lean_unsigned_to_nat(0u);
v___x_2550_ = 1;
v___x_2551_ = lean_task_map(v___f_2548_, v_head_2545_, v___x_2549_, v___x_2550_);
v___x_2552_ = lean_array_push(v_a_2543_, v___x_2551_);
v_a_2542_ = v_tail_2546_;
v_a_2543_ = v___x_2552_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_IO_waitAny_x27___redArg(lean_object* v_tasks_2556_){
_start:
{
lean_object* v___x_2558_; lean_object* v___x_2559_; lean_object* v___x_2560_; lean_object* v_fst_2561_; lean_object* v_snd_2562_; lean_object* v___x_2564_; uint8_t v_isShared_2565_; uint8_t v_isSharedCheck_2570_; 
v___x_2558_ = ((lean_object*)(l_IO_waitAny_x27___redArg___closed__0));
lean_inc(v_tasks_2556_);
v___x_2559_ = l_List_mapIdx_go___at___00IO_waitAny_x27_spec__0___redArg(v_tasks_2556_, v___x_2558_);
v___x_2560_ = lean_io_wait_any(v___x_2559_);
lean_dec(v___x_2559_);
v_fst_2561_ = lean_ctor_get(v___x_2560_, 0);
v_snd_2562_ = lean_ctor_get(v___x_2560_, 1);
v_isSharedCheck_2570_ = !lean_is_exclusive(v___x_2560_);
if (v_isSharedCheck_2570_ == 0)
{
v___x_2564_ = v___x_2560_;
v_isShared_2565_ = v_isSharedCheck_2570_;
goto v_resetjp_2563_;
}
else
{
lean_inc(v_snd_2562_);
lean_inc(v_fst_2561_);
lean_dec(v___x_2560_);
v___x_2564_ = lean_box(0);
v_isShared_2565_ = v_isSharedCheck_2570_;
goto v_resetjp_2563_;
}
v_resetjp_2563_:
{
lean_object* v___x_2566_; lean_object* v___x_2568_; 
lean_inc(v_tasks_2556_);
v___x_2566_ = l___private_Init_Data_List_Impl_0__List_eraseIdxTR_go(lean_box(0), v_tasks_2556_, v_tasks_2556_, v_fst_2561_, v___x_2558_);
lean_dec(v_tasks_2556_);
if (v_isShared_2565_ == 0)
{
lean_ctor_set(v___x_2564_, 1, v___x_2566_);
lean_ctor_set(v___x_2564_, 0, v_snd_2562_);
v___x_2568_ = v___x_2564_;
goto v_reusejp_2567_;
}
else
{
lean_object* v_reuseFailAlloc_2569_; 
v_reuseFailAlloc_2569_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2569_, 0, v_snd_2562_);
lean_ctor_set(v_reuseFailAlloc_2569_, 1, v___x_2566_);
v___x_2568_ = v_reuseFailAlloc_2569_;
goto v_reusejp_2567_;
}
v_reusejp_2567_:
{
return v___x_2568_;
}
}
}
}
LEAN_EXPORT lean_object* l_IO_waitAny_x27___redArg___boxed(lean_object* v_tasks_2571_, lean_object* v_a_2572_){
_start:
{
lean_object* v_res_2573_; 
v_res_2573_ = l_IO_waitAny_x27___redArg(v_tasks_2571_);
return v_res_2573_;
}
}
LEAN_EXPORT lean_object* l_IO_waitAny_x27(lean_object* v_00_u03b1_2574_, lean_object* v_tasks_2575_, lean_object* v_h_2576_){
_start:
{
lean_object* v___x_2578_; 
v___x_2578_ = l_IO_waitAny_x27___redArg(v_tasks_2575_);
return v___x_2578_;
}
}
LEAN_EXPORT lean_object* l_IO_waitAny_x27___boxed(lean_object* v_00_u03b1_2579_, lean_object* v_tasks_2580_, lean_object* v_h_2581_, lean_object* v_a_2582_){
_start:
{
lean_object* v_res_2583_; 
v_res_2583_ = l_IO_waitAny_x27(v_00_u03b1_2579_, v_tasks_2580_, v_h_2581_);
return v_res_2583_;
}
}
LEAN_EXPORT lean_object* l_List_mapIdx_go___at___00IO_waitAny_x27_spec__0(lean_object* v_00_u03b1_2584_, lean_object* v_a_2585_, lean_object* v_a_2586_){
_start:
{
lean_object* v___x_2587_; 
v___x_2587_ = l_List_mapIdx_go___at___00IO_waitAny_x27_spec__0___redArg(v_a_2585_, v_a_2586_);
return v___x_2587_;
}
}
LEAN_EXPORT lean_object* l_IO_getNumHeartbeats___boxed(lean_object* v_a_00___x40___internal___hyg_2589_){
_start:
{
lean_object* v_res_2590_; 
v_res_2590_ = lean_io_get_num_heartbeats();
return v_res_2590_;
}
}
LEAN_EXPORT lean_object* l_IO_getNumHeartbeatsUnobserved___boxed(lean_object* v_a_00___x40___internal___hyg_2592_){
_start:
{
lean_object* v_res_2593_; 
v_res_2593_ = lean_io_get_num_heartbeats_unobserved();
return v_res_2593_;
}
}
LEAN_EXPORT lean_object* l_IO_setNumHeartbeats___boxed(lean_object* v_count_2596_, lean_object* v_a_00___x40___internal___hyg_2597_){
_start:
{
lean_object* v_res_2598_; 
v_res_2598_ = lean_io_set_heartbeats(v_count_2596_);
return v_res_2598_;
}
}
LEAN_EXPORT lean_object* l_IO_addHeartbeats(lean_object* v_count_2599_){
_start:
{
lean_object* v___x_2601_; lean_object* v___x_2602_; lean_object* v___x_2603_; 
v___x_2601_ = lean_io_get_num_heartbeats_unobserved();
v___x_2602_ = lean_nat_add(v___x_2601_, v_count_2599_);
lean_dec(v___x_2601_);
v___x_2603_ = lean_io_set_heartbeats(v___x_2602_);
return v___x_2603_;
}
}
LEAN_EXPORT lean_object* l_IO_addHeartbeats___boxed(lean_object* v_count_2604_, lean_object* v_a_2605_){
_start:
{
lean_object* v_res_2606_; 
v_res_2606_ = l_IO_addHeartbeats(v_count_2604_);
lean_dec(v_count_2604_);
return v_res_2606_;
}
}
LEAN_EXPORT lean_object* l_IO_observeBoundary___boxed(lean_object* v_kind_2610_, lean_object* v_detail_2611_, lean_object* v_a_00___x40___internal___hyg_2612_){
_start:
{
lean_object* v_res_2613_; 
v_res_2613_ = lean_io_observe_boundary(v_kind_2610_, v_detail_2611_);
lean_dec_ref(v_detail_2611_);
lean_dec_ref(v_kind_2610_);
return v_res_2613_;
}
}
LEAN_EXPORT lean_object* l_IO_beginBoundaryExemption___boxed(lean_object* v_a_00___x40___internal___hyg_2615_){
_start:
{
lean_object* v_res_2616_; 
v_res_2616_ = lean_io_boundary_exempt_begin();
return v_res_2616_;
}
}
LEAN_EXPORT lean_object* l_IO_endBoundaryExemption___boxed(lean_object* v_a_00___x40___internal___hyg_2618_){
_start:
{
lean_object* v_res_2619_; 
v_res_2619_ = lean_io_boundary_exempt_end();
return v_res_2619_;
}
}
LEAN_EXPORT lean_object* l_IO_withoutBoundaryObservation___redArg___lam__0(lean_object* v_x_2620_){
_start:
{
lean_object* v_fst_2621_; 
v_fst_2621_ = lean_ctor_get(v_x_2620_, 0);
lean_inc(v_fst_2621_);
return v_fst_2621_;
}
}
LEAN_EXPORT lean_object* l_IO_withoutBoundaryObservation___redArg___lam__0___boxed(lean_object* v_x_2622_){
_start:
{
lean_object* v_res_2623_; 
v_res_2623_ = l_IO_withoutBoundaryObservation___redArg___lam__0(v_x_2622_);
lean_dec_ref(v_x_2622_);
return v_res_2623_;
}
}
LEAN_EXPORT lean_object* l_IO_withoutBoundaryObservation___redArg___lam__1(lean_object* v___x_2624_, lean_object* v_x_2625_){
_start:
{
lean_inc(v___x_2624_);
return v___x_2624_;
}
}
LEAN_EXPORT lean_object* l_IO_withoutBoundaryObservation___redArg___lam__1___boxed(lean_object* v___x_2626_, lean_object* v_x_2627_){
_start:
{
lean_object* v_res_2628_; 
v_res_2628_ = l_IO_withoutBoundaryObservation___redArg___lam__1(v___x_2626_, v_x_2627_);
lean_dec(v_x_2627_);
lean_dec(v___x_2626_);
return v_res_2628_;
}
}
LEAN_EXPORT lean_object* l_IO_withoutBoundaryObservation___redArg___lam__2(lean_object* v_toFunctor_2630_, lean_object* v_inst_2631_, lean_object* v_inst_2632_, lean_object* v_x_2633_, lean_object* v___f_2634_, lean_object* v_____r_2635_){
_start:
{
lean_object* v_map_2636_; lean_object* v___x_2637_; lean_object* v___x_2638_; lean_object* v___f_2639_; lean_object* v_y_2640_; lean_object* v___x_2641_; 
v_map_2636_ = lean_ctor_get(v_toFunctor_2630_, 0);
lean_inc(v_map_2636_);
lean_dec_ref(v_toFunctor_2630_);
v___x_2637_ = ((lean_object*)(l_IO_withoutBoundaryObservation___redArg___lam__2___closed__0));
v___x_2638_ = lean_apply_2(v_inst_2631_, lean_box(0), v___x_2637_);
v___f_2639_ = lean_alloc_closure((void*)(l_IO_withoutBoundaryObservation___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_2639_, 0, v___x_2638_);
v_y_2640_ = lean_apply_4(v_inst_2632_, lean_box(0), lean_box(0), v_x_2633_, v___f_2639_);
v___x_2641_ = lean_apply_4(v_map_2636_, lean_box(0), lean_box(0), v___f_2634_, v_y_2640_);
return v___x_2641_;
}
}
LEAN_EXPORT lean_object* l_IO_withoutBoundaryObservation___redArg(lean_object* v_inst_2644_, lean_object* v_inst_2645_, lean_object* v_inst_2646_, lean_object* v_x_2647_){
_start:
{
lean_object* v_toApplicative_2648_; lean_object* v_toBind_2649_; lean_object* v_toFunctor_2650_; lean_object* v___f_2651_; lean_object* v___x_2652_; lean_object* v___x_2653_; lean_object* v___f_2654_; lean_object* v___x_2655_; 
v_toApplicative_2648_ = lean_ctor_get(v_inst_2644_, 0);
lean_inc_ref(v_toApplicative_2648_);
v_toBind_2649_ = lean_ctor_get(v_inst_2644_, 1);
lean_inc(v_toBind_2649_);
lean_dec_ref(v_inst_2644_);
v_toFunctor_2650_ = lean_ctor_get(v_toApplicative_2648_, 0);
lean_inc_ref(v_toFunctor_2650_);
lean_dec_ref(v_toApplicative_2648_);
v___f_2651_ = ((lean_object*)(l_IO_withoutBoundaryObservation___redArg___closed__0));
v___x_2652_ = ((lean_object*)(l_IO_withoutBoundaryObservation___redArg___closed__1));
lean_inc(v_inst_2646_);
v___x_2653_ = lean_apply_2(v_inst_2646_, lean_box(0), v___x_2652_);
v___f_2654_ = lean_alloc_closure((void*)(l_IO_withoutBoundaryObservation___redArg___lam__2), 6, 5);
lean_closure_set(v___f_2654_, 0, v_toFunctor_2650_);
lean_closure_set(v___f_2654_, 1, v_inst_2646_);
lean_closure_set(v___f_2654_, 2, v_inst_2645_);
lean_closure_set(v___f_2654_, 3, v_x_2647_);
lean_closure_set(v___f_2654_, 4, v___f_2651_);
v___x_2655_ = lean_apply_4(v_toBind_2649_, lean_box(0), lean_box(0), v___x_2653_, v___f_2654_);
return v___x_2655_;
}
}
LEAN_EXPORT lean_object* l_IO_withoutBoundaryObservation(lean_object* v_m_2656_, lean_object* v_00_u03b1_2657_, lean_object* v_inst_2658_, lean_object* v_inst_2659_, lean_object* v_inst_2660_, lean_object* v_x_2661_){
_start:
{
lean_object* v_toApplicative_2662_; lean_object* v_toBind_2663_; lean_object* v_toFunctor_2664_; lean_object* v___f_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; lean_object* v___f_2668_; lean_object* v___x_2669_; 
v_toApplicative_2662_ = lean_ctor_get(v_inst_2658_, 0);
lean_inc_ref(v_toApplicative_2662_);
v_toBind_2663_ = lean_ctor_get(v_inst_2658_, 1);
lean_inc(v_toBind_2663_);
lean_dec_ref(v_inst_2658_);
v_toFunctor_2664_ = lean_ctor_get(v_toApplicative_2662_, 0);
lean_inc_ref(v_toFunctor_2664_);
lean_dec_ref(v_toApplicative_2662_);
v___f_2665_ = ((lean_object*)(l_IO_withoutBoundaryObservation___redArg___closed__0));
v___x_2666_ = ((lean_object*)(l_IO_withoutBoundaryObservation___redArg___closed__1));
lean_inc(v_inst_2660_);
v___x_2667_ = lean_apply_2(v_inst_2660_, lean_box(0), v___x_2666_);
v___f_2668_ = lean_alloc_closure((void*)(l_IO_withoutBoundaryObservation___redArg___lam__2), 6, 5);
lean_closure_set(v___f_2668_, 0, v_toFunctor_2664_);
lean_closure_set(v___f_2668_, 1, v_inst_2660_);
lean_closure_set(v___f_2668_, 2, v_inst_2659_);
lean_closure_set(v___f_2668_, 3, v_x_2661_);
lean_closure_set(v___f_2668_, 4, v___f_2665_);
v___x_2669_ = lean_apply_4(v_toBind_2663_, lean_box(0), lean_box(0), v___x_2667_, v___f_2668_);
return v___x_2669_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Mode_ctorIdx___impl(uint8_t v_x_2670_){
_start:
{
lean_object* v___x_2671_; lean_object* v___x_2672_; 
v___x_2671_ = lean_box(v_x_2670_);
v___x_2672_ = lean_obj_tag_nat(v___x_2671_);
lean_dec(v___x_2671_);
return v___x_2672_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Mode_ctorIdx___impl___boxed(lean_object* v_x_2673_){
_start:
{
uint8_t v_x_4__boxed_2674_; lean_object* v_res_2675_; 
v_x_4__boxed_2674_ = lean_unbox(v_x_2673_);
v_res_2675_ = l_IO_FS_Mode_ctorIdx___impl(v_x_4__boxed_2674_);
return v_res_2675_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Mode_ctorElim___redArg(lean_object* v_k_2676_){
_start:
{
lean_inc(v_k_2676_);
return v_k_2676_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Mode_ctorElim___redArg___boxed(lean_object* v_k_2677_){
_start:
{
lean_object* v_res_2678_; 
v_res_2678_ = l_IO_FS_Mode_ctorElim___redArg(v_k_2677_);
lean_dec(v_k_2677_);
return v_res_2678_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Mode_ctorElim(lean_object* v_motive_2679_, lean_object* v_ctorIdx_2680_, uint8_t v_t_2681_, lean_object* v_h_2682_, lean_object* v_k_2683_){
_start:
{
lean_inc(v_k_2683_);
return v_k_2683_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Mode_ctorElim___boxed(lean_object* v_motive_2684_, lean_object* v_ctorIdx_2685_, lean_object* v_t_2686_, lean_object* v_h_2687_, lean_object* v_k_2688_){
_start:
{
uint8_t v_t_boxed_2689_; lean_object* v_res_2690_; 
v_t_boxed_2689_ = lean_unbox(v_t_2686_);
v_res_2690_ = l_IO_FS_Mode_ctorElim(v_motive_2684_, v_ctorIdx_2685_, v_t_boxed_2689_, v_h_2687_, v_k_2688_);
lean_dec(v_k_2688_);
lean_dec(v_ctorIdx_2685_);
return v_res_2690_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Mode_read_elim___redArg(lean_object* v_read_2691_){
_start:
{
lean_inc(v_read_2691_);
return v_read_2691_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Mode_read_elim___redArg___boxed(lean_object* v_read_2692_){
_start:
{
lean_object* v_res_2693_; 
v_res_2693_ = l_IO_FS_Mode_read_elim___redArg(v_read_2692_);
lean_dec(v_read_2692_);
return v_res_2693_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Mode_read_elim(lean_object* v_motive_2694_, uint8_t v_t_2695_, lean_object* v_h_2696_, lean_object* v_read_2697_){
_start:
{
lean_inc(v_read_2697_);
return v_read_2697_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Mode_read_elim___boxed(lean_object* v_motive_2698_, lean_object* v_t_2699_, lean_object* v_h_2700_, lean_object* v_read_2701_){
_start:
{
uint8_t v_t_boxed_2702_; lean_object* v_res_2703_; 
v_t_boxed_2702_ = lean_unbox(v_t_2699_);
v_res_2703_ = l_IO_FS_Mode_read_elim(v_motive_2698_, v_t_boxed_2702_, v_h_2700_, v_read_2701_);
lean_dec(v_read_2701_);
return v_res_2703_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Mode_write_elim___redArg(lean_object* v_write_2704_){
_start:
{
lean_inc(v_write_2704_);
return v_write_2704_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Mode_write_elim___redArg___boxed(lean_object* v_write_2705_){
_start:
{
lean_object* v_res_2706_; 
v_res_2706_ = l_IO_FS_Mode_write_elim___redArg(v_write_2705_);
lean_dec(v_write_2705_);
return v_res_2706_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Mode_write_elim(lean_object* v_motive_2707_, uint8_t v_t_2708_, lean_object* v_h_2709_, lean_object* v_write_2710_){
_start:
{
lean_inc(v_write_2710_);
return v_write_2710_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Mode_write_elim___boxed(lean_object* v_motive_2711_, lean_object* v_t_2712_, lean_object* v_h_2713_, lean_object* v_write_2714_){
_start:
{
uint8_t v_t_boxed_2715_; lean_object* v_res_2716_; 
v_t_boxed_2715_ = lean_unbox(v_t_2712_);
v_res_2716_ = l_IO_FS_Mode_write_elim(v_motive_2711_, v_t_boxed_2715_, v_h_2713_, v_write_2714_);
lean_dec(v_write_2714_);
return v_res_2716_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Mode_writeNew_elim___redArg(lean_object* v_writeNew_2717_){
_start:
{
lean_inc(v_writeNew_2717_);
return v_writeNew_2717_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Mode_writeNew_elim___redArg___boxed(lean_object* v_writeNew_2718_){
_start:
{
lean_object* v_res_2719_; 
v_res_2719_ = l_IO_FS_Mode_writeNew_elim___redArg(v_writeNew_2718_);
lean_dec(v_writeNew_2718_);
return v_res_2719_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Mode_writeNew_elim(lean_object* v_motive_2720_, uint8_t v_t_2721_, lean_object* v_h_2722_, lean_object* v_writeNew_2723_){
_start:
{
lean_inc(v_writeNew_2723_);
return v_writeNew_2723_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Mode_writeNew_elim___boxed(lean_object* v_motive_2724_, lean_object* v_t_2725_, lean_object* v_h_2726_, lean_object* v_writeNew_2727_){
_start:
{
uint8_t v_t_boxed_2728_; lean_object* v_res_2729_; 
v_t_boxed_2728_ = lean_unbox(v_t_2725_);
v_res_2729_ = l_IO_FS_Mode_writeNew_elim(v_motive_2724_, v_t_boxed_2728_, v_h_2726_, v_writeNew_2727_);
lean_dec(v_writeNew_2727_);
return v_res_2729_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Mode_readWrite_elim___redArg(lean_object* v_readWrite_2730_){
_start:
{
lean_inc(v_readWrite_2730_);
return v_readWrite_2730_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Mode_readWrite_elim___redArg___boxed(lean_object* v_readWrite_2731_){
_start:
{
lean_object* v_res_2732_; 
v_res_2732_ = l_IO_FS_Mode_readWrite_elim___redArg(v_readWrite_2731_);
lean_dec(v_readWrite_2731_);
return v_res_2732_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Mode_readWrite_elim(lean_object* v_motive_2733_, uint8_t v_t_2734_, lean_object* v_h_2735_, lean_object* v_readWrite_2736_){
_start:
{
lean_inc(v_readWrite_2736_);
return v_readWrite_2736_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Mode_readWrite_elim___boxed(lean_object* v_motive_2737_, lean_object* v_t_2738_, lean_object* v_h_2739_, lean_object* v_readWrite_2740_){
_start:
{
uint8_t v_t_boxed_2741_; lean_object* v_res_2742_; 
v_t_boxed_2741_ = lean_unbox(v_t_2738_);
v_res_2742_ = l_IO_FS_Mode_readWrite_elim(v_motive_2737_, v_t_boxed_2741_, v_h_2739_, v_readWrite_2740_);
lean_dec(v_readWrite_2740_);
return v_res_2742_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Mode_append_elim___redArg(lean_object* v_append_2743_){
_start:
{
lean_inc(v_append_2743_);
return v_append_2743_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Mode_append_elim___redArg___boxed(lean_object* v_append_2744_){
_start:
{
lean_object* v_res_2745_; 
v_res_2745_ = l_IO_FS_Mode_append_elim___redArg(v_append_2744_);
lean_dec(v_append_2744_);
return v_res_2745_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Mode_append_elim(lean_object* v_motive_2746_, uint8_t v_t_2747_, lean_object* v_h_2748_, lean_object* v_append_2749_){
_start:
{
lean_inc(v_append_2749_);
return v_append_2749_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Mode_append_elim___boxed(lean_object* v_motive_2750_, lean_object* v_t_2751_, lean_object* v_h_2752_, lean_object* v_append_2753_){
_start:
{
uint8_t v_t_boxed_2754_; lean_object* v_res_2755_; 
v_t_boxed_2754_ = lean_unbox(v_t_2751_);
v_res_2755_ = l_IO_FS_Mode_append_elim(v_motive_2750_, v_t_boxed_2754_, v_h_2752_, v_append_2753_);
lean_dec(v_append_2753_);
return v_res_2755_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_instInhabitedStream_default___lam__0(){
_start:
{
lean_object* v___x_2760_; lean_object* v___x_2761_; 
v___x_2760_ = ((lean_object*)(l_IO_FS_instInhabitedStream_default___lam__0___closed__1));
v___x_2761_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2761_, 0, v___x_2760_);
return v___x_2761_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_instInhabitedStream_default___lam__0___boxed(lean_object* v___y_2762_){
_start:
{
lean_object* v_res_2763_; 
v_res_2763_ = l_IO_FS_instInhabitedStream_default___lam__0();
return v_res_2763_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_instInhabitedStream_default___lam__1(){
_start:
{
lean_object* v___x_2765_; lean_object* v___x_2766_; 
v___x_2765_ = ((lean_object*)(l_IO_FS_instInhabitedStream_default___lam__0___closed__1));
v___x_2766_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2766_, 0, v___x_2765_);
return v___x_2766_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_instInhabitedStream_default___lam__1___boxed(lean_object* v___y_2767_){
_start:
{
lean_object* v_res_2768_; 
v_res_2768_ = l_IO_FS_instInhabitedStream_default___lam__1();
return v_res_2768_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_instInhabitedStream_default___lam__2(lean_object* v_x_2769_){
_start:
{
lean_object* v___x_2771_; lean_object* v___x_2772_; 
v___x_2771_ = ((lean_object*)(l_IO_FS_instInhabitedStream_default___lam__0___closed__1));
v___x_2772_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2772_, 0, v___x_2771_);
return v___x_2772_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_instInhabitedStream_default___lam__2___boxed(lean_object* v_x_2773_, lean_object* v___y_2774_){
_start:
{
lean_object* v_res_2775_; 
v_res_2775_ = l_IO_FS_instInhabitedStream_default___lam__2(v_x_2773_);
lean_dec_ref(v_x_2773_);
return v_res_2775_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_instInhabitedStream_default___lam__3(lean_object* v_x_2776_){
_start:
{
lean_object* v___x_2778_; lean_object* v___x_2779_; 
v___x_2778_ = ((lean_object*)(l_IO_FS_instInhabitedStream_default___lam__0___closed__1));
v___x_2779_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2779_, 0, v___x_2778_);
return v___x_2779_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_instInhabitedStream_default___lam__3___boxed(lean_object* v_x_2780_, lean_object* v___y_2781_){
_start:
{
lean_object* v_res_2782_; 
v_res_2782_ = l_IO_FS_instInhabitedStream_default___lam__3(v_x_2780_);
lean_dec_ref(v_x_2780_);
return v_res_2782_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_instInhabitedStream_default___lam__4(size_t v_x_2783_){
_start:
{
lean_object* v___x_2785_; lean_object* v___x_2786_; 
v___x_2785_ = ((lean_object*)(l_IO_FS_instInhabitedStream_default___lam__0___closed__1));
v___x_2786_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2786_, 0, v___x_2785_);
return v___x_2786_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_instInhabitedStream_default___lam__4___boxed(lean_object* v_x_2787_, lean_object* v___y_2788_){
_start:
{
size_t v_x_193__boxed_2789_; lean_object* v_res_2790_; 
v_x_193__boxed_2789_ = lean_unbox_usize(v_x_2787_);
lean_dec(v_x_2787_);
v_res_2790_ = l_IO_FS_instInhabitedStream_default___lam__4(v_x_193__boxed_2789_);
return v_res_2790_;
}
}
LEAN_EXPORT uint8_t l_IO_FS_instInhabitedStream_default___lam__5(uint8_t v___x_2791_){
_start:
{
return v___x_2791_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_instInhabitedStream_default___lam__5___boxed(lean_object* v___x_2793_, lean_object* v___y_2794_){
_start:
{
uint8_t v___x_204__boxed_2795_; uint8_t v_res_2796_; lean_object* v_r_2797_; 
v___x_204__boxed_2795_ = lean_unbox(v___x_2793_);
v_res_2796_ = l_IO_FS_instInhabitedStream_default___lam__5(v___x_204__boxed_2795_);
v_r_2797_ = lean_box(v_res_2796_);
return v_r_2797_;
}
}
LEAN_EXPORT lean_object* l_IO_getStdin___boxed(lean_object* v_a_00___x40___internal___hyg_2816_){
_start:
{
lean_object* v_res_2817_; 
v_res_2817_ = lean_get_stdin();
return v_res_2817_;
}
}
LEAN_EXPORT lean_object* l_IO_getStdout___boxed(lean_object* v_a_00___x40___internal___hyg_2819_){
_start:
{
lean_object* v_res_2820_; 
v_res_2820_ = lean_get_stdout();
return v_res_2820_;
}
}
LEAN_EXPORT lean_object* l_IO_getStderr___boxed(lean_object* v_a_00___x40___internal___hyg_2822_){
_start:
{
lean_object* v_res_2823_; 
v_res_2823_ = lean_get_stderr();
return v_res_2823_;
}
}
LEAN_EXPORT lean_object* l_IO_setStdin___boxed(lean_object* v_a_00___x40___internal___hyg_2826_, lean_object* v_a_00___x40___internal___hyg_2827_){
_start:
{
lean_object* v_res_2828_; 
v_res_2828_ = lean_get_set_stdin(v_a_00___x40___internal___hyg_2826_);
return v_res_2828_;
}
}
LEAN_EXPORT lean_object* l_IO_setStdout___boxed(lean_object* v_a_00___x40___internal___hyg_2831_, lean_object* v_a_00___x40___internal___hyg_2832_){
_start:
{
lean_object* v_res_2833_; 
v_res_2833_ = lean_get_set_stdout(v_a_00___x40___internal___hyg_2831_);
return v_res_2833_;
}
}
LEAN_EXPORT lean_object* l_IO_setStderr___boxed(lean_object* v_a_00___x40___internal___hyg_2836_, lean_object* v_a_00___x40___internal___hyg_2837_){
_start:
{
lean_object* v_res_2838_; 
v_res_2838_ = lean_get_set_stderr(v_a_00___x40___internal___hyg_2836_);
return v_res_2838_;
}
}
LEAN_EXPORT lean_object* l_IO_iterate___redArg(lean_object* v_a_2839_, lean_object* v_f_2840_){
_start:
{
lean_object* v___x_2842_; 
lean_inc_ref(v_f_2840_);
v___x_2842_ = lean_apply_2(v_f_2840_, v_a_2839_, lean_box(0));
if (lean_obj_tag(v___x_2842_) == 0)
{
lean_object* v_a_2843_; lean_object* v___x_2845_; uint8_t v_isShared_2846_; uint8_t v_isSharedCheck_2853_; 
v_a_2843_ = lean_ctor_get(v___x_2842_, 0);
v_isSharedCheck_2853_ = !lean_is_exclusive(v___x_2842_);
if (v_isSharedCheck_2853_ == 0)
{
v___x_2845_ = v___x_2842_;
v_isShared_2846_ = v_isSharedCheck_2853_;
goto v_resetjp_2844_;
}
else
{
lean_inc(v_a_2843_);
lean_dec(v___x_2842_);
v___x_2845_ = lean_box(0);
v_isShared_2846_ = v_isSharedCheck_2853_;
goto v_resetjp_2844_;
}
v_resetjp_2844_:
{
if (lean_obj_tag(v_a_2843_) == 0)
{
lean_object* v_val_2847_; 
lean_del_object(v___x_2845_);
v_val_2847_ = lean_ctor_get(v_a_2843_, 0);
lean_inc(v_val_2847_);
lean_dec_ref_known(v_a_2843_, 1);
v_a_2839_ = v_val_2847_;
goto _start;
}
else
{
lean_object* v_val_2849_; lean_object* v___x_2851_; 
lean_dec_ref(v_f_2840_);
v_val_2849_ = lean_ctor_get(v_a_2843_, 0);
lean_inc(v_val_2849_);
lean_dec_ref_known(v_a_2843_, 1);
if (v_isShared_2846_ == 0)
{
lean_ctor_set(v___x_2845_, 0, v_val_2849_);
v___x_2851_ = v___x_2845_;
goto v_reusejp_2850_;
}
else
{
lean_object* v_reuseFailAlloc_2852_; 
v_reuseFailAlloc_2852_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2852_, 0, v_val_2849_);
v___x_2851_ = v_reuseFailAlloc_2852_;
goto v_reusejp_2850_;
}
v_reusejp_2850_:
{
return v___x_2851_;
}
}
}
}
else
{
lean_object* v_a_2854_; lean_object* v___x_2856_; uint8_t v_isShared_2857_; uint8_t v_isSharedCheck_2861_; 
lean_dec_ref(v_f_2840_);
v_a_2854_ = lean_ctor_get(v___x_2842_, 0);
v_isSharedCheck_2861_ = !lean_is_exclusive(v___x_2842_);
if (v_isSharedCheck_2861_ == 0)
{
v___x_2856_ = v___x_2842_;
v_isShared_2857_ = v_isSharedCheck_2861_;
goto v_resetjp_2855_;
}
else
{
lean_inc(v_a_2854_);
lean_dec(v___x_2842_);
v___x_2856_ = lean_box(0);
v_isShared_2857_ = v_isSharedCheck_2861_;
goto v_resetjp_2855_;
}
v_resetjp_2855_:
{
lean_object* v___x_2859_; 
if (v_isShared_2857_ == 0)
{
v___x_2859_ = v___x_2856_;
goto v_reusejp_2858_;
}
else
{
lean_object* v_reuseFailAlloc_2860_; 
v_reuseFailAlloc_2860_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2860_, 0, v_a_2854_);
v___x_2859_ = v_reuseFailAlloc_2860_;
goto v_reusejp_2858_;
}
v_reusejp_2858_:
{
return v___x_2859_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_iterate___redArg___boxed(lean_object* v_a_2862_, lean_object* v_f_2863_, lean_object* v_a_2864_){
_start:
{
lean_object* v_res_2865_; 
v_res_2865_ = l_IO_iterate___redArg(v_a_2862_, v_f_2863_);
return v_res_2865_;
}
}
LEAN_EXPORT lean_object* l_IO_iterate(lean_object* v_00_u03b1_2866_, lean_object* v_00_u03b2_2867_, lean_object* v_a_2868_, lean_object* v_f_2869_){
_start:
{
lean_object* v___x_2871_; 
v___x_2871_ = l_IO_iterate___redArg(v_a_2868_, v_f_2869_);
return v___x_2871_;
}
}
LEAN_EXPORT lean_object* l_IO_iterate___boxed(lean_object* v_00_u03b1_2872_, lean_object* v_00_u03b2_2873_, lean_object* v_a_2874_, lean_object* v_f_2875_, lean_object* v_a_2876_){
_start:
{
lean_object* v_res_2877_; 
v_res_2877_ = l_IO_iterate(v_00_u03b1_2872_, v_00_u03b2_2873_, v_a_2874_, v_f_2875_);
return v_res_2877_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Handle_mk___boxed(lean_object* v_fn_2881_, lean_object* v_mode_2882_, lean_object* v_a_00___x40___internal___hyg_2883_){
_start:
{
uint8_t v_mode_boxed_2884_; lean_object* v_res_2885_; 
v_mode_boxed_2884_ = lean_unbox(v_mode_2882_);
v_res_2885_ = lean_io_prim_handle_mk(v_fn_2881_, v_mode_boxed_2884_);
lean_dec_ref(v_fn_2881_);
return v_res_2885_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Handle_lock___boxed(lean_object* v_h_2889_, lean_object* v_exclusive_2890_, lean_object* v_a_00___x40___internal___hyg_2891_){
_start:
{
uint8_t v_exclusive_boxed_2892_; lean_object* v_res_2893_; 
v_exclusive_boxed_2892_ = lean_unbox(v_exclusive_2890_);
v_res_2893_ = lean_io_prim_handle_lock(v_h_2889_, v_exclusive_boxed_2892_);
lean_dec(v_h_2889_);
return v_res_2893_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Handle_tryLock___boxed(lean_object* v_h_2897_, lean_object* v_exclusive_2898_, lean_object* v_a_00___x40___internal___hyg_2899_){
_start:
{
uint8_t v_exclusive_boxed_2900_; lean_object* v_res_2901_; 
v_exclusive_boxed_2900_ = lean_unbox(v_exclusive_2898_);
v_res_2901_ = lean_io_prim_handle_try_lock(v_h_2897_, v_exclusive_boxed_2900_);
lean_dec(v_h_2897_);
return v_res_2901_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Handle_unlock___boxed(lean_object* v_h_2904_, lean_object* v_a_00___x40___internal___hyg_2905_){
_start:
{
lean_object* v_res_2906_; 
v_res_2906_ = lean_io_prim_handle_unlock(v_h_2904_);
lean_dec(v_h_2904_);
return v_res_2906_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Handle_setInheritable___boxed(lean_object* v_h_2910_, lean_object* v_inheritable_2911_, lean_object* v_a_00___x40___internal___hyg_2912_){
_start:
{
uint8_t v_inheritable_boxed_2913_; lean_object* v_res_2914_; 
v_inheritable_boxed_2913_ = lean_unbox(v_inheritable_2911_);
v_res_2914_ = lean_io_prim_handle_set_inheritable(v_h_2910_, v_inheritable_boxed_2913_);
lean_dec(v_h_2910_);
return v_res_2914_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Handle_isTty___boxed(lean_object* v_h_2917_, lean_object* v_a_00___x40___internal___hyg_2918_){
_start:
{
uint8_t v_res_2919_; lean_object* v_r_2920_; 
v_res_2919_ = lean_io_prim_handle_is_tty(v_h_2917_);
lean_dec(v_h_2917_);
v_r_2920_ = lean_box(v_res_2919_);
return v_r_2920_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Handle_flush___boxed(lean_object* v_h_2923_, lean_object* v_a_00___x40___internal___hyg_2924_){
_start:
{
lean_object* v_res_2925_; 
v_res_2925_ = lean_io_prim_handle_flush(v_h_2923_);
lean_dec(v_h_2923_);
return v_res_2925_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Handle_rewind___boxed(lean_object* v_h_2928_, lean_object* v_a_00___x40___internal___hyg_2929_){
_start:
{
lean_object* v_res_2930_; 
v_res_2930_ = lean_io_prim_handle_rewind(v_h_2928_);
lean_dec(v_h_2928_);
return v_res_2930_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Handle_truncate___boxed(lean_object* v_h_2933_, lean_object* v_a_00___x40___internal___hyg_2934_){
_start:
{
lean_object* v_res_2935_; 
v_res_2935_ = lean_io_prim_handle_truncate(v_h_2933_);
lean_dec(v_h_2933_);
return v_res_2935_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Handle_read___boxed(lean_object* v_h_2939_, lean_object* v_bytes_2940_, lean_object* v_a_00___x40___internal___hyg_2941_){
_start:
{
size_t v_bytes_boxed_2942_; lean_object* v_res_2943_; 
v_bytes_boxed_2942_ = lean_unbox_usize(v_bytes_2940_);
lean_dec(v_bytes_2940_);
v_res_2943_ = lean_io_prim_handle_read(v_h_2939_, v_bytes_boxed_2942_);
lean_dec(v_h_2939_);
return v_res_2943_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Handle_write___boxed(lean_object* v_h_2947_, lean_object* v_buffer_2948_, lean_object* v_a_00___x40___internal___hyg_2949_){
_start:
{
lean_object* v_res_2950_; 
v_res_2950_ = lean_io_prim_handle_write(v_h_2947_, v_buffer_2948_);
lean_dec_ref(v_buffer_2948_);
lean_dec(v_h_2947_);
return v_res_2950_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Handle_getLine___boxed(lean_object* v_h_2953_, lean_object* v_a_00___x40___internal___hyg_2954_){
_start:
{
lean_object* v_res_2955_; 
v_res_2955_ = lean_io_prim_handle_get_line(v_h_2953_);
lean_dec(v_h_2953_);
return v_res_2955_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Handle_putStr___boxed(lean_object* v_h_2959_, lean_object* v_s_2960_, lean_object* v_a_00___x40___internal___hyg_2961_){
_start:
{
lean_object* v_res_2962_; 
v_res_2962_ = lean_io_prim_handle_put_str(v_h_2959_, v_s_2960_);
lean_dec_ref(v_s_2960_);
lean_dec(v_h_2959_);
return v_res_2962_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_realPath___boxed(lean_object* v_fname_2965_, lean_object* v_a_00___x40___internal___hyg_2966_){
_start:
{
lean_object* v_res_2967_; 
v_res_2967_ = lean_io_realpath(v_fname_2965_);
return v_res_2967_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_removeFile___boxed(lean_object* v_fname_2970_, lean_object* v_a_00___x40___internal___hyg_2971_){
_start:
{
lean_object* v_res_2972_; 
v_res_2972_ = lean_io_remove_file(v_fname_2970_);
lean_dec_ref(v_fname_2970_);
return v_res_2972_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_removeDir___boxed(lean_object* v_a_00___x40___internal___hyg_2975_, lean_object* v_a_00___x40___internal___hyg_2976_){
_start:
{
lean_object* v_res_2977_; 
v_res_2977_ = lean_io_remove_dir(v_a_00___x40___internal___hyg_2975_);
lean_dec_ref(v_a_00___x40___internal___hyg_2975_);
return v_res_2977_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_createDir___boxed(lean_object* v_a_00___x40___internal___hyg_2980_, lean_object* v_a_00___x40___internal___hyg_2981_){
_start:
{
lean_object* v_res_2982_; 
v_res_2982_ = lean_io_create_dir(v_a_00___x40___internal___hyg_2980_);
lean_dec_ref(v_a_00___x40___internal___hyg_2980_);
return v_res_2982_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_rename___boxed(lean_object* v_old_2986_, lean_object* v_new_2987_, lean_object* v_a_00___x40___internal___hyg_2988_){
_start:
{
lean_object* v_res_2989_; 
v_res_2989_ = lean_io_rename(v_old_2986_, v_new_2987_);
lean_dec_ref(v_new_2987_);
lean_dec_ref(v_old_2986_);
return v_res_2989_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_hardLink___boxed(lean_object* v_orig_2993_, lean_object* v_link_2994_, lean_object* v_a_00___x40___internal___hyg_2995_){
_start:
{
lean_object* v_res_2996_; 
v_res_2996_ = lean_io_hard_link(v_orig_2993_, v_link_2994_);
lean_dec_ref(v_link_2994_);
lean_dec_ref(v_orig_2993_);
return v_res_2996_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_createTempFile___boxed(lean_object* v_a_00___x40___internal___hyg_2998_){
_start:
{
lean_object* v_res_2999_; 
v_res_2999_ = lean_io_create_tempfile();
return v_res_2999_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_createTempDir___boxed(lean_object* v_a_00___x40___internal___hyg_3001_){
_start:
{
lean_object* v_res_3002_; 
v_res_3002_ = lean_io_create_tempdir();
return v_res_3002_;
}
}
LEAN_EXPORT lean_object* l_IO_getEnv___boxed(lean_object* v_var_3005_, lean_object* v_a_00___x40___internal___hyg_3006_){
_start:
{
lean_object* v_res_3007_; 
v_res_3007_ = lean_io_getenv(v_var_3005_);
lean_dec_ref(v_var_3005_);
return v_res_3007_;
}
}
LEAN_EXPORT lean_object* l_IO_appPath___boxed(lean_object* v_a_00___x40___internal___hyg_3009_){
_start:
{
lean_object* v_res_3010_; 
v_res_3010_ = lean_io_app_path();
return v_res_3010_;
}
}
LEAN_EXPORT lean_object* l_IO_currentDir___boxed(lean_object* v_a_00___x40___internal___hyg_3012_){
_start:
{
lean_object* v_res_3013_; 
v_res_3013_ = lean_io_current_dir();
return v_res_3013_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withFile___redArg(lean_object* v_fn_3014_, uint8_t v_mode_3015_, lean_object* v_f_3016_){
_start:
{
lean_object* v___x_3018_; 
v___x_3018_ = lean_io_prim_handle_mk(v_fn_3014_, v_mode_3015_);
if (lean_obj_tag(v___x_3018_) == 0)
{
lean_object* v_a_3019_; lean_object* v___x_3020_; 
v_a_3019_ = lean_ctor_get(v___x_3018_, 0);
lean_inc(v_a_3019_);
lean_dec_ref_known(v___x_3018_, 1);
v___x_3020_ = lean_apply_2(v_f_3016_, v_a_3019_, lean_box(0));
return v___x_3020_;
}
else
{
lean_object* v_a_3021_; lean_object* v___x_3023_; uint8_t v_isShared_3024_; uint8_t v_isSharedCheck_3028_; 
lean_dec_ref(v_f_3016_);
v_a_3021_ = lean_ctor_get(v___x_3018_, 0);
v_isSharedCheck_3028_ = !lean_is_exclusive(v___x_3018_);
if (v_isSharedCheck_3028_ == 0)
{
v___x_3023_ = v___x_3018_;
v_isShared_3024_ = v_isSharedCheck_3028_;
goto v_resetjp_3022_;
}
else
{
lean_inc(v_a_3021_);
lean_dec(v___x_3018_);
v___x_3023_ = lean_box(0);
v_isShared_3024_ = v_isSharedCheck_3028_;
goto v_resetjp_3022_;
}
v_resetjp_3022_:
{
lean_object* v___x_3026_; 
if (v_isShared_3024_ == 0)
{
v___x_3026_ = v___x_3023_;
goto v_reusejp_3025_;
}
else
{
lean_object* v_reuseFailAlloc_3027_; 
v_reuseFailAlloc_3027_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3027_, 0, v_a_3021_);
v___x_3026_ = v_reuseFailAlloc_3027_;
goto v_reusejp_3025_;
}
v_reusejp_3025_:
{
return v___x_3026_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_withFile___redArg___boxed(lean_object* v_fn_3029_, lean_object* v_mode_3030_, lean_object* v_f_3031_, lean_object* v_a_3032_){
_start:
{
uint8_t v_mode_boxed_3033_; lean_object* v_res_3034_; 
v_mode_boxed_3033_ = lean_unbox(v_mode_3030_);
v_res_3034_ = l_IO_FS_withFile___redArg(v_fn_3029_, v_mode_boxed_3033_, v_f_3031_);
lean_dec_ref(v_fn_3029_);
return v_res_3034_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withFile(lean_object* v_00_u03b1_3035_, lean_object* v_fn_3036_, uint8_t v_mode_3037_, lean_object* v_f_3038_){
_start:
{
lean_object* v___x_3040_; 
v___x_3040_ = lean_io_prim_handle_mk(v_fn_3036_, v_mode_3037_);
if (lean_obj_tag(v___x_3040_) == 0)
{
lean_object* v_a_3041_; lean_object* v___x_3042_; 
v_a_3041_ = lean_ctor_get(v___x_3040_, 0);
lean_inc(v_a_3041_);
lean_dec_ref_known(v___x_3040_, 1);
v___x_3042_ = lean_apply_2(v_f_3038_, v_a_3041_, lean_box(0));
return v___x_3042_;
}
else
{
lean_object* v_a_3043_; lean_object* v___x_3045_; uint8_t v_isShared_3046_; uint8_t v_isSharedCheck_3050_; 
lean_dec_ref(v_f_3038_);
v_a_3043_ = lean_ctor_get(v___x_3040_, 0);
v_isSharedCheck_3050_ = !lean_is_exclusive(v___x_3040_);
if (v_isSharedCheck_3050_ == 0)
{
v___x_3045_ = v___x_3040_;
v_isShared_3046_ = v_isSharedCheck_3050_;
goto v_resetjp_3044_;
}
else
{
lean_inc(v_a_3043_);
lean_dec(v___x_3040_);
v___x_3045_ = lean_box(0);
v_isShared_3046_ = v_isSharedCheck_3050_;
goto v_resetjp_3044_;
}
v_resetjp_3044_:
{
lean_object* v___x_3048_; 
if (v_isShared_3046_ == 0)
{
v___x_3048_ = v___x_3045_;
goto v_reusejp_3047_;
}
else
{
lean_object* v_reuseFailAlloc_3049_; 
v_reuseFailAlloc_3049_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3049_, 0, v_a_3043_);
v___x_3048_ = v_reuseFailAlloc_3049_;
goto v_reusejp_3047_;
}
v_reusejp_3047_:
{
return v___x_3048_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_withFile___boxed(lean_object* v_00_u03b1_3051_, lean_object* v_fn_3052_, lean_object* v_mode_3053_, lean_object* v_f_3054_, lean_object* v_a_3055_){
_start:
{
uint8_t v_mode_boxed_3056_; lean_object* v_res_3057_; 
v_mode_boxed_3056_ = lean_unbox(v_mode_3053_);
v_res_3057_ = l_IO_FS_withFile(v_00_u03b1_3051_, v_fn_3052_, v_mode_boxed_3056_, v_f_3054_);
lean_dec_ref(v_fn_3052_);
return v_res_3057_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Handle_putStrLn(lean_object* v_h_3058_, lean_object* v_s_3059_){
_start:
{
uint32_t v___x_3061_; lean_object* v___x_3062_; lean_object* v___x_3063_; 
v___x_3061_ = 10;
v___x_3062_ = lean_string_push(v_s_3059_, v___x_3061_);
v___x_3063_ = lean_io_prim_handle_put_str(v_h_3058_, v___x_3062_);
lean_dec_ref(v___x_3062_);
return v___x_3063_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Handle_putStrLn___boxed(lean_object* v_h_3064_, lean_object* v_s_3065_, lean_object* v_a_3066_){
_start:
{
lean_object* v_res_3067_; 
v_res_3067_ = l_IO_FS_Handle_putStrLn(v_h_3064_, v_s_3065_);
lean_dec(v_h_3064_);
return v_res_3067_;
}
}
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__IO_FS_Handle_readBinToEndInto_loop(lean_object* v_h_3068_, lean_object* v_acc_3069_){
_start:
{
size_t v___x_3071_; lean_object* v___x_3072_; 
v___x_3071_ = ((size_t)1024ULL);
v___x_3072_ = lean_io_prim_handle_read(v_h_3068_, v___x_3071_);
if (lean_obj_tag(v___x_3072_) == 0)
{
lean_object* v_a_3073_; lean_object* v___x_3075_; uint8_t v_isShared_3076_; uint8_t v_isSharedCheck_3086_; 
v_a_3073_ = lean_ctor_get(v___x_3072_, 0);
v_isSharedCheck_3086_ = !lean_is_exclusive(v___x_3072_);
if (v_isSharedCheck_3086_ == 0)
{
v___x_3075_ = v___x_3072_;
v_isShared_3076_ = v_isSharedCheck_3086_;
goto v_resetjp_3074_;
}
else
{
lean_inc(v_a_3073_);
lean_dec(v___x_3072_);
v___x_3075_ = lean_box(0);
v_isShared_3076_ = v_isSharedCheck_3086_;
goto v_resetjp_3074_;
}
v_resetjp_3074_:
{
uint8_t v___x_3077_; 
v___x_3077_ = l_ByteArray_isEmpty(v_a_3073_);
if (v___x_3077_ == 0)
{
lean_object* v___x_3078_; lean_object* v___x_3079_; lean_object* v___x_3080_; lean_object* v___x_3081_; 
lean_del_object(v___x_3075_);
v___x_3078_ = lean_unsigned_to_nat(0u);
v___x_3079_ = lean_byte_array_size(v_acc_3069_);
v___x_3080_ = lean_byte_array_size(v_a_3073_);
v___x_3081_ = lean_byte_array_copy_slice(v_a_3073_, v___x_3078_, v_acc_3069_, v___x_3079_, v___x_3080_, v___x_3077_);
lean_dec(v_a_3073_);
v_acc_3069_ = v___x_3081_;
goto _start;
}
else
{
lean_object* v___x_3084_; 
lean_dec(v_a_3073_);
if (v_isShared_3076_ == 0)
{
lean_ctor_set(v___x_3075_, 0, v_acc_3069_);
v___x_3084_ = v___x_3075_;
goto v_reusejp_3083_;
}
else
{
lean_object* v_reuseFailAlloc_3085_; 
v_reuseFailAlloc_3085_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3085_, 0, v_acc_3069_);
v___x_3084_ = v_reuseFailAlloc_3085_;
goto v_reusejp_3083_;
}
v_reusejp_3083_:
{
return v___x_3084_;
}
}
}
}
else
{
lean_dec_ref(v_acc_3069_);
return v___x_3072_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__IO_FS_Handle_readBinToEndInto_loop___boxed(lean_object* v_h_3087_, lean_object* v_acc_3088_, lean_object* v_a_3089_){
_start:
{
lean_object* v_res_3090_; 
v_res_3090_ = l___private_Init_System_IO_0__IO_FS_Handle_readBinToEndInto_loop(v_h_3087_, v_acc_3088_);
lean_dec(v_h_3087_);
return v_res_3090_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Handle_readBinToEndInto(lean_object* v_h_3091_, lean_object* v_buf_3092_){
_start:
{
lean_object* v___x_3094_; 
v___x_3094_ = l___private_Init_System_IO_0__IO_FS_Handle_readBinToEndInto_loop(v_h_3091_, v_buf_3092_);
return v___x_3094_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Handle_readBinToEndInto___boxed(lean_object* v_h_3095_, lean_object* v_buf_3096_, lean_object* v_a_3097_){
_start:
{
lean_object* v_res_3098_; 
v_res_3098_ = l_IO_FS_Handle_readBinToEndInto(v_h_3095_, v_buf_3096_);
lean_dec(v_h_3095_);
return v_res_3098_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Handle_readBinToEnd(lean_object* v_h_3099_){
_start:
{
lean_object* v___x_3101_; lean_object* v___x_3102_; 
v___x_3101_ = l_ByteArray_empty;
v___x_3102_ = l___private_Init_System_IO_0__IO_FS_Handle_readBinToEndInto_loop(v_h_3099_, v___x_3101_);
return v___x_3102_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Handle_readBinToEnd___boxed(lean_object* v_h_3103_, lean_object* v_a_3104_){
_start:
{
lean_object* v_res_3105_; 
v_res_3105_ = l_IO_FS_Handle_readBinToEnd(v_h_3103_);
lean_dec(v_h_3103_);
return v_res_3105_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Handle_readToEnd(lean_object* v_h_3109_){
_start:
{
lean_object* v___x_3111_; 
v___x_3111_ = l_IO_FS_Handle_readBinToEnd(v_h_3109_);
if (lean_obj_tag(v___x_3111_) == 0)
{
lean_object* v_a_3112_; lean_object* v___x_3114_; uint8_t v_isShared_3115_; uint8_t v_isSharedCheck_3125_; 
v_a_3112_ = lean_ctor_get(v___x_3111_, 0);
v_isSharedCheck_3125_ = !lean_is_exclusive(v___x_3111_);
if (v_isSharedCheck_3125_ == 0)
{
v___x_3114_ = v___x_3111_;
v_isShared_3115_ = v_isSharedCheck_3125_;
goto v_resetjp_3113_;
}
else
{
lean_inc(v_a_3112_);
lean_dec(v___x_3111_);
v___x_3114_ = lean_box(0);
v_isShared_3115_ = v_isSharedCheck_3125_;
goto v_resetjp_3113_;
}
v_resetjp_3113_:
{
uint8_t v___x_3116_; 
v___x_3116_ = lean_string_validate_utf8(v_a_3112_);
if (v___x_3116_ == 0)
{
lean_object* v___x_3117_; lean_object* v___x_3119_; 
lean_dec(v_a_3112_);
v___x_3117_ = ((lean_object*)(l_IO_FS_Handle_readToEnd___closed__1));
if (v_isShared_3115_ == 0)
{
lean_ctor_set_tag(v___x_3114_, 1);
lean_ctor_set(v___x_3114_, 0, v___x_3117_);
v___x_3119_ = v___x_3114_;
goto v_reusejp_3118_;
}
else
{
lean_object* v_reuseFailAlloc_3120_; 
v_reuseFailAlloc_3120_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3120_, 0, v___x_3117_);
v___x_3119_ = v_reuseFailAlloc_3120_;
goto v_reusejp_3118_;
}
v_reusejp_3118_:
{
return v___x_3119_;
}
}
else
{
lean_object* v___x_3121_; lean_object* v___x_3123_; 
v___x_3121_ = lean_string_from_utf8_unchecked(v_a_3112_);
if (v_isShared_3115_ == 0)
{
lean_ctor_set(v___x_3114_, 0, v___x_3121_);
v___x_3123_ = v___x_3114_;
goto v_reusejp_3122_;
}
else
{
lean_object* v_reuseFailAlloc_3124_; 
v_reuseFailAlloc_3124_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3124_, 0, v___x_3121_);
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
else
{
lean_object* v_a_3126_; lean_object* v___x_3128_; uint8_t v_isShared_3129_; uint8_t v_isSharedCheck_3133_; 
v_a_3126_ = lean_ctor_get(v___x_3111_, 0);
v_isSharedCheck_3133_ = !lean_is_exclusive(v___x_3111_);
if (v_isSharedCheck_3133_ == 0)
{
v___x_3128_ = v___x_3111_;
v_isShared_3129_ = v_isSharedCheck_3133_;
goto v_resetjp_3127_;
}
else
{
lean_inc(v_a_3126_);
lean_dec(v___x_3111_);
v___x_3128_ = lean_box(0);
v_isShared_3129_ = v_isSharedCheck_3133_;
goto v_resetjp_3127_;
}
v_resetjp_3127_:
{
lean_object* v___x_3131_; 
if (v_isShared_3129_ == 0)
{
v___x_3131_ = v___x_3128_;
goto v_reusejp_3130_;
}
else
{
lean_object* v_reuseFailAlloc_3132_; 
v_reuseFailAlloc_3132_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3132_, 0, v_a_3126_);
v___x_3131_ = v_reuseFailAlloc_3132_;
goto v_reusejp_3130_;
}
v_reusejp_3130_:
{
return v___x_3131_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_Handle_readToEnd___boxed(lean_object* v_h_3134_, lean_object* v_a_3135_){
_start:
{
lean_object* v_res_3136_; 
v_res_3136_ = l_IO_FS_Handle_readToEnd(v_h_3134_);
lean_dec(v_h_3134_);
return v_res_3136_;
}
}
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__IO_FS_Handle_lines_read(lean_object* v_h_3137_, lean_object* v_lines_3138_){
_start:
{
lean_object* v___x_3140_; 
v___x_3140_ = lean_io_prim_handle_get_line(v_h_3137_);
if (lean_obj_tag(v___x_3140_) == 0)
{
lean_object* v_a_3141_; lean_object* v___x_3143_; uint8_t v_isShared_3144_; uint8_t v_isSharedCheck_3198_; 
v_a_3141_ = lean_ctor_get(v___x_3140_, 0);
v_isSharedCheck_3198_ = !lean_is_exclusive(v___x_3140_);
if (v_isSharedCheck_3198_ == 0)
{
v___x_3143_ = v___x_3140_;
v_isShared_3144_ = v_isSharedCheck_3198_;
goto v_resetjp_3142_;
}
else
{
lean_inc(v_a_3141_);
lean_dec(v___x_3140_);
v___x_3143_ = lean_box(0);
v_isShared_3144_ = v_isSharedCheck_3198_;
goto v_resetjp_3142_;
}
v_resetjp_3142_:
{
lean_object* v___y_3146_; lean_object* v___y_3150_; lean_object* v___y_3151_; lean_object* v___y_3152_; uint32_t v___y_3153_; lean_object* v___y_3161_; lean_object* v___y_3162_; lean_object* v___y_3163_; uint32_t v___y_3166_; lean_object* v___x_3188_; lean_object* v___x_3189_; uint8_t v___x_3190_; 
v___x_3188_ = lean_string_utf8_byte_size(v_a_3141_);
v___x_3189_ = lean_unsigned_to_nat(0u);
v___x_3190_ = lean_nat_dec_eq(v___x_3188_, v___x_3189_);
if (v___x_3190_ == 0)
{
lean_object* v___x_3191_; lean_object* v___x_3192_; 
lean_inc(v_a_3141_);
v___x_3191_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3191_, 0, v_a_3141_);
lean_ctor_set(v___x_3191_, 1, v___x_3189_);
lean_ctor_set(v___x_3191_, 2, v___x_3188_);
v___x_3192_ = l_String_Slice_Pos_prev_x3f(v___x_3191_, v___x_3188_);
if (lean_obj_tag(v___x_3192_) == 0)
{
lean_dec_ref_known(v___x_3191_, 3);
goto v___jp_3186_;
}
else
{
lean_object* v_val_3193_; lean_object* v___x_3194_; 
v_val_3193_ = lean_ctor_get(v___x_3192_, 0);
lean_inc(v_val_3193_);
lean_dec_ref_known(v___x_3192_, 1);
v___x_3194_ = l_String_Slice_Pos_get_x3f(v___x_3191_, v_val_3193_);
lean_dec(v_val_3193_);
lean_dec_ref_known(v___x_3191_, 3);
if (lean_obj_tag(v___x_3194_) == 0)
{
goto v___jp_3186_;
}
else
{
lean_object* v_val_3195_; uint32_t v___x_3196_; 
v_val_3195_ = lean_ctor_get(v___x_3194_, 0);
lean_inc(v_val_3195_);
lean_dec_ref_known(v___x_3194_, 1);
v___x_3196_ = lean_unbox_uint32(v_val_3195_);
lean_dec(v_val_3195_);
v___y_3166_ = v___x_3196_;
goto v___jp_3165_;
}
}
}
else
{
lean_object* v___x_3197_; 
lean_del_object(v___x_3143_);
lean_dec(v_a_3141_);
v___x_3197_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3197_, 0, v_lines_3138_);
return v___x_3197_;
}
v___jp_3145_:
{
lean_object* v___x_3147_; 
v___x_3147_ = lean_array_push(v_lines_3138_, v___y_3146_);
v_lines_3138_ = v___x_3147_;
goto _start;
}
v___jp_3149_:
{
uint32_t v___x_3154_; uint8_t v___x_3155_; 
v___x_3154_ = 13;
v___x_3155_ = lean_uint32_dec_eq(v___y_3153_, v___x_3154_);
if (v___x_3155_ == 0)
{
lean_dec(v___y_3151_);
lean_dec(v___y_3150_);
v___y_3146_ = v___y_3152_;
goto v___jp_3145_;
}
else
{
lean_object* v___x_3156_; lean_object* v___x_3157_; lean_object* v___x_3158_; lean_object* v___x_3159_; 
v___x_3156_ = lean_string_utf8_byte_size(v___y_3152_);
lean_inc(v___y_3150_);
lean_inc_ref(v___y_3152_);
v___x_3157_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3157_, 0, v___y_3152_);
lean_ctor_set(v___x_3157_, 1, v___y_3150_);
lean_ctor_set(v___x_3157_, 2, v___x_3156_);
v___x_3158_ = l_String_Slice_Pos_prevn(v___x_3157_, v___x_3156_, v___y_3151_);
lean_dec_ref_known(v___x_3157_, 3);
v___x_3159_ = lean_string_utf8_extract_fast(v___y_3152_, v___y_3150_, v___x_3158_);
lean_dec(v___x_3158_);
lean_dec(v___y_3150_);
lean_dec_ref(v___y_3152_);
v___y_3146_ = v___x_3159_;
goto v___jp_3145_;
}
}
v___jp_3160_:
{
uint32_t v___x_3164_; 
v___x_3164_ = 65;
v___y_3150_ = v___y_3161_;
v___y_3151_ = v___y_3162_;
v___y_3152_ = v___y_3163_;
v___y_3153_ = v___x_3164_;
goto v___jp_3149_;
}
v___jp_3165_:
{
uint32_t v___x_3167_; uint8_t v___x_3168_; 
v___x_3167_ = 10;
v___x_3168_ = lean_uint32_dec_eq(v___y_3166_, v___x_3167_);
if (v___x_3168_ == 0)
{
lean_object* v___x_3169_; lean_object* v___x_3171_; 
v___x_3169_ = lean_array_push(v_lines_3138_, v_a_3141_);
if (v_isShared_3144_ == 0)
{
lean_ctor_set(v___x_3143_, 0, v___x_3169_);
v___x_3171_ = v___x_3143_;
goto v_reusejp_3170_;
}
else
{
lean_object* v_reuseFailAlloc_3172_; 
v_reuseFailAlloc_3172_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3172_, 0, v___x_3169_);
v___x_3171_ = v_reuseFailAlloc_3172_;
goto v_reusejp_3170_;
}
v_reusejp_3170_:
{
return v___x_3171_;
}
}
else
{
lean_object* v___x_3173_; lean_object* v___x_3174_; lean_object* v___x_3175_; lean_object* v___x_3176_; lean_object* v___x_3177_; lean_object* v___x_3178_; lean_object* v___x_3179_; lean_object* v___x_3180_; lean_object* v___x_3181_; 
lean_del_object(v___x_3143_);
v___x_3173_ = lean_unsigned_to_nat(1u);
v___x_3174_ = lean_unsigned_to_nat(0u);
v___x_3175_ = lean_string_utf8_byte_size(v_a_3141_);
lean_inc(v_a_3141_);
v___x_3176_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3176_, 0, v_a_3141_);
lean_ctor_set(v___x_3176_, 1, v___x_3174_);
lean_ctor_set(v___x_3176_, 2, v___x_3175_);
v___x_3177_ = l_String_Slice_Pos_prevn(v___x_3176_, v___x_3175_, v___x_3173_);
lean_dec_ref_known(v___x_3176_, 3);
v___x_3178_ = lean_string_utf8_extract_fast(v_a_3141_, v___x_3174_, v___x_3177_);
lean_dec(v___x_3177_);
lean_dec(v_a_3141_);
v___x_3179_ = lean_string_utf8_byte_size(v___x_3178_);
lean_inc_ref(v___x_3178_);
v___x_3180_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3180_, 0, v___x_3178_);
lean_ctor_set(v___x_3180_, 1, v___x_3174_);
lean_ctor_set(v___x_3180_, 2, v___x_3179_);
v___x_3181_ = l_String_Slice_Pos_prev_x3f(v___x_3180_, v___x_3179_);
if (lean_obj_tag(v___x_3181_) == 0)
{
lean_dec_ref_known(v___x_3180_, 3);
v___y_3161_ = v___x_3174_;
v___y_3162_ = v___x_3173_;
v___y_3163_ = v___x_3178_;
goto v___jp_3160_;
}
else
{
lean_object* v_val_3182_; lean_object* v___x_3183_; 
v_val_3182_ = lean_ctor_get(v___x_3181_, 0);
lean_inc(v_val_3182_);
lean_dec_ref_known(v___x_3181_, 1);
v___x_3183_ = l_String_Slice_Pos_get_x3f(v___x_3180_, v_val_3182_);
lean_dec(v_val_3182_);
lean_dec_ref_known(v___x_3180_, 3);
if (lean_obj_tag(v___x_3183_) == 0)
{
v___y_3161_ = v___x_3174_;
v___y_3162_ = v___x_3173_;
v___y_3163_ = v___x_3178_;
goto v___jp_3160_;
}
else
{
lean_object* v_val_3184_; uint32_t v___x_3185_; 
v_val_3184_ = lean_ctor_get(v___x_3183_, 0);
lean_inc(v_val_3184_);
lean_dec_ref_known(v___x_3183_, 1);
v___x_3185_ = lean_unbox_uint32(v_val_3184_);
lean_dec(v_val_3184_);
v___y_3150_ = v___x_3174_;
v___y_3151_ = v___x_3173_;
v___y_3152_ = v___x_3178_;
v___y_3153_ = v___x_3185_;
goto v___jp_3149_;
}
}
}
}
v___jp_3186_:
{
uint32_t v___x_3187_; 
v___x_3187_ = 65;
v___y_3166_ = v___x_3187_;
goto v___jp_3165_;
}
}
}
else
{
lean_object* v_a_3199_; lean_object* v___x_3201_; uint8_t v_isShared_3202_; uint8_t v_isSharedCheck_3206_; 
lean_dec_ref(v_lines_3138_);
v_a_3199_ = lean_ctor_get(v___x_3140_, 0);
v_isSharedCheck_3206_ = !lean_is_exclusive(v___x_3140_);
if (v_isSharedCheck_3206_ == 0)
{
v___x_3201_ = v___x_3140_;
v_isShared_3202_ = v_isSharedCheck_3206_;
goto v_resetjp_3200_;
}
else
{
lean_inc(v_a_3199_);
lean_dec(v___x_3140_);
v___x_3201_ = lean_box(0);
v_isShared_3202_ = v_isSharedCheck_3206_;
goto v_resetjp_3200_;
}
v_resetjp_3200_:
{
lean_object* v___x_3204_; 
if (v_isShared_3202_ == 0)
{
v___x_3204_ = v___x_3201_;
goto v_reusejp_3203_;
}
else
{
lean_object* v_reuseFailAlloc_3205_; 
v_reuseFailAlloc_3205_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3205_, 0, v_a_3199_);
v___x_3204_ = v_reuseFailAlloc_3205_;
goto v_reusejp_3203_;
}
v_reusejp_3203_:
{
return v___x_3204_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__IO_FS_Handle_lines_read___boxed(lean_object* v_h_3207_, lean_object* v_lines_3208_, lean_object* v_a_3209_){
_start:
{
lean_object* v_res_3210_; 
v_res_3210_ = l___private_Init_System_IO_0__IO_FS_Handle_lines_read(v_h_3207_, v_lines_3208_);
lean_dec(v_h_3207_);
return v_res_3210_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Handle_lines(lean_object* v_h_3213_){
_start:
{
lean_object* v___x_3215_; lean_object* v___x_3216_; 
v___x_3215_ = ((lean_object*)(l_IO_FS_Handle_lines___closed__0));
v___x_3216_ = l___private_Init_System_IO_0__IO_FS_Handle_lines_read(v_h_3213_, v___x_3215_);
return v___x_3216_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Handle_lines___boxed(lean_object* v_h_3217_, lean_object* v_a_3218_){
_start:
{
lean_object* v_res_3219_; 
v_res_3219_ = l_IO_FS_Handle_lines(v_h_3217_);
lean_dec(v_h_3217_);
return v_res_3219_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_lines(lean_object* v_fname_3220_){
_start:
{
uint8_t v___x_3222_; lean_object* v___x_3223_; 
v___x_3222_ = 0;
v___x_3223_ = lean_io_prim_handle_mk(v_fname_3220_, v___x_3222_);
if (lean_obj_tag(v___x_3223_) == 0)
{
lean_object* v_a_3224_; lean_object* v___x_3225_; 
v_a_3224_ = lean_ctor_get(v___x_3223_, 0);
lean_inc(v_a_3224_);
lean_dec_ref_known(v___x_3223_, 1);
v___x_3225_ = l_IO_FS_Handle_lines(v_a_3224_);
lean_dec(v_a_3224_);
return v___x_3225_;
}
else
{
lean_object* v_a_3226_; lean_object* v___x_3228_; uint8_t v_isShared_3229_; uint8_t v_isSharedCheck_3233_; 
v_a_3226_ = lean_ctor_get(v___x_3223_, 0);
v_isSharedCheck_3233_ = !lean_is_exclusive(v___x_3223_);
if (v_isSharedCheck_3233_ == 0)
{
v___x_3228_ = v___x_3223_;
v_isShared_3229_ = v_isSharedCheck_3233_;
goto v_resetjp_3227_;
}
else
{
lean_inc(v_a_3226_);
lean_dec(v___x_3223_);
v___x_3228_ = lean_box(0);
v_isShared_3229_ = v_isSharedCheck_3233_;
goto v_resetjp_3227_;
}
v_resetjp_3227_:
{
lean_object* v___x_3231_; 
if (v_isShared_3229_ == 0)
{
v___x_3231_ = v___x_3228_;
goto v_reusejp_3230_;
}
else
{
lean_object* v_reuseFailAlloc_3232_; 
v_reuseFailAlloc_3232_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3232_, 0, v_a_3226_);
v___x_3231_ = v_reuseFailAlloc_3232_;
goto v_reusejp_3230_;
}
v_reusejp_3230_:
{
return v___x_3231_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_lines___boxed(lean_object* v_fname_3234_, lean_object* v_a_3235_){
_start:
{
lean_object* v_res_3236_; 
v_res_3236_ = l_IO_FS_lines(v_fname_3234_);
lean_dec_ref(v_fname_3234_);
return v_res_3236_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_writeBinFile(lean_object* v_fname_3237_, lean_object* v_content_3238_){
_start:
{
uint8_t v___x_3240_; lean_object* v___x_3241_; 
v___x_3240_ = 1;
v___x_3241_ = lean_io_prim_handle_mk(v_fname_3237_, v___x_3240_);
if (lean_obj_tag(v___x_3241_) == 0)
{
lean_object* v_a_3242_; lean_object* v___x_3243_; 
v_a_3242_ = lean_ctor_get(v___x_3241_, 0);
lean_inc(v_a_3242_);
lean_dec_ref_known(v___x_3241_, 1);
v___x_3243_ = lean_io_prim_handle_write(v_a_3242_, v_content_3238_);
lean_dec(v_a_3242_);
return v___x_3243_;
}
else
{
lean_object* v_a_3244_; lean_object* v___x_3246_; uint8_t v_isShared_3247_; uint8_t v_isSharedCheck_3251_; 
v_a_3244_ = lean_ctor_get(v___x_3241_, 0);
v_isSharedCheck_3251_ = !lean_is_exclusive(v___x_3241_);
if (v_isSharedCheck_3251_ == 0)
{
v___x_3246_ = v___x_3241_;
v_isShared_3247_ = v_isSharedCheck_3251_;
goto v_resetjp_3245_;
}
else
{
lean_inc(v_a_3244_);
lean_dec(v___x_3241_);
v___x_3246_ = lean_box(0);
v_isShared_3247_ = v_isSharedCheck_3251_;
goto v_resetjp_3245_;
}
v_resetjp_3245_:
{
lean_object* v___x_3249_; 
if (v_isShared_3247_ == 0)
{
v___x_3249_ = v___x_3246_;
goto v_reusejp_3248_;
}
else
{
lean_object* v_reuseFailAlloc_3250_; 
v_reuseFailAlloc_3250_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3250_, 0, v_a_3244_);
v___x_3249_ = v_reuseFailAlloc_3250_;
goto v_reusejp_3248_;
}
v_reusejp_3248_:
{
return v___x_3249_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_writeBinFile___boxed(lean_object* v_fname_3252_, lean_object* v_content_3253_, lean_object* v_a_3254_){
_start:
{
lean_object* v_res_3255_; 
v_res_3255_ = l_IO_FS_writeBinFile(v_fname_3252_, v_content_3253_);
lean_dec_ref(v_content_3253_);
lean_dec_ref(v_fname_3252_);
return v_res_3255_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_writeFile(lean_object* v_fname_3256_, lean_object* v_content_3257_){
_start:
{
uint8_t v___x_3259_; lean_object* v___x_3260_; 
v___x_3259_ = 1;
v___x_3260_ = lean_io_prim_handle_mk(v_fname_3256_, v___x_3259_);
if (lean_obj_tag(v___x_3260_) == 0)
{
lean_object* v_a_3261_; lean_object* v___x_3262_; 
v_a_3261_ = lean_ctor_get(v___x_3260_, 0);
lean_inc(v_a_3261_);
lean_dec_ref_known(v___x_3260_, 1);
v___x_3262_ = lean_io_prim_handle_put_str(v_a_3261_, v_content_3257_);
lean_dec(v_a_3261_);
return v___x_3262_;
}
else
{
lean_object* v_a_3263_; lean_object* v___x_3265_; uint8_t v_isShared_3266_; uint8_t v_isSharedCheck_3270_; 
v_a_3263_ = lean_ctor_get(v___x_3260_, 0);
v_isSharedCheck_3270_ = !lean_is_exclusive(v___x_3260_);
if (v_isSharedCheck_3270_ == 0)
{
v___x_3265_ = v___x_3260_;
v_isShared_3266_ = v_isSharedCheck_3270_;
goto v_resetjp_3264_;
}
else
{
lean_inc(v_a_3263_);
lean_dec(v___x_3260_);
v___x_3265_ = lean_box(0);
v_isShared_3266_ = v_isSharedCheck_3270_;
goto v_resetjp_3264_;
}
v_resetjp_3264_:
{
lean_object* v___x_3268_; 
if (v_isShared_3266_ == 0)
{
v___x_3268_ = v___x_3265_;
goto v_reusejp_3267_;
}
else
{
lean_object* v_reuseFailAlloc_3269_; 
v_reuseFailAlloc_3269_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3269_, 0, v_a_3263_);
v___x_3268_ = v_reuseFailAlloc_3269_;
goto v_reusejp_3267_;
}
v_reusejp_3267_:
{
return v___x_3268_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_writeFile___boxed(lean_object* v_fname_3271_, lean_object* v_content_3272_, lean_object* v_a_3273_){
_start:
{
lean_object* v_res_3274_; 
v_res_3274_ = l_IO_FS_writeFile(v_fname_3271_, v_content_3272_);
lean_dec_ref(v_content_3272_);
lean_dec_ref(v_fname_3271_);
return v_res_3274_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Stream_putStrLn(lean_object* v_strm_3275_, lean_object* v_s_3276_){
_start:
{
lean_object* v_putStr_3278_; uint32_t v___x_3279_; lean_object* v___x_3280_; lean_object* v___x_3281_; 
v_putStr_3278_ = lean_ctor_get(v_strm_3275_, 4);
lean_inc_ref(v_putStr_3278_);
lean_dec_ref(v_strm_3275_);
v___x_3279_ = 10;
v___x_3280_ = lean_string_push(v_s_3276_, v___x_3279_);
v___x_3281_ = lean_apply_2(v_putStr_3278_, v___x_3280_, lean_box(0));
return v___x_3281_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Stream_putStrLn___boxed(lean_object* v_strm_3282_, lean_object* v_s_3283_, lean_object* v_a_3284_){
_start:
{
lean_object* v_res_3285_; 
v_res_3285_ = l_IO_FS_Stream_putStrLn(v_strm_3282_, v_s_3283_);
return v_res_3285_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00IO_FS_instReprDirEntry_repr_spec__0(lean_object* v_a_3286_){
_start:
{
lean_object* v___x_3287_; 
v___x_3287_ = lean_nat_to_int(v_a_3286_);
return v___x_3287_;
}
}
static lean_object* _init_l_IO_FS_instReprDirEntry_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_3301_; lean_object* v___x_3302_; 
v___x_3301_ = lean_unsigned_to_nat(8u);
v___x_3302_ = lean_nat_to_int(v___x_3301_);
return v___x_3302_;
}
}
static lean_object* _init_l_IO_FS_instReprDirEntry_repr___redArg___closed__14(void){
_start:
{
lean_object* v___x_3312_; lean_object* v___x_3313_; 
v___x_3312_ = lean_unsigned_to_nat(12u);
v___x_3313_ = lean_nat_to_int(v___x_3312_);
return v___x_3313_;
}
}
static lean_object* _init_l_IO_FS_instReprDirEntry_repr___redArg___closed__16(void){
_start:
{
lean_object* v___x_3315_; lean_object* v___x_3316_; 
v___x_3315_ = ((lean_object*)(l_IO_FS_instReprDirEntry_repr___redArg___closed__0));
v___x_3316_ = lean_string_length(v___x_3315_);
return v___x_3316_;
}
}
static lean_object* _init_l_IO_FS_instReprDirEntry_repr___redArg___closed__17(void){
_start:
{
lean_object* v___x_3317_; lean_object* v___x_3318_; 
v___x_3317_ = lean_obj_once(&l_IO_FS_instReprDirEntry_repr___redArg___closed__16, &l_IO_FS_instReprDirEntry_repr___redArg___closed__16_once, _init_l_IO_FS_instReprDirEntry_repr___redArg___closed__16);
v___x_3318_ = lean_nat_to_int(v___x_3317_);
return v___x_3318_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_instReprDirEntry_repr___redArg(lean_object* v_x_3323_){
_start:
{
lean_object* v_root_3324_; lean_object* v_fileName_3325_; lean_object* v___x_3327_; uint8_t v_isShared_3328_; uint8_t v_isSharedCheck_3364_; 
v_root_3324_ = lean_ctor_get(v_x_3323_, 0);
v_fileName_3325_ = lean_ctor_get(v_x_3323_, 1);
v_isSharedCheck_3364_ = !lean_is_exclusive(v_x_3323_);
if (v_isSharedCheck_3364_ == 0)
{
v___x_3327_ = v_x_3323_;
v_isShared_3328_ = v_isSharedCheck_3364_;
goto v_resetjp_3326_;
}
else
{
lean_inc(v_fileName_3325_);
lean_inc(v_root_3324_);
lean_dec(v_x_3323_);
v___x_3327_ = lean_box(0);
v_isShared_3328_ = v_isSharedCheck_3364_;
goto v_resetjp_3326_;
}
v_resetjp_3326_:
{
lean_object* v___x_3329_; lean_object* v___x_3330_; lean_object* v___x_3331_; lean_object* v___x_3332_; lean_object* v___x_3333_; lean_object* v___x_3334_; lean_object* v___x_3335_; lean_object* v___x_3337_; 
v___x_3329_ = ((lean_object*)(l_IO_FS_instReprDirEntry_repr___redArg___closed__5));
v___x_3330_ = ((lean_object*)(l_IO_FS_instReprDirEntry_repr___redArg___closed__6));
v___x_3331_ = lean_obj_once(&l_IO_FS_instReprDirEntry_repr___redArg___closed__7, &l_IO_FS_instReprDirEntry_repr___redArg___closed__7_once, _init_l_IO_FS_instReprDirEntry_repr___redArg___closed__7);
v___x_3332_ = lean_unsigned_to_nat(0u);
v___x_3333_ = ((lean_object*)(l_IO_FS_instReprDirEntry_repr___redArg___closed__9));
v___x_3334_ = l_String_quote(v_root_3324_);
v___x_3335_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3335_, 0, v___x_3334_);
if (v_isShared_3328_ == 0)
{
lean_ctor_set_tag(v___x_3327_, 5);
lean_ctor_set(v___x_3327_, 1, v___x_3335_);
lean_ctor_set(v___x_3327_, 0, v___x_3333_);
v___x_3337_ = v___x_3327_;
goto v_reusejp_3336_;
}
else
{
lean_object* v_reuseFailAlloc_3363_; 
v_reuseFailAlloc_3363_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3363_, 0, v___x_3333_);
lean_ctor_set(v_reuseFailAlloc_3363_, 1, v___x_3335_);
v___x_3337_ = v_reuseFailAlloc_3363_;
goto v_reusejp_3336_;
}
v_reusejp_3336_:
{
lean_object* v___x_3338_; lean_object* v___x_3339_; uint8_t v___x_3340_; lean_object* v___x_3341_; lean_object* v___x_3342_; lean_object* v___x_3343_; lean_object* v___x_3344_; lean_object* v___x_3345_; lean_object* v___x_3346_; lean_object* v___x_3347_; lean_object* v___x_3348_; lean_object* v___x_3349_; lean_object* v___x_3350_; lean_object* v___x_3351_; lean_object* v___x_3352_; lean_object* v___x_3353_; lean_object* v___x_3354_; lean_object* v___x_3355_; lean_object* v___x_3356_; lean_object* v___x_3357_; lean_object* v___x_3358_; lean_object* v___x_3359_; lean_object* v___x_3360_; lean_object* v___x_3361_; lean_object* v___x_3362_; 
v___x_3338_ = l_Repr_addAppParen(v___x_3337_, v___x_3332_);
v___x_3339_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3339_, 0, v___x_3331_);
lean_ctor_set(v___x_3339_, 1, v___x_3338_);
v___x_3340_ = 0;
v___x_3341_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3341_, 0, v___x_3339_);
lean_ctor_set_uint8(v___x_3341_, sizeof(void*)*1, v___x_3340_);
v___x_3342_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3342_, 0, v___x_3330_);
lean_ctor_set(v___x_3342_, 1, v___x_3341_);
v___x_3343_ = ((lean_object*)(l_IO_FS_instReprDirEntry_repr___redArg___closed__11));
v___x_3344_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3344_, 0, v___x_3342_);
lean_ctor_set(v___x_3344_, 1, v___x_3343_);
v___x_3345_ = lean_box(1);
v___x_3346_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3346_, 0, v___x_3344_);
lean_ctor_set(v___x_3346_, 1, v___x_3345_);
v___x_3347_ = ((lean_object*)(l_IO_FS_instReprDirEntry_repr___redArg___closed__13));
v___x_3348_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3348_, 0, v___x_3346_);
lean_ctor_set(v___x_3348_, 1, v___x_3347_);
v___x_3349_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3349_, 0, v___x_3348_);
lean_ctor_set(v___x_3349_, 1, v___x_3329_);
v___x_3350_ = lean_obj_once(&l_IO_FS_instReprDirEntry_repr___redArg___closed__14, &l_IO_FS_instReprDirEntry_repr___redArg___closed__14_once, _init_l_IO_FS_instReprDirEntry_repr___redArg___closed__14);
v___x_3351_ = l_String_quote(v_fileName_3325_);
v___x_3352_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3352_, 0, v___x_3351_);
v___x_3353_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3353_, 0, v___x_3350_);
lean_ctor_set(v___x_3353_, 1, v___x_3352_);
v___x_3354_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3354_, 0, v___x_3353_);
lean_ctor_set_uint8(v___x_3354_, sizeof(void*)*1, v___x_3340_);
v___x_3355_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3355_, 0, v___x_3349_);
lean_ctor_set(v___x_3355_, 1, v___x_3354_);
v___x_3356_ = lean_obj_once(&l_IO_FS_instReprDirEntry_repr___redArg___closed__17, &l_IO_FS_instReprDirEntry_repr___redArg___closed__17_once, _init_l_IO_FS_instReprDirEntry_repr___redArg___closed__17);
v___x_3357_ = ((lean_object*)(l_IO_FS_instReprDirEntry_repr___redArg___closed__18));
v___x_3358_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3358_, 0, v___x_3357_);
lean_ctor_set(v___x_3358_, 1, v___x_3355_);
v___x_3359_ = ((lean_object*)(l_IO_FS_instReprDirEntry_repr___redArg___closed__19));
v___x_3360_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3360_, 0, v___x_3358_);
lean_ctor_set(v___x_3360_, 1, v___x_3359_);
v___x_3361_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3361_, 0, v___x_3356_);
lean_ctor_set(v___x_3361_, 1, v___x_3360_);
v___x_3362_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3362_, 0, v___x_3361_);
lean_ctor_set_uint8(v___x_3362_, sizeof(void*)*1, v___x_3340_);
return v___x_3362_;
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_instReprDirEntry_repr(lean_object* v_x_3365_, lean_object* v_prec_3366_){
_start:
{
lean_object* v___x_3367_; 
v___x_3367_ = l_IO_FS_instReprDirEntry_repr___redArg(v_x_3365_);
return v___x_3367_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_instReprDirEntry_repr___boxed(lean_object* v_x_3368_, lean_object* v_prec_3369_){
_start:
{
lean_object* v_res_3370_; 
v_res_3370_ = l_IO_FS_instReprDirEntry_repr(v_x_3368_, v_prec_3369_);
lean_dec(v_prec_3369_);
return v_res_3370_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_DirEntry_path(lean_object* v_entry_3373_){
_start:
{
lean_object* v_root_3374_; lean_object* v_fileName_3375_; lean_object* v___x_3376_; 
v_root_3374_ = lean_ctor_get(v_entry_3373_, 0);
lean_inc_ref(v_root_3374_);
v_fileName_3375_ = lean_ctor_get(v_entry_3373_, 1);
lean_inc_ref(v_fileName_3375_);
lean_dec_ref(v_entry_3373_);
v___x_3376_ = l_System_FilePath_join(v_root_3374_, v_fileName_3375_);
return v___x_3376_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_FileType_ctorIdx___impl(uint8_t v_x_3377_){
_start:
{
lean_object* v___x_3378_; lean_object* v___x_3379_; 
v___x_3378_ = lean_box(v_x_3377_);
v___x_3379_ = lean_obj_tag_nat(v___x_3378_);
lean_dec(v___x_3378_);
return v___x_3379_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_FileType_ctorIdx___impl___boxed(lean_object* v_x_3380_){
_start:
{
uint8_t v_x_4__boxed_3381_; lean_object* v_res_3382_; 
v_x_4__boxed_3381_ = lean_unbox(v_x_3380_);
v_res_3382_ = l_IO_FS_FileType_ctorIdx___impl(v_x_4__boxed_3381_);
return v_res_3382_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_FileType_ctorElim___redArg(lean_object* v_k_3383_){
_start:
{
lean_inc(v_k_3383_);
return v_k_3383_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_FileType_ctorElim___redArg___boxed(lean_object* v_k_3384_){
_start:
{
lean_object* v_res_3385_; 
v_res_3385_ = l_IO_FS_FileType_ctorElim___redArg(v_k_3384_);
lean_dec(v_k_3384_);
return v_res_3385_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_FileType_ctorElim(lean_object* v_motive_3386_, lean_object* v_ctorIdx_3387_, uint8_t v_t_3388_, lean_object* v_h_3389_, lean_object* v_k_3390_){
_start:
{
lean_inc(v_k_3390_);
return v_k_3390_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_FileType_ctorElim___boxed(lean_object* v_motive_3391_, lean_object* v_ctorIdx_3392_, lean_object* v_t_3393_, lean_object* v_h_3394_, lean_object* v_k_3395_){
_start:
{
uint8_t v_t_boxed_3396_; lean_object* v_res_3397_; 
v_t_boxed_3396_ = lean_unbox(v_t_3393_);
v_res_3397_ = l_IO_FS_FileType_ctorElim(v_motive_3391_, v_ctorIdx_3392_, v_t_boxed_3396_, v_h_3394_, v_k_3395_);
lean_dec(v_k_3395_);
lean_dec(v_ctorIdx_3392_);
return v_res_3397_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_FileType_dir_elim___redArg(lean_object* v_dir_3398_){
_start:
{
lean_inc(v_dir_3398_);
return v_dir_3398_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_FileType_dir_elim___redArg___boxed(lean_object* v_dir_3399_){
_start:
{
lean_object* v_res_3400_; 
v_res_3400_ = l_IO_FS_FileType_dir_elim___redArg(v_dir_3399_);
lean_dec(v_dir_3399_);
return v_res_3400_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_FileType_dir_elim(lean_object* v_motive_3401_, uint8_t v_t_3402_, lean_object* v_h_3403_, lean_object* v_dir_3404_){
_start:
{
lean_inc(v_dir_3404_);
return v_dir_3404_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_FileType_dir_elim___boxed(lean_object* v_motive_3405_, lean_object* v_t_3406_, lean_object* v_h_3407_, lean_object* v_dir_3408_){
_start:
{
uint8_t v_t_boxed_3409_; lean_object* v_res_3410_; 
v_t_boxed_3409_ = lean_unbox(v_t_3406_);
v_res_3410_ = l_IO_FS_FileType_dir_elim(v_motive_3405_, v_t_boxed_3409_, v_h_3407_, v_dir_3408_);
lean_dec(v_dir_3408_);
return v_res_3410_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_FileType_file_elim___redArg(lean_object* v_file_3411_){
_start:
{
lean_inc(v_file_3411_);
return v_file_3411_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_FileType_file_elim___redArg___boxed(lean_object* v_file_3412_){
_start:
{
lean_object* v_res_3413_; 
v_res_3413_ = l_IO_FS_FileType_file_elim___redArg(v_file_3412_);
lean_dec(v_file_3412_);
return v_res_3413_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_FileType_file_elim(lean_object* v_motive_3414_, uint8_t v_t_3415_, lean_object* v_h_3416_, lean_object* v_file_3417_){
_start:
{
lean_inc(v_file_3417_);
return v_file_3417_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_FileType_file_elim___boxed(lean_object* v_motive_3418_, lean_object* v_t_3419_, lean_object* v_h_3420_, lean_object* v_file_3421_){
_start:
{
uint8_t v_t_boxed_3422_; lean_object* v_res_3423_; 
v_t_boxed_3422_ = lean_unbox(v_t_3419_);
v_res_3423_ = l_IO_FS_FileType_file_elim(v_motive_3418_, v_t_boxed_3422_, v_h_3420_, v_file_3421_);
lean_dec(v_file_3421_);
return v_res_3423_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_FileType_symlink_elim___redArg(lean_object* v_symlink_3424_){
_start:
{
lean_inc(v_symlink_3424_);
return v_symlink_3424_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_FileType_symlink_elim___redArg___boxed(lean_object* v_symlink_3425_){
_start:
{
lean_object* v_res_3426_; 
v_res_3426_ = l_IO_FS_FileType_symlink_elim___redArg(v_symlink_3425_);
lean_dec(v_symlink_3425_);
return v_res_3426_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_FileType_symlink_elim(lean_object* v_motive_3427_, uint8_t v_t_3428_, lean_object* v_h_3429_, lean_object* v_symlink_3430_){
_start:
{
lean_inc(v_symlink_3430_);
return v_symlink_3430_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_FileType_symlink_elim___boxed(lean_object* v_motive_3431_, lean_object* v_t_3432_, lean_object* v_h_3433_, lean_object* v_symlink_3434_){
_start:
{
uint8_t v_t_boxed_3435_; lean_object* v_res_3436_; 
v_t_boxed_3435_ = lean_unbox(v_t_3432_);
v_res_3436_ = l_IO_FS_FileType_symlink_elim(v_motive_3431_, v_t_boxed_3435_, v_h_3433_, v_symlink_3434_);
lean_dec(v_symlink_3434_);
return v_res_3436_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_FileType_other_elim___redArg(lean_object* v_other_3437_){
_start:
{
lean_inc(v_other_3437_);
return v_other_3437_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_FileType_other_elim___redArg___boxed(lean_object* v_other_3438_){
_start:
{
lean_object* v_res_3439_; 
v_res_3439_ = l_IO_FS_FileType_other_elim___redArg(v_other_3438_);
lean_dec(v_other_3438_);
return v_res_3439_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_FileType_other_elim(lean_object* v_motive_3440_, uint8_t v_t_3441_, lean_object* v_h_3442_, lean_object* v_other_3443_){
_start:
{
lean_inc(v_other_3443_);
return v_other_3443_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_FileType_other_elim___boxed(lean_object* v_motive_3444_, lean_object* v_t_3445_, lean_object* v_h_3446_, lean_object* v_other_3447_){
_start:
{
uint8_t v_t_boxed_3448_; lean_object* v_res_3449_; 
v_t_boxed_3448_ = lean_unbox(v_t_3445_);
v_res_3449_ = l_IO_FS_FileType_other_elim(v_motive_3444_, v_t_boxed_3448_, v_h_3446_, v_other_3447_);
lean_dec(v_other_3447_);
return v_res_3449_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_instReprFileType_repr(uint8_t v_x_3462_, lean_object* v_prec_3463_){
_start:
{
lean_object* v___y_3465_; lean_object* v___y_3472_; lean_object* v___y_3479_; lean_object* v___y_3486_; 
switch(v_x_3462_)
{
case 0:
{
lean_object* v___x_3492_; uint8_t v___x_3493_; 
v___x_3492_ = lean_unsigned_to_nat(1024u);
v___x_3493_ = lean_nat_dec_le(v___x_3492_, v_prec_3463_);
if (v___x_3493_ == 0)
{
lean_object* v___x_3494_; 
v___x_3494_ = lean_obj_once(&l_IO_instReprTaskState_repr___closed__6, &l_IO_instReprTaskState_repr___closed__6_once, _init_l_IO_instReprTaskState_repr___closed__6);
v___y_3465_ = v___x_3494_;
goto v___jp_3464_;
}
else
{
lean_object* v___x_3495_; 
v___x_3495_ = lean_obj_once(&l_IO_instReprTaskState_repr___closed__7, &l_IO_instReprTaskState_repr___closed__7_once, _init_l_IO_instReprTaskState_repr___closed__7);
v___y_3465_ = v___x_3495_;
goto v___jp_3464_;
}
}
case 1:
{
lean_object* v___x_3496_; uint8_t v___x_3497_; 
v___x_3496_ = lean_unsigned_to_nat(1024u);
v___x_3497_ = lean_nat_dec_le(v___x_3496_, v_prec_3463_);
if (v___x_3497_ == 0)
{
lean_object* v___x_3498_; 
v___x_3498_ = lean_obj_once(&l_IO_instReprTaskState_repr___closed__6, &l_IO_instReprTaskState_repr___closed__6_once, _init_l_IO_instReprTaskState_repr___closed__6);
v___y_3472_ = v___x_3498_;
goto v___jp_3471_;
}
else
{
lean_object* v___x_3499_; 
v___x_3499_ = lean_obj_once(&l_IO_instReprTaskState_repr___closed__7, &l_IO_instReprTaskState_repr___closed__7_once, _init_l_IO_instReprTaskState_repr___closed__7);
v___y_3472_ = v___x_3499_;
goto v___jp_3471_;
}
}
case 2:
{
lean_object* v___x_3500_; uint8_t v___x_3501_; 
v___x_3500_ = lean_unsigned_to_nat(1024u);
v___x_3501_ = lean_nat_dec_le(v___x_3500_, v_prec_3463_);
if (v___x_3501_ == 0)
{
lean_object* v___x_3502_; 
v___x_3502_ = lean_obj_once(&l_IO_instReprTaskState_repr___closed__6, &l_IO_instReprTaskState_repr___closed__6_once, _init_l_IO_instReprTaskState_repr___closed__6);
v___y_3479_ = v___x_3502_;
goto v___jp_3478_;
}
else
{
lean_object* v___x_3503_; 
v___x_3503_ = lean_obj_once(&l_IO_instReprTaskState_repr___closed__7, &l_IO_instReprTaskState_repr___closed__7_once, _init_l_IO_instReprTaskState_repr___closed__7);
v___y_3479_ = v___x_3503_;
goto v___jp_3478_;
}
}
default: 
{
lean_object* v___x_3504_; uint8_t v___x_3505_; 
v___x_3504_ = lean_unsigned_to_nat(1024u);
v___x_3505_ = lean_nat_dec_le(v___x_3504_, v_prec_3463_);
if (v___x_3505_ == 0)
{
lean_object* v___x_3506_; 
v___x_3506_ = lean_obj_once(&l_IO_instReprTaskState_repr___closed__6, &l_IO_instReprTaskState_repr___closed__6_once, _init_l_IO_instReprTaskState_repr___closed__6);
v___y_3486_ = v___x_3506_;
goto v___jp_3485_;
}
else
{
lean_object* v___x_3507_; 
v___x_3507_ = lean_obj_once(&l_IO_instReprTaskState_repr___closed__7, &l_IO_instReprTaskState_repr___closed__7_once, _init_l_IO_instReprTaskState_repr___closed__7);
v___y_3486_ = v___x_3507_;
goto v___jp_3485_;
}
}
}
v___jp_3464_:
{
lean_object* v___x_3466_; lean_object* v___x_3467_; uint8_t v___x_3468_; lean_object* v___x_3469_; lean_object* v___x_3470_; 
v___x_3466_ = ((lean_object*)(l_IO_FS_instReprFileType_repr___closed__1));
lean_inc(v___y_3465_);
v___x_3467_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3467_, 0, v___y_3465_);
lean_ctor_set(v___x_3467_, 1, v___x_3466_);
v___x_3468_ = 0;
v___x_3469_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3469_, 0, v___x_3467_);
lean_ctor_set_uint8(v___x_3469_, sizeof(void*)*1, v___x_3468_);
v___x_3470_ = l_Repr_addAppParen(v___x_3469_, v_prec_3463_);
return v___x_3470_;
}
v___jp_3471_:
{
lean_object* v___x_3473_; lean_object* v___x_3474_; uint8_t v___x_3475_; lean_object* v___x_3476_; lean_object* v___x_3477_; 
v___x_3473_ = ((lean_object*)(l_IO_FS_instReprFileType_repr___closed__3));
lean_inc(v___y_3472_);
v___x_3474_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3474_, 0, v___y_3472_);
lean_ctor_set(v___x_3474_, 1, v___x_3473_);
v___x_3475_ = 0;
v___x_3476_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3476_, 0, v___x_3474_);
lean_ctor_set_uint8(v___x_3476_, sizeof(void*)*1, v___x_3475_);
v___x_3477_ = l_Repr_addAppParen(v___x_3476_, v_prec_3463_);
return v___x_3477_;
}
v___jp_3478_:
{
lean_object* v___x_3480_; lean_object* v___x_3481_; uint8_t v___x_3482_; lean_object* v___x_3483_; lean_object* v___x_3484_; 
v___x_3480_ = ((lean_object*)(l_IO_FS_instReprFileType_repr___closed__5));
lean_inc(v___y_3479_);
v___x_3481_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3481_, 0, v___y_3479_);
lean_ctor_set(v___x_3481_, 1, v___x_3480_);
v___x_3482_ = 0;
v___x_3483_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3483_, 0, v___x_3481_);
lean_ctor_set_uint8(v___x_3483_, sizeof(void*)*1, v___x_3482_);
v___x_3484_ = l_Repr_addAppParen(v___x_3483_, v_prec_3463_);
return v___x_3484_;
}
v___jp_3485_:
{
lean_object* v___x_3487_; lean_object* v___x_3488_; uint8_t v___x_3489_; lean_object* v___x_3490_; lean_object* v___x_3491_; 
v___x_3487_ = ((lean_object*)(l_IO_FS_instReprFileType_repr___closed__7));
lean_inc(v___y_3486_);
v___x_3488_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3488_, 0, v___y_3486_);
lean_ctor_set(v___x_3488_, 1, v___x_3487_);
v___x_3489_ = 0;
v___x_3490_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3490_, 0, v___x_3488_);
lean_ctor_set_uint8(v___x_3490_, sizeof(void*)*1, v___x_3489_);
v___x_3491_ = l_Repr_addAppParen(v___x_3490_, v_prec_3463_);
return v___x_3491_;
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_instReprFileType_repr___boxed(lean_object* v_x_3508_, lean_object* v_prec_3509_){
_start:
{
uint8_t v_x_221__boxed_3510_; lean_object* v_res_3511_; 
v_x_221__boxed_3510_ = lean_unbox(v_x_3508_);
v_res_3511_ = l_IO_FS_instReprFileType_repr(v_x_221__boxed_3510_, v_prec_3509_);
lean_dec(v_prec_3509_);
return v_res_3511_;
}
}
LEAN_EXPORT uint8_t l_IO_FS_instBEqFileType_beq(uint8_t v_x_3514_, uint8_t v_y_3515_){
_start:
{
lean_object* v___x_3516_; lean_object* v___x_3517_; lean_object* v___x_3518_; lean_object* v___x_3519_; uint8_t v___x_3520_; 
v___x_3516_ = lean_box(v_x_3514_);
v___x_3517_ = lean_obj_tag_nat(v___x_3516_);
lean_dec(v___x_3516_);
v___x_3518_ = lean_box(v_y_3515_);
v___x_3519_ = lean_obj_tag_nat(v___x_3518_);
lean_dec(v___x_3518_);
v___x_3520_ = lean_nat_dec_eq(v___x_3517_, v___x_3519_);
return v___x_3520_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_instBEqFileType_beq___boxed(lean_object* v_x_3521_, lean_object* v_y_3522_){
_start:
{
uint8_t v_x_24__boxed_3523_; uint8_t v_y_25__boxed_3524_; uint8_t v_res_3525_; lean_object* v_r_3526_; 
v_x_24__boxed_3523_ = lean_unbox(v_x_3521_);
v_y_25__boxed_3524_ = lean_unbox(v_y_3522_);
v_res_3525_ = l_IO_FS_instBEqFileType_beq(v_x_24__boxed_3523_, v_y_25__boxed_3524_);
v_r_3526_ = lean_box(v_res_3525_);
return v_r_3526_;
}
}
static lean_object* _init_l_IO_FS_instReprSystemTime_repr___redArg___closed__4(void){
_start:
{
lean_object* v___x_3538_; lean_object* v___x_3539_; 
v___x_3538_ = lean_unsigned_to_nat(7u);
v___x_3539_ = lean_nat_to_int(v___x_3538_);
return v___x_3539_;
}
}
static lean_object* _init_l_IO_FS_instReprSystemTime_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_3543_; lean_object* v___x_3544_; 
v___x_3543_ = lean_unsigned_to_nat(0u);
v___x_3544_ = lean_nat_to_int(v___x_3543_);
return v___x_3544_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_instReprSystemTime_repr___redArg(lean_object* v_x_3545_){
_start:
{
lean_object* v_sec_3546_; uint32_t v_nsec_3547_; lean_object* v___x_3548_; lean_object* v___x_3549_; lean_object* v___x_3550_; lean_object* v___y_3552_; lean_object* v___x_3578_; lean_object* v___x_3579_; uint8_t v___x_3580_; 
v_sec_3546_ = lean_ctor_get(v_x_3545_, 0);
v_nsec_3547_ = lean_ctor_get_uint32(v_x_3545_, sizeof(void*)*1);
v___x_3548_ = ((lean_object*)(l_IO_FS_instReprDirEntry_repr___redArg___closed__5));
v___x_3549_ = ((lean_object*)(l_IO_FS_instReprSystemTime_repr___redArg___closed__3));
v___x_3550_ = lean_obj_once(&l_IO_FS_instReprSystemTime_repr___redArg___closed__4, &l_IO_FS_instReprSystemTime_repr___redArg___closed__4_once, _init_l_IO_FS_instReprSystemTime_repr___redArg___closed__4);
v___x_3578_ = lean_unsigned_to_nat(0u);
v___x_3579_ = lean_obj_once(&l_IO_FS_instReprSystemTime_repr___redArg___closed__7, &l_IO_FS_instReprSystemTime_repr___redArg___closed__7_once, _init_l_IO_FS_instReprSystemTime_repr___redArg___closed__7);
v___x_3580_ = lean_int_dec_lt(v_sec_3546_, v___x_3579_);
if (v___x_3580_ == 0)
{
lean_object* v___x_3581_; lean_object* v___x_3582_; 
v___x_3581_ = l_Int_repr(v_sec_3546_);
v___x_3582_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3582_, 0, v___x_3581_);
v___y_3552_ = v___x_3582_;
goto v___jp_3551_;
}
else
{
lean_object* v___x_3583_; lean_object* v___x_3584_; lean_object* v___x_3585_; 
v___x_3583_ = l_Int_repr(v_sec_3546_);
v___x_3584_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3584_, 0, v___x_3583_);
v___x_3585_ = l_Repr_addAppParen(v___x_3584_, v___x_3578_);
v___y_3552_ = v___x_3585_;
goto v___jp_3551_;
}
v___jp_3551_:
{
lean_object* v___x_3553_; uint8_t v___x_3554_; lean_object* v___x_3555_; lean_object* v___x_3556_; lean_object* v___x_3557_; lean_object* v___x_3558_; lean_object* v___x_3559_; lean_object* v___x_3560_; lean_object* v___x_3561_; lean_object* v___x_3562_; lean_object* v___x_3563_; lean_object* v___x_3564_; lean_object* v___x_3565_; lean_object* v___x_3566_; lean_object* v___x_3567_; lean_object* v___x_3568_; lean_object* v___x_3569_; lean_object* v___x_3570_; lean_object* v___x_3571_; lean_object* v___x_3572_; lean_object* v___x_3573_; lean_object* v___x_3574_; lean_object* v___x_3575_; lean_object* v___x_3576_; lean_object* v___x_3577_; 
v___x_3553_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3553_, 0, v___x_3550_);
lean_ctor_set(v___x_3553_, 1, v___y_3552_);
v___x_3554_ = 0;
v___x_3555_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3555_, 0, v___x_3553_);
lean_ctor_set_uint8(v___x_3555_, sizeof(void*)*1, v___x_3554_);
v___x_3556_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3556_, 0, v___x_3549_);
lean_ctor_set(v___x_3556_, 1, v___x_3555_);
v___x_3557_ = ((lean_object*)(l_IO_FS_instReprDirEntry_repr___redArg___closed__11));
v___x_3558_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3558_, 0, v___x_3556_);
lean_ctor_set(v___x_3558_, 1, v___x_3557_);
v___x_3559_ = lean_box(1);
v___x_3560_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3560_, 0, v___x_3558_);
lean_ctor_set(v___x_3560_, 1, v___x_3559_);
v___x_3561_ = ((lean_object*)(l_IO_FS_instReprSystemTime_repr___redArg___closed__6));
v___x_3562_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3562_, 0, v___x_3560_);
lean_ctor_set(v___x_3562_, 1, v___x_3561_);
v___x_3563_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3563_, 0, v___x_3562_);
lean_ctor_set(v___x_3563_, 1, v___x_3548_);
v___x_3564_ = lean_obj_once(&l_IO_FS_instReprDirEntry_repr___redArg___closed__7, &l_IO_FS_instReprDirEntry_repr___redArg___closed__7_once, _init_l_IO_FS_instReprDirEntry_repr___redArg___closed__7);
v___x_3565_ = lean_uint32_to_nat(v_nsec_3547_);
v___x_3566_ = l_Nat_reprFast(v___x_3565_);
v___x_3567_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3567_, 0, v___x_3566_);
v___x_3568_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3568_, 0, v___x_3564_);
lean_ctor_set(v___x_3568_, 1, v___x_3567_);
v___x_3569_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3569_, 0, v___x_3568_);
lean_ctor_set_uint8(v___x_3569_, sizeof(void*)*1, v___x_3554_);
v___x_3570_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3570_, 0, v___x_3563_);
lean_ctor_set(v___x_3570_, 1, v___x_3569_);
v___x_3571_ = lean_obj_once(&l_IO_FS_instReprDirEntry_repr___redArg___closed__17, &l_IO_FS_instReprDirEntry_repr___redArg___closed__17_once, _init_l_IO_FS_instReprDirEntry_repr___redArg___closed__17);
v___x_3572_ = ((lean_object*)(l_IO_FS_instReprDirEntry_repr___redArg___closed__18));
v___x_3573_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3573_, 0, v___x_3572_);
lean_ctor_set(v___x_3573_, 1, v___x_3570_);
v___x_3574_ = ((lean_object*)(l_IO_FS_instReprDirEntry_repr___redArg___closed__19));
v___x_3575_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3575_, 0, v___x_3573_);
lean_ctor_set(v___x_3575_, 1, v___x_3574_);
v___x_3576_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3576_, 0, v___x_3571_);
lean_ctor_set(v___x_3576_, 1, v___x_3575_);
v___x_3577_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3577_, 0, v___x_3576_);
lean_ctor_set_uint8(v___x_3577_, sizeof(void*)*1, v___x_3554_);
return v___x_3577_;
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_instReprSystemTime_repr___redArg___boxed(lean_object* v_x_3586_){
_start:
{
lean_object* v_res_3587_; 
v_res_3587_ = l_IO_FS_instReprSystemTime_repr___redArg(v_x_3586_);
lean_dec_ref(v_x_3586_);
return v_res_3587_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_instReprSystemTime_repr(lean_object* v_x_3588_, lean_object* v_prec_3589_){
_start:
{
lean_object* v___x_3590_; 
v___x_3590_ = l_IO_FS_instReprSystemTime_repr___redArg(v_x_3588_);
return v___x_3590_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_instReprSystemTime_repr___boxed(lean_object* v_x_3591_, lean_object* v_prec_3592_){
_start:
{
lean_object* v_res_3593_; 
v_res_3593_ = l_IO_FS_instReprSystemTime_repr(v_x_3591_, v_prec_3592_);
lean_dec(v_prec_3592_);
lean_dec_ref(v_x_3591_);
return v_res_3593_;
}
}
LEAN_EXPORT uint8_t l_IO_FS_instBEqSystemTime_beq(lean_object* v_x_3596_, lean_object* v_x_3597_){
_start:
{
lean_object* v_sec_3598_; uint32_t v_nsec_3599_; lean_object* v_sec_3600_; uint32_t v_nsec_3601_; uint8_t v___x_3602_; 
v_sec_3598_ = lean_ctor_get(v_x_3596_, 0);
v_nsec_3599_ = lean_ctor_get_uint32(v_x_3596_, sizeof(void*)*1);
v_sec_3600_ = lean_ctor_get(v_x_3597_, 0);
v_nsec_3601_ = lean_ctor_get_uint32(v_x_3597_, sizeof(void*)*1);
v___x_3602_ = lean_int_dec_eq(v_sec_3598_, v_sec_3600_);
if (v___x_3602_ == 0)
{
return v___x_3602_;
}
else
{
uint8_t v___x_3603_; 
v___x_3603_ = lean_uint32_dec_eq(v_nsec_3599_, v_nsec_3601_);
return v___x_3603_;
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_instBEqSystemTime_beq___boxed(lean_object* v_x_3604_, lean_object* v_x_3605_){
_start:
{
uint8_t v_res_3606_; lean_object* v_r_3607_; 
v_res_3606_ = l_IO_FS_instBEqSystemTime_beq(v_x_3604_, v_x_3605_);
lean_dec_ref(v_x_3605_);
lean_dec_ref(v_x_3604_);
v_r_3607_ = lean_box(v_res_3606_);
return v_r_3607_;
}
}
LEAN_EXPORT uint8_t l_IO_FS_instOrdSystemTime_ord(lean_object* v_x_3610_, lean_object* v_x_3611_){
_start:
{
lean_object* v_sec_3612_; uint32_t v_nsec_3613_; lean_object* v_sec_3614_; uint32_t v_nsec_3615_; uint8_t v___x_3616_; 
v_sec_3612_ = lean_ctor_get(v_x_3610_, 0);
v_nsec_3613_ = lean_ctor_get_uint32(v_x_3610_, sizeof(void*)*1);
v_sec_3614_ = lean_ctor_get(v_x_3611_, 0);
v_nsec_3615_ = lean_ctor_get_uint32(v_x_3611_, sizeof(void*)*1);
v___x_3616_ = lean_int_dec_lt(v_sec_3612_, v_sec_3614_);
if (v___x_3616_ == 0)
{
uint8_t v___x_3617_; 
v___x_3617_ = lean_int_dec_eq(v_sec_3612_, v_sec_3614_);
if (v___x_3617_ == 0)
{
uint8_t v___x_3618_; 
v___x_3618_ = 2;
return v___x_3618_;
}
else
{
uint8_t v___x_3619_; 
v___x_3619_ = lean_uint32_dec_lt(v_nsec_3613_, v_nsec_3615_);
if (v___x_3619_ == 0)
{
uint8_t v___x_3620_; 
v___x_3620_ = lean_uint32_dec_eq(v_nsec_3613_, v_nsec_3615_);
if (v___x_3620_ == 0)
{
uint8_t v___x_3621_; 
v___x_3621_ = 2;
return v___x_3621_;
}
else
{
uint8_t v___x_3622_; 
v___x_3622_ = 1;
return v___x_3622_;
}
}
else
{
uint8_t v___x_3623_; 
v___x_3623_ = 0;
return v___x_3623_;
}
}
}
else
{
uint8_t v___x_3624_; 
v___x_3624_ = 0;
return v___x_3624_;
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_instOrdSystemTime_ord___boxed(lean_object* v_x_3625_, lean_object* v_x_3626_){
_start:
{
uint8_t v_res_3627_; lean_object* v_r_3628_; 
v_res_3627_ = l_IO_FS_instOrdSystemTime_ord(v_x_3625_, v_x_3626_);
lean_dec_ref(v_x_3626_);
lean_dec_ref(v_x_3625_);
v_r_3628_ = lean_box(v_res_3627_);
return v_r_3628_;
}
}
static lean_object* _init_l_IO_FS_instInhabitedSystemTime_default___closed__0(void){
_start:
{
uint32_t v___x_3631_; lean_object* v___x_3632_; lean_object* v___x_3633_; 
v___x_3631_ = 0;
v___x_3632_ = lean_obj_once(&l_IO_FS_instReprSystemTime_repr___redArg___closed__7, &l_IO_FS_instReprSystemTime_repr___redArg___closed__7_once, _init_l_IO_FS_instReprSystemTime_repr___redArg___closed__7);
v___x_3633_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_3633_, 0, v___x_3632_);
lean_ctor_set_uint32(v___x_3633_, sizeof(void*)*1, v___x_3631_);
return v___x_3633_;
}
}
static lean_object* _init_l_IO_FS_instInhabitedSystemTime_default(void){
_start:
{
lean_object* v___x_3634_; 
v___x_3634_ = lean_obj_once(&l_IO_FS_instInhabitedSystemTime_default___closed__0, &l_IO_FS_instInhabitedSystemTime_default___closed__0_once, _init_l_IO_FS_instInhabitedSystemTime_default___closed__0);
return v___x_3634_;
}
}
static lean_object* _init_l_IO_FS_instInhabitedSystemTime(void){
_start:
{
lean_object* v___x_3635_; 
v___x_3635_ = l_IO_FS_instInhabitedSystemTime_default;
return v___x_3635_;
}
}
static lean_object* _init_l_IO_FS_instLTSystemTime(void){
_start:
{
lean_object* v___x_3636_; 
v___x_3636_ = lean_box(0);
return v___x_3636_;
}
}
static lean_object* _init_l_IO_FS_instLESystemTime(void){
_start:
{
lean_object* v___x_3637_; 
v___x_3637_ = lean_box(0);
return v___x_3637_;
}
}
static lean_object* _init_l_IO_FS_instReprMetadata_repr___redArg___closed__14(void){
_start:
{
lean_object* v___x_3662_; lean_object* v___x_3663_; 
v___x_3662_ = lean_unsigned_to_nat(17u);
v___x_3663_ = lean_nat_to_int(v___x_3662_);
return v___x_3663_;
}
}
static lean_object* _init_l_IO_FS_instReprMetadata_repr___redArg___closed__17(void){
_start:
{
lean_object* v___x_3667_; lean_object* v___x_3668_; 
v___x_3667_ = lean_unsigned_to_nat(10u);
v___x_3668_ = lean_nat_to_int(v___x_3667_);
return v___x_3668_;
}
}
static lean_object* _init_l_IO_FS_instReprMetadata_repr___redArg___closed__20(void){
_start:
{
lean_object* v___x_3672_; lean_object* v___x_3673_; 
v___x_3672_ = lean_unsigned_to_nat(9u);
v___x_3673_ = lean_nat_to_int(v___x_3672_);
return v___x_3673_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_instReprMetadata_repr___redArg(lean_object* v_x_3674_){
_start:
{
lean_object* v_accessed_3675_; lean_object* v_modified_3676_; uint64_t v_byteSize_3677_; uint8_t v_type_3678_; uint64_t v_numLinks_3679_; lean_object* v_statusChanged_3680_; uint64_t v_device_3681_; uint64_t v_inode_3682_; lean_object* v___x_3683_; lean_object* v___x_3684_; lean_object* v___x_3685_; lean_object* v___x_3686_; lean_object* v___x_3687_; lean_object* v___x_3688_; uint8_t v___x_3689_; lean_object* v___x_3690_; lean_object* v___x_3691_; lean_object* v___x_3692_; lean_object* v___x_3693_; lean_object* v___x_3694_; lean_object* v___x_3695_; lean_object* v___x_3696_; lean_object* v___x_3697_; lean_object* v___x_3698_; lean_object* v___x_3699_; lean_object* v___x_3700_; lean_object* v___x_3701_; lean_object* v___x_3702_; lean_object* v___x_3703_; lean_object* v___x_3704_; lean_object* v___x_3705_; lean_object* v___x_3706_; lean_object* v___x_3707_; lean_object* v___x_3708_; lean_object* v___x_3709_; lean_object* v___x_3710_; lean_object* v___x_3711_; lean_object* v___x_3712_; lean_object* v___x_3713_; lean_object* v___x_3714_; lean_object* v___x_3715_; lean_object* v___x_3716_; lean_object* v___x_3717_; lean_object* v___x_3718_; lean_object* v___x_3719_; lean_object* v___x_3720_; lean_object* v___x_3721_; lean_object* v___x_3722_; lean_object* v___x_3723_; lean_object* v___x_3724_; lean_object* v___x_3725_; lean_object* v___x_3726_; lean_object* v___x_3727_; lean_object* v___x_3728_; lean_object* v___x_3729_; lean_object* v___x_3730_; lean_object* v___x_3731_; lean_object* v___x_3732_; lean_object* v___x_3733_; lean_object* v___x_3734_; lean_object* v___x_3735_; lean_object* v___x_3736_; lean_object* v___x_3737_; lean_object* v___x_3738_; lean_object* v___x_3739_; lean_object* v___x_3740_; lean_object* v___x_3741_; lean_object* v___x_3742_; lean_object* v___x_3743_; lean_object* v___x_3744_; lean_object* v___x_3745_; lean_object* v___x_3746_; lean_object* v___x_3747_; lean_object* v___x_3748_; lean_object* v___x_3749_; lean_object* v___x_3750_; lean_object* v___x_3751_; lean_object* v___x_3752_; lean_object* v___x_3753_; lean_object* v___x_3754_; lean_object* v___x_3755_; lean_object* v___x_3756_; lean_object* v___x_3757_; lean_object* v___x_3758_; lean_object* v___x_3759_; lean_object* v___x_3760_; lean_object* v___x_3761_; lean_object* v___x_3762_; lean_object* v___x_3763_; lean_object* v___x_3764_; lean_object* v___x_3765_; lean_object* v___x_3766_; lean_object* v___x_3767_; lean_object* v___x_3768_; lean_object* v___x_3769_; lean_object* v___x_3770_; lean_object* v___x_3771_; lean_object* v___x_3772_; lean_object* v___x_3773_; lean_object* v___x_3774_; lean_object* v___x_3775_; 
v_accessed_3675_ = lean_ctor_get(v_x_3674_, 0);
v_modified_3676_ = lean_ctor_get(v_x_3674_, 1);
v_byteSize_3677_ = lean_ctor_get_uint64(v_x_3674_, sizeof(void*)*3);
v_type_3678_ = lean_ctor_get_uint8(v_x_3674_, sizeof(void*)*3 + 32);
v_numLinks_3679_ = lean_ctor_get_uint64(v_x_3674_, sizeof(void*)*3 + 8);
v_statusChanged_3680_ = lean_ctor_get(v_x_3674_, 2);
v_device_3681_ = lean_ctor_get_uint64(v_x_3674_, sizeof(void*)*3 + 16);
v_inode_3682_ = lean_ctor_get_uint64(v_x_3674_, sizeof(void*)*3 + 24);
v___x_3683_ = ((lean_object*)(l_IO_FS_instReprDirEntry_repr___redArg___closed__5));
v___x_3684_ = ((lean_object*)(l_IO_FS_instReprMetadata_repr___redArg___closed__3));
v___x_3685_ = lean_obj_once(&l_IO_FS_instReprDirEntry_repr___redArg___closed__14, &l_IO_FS_instReprDirEntry_repr___redArg___closed__14_once, _init_l_IO_FS_instReprDirEntry_repr___redArg___closed__14);
v___x_3686_ = lean_unsigned_to_nat(0u);
v___x_3687_ = l_IO_FS_instReprSystemTime_repr___redArg(v_accessed_3675_);
v___x_3688_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3688_, 0, v___x_3685_);
lean_ctor_set(v___x_3688_, 1, v___x_3687_);
v___x_3689_ = 0;
v___x_3690_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3690_, 0, v___x_3688_);
lean_ctor_set_uint8(v___x_3690_, sizeof(void*)*1, v___x_3689_);
v___x_3691_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3691_, 0, v___x_3684_);
lean_ctor_set(v___x_3691_, 1, v___x_3690_);
v___x_3692_ = ((lean_object*)(l_IO_FS_instReprDirEntry_repr___redArg___closed__11));
v___x_3693_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3693_, 0, v___x_3691_);
lean_ctor_set(v___x_3693_, 1, v___x_3692_);
v___x_3694_ = lean_box(1);
v___x_3695_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3695_, 0, v___x_3693_);
lean_ctor_set(v___x_3695_, 1, v___x_3694_);
v___x_3696_ = ((lean_object*)(l_IO_FS_instReprMetadata_repr___redArg___closed__5));
v___x_3697_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3697_, 0, v___x_3695_);
lean_ctor_set(v___x_3697_, 1, v___x_3696_);
v___x_3698_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3698_, 0, v___x_3697_);
lean_ctor_set(v___x_3698_, 1, v___x_3683_);
v___x_3699_ = l_IO_FS_instReprSystemTime_repr___redArg(v_modified_3676_);
v___x_3700_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3700_, 0, v___x_3685_);
lean_ctor_set(v___x_3700_, 1, v___x_3699_);
v___x_3701_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3701_, 0, v___x_3700_);
lean_ctor_set_uint8(v___x_3701_, sizeof(void*)*1, v___x_3689_);
v___x_3702_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3702_, 0, v___x_3698_);
lean_ctor_set(v___x_3702_, 1, v___x_3701_);
v___x_3703_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3703_, 0, v___x_3702_);
lean_ctor_set(v___x_3703_, 1, v___x_3692_);
v___x_3704_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3704_, 0, v___x_3703_);
lean_ctor_set(v___x_3704_, 1, v___x_3694_);
v___x_3705_ = ((lean_object*)(l_IO_FS_instReprMetadata_repr___redArg___closed__7));
v___x_3706_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3706_, 0, v___x_3704_);
lean_ctor_set(v___x_3706_, 1, v___x_3705_);
v___x_3707_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3707_, 0, v___x_3706_);
lean_ctor_set(v___x_3707_, 1, v___x_3683_);
v___x_3708_ = lean_uint64_to_nat(v_byteSize_3677_);
v___x_3709_ = l_Nat_reprFast(v___x_3708_);
v___x_3710_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3710_, 0, v___x_3709_);
v___x_3711_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3711_, 0, v___x_3685_);
lean_ctor_set(v___x_3711_, 1, v___x_3710_);
v___x_3712_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3712_, 0, v___x_3711_);
lean_ctor_set_uint8(v___x_3712_, sizeof(void*)*1, v___x_3689_);
v___x_3713_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3713_, 0, v___x_3707_);
lean_ctor_set(v___x_3713_, 1, v___x_3712_);
v___x_3714_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3714_, 0, v___x_3713_);
lean_ctor_set(v___x_3714_, 1, v___x_3692_);
v___x_3715_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3715_, 0, v___x_3714_);
lean_ctor_set(v___x_3715_, 1, v___x_3694_);
v___x_3716_ = ((lean_object*)(l_IO_FS_instReprMetadata_repr___redArg___closed__9));
v___x_3717_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3717_, 0, v___x_3715_);
lean_ctor_set(v___x_3717_, 1, v___x_3716_);
v___x_3718_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3718_, 0, v___x_3717_);
lean_ctor_set(v___x_3718_, 1, v___x_3683_);
v___x_3719_ = lean_obj_once(&l_IO_FS_instReprDirEntry_repr___redArg___closed__7, &l_IO_FS_instReprDirEntry_repr___redArg___closed__7_once, _init_l_IO_FS_instReprDirEntry_repr___redArg___closed__7);
v___x_3720_ = l_IO_FS_instReprFileType_repr(v_type_3678_, v___x_3686_);
v___x_3721_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3721_, 0, v___x_3719_);
lean_ctor_set(v___x_3721_, 1, v___x_3720_);
v___x_3722_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3722_, 0, v___x_3721_);
lean_ctor_set_uint8(v___x_3722_, sizeof(void*)*1, v___x_3689_);
v___x_3723_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3723_, 0, v___x_3718_);
lean_ctor_set(v___x_3723_, 1, v___x_3722_);
v___x_3724_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3724_, 0, v___x_3723_);
lean_ctor_set(v___x_3724_, 1, v___x_3692_);
v___x_3725_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3725_, 0, v___x_3724_);
lean_ctor_set(v___x_3725_, 1, v___x_3694_);
v___x_3726_ = ((lean_object*)(l_IO_FS_instReprMetadata_repr___redArg___closed__11));
v___x_3727_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3727_, 0, v___x_3725_);
lean_ctor_set(v___x_3727_, 1, v___x_3726_);
v___x_3728_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3728_, 0, v___x_3727_);
lean_ctor_set(v___x_3728_, 1, v___x_3683_);
v___x_3729_ = lean_uint64_to_nat(v_numLinks_3679_);
v___x_3730_ = l_Nat_reprFast(v___x_3729_);
v___x_3731_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3731_, 0, v___x_3730_);
v___x_3732_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3732_, 0, v___x_3685_);
lean_ctor_set(v___x_3732_, 1, v___x_3731_);
v___x_3733_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3733_, 0, v___x_3732_);
lean_ctor_set_uint8(v___x_3733_, sizeof(void*)*1, v___x_3689_);
v___x_3734_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3734_, 0, v___x_3728_);
lean_ctor_set(v___x_3734_, 1, v___x_3733_);
v___x_3735_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3735_, 0, v___x_3734_);
lean_ctor_set(v___x_3735_, 1, v___x_3692_);
v___x_3736_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3736_, 0, v___x_3735_);
lean_ctor_set(v___x_3736_, 1, v___x_3694_);
v___x_3737_ = ((lean_object*)(l_IO_FS_instReprMetadata_repr___redArg___closed__13));
v___x_3738_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3738_, 0, v___x_3736_);
lean_ctor_set(v___x_3738_, 1, v___x_3737_);
v___x_3739_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3739_, 0, v___x_3738_);
lean_ctor_set(v___x_3739_, 1, v___x_3683_);
v___x_3740_ = lean_obj_once(&l_IO_FS_instReprMetadata_repr___redArg___closed__14, &l_IO_FS_instReprMetadata_repr___redArg___closed__14_once, _init_l_IO_FS_instReprMetadata_repr___redArg___closed__14);
v___x_3741_ = l_IO_FS_instReprSystemTime_repr___redArg(v_statusChanged_3680_);
v___x_3742_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3742_, 0, v___x_3740_);
lean_ctor_set(v___x_3742_, 1, v___x_3741_);
v___x_3743_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3743_, 0, v___x_3742_);
lean_ctor_set_uint8(v___x_3743_, sizeof(void*)*1, v___x_3689_);
v___x_3744_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3744_, 0, v___x_3739_);
lean_ctor_set(v___x_3744_, 1, v___x_3743_);
v___x_3745_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3745_, 0, v___x_3744_);
lean_ctor_set(v___x_3745_, 1, v___x_3692_);
v___x_3746_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3746_, 0, v___x_3745_);
lean_ctor_set(v___x_3746_, 1, v___x_3694_);
v___x_3747_ = ((lean_object*)(l_IO_FS_instReprMetadata_repr___redArg___closed__16));
v___x_3748_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3748_, 0, v___x_3746_);
lean_ctor_set(v___x_3748_, 1, v___x_3747_);
v___x_3749_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3749_, 0, v___x_3748_);
lean_ctor_set(v___x_3749_, 1, v___x_3683_);
v___x_3750_ = lean_obj_once(&l_IO_FS_instReprMetadata_repr___redArg___closed__17, &l_IO_FS_instReprMetadata_repr___redArg___closed__17_once, _init_l_IO_FS_instReprMetadata_repr___redArg___closed__17);
v___x_3751_ = lean_uint64_to_nat(v_device_3681_);
v___x_3752_ = l_Nat_reprFast(v___x_3751_);
v___x_3753_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3753_, 0, v___x_3752_);
v___x_3754_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3754_, 0, v___x_3750_);
lean_ctor_set(v___x_3754_, 1, v___x_3753_);
v___x_3755_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3755_, 0, v___x_3754_);
lean_ctor_set_uint8(v___x_3755_, sizeof(void*)*1, v___x_3689_);
v___x_3756_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3756_, 0, v___x_3749_);
lean_ctor_set(v___x_3756_, 1, v___x_3755_);
v___x_3757_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3757_, 0, v___x_3756_);
lean_ctor_set(v___x_3757_, 1, v___x_3692_);
v___x_3758_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3758_, 0, v___x_3757_);
lean_ctor_set(v___x_3758_, 1, v___x_3694_);
v___x_3759_ = ((lean_object*)(l_IO_FS_instReprMetadata_repr___redArg___closed__19));
v___x_3760_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3760_, 0, v___x_3758_);
lean_ctor_set(v___x_3760_, 1, v___x_3759_);
v___x_3761_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3761_, 0, v___x_3760_);
lean_ctor_set(v___x_3761_, 1, v___x_3683_);
v___x_3762_ = lean_obj_once(&l_IO_FS_instReprMetadata_repr___redArg___closed__20, &l_IO_FS_instReprMetadata_repr___redArg___closed__20_once, _init_l_IO_FS_instReprMetadata_repr___redArg___closed__20);
v___x_3763_ = lean_uint64_to_nat(v_inode_3682_);
v___x_3764_ = l_Nat_reprFast(v___x_3763_);
v___x_3765_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3765_, 0, v___x_3764_);
v___x_3766_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3766_, 0, v___x_3762_);
lean_ctor_set(v___x_3766_, 1, v___x_3765_);
v___x_3767_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3767_, 0, v___x_3766_);
lean_ctor_set_uint8(v___x_3767_, sizeof(void*)*1, v___x_3689_);
v___x_3768_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3768_, 0, v___x_3761_);
lean_ctor_set(v___x_3768_, 1, v___x_3767_);
v___x_3769_ = lean_obj_once(&l_IO_FS_instReprDirEntry_repr___redArg___closed__17, &l_IO_FS_instReprDirEntry_repr___redArg___closed__17_once, _init_l_IO_FS_instReprDirEntry_repr___redArg___closed__17);
v___x_3770_ = ((lean_object*)(l_IO_FS_instReprDirEntry_repr___redArg___closed__18));
v___x_3771_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3771_, 0, v___x_3770_);
lean_ctor_set(v___x_3771_, 1, v___x_3768_);
v___x_3772_ = ((lean_object*)(l_IO_FS_instReprDirEntry_repr___redArg___closed__19));
v___x_3773_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3773_, 0, v___x_3771_);
lean_ctor_set(v___x_3773_, 1, v___x_3772_);
v___x_3774_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3774_, 0, v___x_3769_);
lean_ctor_set(v___x_3774_, 1, v___x_3773_);
v___x_3775_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3775_, 0, v___x_3774_);
lean_ctor_set_uint8(v___x_3775_, sizeof(void*)*1, v___x_3689_);
return v___x_3775_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_instReprMetadata_repr___redArg___boxed(lean_object* v_x_3776_){
_start:
{
lean_object* v_res_3777_; 
v_res_3777_ = l_IO_FS_instReprMetadata_repr___redArg(v_x_3776_);
lean_dec_ref(v_x_3776_);
return v_res_3777_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_instReprMetadata_repr(lean_object* v_x_3778_, lean_object* v_prec_3779_){
_start:
{
lean_object* v___x_3780_; 
v___x_3780_ = l_IO_FS_instReprMetadata_repr___redArg(v_x_3778_);
return v___x_3780_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_instReprMetadata_repr___boxed(lean_object* v_x_3781_, lean_object* v_prec_3782_){
_start:
{
lean_object* v_res_3783_; 
v_res_3783_ = l_IO_FS_instReprMetadata_repr(v_x_3781_, v_prec_3782_);
lean_dec(v_prec_3782_);
lean_dec_ref(v_x_3781_);
return v_res_3783_;
}
}
LEAN_EXPORT lean_object* l_System_FilePath_readDir___boxed(lean_object* v_a_00___x40___internal___hyg_3788_, lean_object* v_a_00___x40___internal___hyg_3789_){
_start:
{
lean_object* v_res_3790_; 
v_res_3790_ = lean_io_read_dir(v_a_00___x40___internal___hyg_3788_);
lean_dec_ref(v_a_00___x40___internal___hyg_3788_);
return v_res_3790_;
}
}
LEAN_EXPORT lean_object* l_System_FilePath_metadata___boxed(lean_object* v_a_00___x40___internal___hyg_3793_, lean_object* v_a_00___x40___internal___hyg_3794_){
_start:
{
lean_object* v_res_3795_; 
v_res_3795_ = lean_io_metadata(v_a_00___x40___internal___hyg_3793_);
lean_dec_ref(v_a_00___x40___internal___hyg_3793_);
return v_res_3795_;
}
}
LEAN_EXPORT lean_object* l_System_FilePath_symlinkMetadata___boxed(lean_object* v_a_00___x40___internal___hyg_3798_, lean_object* v_a_00___x40___internal___hyg_3799_){
_start:
{
lean_object* v_res_3800_; 
v_res_3800_ = lean_io_symlink_metadata(v_a_00___x40___internal___hyg_3798_);
lean_dec_ref(v_a_00___x40___internal___hyg_3798_);
return v_res_3800_;
}
}
LEAN_EXPORT lean_object* l_System_FilePath_isSameFile___boxed(lean_object* v_p_u2081_3804_, lean_object* v_p_u2082_3805_, lean_object* v_a_00___x40___internal___hyg_3806_){
_start:
{
lean_object* v_res_3807_; 
v_res_3807_ = lean_io_is_same_file(v_p_u2081_3804_, v_p_u2082_3805_);
lean_dec_ref(v_p_u2082_3805_);
lean_dec_ref(v_p_u2081_3804_);
return v_res_3807_;
}
}
LEAN_EXPORT lean_object* l_System_FilePath_existsKind___boxed(lean_object* v_a_00___x40___internal___hyg_3810_, lean_object* v_a_00___x40___internal___hyg_3811_){
_start:
{
lean_object* v_res_3812_; 
v_res_3812_ = lean_io_exists_kind(v_a_00___x40___internal___hyg_3810_);
lean_dec_ref(v_a_00___x40___internal___hyg_3810_);
return v_res_3812_;
}
}
LEAN_EXPORT uint8_t l_System_FilePath_isDir(lean_object* v_p_3813_){
_start:
{
lean_object* v___x_3815_; 
v___x_3815_ = lean_io_exists_kind(v_p_3813_);
if (lean_obj_tag(v___x_3815_) == 0)
{
lean_object* v_a_3816_; uint8_t v___x_3817_; uint8_t v___x_3818_; uint8_t v___x_3819_; 
v_a_3816_ = lean_ctor_get(v___x_3815_, 0);
lean_inc(v_a_3816_);
lean_dec_ref_known(v___x_3815_, 1);
v___x_3817_ = 0;
v___x_3818_ = lean_unbox(v_a_3816_);
lean_dec(v_a_3816_);
v___x_3819_ = l_IO_FS_instBEqFileType_beq(v___x_3818_, v___x_3817_);
return v___x_3819_;
}
else
{
uint8_t v___x_3820_; 
lean_dec_ref_known(v___x_3815_, 1);
v___x_3820_ = 0;
return v___x_3820_;
}
}
}
LEAN_EXPORT lean_object* l_System_FilePath_isDir___boxed(lean_object* v_p_3821_, lean_object* v_a_3822_){
_start:
{
uint8_t v_res_3823_; lean_object* v_r_3824_; 
v_res_3823_ = l_System_FilePath_isDir(v_p_3821_);
lean_dec_ref(v_p_3821_);
v_r_3824_ = lean_box(v_res_3823_);
return v_r_3824_;
}
}
LEAN_EXPORT uint8_t l_System_FilePath_pathExists(lean_object* v_p_3825_){
_start:
{
lean_object* v___x_3827_; 
v___x_3827_ = lean_io_exists_kind(v_p_3825_);
if (lean_obj_tag(v___x_3827_) == 0)
{
uint8_t v___x_3828_; 
lean_dec_ref_known(v___x_3827_, 1);
v___x_3828_ = 1;
return v___x_3828_;
}
else
{
uint8_t v___x_3829_; 
lean_dec_ref_known(v___x_3827_, 1);
v___x_3829_ = 0;
return v___x_3829_;
}
}
}
LEAN_EXPORT lean_object* l_System_FilePath_pathExists___boxed(lean_object* v_p_3830_, lean_object* v_a_3831_){
_start:
{
uint8_t v_res_3832_; lean_object* v_r_3833_; 
v_res_3832_ = l_System_FilePath_pathExists(v_p_3830_);
lean_dec_ref(v_p_3830_);
v_r_3833_ = lean_box(v_res_3832_);
return v_r_3833_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_System_IO_0__System_FilePath_walkDir_go_spec__0(lean_object* v_enter_3834_, lean_object* v_p_3835_, lean_object* v_as_3836_, size_t v_sz_3837_, size_t v_i_3838_, lean_object* v_b_3839_, lean_object* v___y_3840_){
_start:
{
lean_object* v_a_3843_; lean_object* v_snd_3844_; uint8_t v___x_3848_; 
v___x_3848_ = lean_usize_dec_lt(v_i_3838_, v_sz_3837_);
if (v___x_3848_ == 0)
{
lean_object* v___x_3849_; lean_object* v___x_3850_; 
lean_dec_ref(v_p_3835_);
lean_dec_ref(v_enter_3834_);
v___x_3849_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3849_, 0, v_b_3839_);
lean_ctor_set(v___x_3849_, 1, v___y_3840_);
v___x_3850_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3850_, 0, v___x_3849_);
return v___x_3850_;
}
else
{
lean_object* v___x_3851_; lean_object* v_a_3852_; lean_object* v___x_3853_; lean_object* v___x_3854_; lean_object* v___x_3855_; 
v___x_3851_ = lean_box(0);
v_a_3852_ = lean_array_uget_borrowed(v_as_3836_, v_i_3838_);
lean_inc(v_a_3852_);
v___x_3853_ = l_IO_FS_DirEntry_path(v_a_3852_);
lean_inc_ref(v___x_3853_);
v___x_3854_ = lean_array_push(v___y_3840_, v___x_3853_);
v___x_3855_ = lean_io_metadata(v___x_3853_);
if (lean_obj_tag(v___x_3855_) == 0)
{
lean_object* v_a_3856_; uint8_t v_type_3857_; 
v_a_3856_ = lean_ctor_get(v___x_3855_, 0);
lean_inc(v_a_3856_);
lean_dec_ref_known(v___x_3855_, 1);
v_type_3857_ = lean_ctor_get_uint8(v_a_3856_, sizeof(void*)*3 + 32);
lean_dec(v_a_3856_);
switch(v_type_3857_)
{
case 2:
{
lean_object* v___x_3858_; 
v___x_3858_ = lean_io_realpath(v___x_3853_);
if (lean_obj_tag(v___x_3858_) == 0)
{
lean_object* v_a_3859_; uint8_t v___x_3860_; 
v_a_3859_ = lean_ctor_get(v___x_3858_, 0);
lean_inc(v_a_3859_);
lean_dec_ref_known(v___x_3858_, 1);
v___x_3860_ = l_System_FilePath_isDir(v_a_3859_);
if (v___x_3860_ == 0)
{
lean_dec(v_a_3859_);
v_a_3843_ = v___x_3851_;
v_snd_3844_ = v___x_3854_;
goto v___jp_3842_;
}
else
{
lean_object* v___x_3861_; 
lean_inc_ref(v_enter_3834_);
lean_inc_ref(v_p_3835_);
v___x_3861_ = lean_apply_2(v_enter_3834_, v_p_3835_, lean_box(0));
if (lean_obj_tag(v___x_3861_) == 0)
{
lean_object* v_a_3862_; uint8_t v___x_3863_; 
v_a_3862_ = lean_ctor_get(v___x_3861_, 0);
lean_inc(v_a_3862_);
lean_dec_ref_known(v___x_3861_, 1);
v___x_3863_ = lean_unbox(v_a_3862_);
lean_dec(v_a_3862_);
if (v___x_3863_ == 0)
{
lean_dec(v_a_3859_);
v_a_3843_ = v___x_3851_;
v_snd_3844_ = v___x_3854_;
goto v___jp_3842_;
}
else
{
lean_object* v___x_3864_; 
lean_inc_ref(v_enter_3834_);
v___x_3864_ = l___private_Init_System_IO_0__System_FilePath_walkDir_go(v_enter_3834_, v_a_3859_, v___x_3854_);
if (lean_obj_tag(v___x_3864_) == 0)
{
lean_object* v_a_3865_; lean_object* v_snd_3866_; 
v_a_3865_ = lean_ctor_get(v___x_3864_, 0);
lean_inc(v_a_3865_);
lean_dec_ref_known(v___x_3864_, 1);
v_snd_3866_ = lean_ctor_get(v_a_3865_, 1);
lean_inc(v_snd_3866_);
lean_dec(v_a_3865_);
v_a_3843_ = v___x_3851_;
v_snd_3844_ = v_snd_3866_;
goto v___jp_3842_;
}
else
{
lean_dec_ref(v_p_3835_);
lean_dec_ref(v_enter_3834_);
return v___x_3864_;
}
}
}
else
{
lean_object* v_a_3867_; lean_object* v___x_3869_; uint8_t v_isShared_3870_; uint8_t v_isSharedCheck_3874_; 
lean_dec(v_a_3859_);
lean_dec_ref(v___x_3854_);
lean_dec_ref(v_p_3835_);
lean_dec_ref(v_enter_3834_);
v_a_3867_ = lean_ctor_get(v___x_3861_, 0);
v_isSharedCheck_3874_ = !lean_is_exclusive(v___x_3861_);
if (v_isSharedCheck_3874_ == 0)
{
v___x_3869_ = v___x_3861_;
v_isShared_3870_ = v_isSharedCheck_3874_;
goto v_resetjp_3868_;
}
else
{
lean_inc(v_a_3867_);
lean_dec(v___x_3861_);
v___x_3869_ = lean_box(0);
v_isShared_3870_ = v_isSharedCheck_3874_;
goto v_resetjp_3868_;
}
v_resetjp_3868_:
{
lean_object* v___x_3872_; 
if (v_isShared_3870_ == 0)
{
v___x_3872_ = v___x_3869_;
goto v_reusejp_3871_;
}
else
{
lean_object* v_reuseFailAlloc_3873_; 
v_reuseFailAlloc_3873_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3873_, 0, v_a_3867_);
v___x_3872_ = v_reuseFailAlloc_3873_;
goto v_reusejp_3871_;
}
v_reusejp_3871_:
{
return v___x_3872_;
}
}
}
}
}
else
{
lean_object* v_a_3875_; lean_object* v___x_3877_; uint8_t v_isShared_3878_; uint8_t v_isSharedCheck_3882_; 
lean_dec_ref(v___x_3854_);
lean_dec_ref(v_p_3835_);
lean_dec_ref(v_enter_3834_);
v_a_3875_ = lean_ctor_get(v___x_3858_, 0);
v_isSharedCheck_3882_ = !lean_is_exclusive(v___x_3858_);
if (v_isSharedCheck_3882_ == 0)
{
v___x_3877_ = v___x_3858_;
v_isShared_3878_ = v_isSharedCheck_3882_;
goto v_resetjp_3876_;
}
else
{
lean_inc(v_a_3875_);
lean_dec(v___x_3858_);
v___x_3877_ = lean_box(0);
v_isShared_3878_ = v_isSharedCheck_3882_;
goto v_resetjp_3876_;
}
v_resetjp_3876_:
{
lean_object* v___x_3880_; 
if (v_isShared_3878_ == 0)
{
v___x_3880_ = v___x_3877_;
goto v_reusejp_3879_;
}
else
{
lean_object* v_reuseFailAlloc_3881_; 
v_reuseFailAlloc_3881_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3881_, 0, v_a_3875_);
v___x_3880_ = v_reuseFailAlloc_3881_;
goto v_reusejp_3879_;
}
v_reusejp_3879_:
{
return v___x_3880_;
}
}
}
}
case 0:
{
lean_object* v___x_3883_; 
lean_inc_ref(v_enter_3834_);
v___x_3883_ = l___private_Init_System_IO_0__System_FilePath_walkDir_go(v_enter_3834_, v___x_3853_, v___x_3854_);
if (lean_obj_tag(v___x_3883_) == 0)
{
lean_object* v_a_3884_; lean_object* v_snd_3885_; 
v_a_3884_ = lean_ctor_get(v___x_3883_, 0);
lean_inc(v_a_3884_);
lean_dec_ref_known(v___x_3883_, 1);
v_snd_3885_ = lean_ctor_get(v_a_3884_, 1);
lean_inc(v_snd_3885_);
lean_dec(v_a_3884_);
v_a_3843_ = v___x_3851_;
v_snd_3844_ = v_snd_3885_;
goto v___jp_3842_;
}
else
{
lean_dec_ref(v_p_3835_);
lean_dec_ref(v_enter_3834_);
return v___x_3883_;
}
}
default: 
{
lean_dec_ref(v___x_3853_);
v_a_3843_ = v___x_3851_;
v_snd_3844_ = v___x_3854_;
goto v___jp_3842_;
}
}
}
else
{
lean_object* v_a_3886_; lean_object* v___x_3888_; uint8_t v_isShared_3889_; uint8_t v_isSharedCheck_3893_; 
lean_dec_ref(v___x_3853_);
v_a_3886_ = lean_ctor_get(v___x_3855_, 0);
v_isSharedCheck_3893_ = !lean_is_exclusive(v___x_3855_);
if (v_isSharedCheck_3893_ == 0)
{
v___x_3888_ = v___x_3855_;
v_isShared_3889_ = v_isSharedCheck_3893_;
goto v_resetjp_3887_;
}
else
{
lean_inc(v_a_3886_);
lean_dec(v___x_3855_);
v___x_3888_ = lean_box(0);
v_isShared_3889_ = v_isSharedCheck_3893_;
goto v_resetjp_3887_;
}
v_resetjp_3887_:
{
if (lean_obj_tag(v_a_3886_) == 11)
{
lean_dec_ref_known(v_a_3886_, 2);
lean_del_object(v___x_3888_);
v_a_3843_ = v___x_3851_;
v_snd_3844_ = v___x_3854_;
goto v___jp_3842_;
}
else
{
lean_object* v___x_3891_; 
lean_dec_ref(v___x_3854_);
lean_dec_ref(v_p_3835_);
lean_dec_ref(v_enter_3834_);
if (v_isShared_3889_ == 0)
{
v___x_3891_ = v___x_3888_;
goto v_reusejp_3890_;
}
else
{
lean_object* v_reuseFailAlloc_3892_; 
v_reuseFailAlloc_3892_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3892_, 0, v_a_3886_);
v___x_3891_ = v_reuseFailAlloc_3892_;
goto v_reusejp_3890_;
}
v_reusejp_3890_:
{
return v___x_3891_;
}
}
}
}
}
v___jp_3842_:
{
size_t v___x_3845_; size_t v___x_3846_; 
v___x_3845_ = ((size_t)1ULL);
v___x_3846_ = lean_usize_add(v_i_3838_, v___x_3845_);
v_i_3838_ = v___x_3846_;
v_b_3839_ = v_a_3843_;
v___y_3840_ = v_snd_3844_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__System_FilePath_walkDir_go(lean_object* v_enter_3894_, lean_object* v_p_3895_, lean_object* v_a_3896_){
_start:
{
lean_object* v___x_3898_; 
lean_inc_ref(v_enter_3894_);
lean_inc_ref(v_p_3895_);
v___x_3898_ = lean_apply_2(v_enter_3894_, v_p_3895_, lean_box(0));
if (lean_obj_tag(v___x_3898_) == 0)
{
lean_object* v_a_3899_; lean_object* v___x_3901_; uint8_t v_isShared_3902_; uint8_t v_isSharedCheck_3940_; 
v_a_3899_ = lean_ctor_get(v___x_3898_, 0);
v_isSharedCheck_3940_ = !lean_is_exclusive(v___x_3898_);
if (v_isSharedCheck_3940_ == 0)
{
v___x_3901_ = v___x_3898_;
v_isShared_3902_ = v_isSharedCheck_3940_;
goto v_resetjp_3900_;
}
else
{
lean_inc(v_a_3899_);
lean_dec(v___x_3898_);
v___x_3901_ = lean_box(0);
v_isShared_3902_ = v_isSharedCheck_3940_;
goto v_resetjp_3900_;
}
v_resetjp_3900_:
{
uint8_t v___x_3903_; 
v___x_3903_ = lean_unbox(v_a_3899_);
lean_dec(v_a_3899_);
if (v___x_3903_ == 0)
{
lean_object* v___x_3904_; lean_object* v___x_3905_; lean_object* v___x_3907_; 
lean_dec_ref(v_p_3895_);
lean_dec_ref(v_enter_3894_);
v___x_3904_ = lean_box(0);
v___x_3905_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3905_, 0, v___x_3904_);
lean_ctor_set(v___x_3905_, 1, v_a_3896_);
if (v_isShared_3902_ == 0)
{
lean_ctor_set(v___x_3901_, 0, v___x_3905_);
v___x_3907_ = v___x_3901_;
goto v_reusejp_3906_;
}
else
{
lean_object* v_reuseFailAlloc_3908_; 
v_reuseFailAlloc_3908_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3908_, 0, v___x_3905_);
v___x_3907_ = v_reuseFailAlloc_3908_;
goto v_reusejp_3906_;
}
v_reusejp_3906_:
{
return v___x_3907_;
}
}
else
{
lean_object* v___x_3909_; 
lean_del_object(v___x_3901_);
v___x_3909_ = lean_io_read_dir(v_p_3895_);
if (lean_obj_tag(v___x_3909_) == 0)
{
lean_object* v_a_3910_; lean_object* v___x_3911_; size_t v_sz_3912_; size_t v___x_3913_; lean_object* v___x_3914_; 
v_a_3910_ = lean_ctor_get(v___x_3909_, 0);
lean_inc(v_a_3910_);
lean_dec_ref_known(v___x_3909_, 1);
v___x_3911_ = lean_box(0);
v_sz_3912_ = lean_array_size(v_a_3910_);
v___x_3913_ = ((size_t)0ULL);
v___x_3914_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_System_IO_0__System_FilePath_walkDir_go_spec__0(v_enter_3894_, v_p_3895_, v_a_3910_, v_sz_3912_, v___x_3913_, v___x_3911_, v_a_3896_);
lean_dec(v_a_3910_);
if (lean_obj_tag(v___x_3914_) == 0)
{
lean_object* v_a_3915_; lean_object* v___x_3917_; uint8_t v_isShared_3918_; uint8_t v_isSharedCheck_3931_; 
v_a_3915_ = lean_ctor_get(v___x_3914_, 0);
v_isSharedCheck_3931_ = !lean_is_exclusive(v___x_3914_);
if (v_isSharedCheck_3931_ == 0)
{
v___x_3917_ = v___x_3914_;
v_isShared_3918_ = v_isSharedCheck_3931_;
goto v_resetjp_3916_;
}
else
{
lean_inc(v_a_3915_);
lean_dec(v___x_3914_);
v___x_3917_ = lean_box(0);
v_isShared_3918_ = v_isSharedCheck_3931_;
goto v_resetjp_3916_;
}
v_resetjp_3916_:
{
lean_object* v_snd_3919_; lean_object* v___x_3921_; uint8_t v_isShared_3922_; uint8_t v_isSharedCheck_3929_; 
v_snd_3919_ = lean_ctor_get(v_a_3915_, 1);
v_isSharedCheck_3929_ = !lean_is_exclusive(v_a_3915_);
if (v_isSharedCheck_3929_ == 0)
{
lean_object* v_unused_3930_; 
v_unused_3930_ = lean_ctor_get(v_a_3915_, 0);
lean_dec(v_unused_3930_);
v___x_3921_ = v_a_3915_;
v_isShared_3922_ = v_isSharedCheck_3929_;
goto v_resetjp_3920_;
}
else
{
lean_inc(v_snd_3919_);
lean_dec(v_a_3915_);
v___x_3921_ = lean_box(0);
v_isShared_3922_ = v_isSharedCheck_3929_;
goto v_resetjp_3920_;
}
v_resetjp_3920_:
{
lean_object* v___x_3924_; 
if (v_isShared_3922_ == 0)
{
lean_ctor_set(v___x_3921_, 0, v___x_3911_);
v___x_3924_ = v___x_3921_;
goto v_reusejp_3923_;
}
else
{
lean_object* v_reuseFailAlloc_3928_; 
v_reuseFailAlloc_3928_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3928_, 0, v___x_3911_);
lean_ctor_set(v_reuseFailAlloc_3928_, 1, v_snd_3919_);
v___x_3924_ = v_reuseFailAlloc_3928_;
goto v_reusejp_3923_;
}
v_reusejp_3923_:
{
lean_object* v___x_3926_; 
if (v_isShared_3918_ == 0)
{
lean_ctor_set(v___x_3917_, 0, v___x_3924_);
v___x_3926_ = v___x_3917_;
goto v_reusejp_3925_;
}
else
{
lean_object* v_reuseFailAlloc_3927_; 
v_reuseFailAlloc_3927_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3927_, 0, v___x_3924_);
v___x_3926_ = v_reuseFailAlloc_3927_;
goto v_reusejp_3925_;
}
v_reusejp_3925_:
{
return v___x_3926_;
}
}
}
}
}
else
{
return v___x_3914_;
}
}
else
{
lean_object* v_a_3932_; lean_object* v___x_3934_; uint8_t v_isShared_3935_; uint8_t v_isSharedCheck_3939_; 
lean_dec_ref(v_a_3896_);
lean_dec_ref(v_p_3895_);
lean_dec_ref(v_enter_3894_);
v_a_3932_ = lean_ctor_get(v___x_3909_, 0);
v_isSharedCheck_3939_ = !lean_is_exclusive(v___x_3909_);
if (v_isSharedCheck_3939_ == 0)
{
v___x_3934_ = v___x_3909_;
v_isShared_3935_ = v_isSharedCheck_3939_;
goto v_resetjp_3933_;
}
else
{
lean_inc(v_a_3932_);
lean_dec(v___x_3909_);
v___x_3934_ = lean_box(0);
v_isShared_3935_ = v_isSharedCheck_3939_;
goto v_resetjp_3933_;
}
v_resetjp_3933_:
{
lean_object* v___x_3937_; 
if (v_isShared_3935_ == 0)
{
v___x_3937_ = v___x_3934_;
goto v_reusejp_3936_;
}
else
{
lean_object* v_reuseFailAlloc_3938_; 
v_reuseFailAlloc_3938_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3938_, 0, v_a_3932_);
v___x_3937_ = v_reuseFailAlloc_3938_;
goto v_reusejp_3936_;
}
v_reusejp_3936_:
{
return v___x_3937_;
}
}
}
}
}
}
else
{
lean_object* v_a_3941_; lean_object* v___x_3943_; uint8_t v_isShared_3944_; uint8_t v_isSharedCheck_3948_; 
lean_dec_ref(v_a_3896_);
lean_dec_ref(v_p_3895_);
lean_dec_ref(v_enter_3894_);
v_a_3941_ = lean_ctor_get(v___x_3898_, 0);
v_isSharedCheck_3948_ = !lean_is_exclusive(v___x_3898_);
if (v_isSharedCheck_3948_ == 0)
{
v___x_3943_ = v___x_3898_;
v_isShared_3944_ = v_isSharedCheck_3948_;
goto v_resetjp_3942_;
}
else
{
lean_inc(v_a_3941_);
lean_dec(v___x_3898_);
v___x_3943_ = lean_box(0);
v_isShared_3944_ = v_isSharedCheck_3948_;
goto v_resetjp_3942_;
}
v_resetjp_3942_:
{
lean_object* v___x_3946_; 
if (v_isShared_3944_ == 0)
{
v___x_3946_ = v___x_3943_;
goto v_reusejp_3945_;
}
else
{
lean_object* v_reuseFailAlloc_3947_; 
v_reuseFailAlloc_3947_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3947_, 0, v_a_3941_);
v___x_3946_ = v_reuseFailAlloc_3947_;
goto v_reusejp_3945_;
}
v_reusejp_3945_:
{
return v___x_3946_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__System_FilePath_walkDir_go___boxed(lean_object* v_enter_3949_, lean_object* v_p_3950_, lean_object* v_a_3951_, lean_object* v_a_3952_){
_start:
{
lean_object* v_res_3953_; 
v_res_3953_ = l___private_Init_System_IO_0__System_FilePath_walkDir_go(v_enter_3949_, v_p_3950_, v_a_3951_);
return v_res_3953_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_System_IO_0__System_FilePath_walkDir_go_spec__0___boxed(lean_object* v_enter_3954_, lean_object* v_p_3955_, lean_object* v_as_3956_, lean_object* v_sz_3957_, lean_object* v_i_3958_, lean_object* v_b_3959_, lean_object* v___y_3960_, lean_object* v___y_3961_){
_start:
{
size_t v_sz_boxed_3962_; size_t v_i_boxed_3963_; lean_object* v_res_3964_; 
v_sz_boxed_3962_ = lean_unbox_usize(v_sz_3957_);
lean_dec(v_sz_3957_);
v_i_boxed_3963_ = lean_unbox_usize(v_i_3958_);
lean_dec(v_i_3958_);
v_res_3964_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_System_IO_0__System_FilePath_walkDir_go_spec__0(v_enter_3954_, v_p_3955_, v_as_3956_, v_sz_boxed_3962_, v_i_boxed_3963_, v_b_3959_, v___y_3960_);
lean_dec_ref(v_as_3956_);
return v_res_3964_;
}
}
LEAN_EXPORT lean_object* l_System_FilePath_walkDir(lean_object* v_p_3965_, lean_object* v_enter_3966_){
_start:
{
lean_object* v___x_3968_; lean_object* v___x_3969_; 
v___x_3968_ = ((lean_object*)(l_IO_FS_Handle_lines___closed__0));
v___x_3969_ = l___private_Init_System_IO_0__System_FilePath_walkDir_go(v_enter_3966_, v_p_3965_, v___x_3968_);
if (lean_obj_tag(v___x_3969_) == 0)
{
lean_object* v_a_3970_; lean_object* v___x_3972_; uint8_t v_isShared_3973_; uint8_t v_isSharedCheck_3978_; 
v_a_3970_ = lean_ctor_get(v___x_3969_, 0);
v_isSharedCheck_3978_ = !lean_is_exclusive(v___x_3969_);
if (v_isSharedCheck_3978_ == 0)
{
v___x_3972_ = v___x_3969_;
v_isShared_3973_ = v_isSharedCheck_3978_;
goto v_resetjp_3971_;
}
else
{
lean_inc(v_a_3970_);
lean_dec(v___x_3969_);
v___x_3972_ = lean_box(0);
v_isShared_3973_ = v_isSharedCheck_3978_;
goto v_resetjp_3971_;
}
v_resetjp_3971_:
{
lean_object* v_snd_3974_; lean_object* v___x_3976_; 
v_snd_3974_ = lean_ctor_get(v_a_3970_, 1);
lean_inc(v_snd_3974_);
lean_dec(v_a_3970_);
if (v_isShared_3973_ == 0)
{
lean_ctor_set(v___x_3972_, 0, v_snd_3974_);
v___x_3976_ = v___x_3972_;
goto v_reusejp_3975_;
}
else
{
lean_object* v_reuseFailAlloc_3977_; 
v_reuseFailAlloc_3977_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3977_, 0, v_snd_3974_);
v___x_3976_ = v_reuseFailAlloc_3977_;
goto v_reusejp_3975_;
}
v_reusejp_3975_:
{
return v___x_3976_;
}
}
}
else
{
lean_object* v_a_3979_; lean_object* v___x_3981_; uint8_t v_isShared_3982_; uint8_t v_isSharedCheck_3986_; 
v_a_3979_ = lean_ctor_get(v___x_3969_, 0);
v_isSharedCheck_3986_ = !lean_is_exclusive(v___x_3969_);
if (v_isSharedCheck_3986_ == 0)
{
v___x_3981_ = v___x_3969_;
v_isShared_3982_ = v_isSharedCheck_3986_;
goto v_resetjp_3980_;
}
else
{
lean_inc(v_a_3979_);
lean_dec(v___x_3969_);
v___x_3981_ = lean_box(0);
v_isShared_3982_ = v_isSharedCheck_3986_;
goto v_resetjp_3980_;
}
v_resetjp_3980_:
{
lean_object* v___x_3984_; 
if (v_isShared_3982_ == 0)
{
v___x_3984_ = v___x_3981_;
goto v_reusejp_3983_;
}
else
{
lean_object* v_reuseFailAlloc_3985_; 
v_reuseFailAlloc_3985_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3985_, 0, v_a_3979_);
v___x_3984_ = v_reuseFailAlloc_3985_;
goto v_reusejp_3983_;
}
v_reusejp_3983_:
{
return v___x_3984_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_System_FilePath_walkDir___boxed(lean_object* v_p_3987_, lean_object* v_enter_3988_, lean_object* v_a_3989_){
_start:
{
lean_object* v_res_3990_; 
v_res_3990_ = l_System_FilePath_walkDir(v_p_3987_, v_enter_3988_);
return v_res_3990_;
}
}
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__IO_FS_Handle_size___boxed(lean_object* v_h_3993_, lean_object* v_a_00___x40___internal___hyg_3994_){
_start:
{
lean_object* v_res_3995_; 
v_res_3995_ = lean_io_prim_handle_size(v_h_3993_);
lean_dec(v_h_3993_);
return v_res_3995_;
}
}
static lean_object* _init_l_IO_FS_readBinFile___closed__0(void){
_start:
{
lean_object* v___x_3996_; lean_object* v___x_3997_; 
v___x_3996_ = lean_unsigned_to_nat(0u);
v___x_3997_ = lean_mk_empty_byte_array(v___x_3996_);
return v___x_3997_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_readBinFile(lean_object* v_fname_3998_){
_start:
{
uint8_t v___x_4000_; lean_object* v___x_4001_; 
v___x_4000_ = 0;
v___x_4001_ = lean_io_prim_handle_mk(v_fname_3998_, v___x_4000_);
if (lean_obj_tag(v___x_4001_) == 0)
{
lean_object* v_a_4002_; lean_object* v___x_4003_; 
v_a_4002_ = lean_ctor_get(v___x_4001_, 0);
lean_inc(v_a_4002_);
lean_dec_ref_known(v___x_4001_, 1);
v___x_4003_ = lean_io_prim_handle_size(v_a_4002_);
if (lean_obj_tag(v___x_4003_) == 0)
{
lean_object* v_a_4004_; uint64_t v___x_4005_; uint64_t v___x_4006_; uint8_t v___x_4007_; 
v_a_4004_ = lean_ctor_get(v___x_4003_, 0);
lean_inc(v_a_4004_);
lean_dec_ref_known(v___x_4003_, 1);
v___x_4005_ = 0ULL;
v___x_4006_ = lean_unbox_uint64(v_a_4004_);
v___x_4007_ = lean_uint64_dec_lt(v___x_4005_, v___x_4006_);
if (v___x_4007_ == 0)
{
lean_object* v___x_4008_; lean_object* v___x_4009_; 
lean_dec(v_a_4004_);
v___x_4008_ = lean_obj_once(&l_IO_FS_readBinFile___closed__0, &l_IO_FS_readBinFile___closed__0_once, _init_l_IO_FS_readBinFile___closed__0);
v___x_4009_ = l___private_Init_System_IO_0__IO_FS_Handle_readBinToEndInto_loop(v_a_4002_, v___x_4008_);
lean_dec(v_a_4002_);
return v___x_4009_;
}
else
{
uint64_t v___x_4010_; size_t v___x_4011_; lean_object* v___x_4012_; 
v___x_4010_ = lean_unbox_uint64(v_a_4004_);
lean_dec(v_a_4004_);
v___x_4011_ = lean_uint64_to_usize(v___x_4010_);
v___x_4012_ = lean_io_prim_handle_read(v_a_4002_, v___x_4011_);
if (lean_obj_tag(v___x_4012_) == 0)
{
lean_object* v_a_4013_; lean_object* v___x_4014_; 
v_a_4013_ = lean_ctor_get(v___x_4012_, 0);
lean_inc(v_a_4013_);
lean_dec_ref_known(v___x_4012_, 1);
v___x_4014_ = l___private_Init_System_IO_0__IO_FS_Handle_readBinToEndInto_loop(v_a_4002_, v_a_4013_);
lean_dec(v_a_4002_);
return v___x_4014_;
}
else
{
lean_dec(v_a_4002_);
return v___x_4012_;
}
}
}
else
{
lean_object* v_a_4015_; lean_object* v___x_4017_; uint8_t v_isShared_4018_; uint8_t v_isSharedCheck_4022_; 
lean_dec(v_a_4002_);
v_a_4015_ = lean_ctor_get(v___x_4003_, 0);
v_isSharedCheck_4022_ = !lean_is_exclusive(v___x_4003_);
if (v_isSharedCheck_4022_ == 0)
{
v___x_4017_ = v___x_4003_;
v_isShared_4018_ = v_isSharedCheck_4022_;
goto v_resetjp_4016_;
}
else
{
lean_inc(v_a_4015_);
lean_dec(v___x_4003_);
v___x_4017_ = lean_box(0);
v_isShared_4018_ = v_isSharedCheck_4022_;
goto v_resetjp_4016_;
}
v_resetjp_4016_:
{
lean_object* v___x_4020_; 
if (v_isShared_4018_ == 0)
{
v___x_4020_ = v___x_4017_;
goto v_reusejp_4019_;
}
else
{
lean_object* v_reuseFailAlloc_4021_; 
v_reuseFailAlloc_4021_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4021_, 0, v_a_4015_);
v___x_4020_ = v_reuseFailAlloc_4021_;
goto v_reusejp_4019_;
}
v_reusejp_4019_:
{
return v___x_4020_;
}
}
}
}
else
{
lean_object* v_a_4023_; lean_object* v___x_4025_; uint8_t v_isShared_4026_; uint8_t v_isSharedCheck_4030_; 
v_a_4023_ = lean_ctor_get(v___x_4001_, 0);
v_isSharedCheck_4030_ = !lean_is_exclusive(v___x_4001_);
if (v_isSharedCheck_4030_ == 0)
{
v___x_4025_ = v___x_4001_;
v_isShared_4026_ = v_isSharedCheck_4030_;
goto v_resetjp_4024_;
}
else
{
lean_inc(v_a_4023_);
lean_dec(v___x_4001_);
v___x_4025_ = lean_box(0);
v_isShared_4026_ = v_isSharedCheck_4030_;
goto v_resetjp_4024_;
}
v_resetjp_4024_:
{
lean_object* v___x_4028_; 
if (v_isShared_4026_ == 0)
{
v___x_4028_ = v___x_4025_;
goto v_reusejp_4027_;
}
else
{
lean_object* v_reuseFailAlloc_4029_; 
v_reuseFailAlloc_4029_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4029_, 0, v_a_4023_);
v___x_4028_ = v_reuseFailAlloc_4029_;
goto v_reusejp_4027_;
}
v_reusejp_4027_:
{
return v___x_4028_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_readBinFile___boxed(lean_object* v_fname_4031_, lean_object* v_a_4032_){
_start:
{
lean_object* v_res_4033_; 
v_res_4033_ = l_IO_FS_readBinFile(v_fname_4031_);
lean_dec_ref(v_fname_4031_);
return v_res_4033_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_readFile(lean_object* v_fname_4036_){
_start:
{
lean_object* v___x_4038_; 
v___x_4038_ = l_IO_FS_readBinFile(v_fname_4036_);
if (lean_obj_tag(v___x_4038_) == 0)
{
lean_object* v_a_4039_; lean_object* v___x_4041_; uint8_t v_isShared_4042_; uint8_t v_isSharedCheck_4056_; 
v_a_4039_ = lean_ctor_get(v___x_4038_, 0);
v_isSharedCheck_4056_ = !lean_is_exclusive(v___x_4038_);
if (v_isSharedCheck_4056_ == 0)
{
v___x_4041_ = v___x_4038_;
v_isShared_4042_ = v_isSharedCheck_4056_;
goto v_resetjp_4040_;
}
else
{
lean_inc(v_a_4039_);
lean_dec(v___x_4038_);
v___x_4041_ = lean_box(0);
v_isShared_4042_ = v_isSharedCheck_4056_;
goto v_resetjp_4040_;
}
v_resetjp_4040_:
{
uint8_t v___x_4043_; 
v___x_4043_ = lean_string_validate_utf8(v_a_4039_);
if (v___x_4043_ == 0)
{
lean_object* v___x_4044_; lean_object* v___x_4045_; lean_object* v___x_4046_; lean_object* v___x_4047_; lean_object* v___x_4048_; lean_object* v___x_4050_; 
lean_dec(v_a_4039_);
v___x_4044_ = ((lean_object*)(l_IO_FS_readFile___closed__0));
v___x_4045_ = lean_string_append(v___x_4044_, v_fname_4036_);
v___x_4046_ = ((lean_object*)(l_IO_FS_readFile___closed__1));
v___x_4047_ = lean_string_append(v___x_4045_, v___x_4046_);
v___x_4048_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_4048_, 0, v___x_4047_);
if (v_isShared_4042_ == 0)
{
lean_ctor_set_tag(v___x_4041_, 1);
lean_ctor_set(v___x_4041_, 0, v___x_4048_);
v___x_4050_ = v___x_4041_;
goto v_reusejp_4049_;
}
else
{
lean_object* v_reuseFailAlloc_4051_; 
v_reuseFailAlloc_4051_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4051_, 0, v___x_4048_);
v___x_4050_ = v_reuseFailAlloc_4051_;
goto v_reusejp_4049_;
}
v_reusejp_4049_:
{
return v___x_4050_;
}
}
else
{
lean_object* v___x_4052_; lean_object* v___x_4054_; 
v___x_4052_ = lean_string_from_utf8_unchecked(v_a_4039_);
if (v_isShared_4042_ == 0)
{
lean_ctor_set(v___x_4041_, 0, v___x_4052_);
v___x_4054_ = v___x_4041_;
goto v_reusejp_4053_;
}
else
{
lean_object* v_reuseFailAlloc_4055_; 
v_reuseFailAlloc_4055_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4055_, 0, v___x_4052_);
v___x_4054_ = v_reuseFailAlloc_4055_;
goto v_reusejp_4053_;
}
v_reusejp_4053_:
{
return v___x_4054_;
}
}
}
}
else
{
lean_object* v_a_4057_; lean_object* v___x_4059_; uint8_t v_isShared_4060_; uint8_t v_isSharedCheck_4064_; 
v_a_4057_ = lean_ctor_get(v___x_4038_, 0);
v_isSharedCheck_4064_ = !lean_is_exclusive(v___x_4038_);
if (v_isSharedCheck_4064_ == 0)
{
v___x_4059_ = v___x_4038_;
v_isShared_4060_ = v_isSharedCheck_4064_;
goto v_resetjp_4058_;
}
else
{
lean_inc(v_a_4057_);
lean_dec(v___x_4038_);
v___x_4059_ = lean_box(0);
v_isShared_4060_ = v_isSharedCheck_4064_;
goto v_resetjp_4058_;
}
v_resetjp_4058_:
{
lean_object* v___x_4062_; 
if (v_isShared_4060_ == 0)
{
v___x_4062_ = v___x_4059_;
goto v_reusejp_4061_;
}
else
{
lean_object* v_reuseFailAlloc_4063_; 
v_reuseFailAlloc_4063_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4063_, 0, v_a_4057_);
v___x_4062_ = v_reuseFailAlloc_4063_;
goto v_reusejp_4061_;
}
v_reusejp_4061_:
{
return v___x_4062_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_readFile___boxed(lean_object* v_fname_4065_, lean_object* v_a_4066_){
_start:
{
lean_object* v_res_4067_; 
v_res_4067_ = l_IO_FS_readFile(v_fname_4065_);
lean_dec_ref(v_fname_4065_);
return v_res_4067_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdin___redArg___lam__2(lean_object* v_toFunctor_4068_, lean_object* v_inst_4069_, lean_object* v_inst_4070_, lean_object* v_x_4071_, lean_object* v___f_4072_, lean_object* v_prev_4073_){
_start:
{
lean_object* v_map_4074_; lean_object* v_mapConst_4075_; lean_object* v___x_4076_; lean_object* v___x_4077_; lean_object* v___x_4078_; lean_object* v___x_4079_; lean_object* v___f_4080_; lean_object* v_y_4081_; lean_object* v___x_4082_; 
v_map_4074_ = lean_ctor_get(v_toFunctor_4068_, 0);
lean_inc(v_map_4074_);
v_mapConst_4075_ = lean_ctor_get(v_toFunctor_4068_, 1);
lean_inc(v_mapConst_4075_);
lean_dec_ref(v_toFunctor_4068_);
v___x_4076_ = lean_alloc_closure((void*)(l_IO_setStdin___boxed), 2, 1);
lean_closure_set(v___x_4076_, 0, v_prev_4073_);
v___x_4077_ = lean_apply_2(v_inst_4069_, lean_box(0), v___x_4076_);
v___x_4078_ = lean_box(0);
v___x_4079_ = lean_apply_4(v_mapConst_4075_, lean_box(0), lean_box(0), v___x_4078_, v___x_4077_);
v___f_4080_ = lean_alloc_closure((void*)(l_IO_withoutBoundaryObservation___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_4080_, 0, v___x_4079_);
v_y_4081_ = lean_apply_4(v_inst_4070_, lean_box(0), lean_box(0), v_x_4071_, v___f_4080_);
v___x_4082_ = lean_apply_4(v_map_4074_, lean_box(0), lean_box(0), v___f_4072_, v_y_4081_);
return v___x_4082_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdin___redArg(lean_object* v_inst_4083_, lean_object* v_inst_4084_, lean_object* v_inst_4085_, lean_object* v_h_4086_, lean_object* v_x_4087_){
_start:
{
lean_object* v_toApplicative_4088_; lean_object* v_toBind_4089_; lean_object* v_toFunctor_4090_; lean_object* v___f_4091_; lean_object* v___x_4092_; lean_object* v___x_4093_; lean_object* v___f_4094_; lean_object* v___x_4095_; 
v_toApplicative_4088_ = lean_ctor_get(v_inst_4083_, 0);
lean_inc_ref(v_toApplicative_4088_);
v_toBind_4089_ = lean_ctor_get(v_inst_4083_, 1);
lean_inc(v_toBind_4089_);
lean_dec_ref(v_inst_4083_);
v_toFunctor_4090_ = lean_ctor_get(v_toApplicative_4088_, 0);
lean_inc_ref(v_toFunctor_4090_);
lean_dec_ref(v_toApplicative_4088_);
v___f_4091_ = ((lean_object*)(l_IO_withoutBoundaryObservation___redArg___closed__0));
v___x_4092_ = lean_alloc_closure((void*)(l_IO_setStdin___boxed), 2, 1);
lean_closure_set(v___x_4092_, 0, v_h_4086_);
lean_inc(v_inst_4085_);
v___x_4093_ = lean_apply_2(v_inst_4085_, lean_box(0), v___x_4092_);
v___f_4094_ = lean_alloc_closure((void*)(l_IO_withStdin___redArg___lam__2), 6, 5);
lean_closure_set(v___f_4094_, 0, v_toFunctor_4090_);
lean_closure_set(v___f_4094_, 1, v_inst_4085_);
lean_closure_set(v___f_4094_, 2, v_inst_4084_);
lean_closure_set(v___f_4094_, 3, v_x_4087_);
lean_closure_set(v___f_4094_, 4, v___f_4091_);
v___x_4095_ = lean_apply_4(v_toBind_4089_, lean_box(0), lean_box(0), v___x_4093_, v___f_4094_);
return v___x_4095_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdin(lean_object* v_m_4096_, lean_object* v_00_u03b1_4097_, lean_object* v_inst_4098_, lean_object* v_inst_4099_, lean_object* v_inst_4100_, lean_object* v_h_4101_, lean_object* v_x_4102_){
_start:
{
lean_object* v___x_4103_; 
v___x_4103_ = l_IO_withStdin___redArg(v_inst_4098_, v_inst_4099_, v_inst_4100_, v_h_4101_, v_x_4102_);
return v___x_4103_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___redArg___lam__2(lean_object* v_toFunctor_4104_, lean_object* v_inst_4105_, lean_object* v_inst_4106_, lean_object* v_x_4107_, lean_object* v___f_4108_, lean_object* v_prev_4109_){
_start:
{
lean_object* v_map_4110_; lean_object* v_mapConst_4111_; lean_object* v___x_4112_; lean_object* v___x_4113_; lean_object* v___x_4114_; lean_object* v___x_4115_; lean_object* v___f_4116_; lean_object* v_y_4117_; lean_object* v___x_4118_; 
v_map_4110_ = lean_ctor_get(v_toFunctor_4104_, 0);
lean_inc(v_map_4110_);
v_mapConst_4111_ = lean_ctor_get(v_toFunctor_4104_, 1);
lean_inc(v_mapConst_4111_);
lean_dec_ref(v_toFunctor_4104_);
v___x_4112_ = lean_alloc_closure((void*)(l_IO_setStdout___boxed), 2, 1);
lean_closure_set(v___x_4112_, 0, v_prev_4109_);
v___x_4113_ = lean_apply_2(v_inst_4105_, lean_box(0), v___x_4112_);
v___x_4114_ = lean_box(0);
v___x_4115_ = lean_apply_4(v_mapConst_4111_, lean_box(0), lean_box(0), v___x_4114_, v___x_4113_);
v___f_4116_ = lean_alloc_closure((void*)(l_IO_withoutBoundaryObservation___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_4116_, 0, v___x_4115_);
v_y_4117_ = lean_apply_4(v_inst_4106_, lean_box(0), lean_box(0), v_x_4107_, v___f_4116_);
v___x_4118_ = lean_apply_4(v_map_4110_, lean_box(0), lean_box(0), v___f_4108_, v_y_4117_);
return v___x_4118_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___redArg(lean_object* v_inst_4119_, lean_object* v_inst_4120_, lean_object* v_inst_4121_, lean_object* v_h_4122_, lean_object* v_x_4123_){
_start:
{
lean_object* v_toApplicative_4124_; lean_object* v_toBind_4125_; lean_object* v_toFunctor_4126_; lean_object* v___f_4127_; lean_object* v___x_4128_; lean_object* v___x_4129_; lean_object* v___f_4130_; lean_object* v___x_4131_; 
v_toApplicative_4124_ = lean_ctor_get(v_inst_4119_, 0);
lean_inc_ref(v_toApplicative_4124_);
v_toBind_4125_ = lean_ctor_get(v_inst_4119_, 1);
lean_inc(v_toBind_4125_);
lean_dec_ref(v_inst_4119_);
v_toFunctor_4126_ = lean_ctor_get(v_toApplicative_4124_, 0);
lean_inc_ref(v_toFunctor_4126_);
lean_dec_ref(v_toApplicative_4124_);
v___f_4127_ = ((lean_object*)(l_IO_withoutBoundaryObservation___redArg___closed__0));
v___x_4128_ = lean_alloc_closure((void*)(l_IO_setStdout___boxed), 2, 1);
lean_closure_set(v___x_4128_, 0, v_h_4122_);
lean_inc(v_inst_4121_);
v___x_4129_ = lean_apply_2(v_inst_4121_, lean_box(0), v___x_4128_);
v___f_4130_ = lean_alloc_closure((void*)(l_IO_withStdout___redArg___lam__2), 6, 5);
lean_closure_set(v___f_4130_, 0, v_toFunctor_4126_);
lean_closure_set(v___f_4130_, 1, v_inst_4121_);
lean_closure_set(v___f_4130_, 2, v_inst_4120_);
lean_closure_set(v___f_4130_, 3, v_x_4123_);
lean_closure_set(v___f_4130_, 4, v___f_4127_);
v___x_4131_ = lean_apply_4(v_toBind_4125_, lean_box(0), lean_box(0), v___x_4129_, v___f_4130_);
return v___x_4131_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdout(lean_object* v_m_4132_, lean_object* v_00_u03b1_4133_, lean_object* v_inst_4134_, lean_object* v_inst_4135_, lean_object* v_inst_4136_, lean_object* v_h_4137_, lean_object* v_x_4138_){
_start:
{
lean_object* v___x_4139_; 
v___x_4139_ = l_IO_withStdout___redArg(v_inst_4134_, v_inst_4135_, v_inst_4136_, v_h_4137_, v_x_4138_);
return v___x_4139_;
}
}
LEAN_EXPORT lean_object* l_IO_withStderr___redArg___lam__2(lean_object* v_toFunctor_4140_, lean_object* v_inst_4141_, lean_object* v_inst_4142_, lean_object* v_x_4143_, lean_object* v___f_4144_, lean_object* v_prev_4145_){
_start:
{
lean_object* v_map_4146_; lean_object* v_mapConst_4147_; lean_object* v___x_4148_; lean_object* v___x_4149_; lean_object* v___x_4150_; lean_object* v___x_4151_; lean_object* v___f_4152_; lean_object* v_y_4153_; lean_object* v___x_4154_; 
v_map_4146_ = lean_ctor_get(v_toFunctor_4140_, 0);
lean_inc(v_map_4146_);
v_mapConst_4147_ = lean_ctor_get(v_toFunctor_4140_, 1);
lean_inc(v_mapConst_4147_);
lean_dec_ref(v_toFunctor_4140_);
v___x_4148_ = lean_alloc_closure((void*)(l_IO_setStderr___boxed), 2, 1);
lean_closure_set(v___x_4148_, 0, v_prev_4145_);
v___x_4149_ = lean_apply_2(v_inst_4141_, lean_box(0), v___x_4148_);
v___x_4150_ = lean_box(0);
v___x_4151_ = lean_apply_4(v_mapConst_4147_, lean_box(0), lean_box(0), v___x_4150_, v___x_4149_);
v___f_4152_ = lean_alloc_closure((void*)(l_IO_withoutBoundaryObservation___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_4152_, 0, v___x_4151_);
v_y_4153_ = lean_apply_4(v_inst_4142_, lean_box(0), lean_box(0), v_x_4143_, v___f_4152_);
v___x_4154_ = lean_apply_4(v_map_4146_, lean_box(0), lean_box(0), v___f_4144_, v_y_4153_);
return v___x_4154_;
}
}
LEAN_EXPORT lean_object* l_IO_withStderr___redArg(lean_object* v_inst_4155_, lean_object* v_inst_4156_, lean_object* v_inst_4157_, lean_object* v_h_4158_, lean_object* v_x_4159_){
_start:
{
lean_object* v_toApplicative_4160_; lean_object* v_toBind_4161_; lean_object* v_toFunctor_4162_; lean_object* v___f_4163_; lean_object* v___x_4164_; lean_object* v___x_4165_; lean_object* v___f_4166_; lean_object* v___x_4167_; 
v_toApplicative_4160_ = lean_ctor_get(v_inst_4155_, 0);
lean_inc_ref(v_toApplicative_4160_);
v_toBind_4161_ = lean_ctor_get(v_inst_4155_, 1);
lean_inc(v_toBind_4161_);
lean_dec_ref(v_inst_4155_);
v_toFunctor_4162_ = lean_ctor_get(v_toApplicative_4160_, 0);
lean_inc_ref(v_toFunctor_4162_);
lean_dec_ref(v_toApplicative_4160_);
v___f_4163_ = ((lean_object*)(l_IO_withoutBoundaryObservation___redArg___closed__0));
v___x_4164_ = lean_alloc_closure((void*)(l_IO_setStderr___boxed), 2, 1);
lean_closure_set(v___x_4164_, 0, v_h_4158_);
lean_inc(v_inst_4157_);
v___x_4165_ = lean_apply_2(v_inst_4157_, lean_box(0), v___x_4164_);
v___f_4166_ = lean_alloc_closure((void*)(l_IO_withStderr___redArg___lam__2), 6, 5);
lean_closure_set(v___f_4166_, 0, v_toFunctor_4162_);
lean_closure_set(v___f_4166_, 1, v_inst_4157_);
lean_closure_set(v___f_4166_, 2, v_inst_4156_);
lean_closure_set(v___f_4166_, 3, v_x_4159_);
lean_closure_set(v___f_4166_, 4, v___f_4163_);
v___x_4167_ = lean_apply_4(v_toBind_4161_, lean_box(0), lean_box(0), v___x_4165_, v___f_4166_);
return v___x_4167_;
}
}
LEAN_EXPORT lean_object* l_IO_withStderr(lean_object* v_m_4168_, lean_object* v_00_u03b1_4169_, lean_object* v_inst_4170_, lean_object* v_inst_4171_, lean_object* v_inst_4172_, lean_object* v_h_4173_, lean_object* v_x_4174_){
_start:
{
lean_object* v___x_4175_; 
v___x_4175_ = l_IO_withStderr___redArg(v_inst_4170_, v_inst_4171_, v_inst_4172_, v_h_4173_, v_x_4174_);
return v___x_4175_;
}
}
LEAN_EXPORT lean_object* l_IO_print___redArg(lean_object* v_inst_4176_, lean_object* v_s_4177_){
_start:
{
lean_object* v___x_4179_; lean_object* v_putStr_4180_; lean_object* v___x_4181_; lean_object* v___x_4182_; 
v___x_4179_ = lean_get_stdout();
v_putStr_4180_ = lean_ctor_get(v___x_4179_, 4);
lean_inc_ref(v_putStr_4180_);
lean_dec_ref(v___x_4179_);
v___x_4181_ = lean_apply_1(v_inst_4176_, v_s_4177_);
v___x_4182_ = lean_apply_2(v_putStr_4180_, v___x_4181_, lean_box(0));
return v___x_4182_;
}
}
LEAN_EXPORT lean_object* l_IO_print___redArg___boxed(lean_object* v_inst_4183_, lean_object* v_s_4184_, lean_object* v_a_4185_){
_start:
{
lean_object* v_res_4186_; 
v_res_4186_ = l_IO_print___redArg(v_inst_4183_, v_s_4184_);
return v_res_4186_;
}
}
LEAN_EXPORT lean_object* l_IO_print(lean_object* v_00_u03b1_4187_, lean_object* v_inst_4188_, lean_object* v_s_4189_){
_start:
{
lean_object* v___x_4191_; 
v___x_4191_ = l_IO_print___redArg(v_inst_4188_, v_s_4189_);
return v___x_4191_;
}
}
LEAN_EXPORT lean_object* l_IO_print___boxed(lean_object* v_00_u03b1_4192_, lean_object* v_inst_4193_, lean_object* v_s_4194_, lean_object* v_a_4195_){
_start:
{
lean_object* v_res_4196_; 
v_res_4196_ = l_IO_print(v_00_u03b1_4192_, v_inst_4193_, v_s_4194_);
return v_res_4196_;
}
}
LEAN_EXPORT lean_object* l_IO_println___redArg(lean_object* v_inst_4198_, lean_object* v_s_4199_){
_start:
{
lean_object* v___f_4201_; lean_object* v___x_4202_; uint32_t v___x_4203_; lean_object* v___x_4204_; lean_object* v___x_4205_; 
v___f_4201_ = ((lean_object*)(l_IO_println___redArg___closed__0));
v___x_4202_ = lean_apply_1(v_inst_4198_, v_s_4199_);
v___x_4203_ = 10;
v___x_4204_ = lean_string_push(v___x_4202_, v___x_4203_);
v___x_4205_ = l_IO_print___redArg(v___f_4201_, v___x_4204_);
return v___x_4205_;
}
}
LEAN_EXPORT lean_object* l_IO_println___redArg___boxed(lean_object* v_inst_4206_, lean_object* v_s_4207_, lean_object* v_a_4208_){
_start:
{
lean_object* v_res_4209_; 
v_res_4209_ = l_IO_println___redArg(v_inst_4206_, v_s_4207_);
return v_res_4209_;
}
}
LEAN_EXPORT lean_object* l_IO_println(lean_object* v_00_u03b1_4210_, lean_object* v_inst_4211_, lean_object* v_s_4212_){
_start:
{
lean_object* v___x_4214_; 
v___x_4214_ = l_IO_println___redArg(v_inst_4211_, v_s_4212_);
return v___x_4214_;
}
}
LEAN_EXPORT lean_object* l_IO_println___boxed(lean_object* v_00_u03b1_4215_, lean_object* v_inst_4216_, lean_object* v_s_4217_, lean_object* v_a_4218_){
_start:
{
lean_object* v_res_4219_; 
v_res_4219_ = l_IO_println(v_00_u03b1_4215_, v_inst_4216_, v_s_4217_);
return v_res_4219_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___redArg(lean_object* v_inst_4220_, lean_object* v_s_4221_){
_start:
{
lean_object* v___x_4223_; lean_object* v_putStr_4224_; lean_object* v___x_4225_; lean_object* v___x_4226_; 
v___x_4223_ = lean_get_stderr();
v_putStr_4224_ = lean_ctor_get(v___x_4223_, 4);
lean_inc_ref(v_putStr_4224_);
lean_dec_ref(v___x_4223_);
v___x_4225_ = lean_apply_1(v_inst_4220_, v_s_4221_);
v___x_4226_ = lean_apply_2(v_putStr_4224_, v___x_4225_, lean_box(0));
return v___x_4226_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___redArg___boxed(lean_object* v_inst_4227_, lean_object* v_s_4228_, lean_object* v_a_4229_){
_start:
{
lean_object* v_res_4230_; 
v_res_4230_ = l_IO_eprint___redArg(v_inst_4227_, v_s_4228_);
return v_res_4230_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint(lean_object* v_00_u03b1_4231_, lean_object* v_inst_4232_, lean_object* v_s_4233_){
_start:
{
lean_object* v___x_4235_; 
v___x_4235_ = l_IO_eprint___redArg(v_inst_4232_, v_s_4233_);
return v___x_4235_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___boxed(lean_object* v_00_u03b1_4236_, lean_object* v_inst_4237_, lean_object* v_s_4238_, lean_object* v_a_4239_){
_start:
{
lean_object* v_res_4240_; 
v_res_4240_ = l_IO_eprint(v_00_u03b1_4236_, v_inst_4237_, v_s_4238_);
return v_res_4240_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___redArg(lean_object* v_inst_4241_, lean_object* v_s_4242_){
_start:
{
lean_object* v___f_4244_; lean_object* v___x_4245_; uint32_t v___x_4246_; lean_object* v___x_4247_; lean_object* v___x_4248_; 
v___f_4244_ = ((lean_object*)(l_IO_println___redArg___closed__0));
v___x_4245_ = lean_apply_1(v_inst_4241_, v_s_4242_);
v___x_4246_ = 10;
v___x_4247_ = lean_string_push(v___x_4245_, v___x_4246_);
v___x_4248_ = l_IO_eprint___redArg(v___f_4244_, v___x_4247_);
return v___x_4248_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___redArg___boxed(lean_object* v_inst_4249_, lean_object* v_s_4250_, lean_object* v_a_4251_){
_start:
{
lean_object* v_res_4252_; 
v_res_4252_ = l_IO_eprintln___redArg(v_inst_4249_, v_s_4250_);
return v_res_4252_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln(lean_object* v_00_u03b1_4253_, lean_object* v_inst_4254_, lean_object* v_s_4255_){
_start:
{
lean_object* v___x_4257_; 
v___x_4257_ = l_IO_eprintln___redArg(v_inst_4254_, v_s_4255_);
return v___x_4257_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___boxed(lean_object* v_00_u03b1_4258_, lean_object* v_inst_4259_, lean_object* v_s_4260_, lean_object* v_a_4261_){
_start:
{
lean_object* v_res_4262_; 
v_res_4262_ = l_IO_eprintln(v_00_u03b1_4258_, v_inst_4259_, v_s_4260_);
return v_res_4262_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00__private_Init_System_IO_0__IO_eprintAux_spec__0(lean_object* v_s_4263_){
_start:
{
lean_object* v___x_4265_; lean_object* v_putStr_4266_; lean_object* v___x_4267_; 
v___x_4265_ = lean_get_stderr();
v_putStr_4266_ = lean_ctor_get(v___x_4265_, 4);
lean_inc_ref(v_putStr_4266_);
lean_dec_ref(v___x_4265_);
v___x_4267_ = lean_apply_2(v_putStr_4266_, v_s_4263_, lean_box(0));
return v___x_4267_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00__private_Init_System_IO_0__IO_eprintAux_spec__0___boxed(lean_object* v_s_4268_, lean_object* v_a_4269_){
_start:
{
lean_object* v_res_4270_; 
v_res_4270_ = l_IO_eprint___at___00__private_Init_System_IO_0__IO_eprintAux_spec__0(v_s_4268_);
return v_res_4270_;
}
}
LEAN_EXPORT lean_object* lean_io_eprint(lean_object* v_s_4271_){
_start:
{
lean_object* v___x_4273_; 
v___x_4273_ = l_IO_eprint___at___00__private_Init_System_IO_0__IO_eprintAux_spec__0(v_s_4271_);
return v___x_4273_;
}
}
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__IO_eprintAux___boxed(lean_object* v_s_4274_, lean_object* v_a_4275_){
_start:
{
lean_object* v_res_4276_; 
v_res_4276_ = lean_io_eprint(v_s_4274_);
return v_res_4276_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(lean_object* v_s_4277_){
_start:
{
uint32_t v___x_4279_; lean_object* v___x_4280_; lean_object* v___x_4281_; 
v___x_4279_ = 10;
v___x_4280_ = lean_string_push(v_s_4277_, v___x_4279_);
v___x_4281_ = l_IO_eprint___at___00__private_Init_System_IO_0__IO_eprintAux_spec__0(v___x_4280_);
return v___x_4281_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0___boxed(lean_object* v_s_4282_, lean_object* v_a_4283_){
_start:
{
lean_object* v_res_4284_; 
v_res_4284_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v_s_4282_);
return v_res_4284_;
}
}
LEAN_EXPORT lean_object* lean_io_eprintln(lean_object* v_s_4285_){
_start:
{
lean_object* v___x_4287_; 
v___x_4287_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v_s_4285_);
return v___x_4287_;
}
}
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__IO_eprintlnAux___boxed(lean_object* v_s_4288_, lean_object* v_a_4289_){
_start:
{
lean_object* v_res_4290_; 
v_res_4290_ = lean_io_eprintln(v_s_4288_);
return v_res_4290_;
}
}
LEAN_EXPORT lean_object* l_IO_appDir(){
_start:
{
lean_object* v___x_4294_; 
v___x_4294_ = lean_io_app_path();
if (lean_obj_tag(v___x_4294_) == 0)
{
lean_object* v_a_4295_; lean_object* v___x_4297_; uint8_t v_isShared_4298_; uint8_t v_isSharedCheck_4310_; 
v_a_4295_ = lean_ctor_get(v___x_4294_, 0);
v_isSharedCheck_4310_ = !lean_is_exclusive(v___x_4294_);
if (v_isSharedCheck_4310_ == 0)
{
v___x_4297_ = v___x_4294_;
v_isShared_4298_ = v_isSharedCheck_4310_;
goto v_resetjp_4296_;
}
else
{
lean_inc(v_a_4295_);
lean_dec(v___x_4294_);
v___x_4297_ = lean_box(0);
v_isShared_4298_ = v_isSharedCheck_4310_;
goto v_resetjp_4296_;
}
v_resetjp_4296_:
{
lean_object* v___x_4299_; 
lean_inc(v_a_4295_);
v___x_4299_ = l_System_FilePath_parent(v_a_4295_);
if (lean_obj_tag(v___x_4299_) == 1)
{
lean_object* v_val_4300_; lean_object* v___x_4301_; 
lean_del_object(v___x_4297_);
lean_dec(v_a_4295_);
v_val_4300_ = lean_ctor_get(v___x_4299_, 0);
lean_inc(v_val_4300_);
lean_dec_ref_known(v___x_4299_, 1);
v___x_4301_ = lean_io_realpath(v_val_4300_);
return v___x_4301_;
}
else
{
lean_object* v___x_4302_; lean_object* v___x_4303_; lean_object* v___x_4304_; lean_object* v___x_4305_; lean_object* v___x_4306_; lean_object* v___x_4308_; 
lean_dec(v___x_4299_);
v___x_4302_ = ((lean_object*)(l_IO_appDir___closed__0));
v___x_4303_ = lean_string_append(v___x_4302_, v_a_4295_);
lean_dec(v_a_4295_);
v___x_4304_ = ((lean_object*)(l_IO_appDir___closed__1));
v___x_4305_ = lean_string_append(v___x_4303_, v___x_4304_);
v___x_4306_ = lean_mk_io_user_error(v___x_4305_);
if (v_isShared_4298_ == 0)
{
lean_ctor_set_tag(v___x_4297_, 1);
lean_ctor_set(v___x_4297_, 0, v___x_4306_);
v___x_4308_ = v___x_4297_;
goto v_reusejp_4307_;
}
else
{
lean_object* v_reuseFailAlloc_4309_; 
v_reuseFailAlloc_4309_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4309_, 0, v___x_4306_);
v___x_4308_ = v_reuseFailAlloc_4309_;
goto v_reusejp_4307_;
}
v_reusejp_4307_:
{
return v___x_4308_;
}
}
}
}
else
{
return v___x_4294_;
}
}
}
LEAN_EXPORT lean_object* l_IO_appDir___boxed(lean_object* v_a_4311_){
_start:
{
lean_object* v_res_4312_; 
v_res_4312_ = l_IO_appDir();
return v_res_4312_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_createDirAll(lean_object* v_p_4313_){
_start:
{
uint8_t v___x_4330_; 
v___x_4330_ = l_System_FilePath_isDir(v_p_4313_);
if (v___x_4330_ == 0)
{
lean_object* v___x_4331_; 
lean_inc_ref(v_p_4313_);
v___x_4331_ = l_System_FilePath_parent(v_p_4313_);
if (lean_obj_tag(v___x_4331_) == 1)
{
lean_object* v_val_4332_; lean_object* v___x_4333_; 
v_val_4332_ = lean_ctor_get(v___x_4331_, 0);
lean_inc(v_val_4332_);
lean_dec_ref_known(v___x_4331_, 1);
v___x_4333_ = l_IO_FS_createDirAll(v_val_4332_);
if (lean_obj_tag(v___x_4333_) == 0)
{
lean_dec_ref_known(v___x_4333_, 1);
goto v___jp_4315_;
}
else
{
lean_dec_ref(v_p_4313_);
return v___x_4333_;
}
}
else
{
lean_dec(v___x_4331_);
goto v___jp_4315_;
}
}
else
{
lean_object* v___x_4334_; lean_object* v___x_4335_; 
lean_dec_ref(v_p_4313_);
v___x_4334_ = lean_box(0);
v___x_4335_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4335_, 0, v___x_4334_);
return v___x_4335_;
}
v___jp_4315_:
{
lean_object* v___x_4316_; 
v___x_4316_ = lean_io_create_dir(v_p_4313_);
if (lean_obj_tag(v___x_4316_) == 0)
{
lean_dec_ref(v_p_4313_);
return v___x_4316_;
}
else
{
lean_object* v_a_4317_; lean_object* v___x_4319_; uint8_t v_isShared_4320_; uint8_t v_isSharedCheck_4329_; 
v_a_4317_ = lean_ctor_get(v___x_4316_, 0);
v_isSharedCheck_4329_ = !lean_is_exclusive(v___x_4316_);
if (v_isSharedCheck_4329_ == 0)
{
v___x_4319_ = v___x_4316_;
v_isShared_4320_ = v_isSharedCheck_4329_;
goto v_resetjp_4318_;
}
else
{
lean_inc(v_a_4317_);
lean_dec(v___x_4316_);
v___x_4319_ = lean_box(0);
v_isShared_4320_ = v_isSharedCheck_4329_;
goto v_resetjp_4318_;
}
v_resetjp_4318_:
{
uint8_t v___x_4321_; 
v___x_4321_ = l_System_FilePath_isDir(v_p_4313_);
lean_dec_ref(v_p_4313_);
if (v___x_4321_ == 0)
{
lean_object* v___x_4323_; 
if (v_isShared_4320_ == 0)
{
v___x_4323_ = v___x_4319_;
goto v_reusejp_4322_;
}
else
{
lean_object* v_reuseFailAlloc_4324_; 
v_reuseFailAlloc_4324_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4324_, 0, v_a_4317_);
v___x_4323_ = v_reuseFailAlloc_4324_;
goto v_reusejp_4322_;
}
v_reusejp_4322_:
{
return v___x_4323_;
}
}
else
{
lean_object* v___x_4325_; lean_object* v___x_4327_; 
lean_dec(v_a_4317_);
v___x_4325_ = lean_box(0);
if (v_isShared_4320_ == 0)
{
lean_ctor_set_tag(v___x_4319_, 0);
lean_ctor_set(v___x_4319_, 0, v___x_4325_);
v___x_4327_ = v___x_4319_;
goto v_reusejp_4326_;
}
else
{
lean_object* v_reuseFailAlloc_4328_; 
v_reuseFailAlloc_4328_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4328_, 0, v___x_4325_);
v___x_4327_ = v_reuseFailAlloc_4328_;
goto v_reusejp_4326_;
}
v_reusejp_4326_:
{
return v___x_4327_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_createDirAll___boxed(lean_object* v_p_4336_, lean_object* v_a_4337_){
_start:
{
lean_object* v_res_4338_; 
v_res_4338_ = l_IO_FS_createDirAll(v_p_4336_);
return v_res_4338_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00IO_FS_removeDirAll_spec__0(lean_object* v_as_4339_, size_t v_sz_4340_, size_t v_i_4341_, lean_object* v_b_4342_){
_start:
{
lean_object* v_a_4345_; uint8_t v___x_4349_; 
v___x_4349_ = lean_usize_dec_lt(v_i_4341_, v_sz_4340_);
if (v___x_4349_ == 0)
{
lean_object* v___x_4350_; 
v___x_4350_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4350_, 0, v_b_4342_);
return v___x_4350_;
}
else
{
lean_object* v___x_4351_; lean_object* v_a_4352_; lean_object* v___x_4353_; lean_object* v___x_4354_; 
v___x_4351_ = lean_box(0);
v_a_4352_ = lean_array_uget_borrowed(v_as_4339_, v_i_4341_);
lean_inc(v_a_4352_);
v___x_4353_ = l_IO_FS_DirEntry_path(v_a_4352_);
v___x_4354_ = lean_io_symlink_metadata(v___x_4353_);
if (lean_obj_tag(v___x_4354_) == 0)
{
lean_object* v_a_4355_; uint8_t v_type_4356_; uint8_t v___x_4357_; uint8_t v___x_4358_; 
v_a_4355_ = lean_ctor_get(v___x_4354_, 0);
lean_inc(v_a_4355_);
lean_dec_ref_known(v___x_4354_, 1);
v_type_4356_ = lean_ctor_get_uint8(v_a_4355_, sizeof(void*)*3 + 32);
lean_dec(v_a_4355_);
v___x_4357_ = 0;
v___x_4358_ = l_IO_FS_instBEqFileType_beq(v_type_4356_, v___x_4357_);
if (v___x_4358_ == 0)
{
lean_object* v___x_4359_; 
v___x_4359_ = lean_io_remove_file(v___x_4353_);
lean_dec_ref(v___x_4353_);
if (lean_obj_tag(v___x_4359_) == 0)
{
lean_dec_ref_known(v___x_4359_, 1);
v_a_4345_ = v___x_4351_;
goto v___jp_4344_;
}
else
{
return v___x_4359_;
}
}
else
{
lean_object* v___x_4360_; 
v___x_4360_ = l_IO_FS_removeDirAll(v___x_4353_);
lean_dec_ref(v___x_4353_);
if (lean_obj_tag(v___x_4360_) == 0)
{
lean_dec_ref_known(v___x_4360_, 1);
v_a_4345_ = v___x_4351_;
goto v___jp_4344_;
}
else
{
return v___x_4360_;
}
}
}
else
{
lean_object* v_a_4361_; lean_object* v___x_4363_; uint8_t v_isShared_4364_; uint8_t v_isSharedCheck_4368_; 
lean_dec_ref(v___x_4353_);
v_a_4361_ = lean_ctor_get(v___x_4354_, 0);
v_isSharedCheck_4368_ = !lean_is_exclusive(v___x_4354_);
if (v_isSharedCheck_4368_ == 0)
{
v___x_4363_ = v___x_4354_;
v_isShared_4364_ = v_isSharedCheck_4368_;
goto v_resetjp_4362_;
}
else
{
lean_inc(v_a_4361_);
lean_dec(v___x_4354_);
v___x_4363_ = lean_box(0);
v_isShared_4364_ = v_isSharedCheck_4368_;
goto v_resetjp_4362_;
}
v_resetjp_4362_:
{
lean_object* v___x_4366_; 
if (v_isShared_4364_ == 0)
{
v___x_4366_ = v___x_4363_;
goto v_reusejp_4365_;
}
else
{
lean_object* v_reuseFailAlloc_4367_; 
v_reuseFailAlloc_4367_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4367_, 0, v_a_4361_);
v___x_4366_ = v_reuseFailAlloc_4367_;
goto v_reusejp_4365_;
}
v_reusejp_4365_:
{
return v___x_4366_;
}
}
}
}
v___jp_4344_:
{
size_t v___x_4346_; size_t v___x_4347_; 
v___x_4346_ = ((size_t)1ULL);
v___x_4347_ = lean_usize_add(v_i_4341_, v___x_4346_);
v_i_4341_ = v___x_4347_;
v_b_4342_ = v_a_4345_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_removeDirAll(lean_object* v_p_4369_){
_start:
{
lean_object* v___x_4371_; 
v___x_4371_ = lean_io_read_dir(v_p_4369_);
if (lean_obj_tag(v___x_4371_) == 0)
{
lean_object* v_a_4372_; lean_object* v___x_4373_; size_t v_sz_4374_; size_t v___x_4375_; lean_object* v___x_4376_; 
v_a_4372_ = lean_ctor_get(v___x_4371_, 0);
lean_inc(v_a_4372_);
lean_dec_ref_known(v___x_4371_, 1);
v___x_4373_ = lean_box(0);
v_sz_4374_ = lean_array_size(v_a_4372_);
v___x_4375_ = ((size_t)0ULL);
v___x_4376_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00IO_FS_removeDirAll_spec__0(v_a_4372_, v_sz_4374_, v___x_4375_, v___x_4373_);
lean_dec(v_a_4372_);
if (lean_obj_tag(v___x_4376_) == 0)
{
lean_object* v___x_4377_; 
lean_dec_ref_known(v___x_4376_, 1);
v___x_4377_ = lean_io_remove_dir(v_p_4369_);
return v___x_4377_;
}
else
{
return v___x_4376_;
}
}
else
{
lean_object* v_a_4378_; lean_object* v___x_4380_; uint8_t v_isShared_4381_; uint8_t v_isSharedCheck_4385_; 
v_a_4378_ = lean_ctor_get(v___x_4371_, 0);
v_isSharedCheck_4385_ = !lean_is_exclusive(v___x_4371_);
if (v_isSharedCheck_4385_ == 0)
{
v___x_4380_ = v___x_4371_;
v_isShared_4381_ = v_isSharedCheck_4385_;
goto v_resetjp_4379_;
}
else
{
lean_inc(v_a_4378_);
lean_dec(v___x_4371_);
v___x_4380_ = lean_box(0);
v_isShared_4381_ = v_isSharedCheck_4385_;
goto v_resetjp_4379_;
}
v_resetjp_4379_:
{
lean_object* v___x_4383_; 
if (v_isShared_4381_ == 0)
{
v___x_4383_ = v___x_4380_;
goto v_reusejp_4382_;
}
else
{
lean_object* v_reuseFailAlloc_4384_; 
v_reuseFailAlloc_4384_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4384_, 0, v_a_4378_);
v___x_4383_ = v_reuseFailAlloc_4384_;
goto v_reusejp_4382_;
}
v_reusejp_4382_:
{
return v___x_4383_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_removeDirAll___boxed(lean_object* v_p_4386_, lean_object* v_a_4387_){
_start:
{
lean_object* v_res_4388_; 
v_res_4388_ = l_IO_FS_removeDirAll(v_p_4386_);
lean_dec_ref(v_p_4386_);
return v_res_4388_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00IO_FS_removeDirAll_spec__0___boxed(lean_object* v_as_4389_, lean_object* v_sz_4390_, lean_object* v_i_4391_, lean_object* v_b_4392_, lean_object* v___y_4393_){
_start:
{
size_t v_sz_boxed_4394_; size_t v_i_boxed_4395_; lean_object* v_res_4396_; 
v_sz_boxed_4394_ = lean_unbox_usize(v_sz_4390_);
lean_dec(v_sz_4390_);
v_i_boxed_4395_ = lean_unbox_usize(v_i_4391_);
lean_dec(v_i_4391_);
v_res_4396_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00IO_FS_removeDirAll_spec__0(v_as_4389_, v_sz_boxed_4394_, v_i_boxed_4395_, v_b_4392_);
lean_dec_ref(v_as_4389_);
return v_res_4396_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___redArg___lam__2(lean_object* v_toFunctor_4397_, lean_object* v_f_4398_, lean_object* v_inst_4399_, lean_object* v_inst_4400_, lean_object* v___f_4401_, lean_object* v_____x_4402_){
_start:
{
lean_object* v_fst_4403_; lean_object* v_snd_4404_; lean_object* v_map_4405_; lean_object* v___x_4406_; lean_object* v___x_4407_; lean_object* v___x_4408_; lean_object* v___f_4409_; lean_object* v_y_4410_; lean_object* v___x_4411_; 
v_fst_4403_ = lean_ctor_get(v_____x_4402_, 0);
lean_inc(v_fst_4403_);
v_snd_4404_ = lean_ctor_get(v_____x_4402_, 1);
lean_inc_n(v_snd_4404_, 2);
lean_dec_ref(v_____x_4402_);
v_map_4405_ = lean_ctor_get(v_toFunctor_4397_, 0);
lean_inc(v_map_4405_);
lean_dec_ref(v_toFunctor_4397_);
v___x_4406_ = lean_apply_2(v_f_4398_, v_fst_4403_, v_snd_4404_);
v___x_4407_ = lean_alloc_closure((void*)(l_IO_FS_removeFile___boxed), 2, 1);
lean_closure_set(v___x_4407_, 0, v_snd_4404_);
v___x_4408_ = lean_apply_2(v_inst_4399_, lean_box(0), v___x_4407_);
v___f_4409_ = lean_alloc_closure((void*)(l_IO_withoutBoundaryObservation___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_4409_, 0, v___x_4408_);
v_y_4410_ = lean_apply_4(v_inst_4400_, lean_box(0), lean_box(0), v___x_4406_, v___f_4409_);
v___x_4411_ = lean_apply_4(v_map_4405_, lean_box(0), lean_box(0), v___f_4401_, v_y_4410_);
return v___x_4411_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___redArg(lean_object* v_inst_4413_, lean_object* v_inst_4414_, lean_object* v_inst_4415_, lean_object* v_f_4416_){
_start:
{
lean_object* v_toApplicative_4417_; lean_object* v_toBind_4418_; lean_object* v_toFunctor_4419_; lean_object* v___f_4420_; lean_object* v___x_4421_; lean_object* v___x_4422_; lean_object* v___f_4423_; lean_object* v___x_4424_; 
v_toApplicative_4417_ = lean_ctor_get(v_inst_4413_, 0);
lean_inc_ref(v_toApplicative_4417_);
v_toBind_4418_ = lean_ctor_get(v_inst_4413_, 1);
lean_inc(v_toBind_4418_);
lean_dec_ref(v_inst_4413_);
v_toFunctor_4419_ = lean_ctor_get(v_toApplicative_4417_, 0);
lean_inc_ref(v_toFunctor_4419_);
lean_dec_ref(v_toApplicative_4417_);
v___f_4420_ = ((lean_object*)(l_IO_withoutBoundaryObservation___redArg___closed__0));
v___x_4421_ = ((lean_object*)(l_IO_FS_withTempFile___redArg___closed__0));
lean_inc(v_inst_4415_);
v___x_4422_ = lean_apply_2(v_inst_4415_, lean_box(0), v___x_4421_);
v___f_4423_ = lean_alloc_closure((void*)(l_IO_FS_withTempFile___redArg___lam__2), 6, 5);
lean_closure_set(v___f_4423_, 0, v_toFunctor_4419_);
lean_closure_set(v___f_4423_, 1, v_f_4416_);
lean_closure_set(v___f_4423_, 2, v_inst_4415_);
lean_closure_set(v___f_4423_, 3, v_inst_4414_);
lean_closure_set(v___f_4423_, 4, v___f_4420_);
v___x_4424_ = lean_apply_4(v_toBind_4418_, lean_box(0), lean_box(0), v___x_4422_, v___f_4423_);
return v___x_4424_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile(lean_object* v_m_4425_, lean_object* v_00_u03b1_4426_, lean_object* v_inst_4427_, lean_object* v_inst_4428_, lean_object* v_inst_4429_, lean_object* v_f_4430_){
_start:
{
lean_object* v___x_4431_; 
v___x_4431_ = l_IO_FS_withTempFile___redArg(v_inst_4427_, v_inst_4428_, v_inst_4429_, v_f_4430_);
return v___x_4431_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___redArg___lam__2(lean_object* v_toFunctor_4432_, lean_object* v_f_4433_, lean_object* v_inst_4434_, lean_object* v_inst_4435_, lean_object* v___f_4436_, lean_object* v_path_4437_){
_start:
{
lean_object* v_map_4438_; lean_object* v___x_4439_; lean_object* v___x_4440_; lean_object* v___x_4441_; lean_object* v___f_4442_; lean_object* v_y_4443_; lean_object* v___x_4444_; 
v_map_4438_ = lean_ctor_get(v_toFunctor_4432_, 0);
lean_inc(v_map_4438_);
lean_dec_ref(v_toFunctor_4432_);
lean_inc_ref(v_path_4437_);
v___x_4439_ = lean_apply_1(v_f_4433_, v_path_4437_);
v___x_4440_ = lean_alloc_closure((void*)(l_IO_FS_removeDirAll___boxed), 2, 1);
lean_closure_set(v___x_4440_, 0, v_path_4437_);
v___x_4441_ = lean_apply_2(v_inst_4434_, lean_box(0), v___x_4440_);
v___f_4442_ = lean_alloc_closure((void*)(l_IO_withoutBoundaryObservation___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_4442_, 0, v___x_4441_);
v_y_4443_ = lean_apply_4(v_inst_4435_, lean_box(0), lean_box(0), v___x_4439_, v___f_4442_);
v___x_4444_ = lean_apply_4(v_map_4438_, lean_box(0), lean_box(0), v___f_4436_, v_y_4443_);
return v___x_4444_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___redArg(lean_object* v_inst_4446_, lean_object* v_inst_4447_, lean_object* v_inst_4448_, lean_object* v_f_4449_){
_start:
{
lean_object* v_toApplicative_4450_; lean_object* v_toBind_4451_; lean_object* v_toFunctor_4452_; lean_object* v___f_4453_; lean_object* v___x_4454_; lean_object* v___x_4455_; lean_object* v___f_4456_; lean_object* v___x_4457_; 
v_toApplicative_4450_ = lean_ctor_get(v_inst_4446_, 0);
lean_inc_ref(v_toApplicative_4450_);
v_toBind_4451_ = lean_ctor_get(v_inst_4446_, 1);
lean_inc(v_toBind_4451_);
lean_dec_ref(v_inst_4446_);
v_toFunctor_4452_ = lean_ctor_get(v_toApplicative_4450_, 0);
lean_inc_ref(v_toFunctor_4452_);
lean_dec_ref(v_toApplicative_4450_);
v___f_4453_ = ((lean_object*)(l_IO_withoutBoundaryObservation___redArg___closed__0));
v___x_4454_ = ((lean_object*)(l_IO_FS_withTempDir___redArg___closed__0));
lean_inc(v_inst_4448_);
v___x_4455_ = lean_apply_2(v_inst_4448_, lean_box(0), v___x_4454_);
v___f_4456_ = lean_alloc_closure((void*)(l_IO_FS_withTempDir___redArg___lam__2), 6, 5);
lean_closure_set(v___f_4456_, 0, v_toFunctor_4452_);
lean_closure_set(v___f_4456_, 1, v_f_4449_);
lean_closure_set(v___f_4456_, 2, v_inst_4448_);
lean_closure_set(v___f_4456_, 3, v_inst_4447_);
lean_closure_set(v___f_4456_, 4, v___f_4453_);
v___x_4457_ = lean_apply_4(v_toBind_4451_, lean_box(0), lean_box(0), v___x_4455_, v___f_4456_);
return v___x_4457_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir(lean_object* v_m_4458_, lean_object* v_00_u03b1_4459_, lean_object* v_inst_4460_, lean_object* v_inst_4461_, lean_object* v_inst_4462_, lean_object* v_f_4463_){
_start:
{
lean_object* v___x_4464_; 
v___x_4464_ = l_IO_FS_withTempDir___redArg(v_inst_4460_, v_inst_4461_, v_inst_4462_, v_f_4463_);
return v___x_4464_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_getCurrentDir___boxed(lean_object* v_a_00___x40___internal___hyg_4466_){
_start:
{
lean_object* v_res_4467_; 
v_res_4467_ = lean_io_process_get_current_dir();
return v_res_4467_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_setCurrentDir___boxed(lean_object* v_path_4470_, lean_object* v_a_00___x40___internal___hyg_4471_){
_start:
{
lean_object* v_res_4472_; 
v_res_4472_ = lean_io_process_set_current_dir(v_path_4470_);
lean_dec_ref(v_path_4470_);
return v_res_4472_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_getPID___boxed(lean_object* v_a_00___x40___internal___hyg_4474_){
_start:
{
uint32_t v_res_4475_; lean_object* v_r_4476_; 
v_res_4475_ = lean_io_process_get_pid();
v_r_4476_ = lean_box_uint32(v_res_4475_);
return v_r_4476_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_Stdio_ctorIdx___impl(uint8_t v_x_4477_){
_start:
{
lean_object* v___x_4478_; lean_object* v___x_4479_; 
v___x_4478_ = lean_box(v_x_4477_);
v___x_4479_ = lean_obj_tag_nat(v___x_4478_);
lean_dec(v___x_4478_);
return v___x_4479_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_Stdio_ctorIdx___impl___boxed(lean_object* v_x_4480_){
_start:
{
uint8_t v_x_4__boxed_4481_; lean_object* v_res_4482_; 
v_x_4__boxed_4481_ = lean_unbox(v_x_4480_);
v_res_4482_ = l_IO_Process_Stdio_ctorIdx___impl(v_x_4__boxed_4481_);
return v_res_4482_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_Stdio_ctorElim___redArg(lean_object* v_k_4483_){
_start:
{
lean_inc(v_k_4483_);
return v_k_4483_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_Stdio_ctorElim___redArg___boxed(lean_object* v_k_4484_){
_start:
{
lean_object* v_res_4485_; 
v_res_4485_ = l_IO_Process_Stdio_ctorElim___redArg(v_k_4484_);
lean_dec(v_k_4484_);
return v_res_4485_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_Stdio_ctorElim(lean_object* v_motive_4486_, lean_object* v_ctorIdx_4487_, uint8_t v_t_4488_, lean_object* v_h_4489_, lean_object* v_k_4490_){
_start:
{
lean_inc(v_k_4490_);
return v_k_4490_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_Stdio_ctorElim___boxed(lean_object* v_motive_4491_, lean_object* v_ctorIdx_4492_, lean_object* v_t_4493_, lean_object* v_h_4494_, lean_object* v_k_4495_){
_start:
{
uint8_t v_t_boxed_4496_; lean_object* v_res_4497_; 
v_t_boxed_4496_ = lean_unbox(v_t_4493_);
v_res_4497_ = l_IO_Process_Stdio_ctorElim(v_motive_4491_, v_ctorIdx_4492_, v_t_boxed_4496_, v_h_4494_, v_k_4495_);
lean_dec(v_k_4495_);
lean_dec(v_ctorIdx_4492_);
return v_res_4497_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_Stdio_piped_elim___redArg(lean_object* v_piped_4498_){
_start:
{
lean_inc(v_piped_4498_);
return v_piped_4498_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_Stdio_piped_elim___redArg___boxed(lean_object* v_piped_4499_){
_start:
{
lean_object* v_res_4500_; 
v_res_4500_ = l_IO_Process_Stdio_piped_elim___redArg(v_piped_4499_);
lean_dec(v_piped_4499_);
return v_res_4500_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_Stdio_piped_elim(lean_object* v_motive_4501_, uint8_t v_t_4502_, lean_object* v_h_4503_, lean_object* v_piped_4504_){
_start:
{
lean_inc(v_piped_4504_);
return v_piped_4504_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_Stdio_piped_elim___boxed(lean_object* v_motive_4505_, lean_object* v_t_4506_, lean_object* v_h_4507_, lean_object* v_piped_4508_){
_start:
{
uint8_t v_t_boxed_4509_; lean_object* v_res_4510_; 
v_t_boxed_4509_ = lean_unbox(v_t_4506_);
v_res_4510_ = l_IO_Process_Stdio_piped_elim(v_motive_4505_, v_t_boxed_4509_, v_h_4507_, v_piped_4508_);
lean_dec(v_piped_4508_);
return v_res_4510_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_Stdio_inherit_elim___redArg(lean_object* v_inherit_4511_){
_start:
{
lean_inc(v_inherit_4511_);
return v_inherit_4511_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_Stdio_inherit_elim___redArg___boxed(lean_object* v_inherit_4512_){
_start:
{
lean_object* v_res_4513_; 
v_res_4513_ = l_IO_Process_Stdio_inherit_elim___redArg(v_inherit_4512_);
lean_dec(v_inherit_4512_);
return v_res_4513_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_Stdio_inherit_elim(lean_object* v_motive_4514_, uint8_t v_t_4515_, lean_object* v_h_4516_, lean_object* v_inherit_4517_){
_start:
{
lean_inc(v_inherit_4517_);
return v_inherit_4517_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_Stdio_inherit_elim___boxed(lean_object* v_motive_4518_, lean_object* v_t_4519_, lean_object* v_h_4520_, lean_object* v_inherit_4521_){
_start:
{
uint8_t v_t_boxed_4522_; lean_object* v_res_4523_; 
v_t_boxed_4522_ = lean_unbox(v_t_4519_);
v_res_4523_ = l_IO_Process_Stdio_inherit_elim(v_motive_4518_, v_t_boxed_4522_, v_h_4520_, v_inherit_4521_);
lean_dec(v_inherit_4521_);
return v_res_4523_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_Stdio_null_elim___redArg(lean_object* v_null_4524_){
_start:
{
lean_inc(v_null_4524_);
return v_null_4524_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_Stdio_null_elim___redArg___boxed(lean_object* v_null_4525_){
_start:
{
lean_object* v_res_4526_; 
v_res_4526_ = l_IO_Process_Stdio_null_elim___redArg(v_null_4525_);
lean_dec(v_null_4525_);
return v_res_4526_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_Stdio_null_elim(lean_object* v_motive_4527_, uint8_t v_t_4528_, lean_object* v_h_4529_, lean_object* v_null_4530_){
_start:
{
lean_inc(v_null_4530_);
return v_null_4530_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_Stdio_null_elim___boxed(lean_object* v_motive_4531_, lean_object* v_t_4532_, lean_object* v_h_4533_, lean_object* v_null_4534_){
_start:
{
uint8_t v_t_boxed_4535_; lean_object* v_res_4536_; 
v_t_boxed_4535_ = lean_unbox(v_t_4532_);
v_res_4536_ = l_IO_Process_Stdio_null_elim(v_motive_4531_, v_t_boxed_4535_, v_h_4533_, v_null_4534_);
lean_dec(v_null_4534_);
return v_res_4536_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_spawn___boxed(lean_object* v_args_4539_, lean_object* v_a_00___x40___internal___hyg_4540_){
_start:
{
lean_object* v_res_4541_; 
v_res_4541_ = lean_io_process_spawn(v_args_4539_);
return v_res_4541_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_Child_wait___boxed(lean_object* v_cfg_4545_, lean_object* v_a_00___x40___internal___hyg_4546_, lean_object* v_a_00___x40___internal___hyg_4547_){
_start:
{
lean_object* v_res_4548_; 
v_res_4548_ = lean_io_process_child_wait(v_cfg_4545_, v_a_00___x40___internal___hyg_4546_);
lean_dec_ref(v_a_00___x40___internal___hyg_4546_);
lean_dec_ref(v_cfg_4545_);
return v_res_4548_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_Child_tryWait___boxed(lean_object* v_cfg_4552_, lean_object* v_a_00___x40___internal___hyg_4553_, lean_object* v_a_00___x40___internal___hyg_4554_){
_start:
{
lean_object* v_res_4555_; 
v_res_4555_ = lean_io_process_child_try_wait(v_cfg_4552_, v_a_00___x40___internal___hyg_4553_);
lean_dec_ref(v_a_00___x40___internal___hyg_4553_);
lean_dec_ref(v_cfg_4552_);
return v_res_4555_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_Child_kill___boxed(lean_object* v_cfg_4559_, lean_object* v_a_00___x40___internal___hyg_4560_, lean_object* v_a_00___x40___internal___hyg_4561_){
_start:
{
lean_object* v_res_4562_; 
v_res_4562_ = lean_io_process_child_kill(v_cfg_4559_, v_a_00___x40___internal___hyg_4560_);
lean_dec_ref(v_a_00___x40___internal___hyg_4560_);
lean_dec_ref(v_cfg_4559_);
return v_res_4562_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_Child_takeStdin___boxed(lean_object* v_cfg_4566_, lean_object* v_a_00___x40___internal___hyg_4567_, lean_object* v_a_00___x40___internal___hyg_4568_){
_start:
{
lean_object* v_res_4569_; 
v_res_4569_ = lean_io_process_child_take_stdin(v_cfg_4566_, v_a_00___x40___internal___hyg_4567_);
lean_dec_ref(v_cfg_4566_);
return v_res_4569_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_Child_pid___boxed(lean_object* v_cfg_4572_, lean_object* v_a_00___x40___internal___hyg_4573_){
_start:
{
uint32_t v_res_4574_; lean_object* v_r_4575_; 
v_res_4574_ = lean_io_process_child_pid(v_cfg_4572_, v_a_00___x40___internal___hyg_4573_);
lean_dec_ref(v_cfg_4572_);
v_r_4575_ = lean_box_uint32(v_res_4574_);
return v_r_4575_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00IO_Process_output_spec__0___redArg(lean_object* v_e_4576_){
_start:
{
if (lean_obj_tag(v_e_4576_) == 0)
{
lean_object* v_a_4578_; lean_object* v___x_4580_; uint8_t v_isShared_4581_; uint8_t v_isSharedCheck_4587_; 
v_a_4578_ = lean_ctor_get(v_e_4576_, 0);
v_isSharedCheck_4587_ = !lean_is_exclusive(v_e_4576_);
if (v_isSharedCheck_4587_ == 0)
{
v___x_4580_ = v_e_4576_;
v_isShared_4581_ = v_isSharedCheck_4587_;
goto v_resetjp_4579_;
}
else
{
lean_inc(v_a_4578_);
lean_dec(v_e_4576_);
v___x_4580_ = lean_box(0);
v_isShared_4581_ = v_isSharedCheck_4587_;
goto v_resetjp_4579_;
}
v_resetjp_4579_:
{
lean_object* v___x_4582_; lean_object* v___x_4583_; lean_object* v___x_4585_; 
v___x_4582_ = lean_io_error_to_string(v_a_4578_);
v___x_4583_ = lean_mk_io_user_error(v___x_4582_);
if (v_isShared_4581_ == 0)
{
lean_ctor_set_tag(v___x_4580_, 1);
lean_ctor_set(v___x_4580_, 0, v___x_4583_);
v___x_4585_ = v___x_4580_;
goto v_reusejp_4584_;
}
else
{
lean_object* v_reuseFailAlloc_4586_; 
v_reuseFailAlloc_4586_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4586_, 0, v___x_4583_);
v___x_4585_ = v_reuseFailAlloc_4586_;
goto v_reusejp_4584_;
}
v_reusejp_4584_:
{
return v___x_4585_;
}
}
}
else
{
lean_object* v_a_4588_; lean_object* v___x_4590_; uint8_t v_isShared_4591_; uint8_t v_isSharedCheck_4595_; 
v_a_4588_ = lean_ctor_get(v_e_4576_, 0);
v_isSharedCheck_4595_ = !lean_is_exclusive(v_e_4576_);
if (v_isSharedCheck_4595_ == 0)
{
v___x_4590_ = v_e_4576_;
v_isShared_4591_ = v_isSharedCheck_4595_;
goto v_resetjp_4589_;
}
else
{
lean_inc(v_a_4588_);
lean_dec(v_e_4576_);
v___x_4590_ = lean_box(0);
v_isShared_4591_ = v_isSharedCheck_4595_;
goto v_resetjp_4589_;
}
v_resetjp_4589_:
{
lean_object* v___x_4593_; 
if (v_isShared_4591_ == 0)
{
lean_ctor_set_tag(v___x_4590_, 0);
v___x_4593_ = v___x_4590_;
goto v_reusejp_4592_;
}
else
{
lean_object* v_reuseFailAlloc_4594_; 
v_reuseFailAlloc_4594_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4594_, 0, v_a_4588_);
v___x_4593_ = v_reuseFailAlloc_4594_;
goto v_reusejp_4592_;
}
v_reusejp_4592_:
{
return v___x_4593_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00IO_Process_output_spec__0___redArg___boxed(lean_object* v_e_4596_, lean_object* v_a_4597_){
_start:
{
lean_object* v_res_4598_; 
v_res_4598_ = l_IO_ofExcept___at___00IO_Process_output_spec__0___redArg(v_e_4596_);
return v_res_4598_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00IO_Process_output_spec__0(lean_object* v_00_u03b1_4599_, lean_object* v_e_4600_){
_start:
{
lean_object* v___x_4602_; 
v___x_4602_ = l_IO_ofExcept___at___00IO_Process_output_spec__0___redArg(v_e_4600_);
return v___x_4602_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00IO_Process_output_spec__0___boxed(lean_object* v_00_u03b1_4603_, lean_object* v_e_4604_, lean_object* v_a_4605_){
_start:
{
lean_object* v_res_4606_; 
v_res_4606_ = l_IO_ofExcept___at___00IO_Process_output_spec__0(v_00_u03b1_4603_, v_e_4604_);
return v_res_4606_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_output___lam__0(lean_object* v_stdout_4607_){
_start:
{
lean_object* v___x_4609_; 
v___x_4609_ = l_IO_FS_Handle_readToEnd(v_stdout_4607_);
if (lean_obj_tag(v___x_4609_) == 0)
{
lean_object* v_a_4610_; lean_object* v___x_4612_; uint8_t v_isShared_4613_; uint8_t v_isSharedCheck_4617_; 
v_a_4610_ = lean_ctor_get(v___x_4609_, 0);
v_isSharedCheck_4617_ = !lean_is_exclusive(v___x_4609_);
if (v_isSharedCheck_4617_ == 0)
{
v___x_4612_ = v___x_4609_;
v_isShared_4613_ = v_isSharedCheck_4617_;
goto v_resetjp_4611_;
}
else
{
lean_inc(v_a_4610_);
lean_dec(v___x_4609_);
v___x_4612_ = lean_box(0);
v_isShared_4613_ = v_isSharedCheck_4617_;
goto v_resetjp_4611_;
}
v_resetjp_4611_:
{
lean_object* v___x_4615_; 
if (v_isShared_4613_ == 0)
{
lean_ctor_set_tag(v___x_4612_, 1);
v___x_4615_ = v___x_4612_;
goto v_reusejp_4614_;
}
else
{
lean_object* v_reuseFailAlloc_4616_; 
v_reuseFailAlloc_4616_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4616_, 0, v_a_4610_);
v___x_4615_ = v_reuseFailAlloc_4616_;
goto v_reusejp_4614_;
}
v_reusejp_4614_:
{
return v___x_4615_;
}
}
}
else
{
lean_object* v_a_4618_; lean_object* v___x_4620_; uint8_t v_isShared_4621_; uint8_t v_isSharedCheck_4625_; 
v_a_4618_ = lean_ctor_get(v___x_4609_, 0);
v_isSharedCheck_4625_ = !lean_is_exclusive(v___x_4609_);
if (v_isSharedCheck_4625_ == 0)
{
v___x_4620_ = v___x_4609_;
v_isShared_4621_ = v_isSharedCheck_4625_;
goto v_resetjp_4619_;
}
else
{
lean_inc(v_a_4618_);
lean_dec(v___x_4609_);
v___x_4620_ = lean_box(0);
v_isShared_4621_ = v_isSharedCheck_4625_;
goto v_resetjp_4619_;
}
v_resetjp_4619_:
{
lean_object* v___x_4623_; 
if (v_isShared_4621_ == 0)
{
lean_ctor_set_tag(v___x_4620_, 0);
v___x_4623_ = v___x_4620_;
goto v_reusejp_4622_;
}
else
{
lean_object* v_reuseFailAlloc_4624_; 
v_reuseFailAlloc_4624_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4624_, 0, v_a_4618_);
v___x_4623_ = v_reuseFailAlloc_4624_;
goto v_reusejp_4622_;
}
v_reusejp_4622_:
{
return v___x_4623_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_Process_output___lam__0___boxed(lean_object* v_stdout_4626_, lean_object* v___y_4627_){
_start:
{
lean_object* v_res_4628_; 
v_res_4628_ = l_IO_Process_output___lam__0(v_stdout_4626_);
lean_dec(v_stdout_4626_);
return v_res_4628_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_output(lean_object* v_args_4634_, lean_object* v_input_x3f_4635_){
_start:
{
lean_object* v_child_4638_; 
if (lean_obj_tag(v_input_x3f_4635_) == 1)
{
lean_object* v_val_4685_; lean_object* v___x_4686_; lean_object* v_cmd_4687_; lean_object* v_args_4688_; lean_object* v_cwd_4689_; lean_object* v_env_4690_; uint8_t v_inheritEnv_4691_; uint8_t v_setsid_4692_; lean_object* v___x_4694_; uint8_t v_isShared_4695_; uint8_t v_isSharedCheck_4739_; 
v_val_4685_ = lean_ctor_get(v_input_x3f_4635_, 0);
v___x_4686_ = ((lean_object*)(l_IO_Process_output___closed__1));
v_cmd_4687_ = lean_ctor_get(v_args_4634_, 1);
v_args_4688_ = lean_ctor_get(v_args_4634_, 2);
v_cwd_4689_ = lean_ctor_get(v_args_4634_, 3);
v_env_4690_ = lean_ctor_get(v_args_4634_, 4);
v_inheritEnv_4691_ = lean_ctor_get_uint8(v_args_4634_, sizeof(void*)*5);
v_setsid_4692_ = lean_ctor_get_uint8(v_args_4634_, sizeof(void*)*5 + 1);
v_isSharedCheck_4739_ = !lean_is_exclusive(v_args_4634_);
if (v_isSharedCheck_4739_ == 0)
{
lean_object* v_unused_4740_; 
v_unused_4740_ = lean_ctor_get(v_args_4634_, 0);
lean_dec(v_unused_4740_);
v___x_4694_ = v_args_4634_;
v_isShared_4695_ = v_isSharedCheck_4739_;
goto v_resetjp_4693_;
}
else
{
lean_inc(v_env_4690_);
lean_inc(v_cwd_4689_);
lean_inc(v_args_4688_);
lean_inc(v_cmd_4687_);
lean_dec(v_args_4634_);
v___x_4694_ = lean_box(0);
v_isShared_4695_ = v_isSharedCheck_4739_;
goto v_resetjp_4693_;
}
v_resetjp_4693_:
{
lean_object* v___x_4697_; 
if (v_isShared_4695_ == 0)
{
lean_ctor_set(v___x_4694_, 0, v___x_4686_);
v___x_4697_ = v___x_4694_;
goto v_reusejp_4696_;
}
else
{
lean_object* v_reuseFailAlloc_4738_; 
v_reuseFailAlloc_4738_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v_reuseFailAlloc_4738_, 0, v___x_4686_);
lean_ctor_set(v_reuseFailAlloc_4738_, 1, v_cmd_4687_);
lean_ctor_set(v_reuseFailAlloc_4738_, 2, v_args_4688_);
lean_ctor_set(v_reuseFailAlloc_4738_, 3, v_cwd_4689_);
lean_ctor_set(v_reuseFailAlloc_4738_, 4, v_env_4690_);
lean_ctor_set_uint8(v_reuseFailAlloc_4738_, sizeof(void*)*5, v_inheritEnv_4691_);
lean_ctor_set_uint8(v_reuseFailAlloc_4738_, sizeof(void*)*5 + 1, v_setsid_4692_);
v___x_4697_ = v_reuseFailAlloc_4738_;
goto v_reusejp_4696_;
}
v_reusejp_4696_:
{
lean_object* v___x_4698_; 
v___x_4698_ = lean_io_process_spawn(v___x_4697_);
if (lean_obj_tag(v___x_4698_) == 0)
{
lean_object* v_a_4699_; lean_object* v___x_4700_; 
v_a_4699_ = lean_ctor_get(v___x_4698_, 0);
lean_inc(v_a_4699_);
lean_dec_ref_known(v___x_4698_, 1);
v___x_4700_ = lean_io_process_child_take_stdin(v___x_4686_, v_a_4699_);
if (lean_obj_tag(v___x_4700_) == 0)
{
lean_object* v_a_4701_; lean_object* v_fst_4702_; lean_object* v_snd_4703_; lean_object* v___x_4704_; 
v_a_4701_ = lean_ctor_get(v___x_4700_, 0);
lean_inc(v_a_4701_);
lean_dec_ref_known(v___x_4700_, 1);
v_fst_4702_ = lean_ctor_get(v_a_4701_, 0);
lean_inc(v_fst_4702_);
v_snd_4703_ = lean_ctor_get(v_a_4701_, 1);
lean_inc(v_snd_4703_);
lean_dec(v_a_4701_);
v___x_4704_ = lean_io_prim_handle_put_str(v_fst_4702_, v_val_4685_);
if (lean_obj_tag(v___x_4704_) == 0)
{
lean_object* v___x_4705_; 
lean_dec_ref_known(v___x_4704_, 1);
v___x_4705_ = lean_io_prim_handle_flush(v_fst_4702_);
lean_dec(v_fst_4702_);
if (lean_obj_tag(v___x_4705_) == 0)
{
lean_dec_ref_known(v___x_4705_, 1);
v_child_4638_ = v_snd_4703_;
goto v___jp_4637_;
}
else
{
lean_object* v_a_4706_; lean_object* v___x_4708_; uint8_t v_isShared_4709_; uint8_t v_isSharedCheck_4713_; 
lean_dec(v_snd_4703_);
v_a_4706_ = lean_ctor_get(v___x_4705_, 0);
v_isSharedCheck_4713_ = !lean_is_exclusive(v___x_4705_);
if (v_isSharedCheck_4713_ == 0)
{
v___x_4708_ = v___x_4705_;
v_isShared_4709_ = v_isSharedCheck_4713_;
goto v_resetjp_4707_;
}
else
{
lean_inc(v_a_4706_);
lean_dec(v___x_4705_);
v___x_4708_ = lean_box(0);
v_isShared_4709_ = v_isSharedCheck_4713_;
goto v_resetjp_4707_;
}
v_resetjp_4707_:
{
lean_object* v___x_4711_; 
if (v_isShared_4709_ == 0)
{
v___x_4711_ = v___x_4708_;
goto v_reusejp_4710_;
}
else
{
lean_object* v_reuseFailAlloc_4712_; 
v_reuseFailAlloc_4712_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4712_, 0, v_a_4706_);
v___x_4711_ = v_reuseFailAlloc_4712_;
goto v_reusejp_4710_;
}
v_reusejp_4710_:
{
return v___x_4711_;
}
}
}
}
else
{
lean_object* v_a_4714_; lean_object* v___x_4716_; uint8_t v_isShared_4717_; uint8_t v_isSharedCheck_4721_; 
lean_dec(v_snd_4703_);
lean_dec(v_fst_4702_);
v_a_4714_ = lean_ctor_get(v___x_4704_, 0);
v_isSharedCheck_4721_ = !lean_is_exclusive(v___x_4704_);
if (v_isSharedCheck_4721_ == 0)
{
v___x_4716_ = v___x_4704_;
v_isShared_4717_ = v_isSharedCheck_4721_;
goto v_resetjp_4715_;
}
else
{
lean_inc(v_a_4714_);
lean_dec(v___x_4704_);
v___x_4716_ = lean_box(0);
v_isShared_4717_ = v_isSharedCheck_4721_;
goto v_resetjp_4715_;
}
v_resetjp_4715_:
{
lean_object* v___x_4719_; 
if (v_isShared_4717_ == 0)
{
v___x_4719_ = v___x_4716_;
goto v_reusejp_4718_;
}
else
{
lean_object* v_reuseFailAlloc_4720_; 
v_reuseFailAlloc_4720_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4720_, 0, v_a_4714_);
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
else
{
lean_object* v_a_4722_; lean_object* v___x_4724_; uint8_t v_isShared_4725_; uint8_t v_isSharedCheck_4729_; 
v_a_4722_ = lean_ctor_get(v___x_4700_, 0);
v_isSharedCheck_4729_ = !lean_is_exclusive(v___x_4700_);
if (v_isSharedCheck_4729_ == 0)
{
v___x_4724_ = v___x_4700_;
v_isShared_4725_ = v_isSharedCheck_4729_;
goto v_resetjp_4723_;
}
else
{
lean_inc(v_a_4722_);
lean_dec(v___x_4700_);
v___x_4724_ = lean_box(0);
v_isShared_4725_ = v_isSharedCheck_4729_;
goto v_resetjp_4723_;
}
v_resetjp_4723_:
{
lean_object* v___x_4727_; 
if (v_isShared_4725_ == 0)
{
v___x_4727_ = v___x_4724_;
goto v_reusejp_4726_;
}
else
{
lean_object* v_reuseFailAlloc_4728_; 
v_reuseFailAlloc_4728_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4728_, 0, v_a_4722_);
v___x_4727_ = v_reuseFailAlloc_4728_;
goto v_reusejp_4726_;
}
v_reusejp_4726_:
{
return v___x_4727_;
}
}
}
}
else
{
lean_object* v_a_4730_; lean_object* v___x_4732_; uint8_t v_isShared_4733_; uint8_t v_isSharedCheck_4737_; 
v_a_4730_ = lean_ctor_get(v___x_4698_, 0);
v_isSharedCheck_4737_ = !lean_is_exclusive(v___x_4698_);
if (v_isSharedCheck_4737_ == 0)
{
v___x_4732_ = v___x_4698_;
v_isShared_4733_ = v_isSharedCheck_4737_;
goto v_resetjp_4731_;
}
else
{
lean_inc(v_a_4730_);
lean_dec(v___x_4698_);
v___x_4732_ = lean_box(0);
v_isShared_4733_ = v_isSharedCheck_4737_;
goto v_resetjp_4731_;
}
v_resetjp_4731_:
{
lean_object* v___x_4735_; 
if (v_isShared_4733_ == 0)
{
v___x_4735_ = v___x_4732_;
goto v_reusejp_4734_;
}
else
{
lean_object* v_reuseFailAlloc_4736_; 
v_reuseFailAlloc_4736_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4736_, 0, v_a_4730_);
v___x_4735_ = v_reuseFailAlloc_4736_;
goto v_reusejp_4734_;
}
v_reusejp_4734_:
{
return v___x_4735_;
}
}
}
}
}
}
else
{
lean_object* v___x_4741_; lean_object* v_cmd_4742_; lean_object* v_args_4743_; lean_object* v_cwd_4744_; lean_object* v_env_4745_; uint8_t v_inheritEnv_4746_; uint8_t v_setsid_4747_; lean_object* v___x_4749_; uint8_t v_isShared_4750_; uint8_t v_isSharedCheck_4764_; 
v___x_4741_ = ((lean_object*)(l_IO_Process_output___closed__0));
v_cmd_4742_ = lean_ctor_get(v_args_4634_, 1);
v_args_4743_ = lean_ctor_get(v_args_4634_, 2);
v_cwd_4744_ = lean_ctor_get(v_args_4634_, 3);
v_env_4745_ = lean_ctor_get(v_args_4634_, 4);
v_inheritEnv_4746_ = lean_ctor_get_uint8(v_args_4634_, sizeof(void*)*5);
v_setsid_4747_ = lean_ctor_get_uint8(v_args_4634_, sizeof(void*)*5 + 1);
v_isSharedCheck_4764_ = !lean_is_exclusive(v_args_4634_);
if (v_isSharedCheck_4764_ == 0)
{
lean_object* v_unused_4765_; 
v_unused_4765_ = lean_ctor_get(v_args_4634_, 0);
lean_dec(v_unused_4765_);
v___x_4749_ = v_args_4634_;
v_isShared_4750_ = v_isSharedCheck_4764_;
goto v_resetjp_4748_;
}
else
{
lean_inc(v_env_4745_);
lean_inc(v_cwd_4744_);
lean_inc(v_args_4743_);
lean_inc(v_cmd_4742_);
lean_dec(v_args_4634_);
v___x_4749_ = lean_box(0);
v_isShared_4750_ = v_isSharedCheck_4764_;
goto v_resetjp_4748_;
}
v_resetjp_4748_:
{
lean_object* v___x_4752_; 
if (v_isShared_4750_ == 0)
{
lean_ctor_set(v___x_4749_, 0, v___x_4741_);
v___x_4752_ = v___x_4749_;
goto v_reusejp_4751_;
}
else
{
lean_object* v_reuseFailAlloc_4763_; 
v_reuseFailAlloc_4763_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v_reuseFailAlloc_4763_, 0, v___x_4741_);
lean_ctor_set(v_reuseFailAlloc_4763_, 1, v_cmd_4742_);
lean_ctor_set(v_reuseFailAlloc_4763_, 2, v_args_4743_);
lean_ctor_set(v_reuseFailAlloc_4763_, 3, v_cwd_4744_);
lean_ctor_set(v_reuseFailAlloc_4763_, 4, v_env_4745_);
lean_ctor_set_uint8(v_reuseFailAlloc_4763_, sizeof(void*)*5, v_inheritEnv_4746_);
lean_ctor_set_uint8(v_reuseFailAlloc_4763_, sizeof(void*)*5 + 1, v_setsid_4747_);
v___x_4752_ = v_reuseFailAlloc_4763_;
goto v_reusejp_4751_;
}
v_reusejp_4751_:
{
lean_object* v___x_4753_; 
v___x_4753_ = lean_io_process_spawn(v___x_4752_);
if (lean_obj_tag(v___x_4753_) == 0)
{
lean_object* v_a_4754_; 
v_a_4754_ = lean_ctor_get(v___x_4753_, 0);
lean_inc(v_a_4754_);
lean_dec_ref_known(v___x_4753_, 1);
v_child_4638_ = v_a_4754_;
goto v___jp_4637_;
}
else
{
lean_object* v_a_4755_; lean_object* v___x_4757_; uint8_t v_isShared_4758_; uint8_t v_isSharedCheck_4762_; 
v_a_4755_ = lean_ctor_get(v___x_4753_, 0);
v_isSharedCheck_4762_ = !lean_is_exclusive(v___x_4753_);
if (v_isSharedCheck_4762_ == 0)
{
v___x_4757_ = v___x_4753_;
v_isShared_4758_ = v_isSharedCheck_4762_;
goto v_resetjp_4756_;
}
else
{
lean_inc(v_a_4755_);
lean_dec(v___x_4753_);
v___x_4757_ = lean_box(0);
v_isShared_4758_ = v_isSharedCheck_4762_;
goto v_resetjp_4756_;
}
v_resetjp_4756_:
{
lean_object* v___x_4760_; 
if (v_isShared_4758_ == 0)
{
v___x_4760_ = v___x_4757_;
goto v_reusejp_4759_;
}
else
{
lean_object* v_reuseFailAlloc_4761_; 
v_reuseFailAlloc_4761_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4761_, 0, v_a_4755_);
v___x_4760_ = v_reuseFailAlloc_4761_;
goto v_reusejp_4759_;
}
v_reusejp_4759_:
{
return v___x_4760_;
}
}
}
}
}
}
v___jp_4637_:
{
lean_object* v_stdout_4639_; lean_object* v_stderr_4640_; lean_object* v___f_4641_; lean_object* v___x_4642_; lean_object* v___x_4643_; lean_object* v___x_4644_; 
v_stdout_4639_ = lean_ctor_get(v_child_4638_, 1);
v_stderr_4640_ = lean_ctor_get(v_child_4638_, 2);
lean_inc(v_stdout_4639_);
v___f_4641_ = lean_alloc_closure((void*)(l_IO_Process_output___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4641_, 0, v_stdout_4639_);
v___x_4642_ = lean_unsigned_to_nat(9u);
v___x_4643_ = lean_io_as_task(v___f_4641_, v___x_4642_);
v___x_4644_ = l_IO_FS_Handle_readToEnd(v_stderr_4640_);
if (lean_obj_tag(v___x_4644_) == 0)
{
lean_object* v_a_4645_; lean_object* v___x_4646_; lean_object* v___x_4647_; 
v_a_4645_ = lean_ctor_get(v___x_4644_, 0);
lean_inc(v_a_4645_);
lean_dec_ref_known(v___x_4644_, 1);
v___x_4646_ = ((lean_object*)(l_IO_Process_output___closed__0));
v___x_4647_ = lean_io_process_child_wait(v___x_4646_, v_child_4638_);
lean_dec_ref(v_child_4638_);
if (lean_obj_tag(v___x_4647_) == 0)
{
lean_object* v_a_4648_; lean_object* v___x_4649_; lean_object* v___x_4650_; 
v_a_4648_ = lean_ctor_get(v___x_4647_, 0);
lean_inc(v_a_4648_);
lean_dec_ref_known(v___x_4647_, 1);
v___x_4649_ = lean_task_get_own(v___x_4643_);
v___x_4650_ = l_IO_ofExcept___at___00IO_Process_output_spec__0___redArg(v___x_4649_);
if (lean_obj_tag(v___x_4650_) == 0)
{
lean_object* v_a_4651_; lean_object* v___x_4653_; uint8_t v_isShared_4654_; uint8_t v_isSharedCheck_4660_; 
v_a_4651_ = lean_ctor_get(v___x_4650_, 0);
v_isSharedCheck_4660_ = !lean_is_exclusive(v___x_4650_);
if (v_isSharedCheck_4660_ == 0)
{
v___x_4653_ = v___x_4650_;
v_isShared_4654_ = v_isSharedCheck_4660_;
goto v_resetjp_4652_;
}
else
{
lean_inc(v_a_4651_);
lean_dec(v___x_4650_);
v___x_4653_ = lean_box(0);
v_isShared_4654_ = v_isSharedCheck_4660_;
goto v_resetjp_4652_;
}
v_resetjp_4652_:
{
lean_object* v___x_4655_; uint32_t v___x_4656_; lean_object* v___x_4658_; 
v___x_4655_ = lean_alloc_ctor(0, 2, 4);
lean_ctor_set(v___x_4655_, 0, v_a_4651_);
lean_ctor_set(v___x_4655_, 1, v_a_4645_);
v___x_4656_ = lean_unbox_uint32(v_a_4648_);
lean_dec(v_a_4648_);
lean_ctor_set_uint32(v___x_4655_, sizeof(void*)*2, v___x_4656_);
if (v_isShared_4654_ == 0)
{
lean_ctor_set(v___x_4653_, 0, v___x_4655_);
v___x_4658_ = v___x_4653_;
goto v_reusejp_4657_;
}
else
{
lean_object* v_reuseFailAlloc_4659_; 
v_reuseFailAlloc_4659_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4659_, 0, v___x_4655_);
v___x_4658_ = v_reuseFailAlloc_4659_;
goto v_reusejp_4657_;
}
v_reusejp_4657_:
{
return v___x_4658_;
}
}
}
else
{
lean_object* v_a_4661_; lean_object* v___x_4663_; uint8_t v_isShared_4664_; uint8_t v_isSharedCheck_4668_; 
lean_dec(v_a_4648_);
lean_dec(v_a_4645_);
v_a_4661_ = lean_ctor_get(v___x_4650_, 0);
v_isSharedCheck_4668_ = !lean_is_exclusive(v___x_4650_);
if (v_isSharedCheck_4668_ == 0)
{
v___x_4663_ = v___x_4650_;
v_isShared_4664_ = v_isSharedCheck_4668_;
goto v_resetjp_4662_;
}
else
{
lean_inc(v_a_4661_);
lean_dec(v___x_4650_);
v___x_4663_ = lean_box(0);
v_isShared_4664_ = v_isSharedCheck_4668_;
goto v_resetjp_4662_;
}
v_resetjp_4662_:
{
lean_object* v___x_4666_; 
if (v_isShared_4664_ == 0)
{
v___x_4666_ = v___x_4663_;
goto v_reusejp_4665_;
}
else
{
lean_object* v_reuseFailAlloc_4667_; 
v_reuseFailAlloc_4667_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4667_, 0, v_a_4661_);
v___x_4666_ = v_reuseFailAlloc_4667_;
goto v_reusejp_4665_;
}
v_reusejp_4665_:
{
return v___x_4666_;
}
}
}
}
else
{
lean_object* v_a_4669_; lean_object* v___x_4671_; uint8_t v_isShared_4672_; uint8_t v_isSharedCheck_4676_; 
lean_dec(v_a_4645_);
lean_dec_ref(v___x_4643_);
v_a_4669_ = lean_ctor_get(v___x_4647_, 0);
v_isSharedCheck_4676_ = !lean_is_exclusive(v___x_4647_);
if (v_isSharedCheck_4676_ == 0)
{
v___x_4671_ = v___x_4647_;
v_isShared_4672_ = v_isSharedCheck_4676_;
goto v_resetjp_4670_;
}
else
{
lean_inc(v_a_4669_);
lean_dec(v___x_4647_);
v___x_4671_ = lean_box(0);
v_isShared_4672_ = v_isSharedCheck_4676_;
goto v_resetjp_4670_;
}
v_resetjp_4670_:
{
lean_object* v___x_4674_; 
if (v_isShared_4672_ == 0)
{
v___x_4674_ = v___x_4671_;
goto v_reusejp_4673_;
}
else
{
lean_object* v_reuseFailAlloc_4675_; 
v_reuseFailAlloc_4675_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4675_, 0, v_a_4669_);
v___x_4674_ = v_reuseFailAlloc_4675_;
goto v_reusejp_4673_;
}
v_reusejp_4673_:
{
return v___x_4674_;
}
}
}
}
else
{
lean_object* v_a_4677_; lean_object* v___x_4679_; uint8_t v_isShared_4680_; uint8_t v_isSharedCheck_4684_; 
lean_dec_ref(v___x_4643_);
lean_dec_ref(v_child_4638_);
v_a_4677_ = lean_ctor_get(v___x_4644_, 0);
v_isSharedCheck_4684_ = !lean_is_exclusive(v___x_4644_);
if (v_isSharedCheck_4684_ == 0)
{
v___x_4679_ = v___x_4644_;
v_isShared_4680_ = v_isSharedCheck_4684_;
goto v_resetjp_4678_;
}
else
{
lean_inc(v_a_4677_);
lean_dec(v___x_4644_);
v___x_4679_ = lean_box(0);
v_isShared_4680_ = v_isSharedCheck_4684_;
goto v_resetjp_4678_;
}
v_resetjp_4678_:
{
lean_object* v___x_4682_; 
if (v_isShared_4680_ == 0)
{
v___x_4682_ = v___x_4679_;
goto v_reusejp_4681_;
}
else
{
lean_object* v_reuseFailAlloc_4683_; 
v_reuseFailAlloc_4683_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4683_, 0, v_a_4677_);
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
}
}
LEAN_EXPORT lean_object* l_IO_Process_output___boxed(lean_object* v_args_4766_, lean_object* v_input_x3f_4767_, lean_object* v_a_4768_){
_start:
{
lean_object* v_res_4769_; 
v_res_4769_ = l_IO_Process_output(v_args_4766_, v_input_x3f_4767_);
lean_dec(v_input_x3f_4767_);
return v_res_4769_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_run(lean_object* v_args_4773_, lean_object* v_input_x3f_4774_){
_start:
{
lean_object* v___x_4776_; 
lean_inc_ref(v_args_4773_);
v___x_4776_ = l_IO_Process_output(v_args_4773_, v_input_x3f_4774_);
if (lean_obj_tag(v___x_4776_) == 0)
{
lean_object* v_a_4777_; lean_object* v___x_4779_; uint8_t v_isShared_4780_; uint8_t v_isSharedCheck_4804_; 
v_a_4777_ = lean_ctor_get(v___x_4776_, 0);
v_isSharedCheck_4804_ = !lean_is_exclusive(v___x_4776_);
if (v_isSharedCheck_4804_ == 0)
{
v___x_4779_ = v___x_4776_;
v_isShared_4780_ = v_isSharedCheck_4804_;
goto v_resetjp_4778_;
}
else
{
lean_inc(v_a_4777_);
lean_dec(v___x_4776_);
v___x_4779_ = lean_box(0);
v_isShared_4780_ = v_isSharedCheck_4804_;
goto v_resetjp_4778_;
}
v_resetjp_4778_:
{
uint32_t v_exitCode_4781_; lean_object* v_stdout_4782_; lean_object* v_stderr_4783_; uint32_t v___x_4784_; uint8_t v___x_4785_; 
v_exitCode_4781_ = lean_ctor_get_uint32(v_a_4777_, sizeof(void*)*2);
v_stdout_4782_ = lean_ctor_get(v_a_4777_, 0);
lean_inc_ref(v_stdout_4782_);
v_stderr_4783_ = lean_ctor_get(v_a_4777_, 1);
lean_inc_ref(v_stderr_4783_);
lean_dec(v_a_4777_);
v___x_4784_ = 0;
v___x_4785_ = lean_uint32_dec_eq(v_exitCode_4781_, v___x_4784_);
if (v___x_4785_ == 0)
{
lean_object* v_cmd_4786_; lean_object* v___x_4787_; lean_object* v___x_4788_; lean_object* v___x_4789_; lean_object* v___x_4790_; lean_object* v___x_4791_; lean_object* v___x_4792_; lean_object* v___x_4793_; lean_object* v___x_4794_; lean_object* v___x_4795_; lean_object* v___x_4796_; lean_object* v___x_4797_; lean_object* v___x_4799_; 
lean_dec_ref(v_stdout_4782_);
v_cmd_4786_ = lean_ctor_get(v_args_4773_, 1);
lean_inc_ref(v_cmd_4786_);
lean_dec_ref(v_args_4773_);
v___x_4787_ = ((lean_object*)(l_IO_Process_run___closed__0));
v___x_4788_ = lean_string_append(v___x_4787_, v_cmd_4786_);
lean_dec_ref(v_cmd_4786_);
v___x_4789_ = ((lean_object*)(l_IO_Process_run___closed__1));
v___x_4790_ = lean_string_append(v___x_4788_, v___x_4789_);
v___x_4791_ = lean_uint32_to_nat(v_exitCode_4781_);
v___x_4792_ = l_Nat_reprFast(v___x_4791_);
v___x_4793_ = lean_string_append(v___x_4790_, v___x_4792_);
lean_dec_ref(v___x_4792_);
v___x_4794_ = ((lean_object*)(l_IO_Process_run___closed__2));
v___x_4795_ = lean_string_append(v___x_4793_, v___x_4794_);
v___x_4796_ = lean_string_append(v___x_4795_, v_stderr_4783_);
lean_dec_ref(v_stderr_4783_);
v___x_4797_ = lean_mk_io_user_error(v___x_4796_);
if (v_isShared_4780_ == 0)
{
lean_ctor_set_tag(v___x_4779_, 1);
lean_ctor_set(v___x_4779_, 0, v___x_4797_);
v___x_4799_ = v___x_4779_;
goto v_reusejp_4798_;
}
else
{
lean_object* v_reuseFailAlloc_4800_; 
v_reuseFailAlloc_4800_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4800_, 0, v___x_4797_);
v___x_4799_ = v_reuseFailAlloc_4800_;
goto v_reusejp_4798_;
}
v_reusejp_4798_:
{
return v___x_4799_;
}
}
else
{
lean_object* v___x_4802_; 
lean_dec_ref(v_stderr_4783_);
lean_dec_ref(v_args_4773_);
if (v_isShared_4780_ == 0)
{
lean_ctor_set(v___x_4779_, 0, v_stdout_4782_);
v___x_4802_ = v___x_4779_;
goto v_reusejp_4801_;
}
else
{
lean_object* v_reuseFailAlloc_4803_; 
v_reuseFailAlloc_4803_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4803_, 0, v_stdout_4782_);
v___x_4802_ = v_reuseFailAlloc_4803_;
goto v_reusejp_4801_;
}
v_reusejp_4801_:
{
return v___x_4802_;
}
}
}
}
else
{
lean_object* v_a_4805_; lean_object* v___x_4807_; uint8_t v_isShared_4808_; uint8_t v_isSharedCheck_4812_; 
lean_dec_ref(v_args_4773_);
v_a_4805_ = lean_ctor_get(v___x_4776_, 0);
v_isSharedCheck_4812_ = !lean_is_exclusive(v___x_4776_);
if (v_isSharedCheck_4812_ == 0)
{
v___x_4807_ = v___x_4776_;
v_isShared_4808_ = v_isSharedCheck_4812_;
goto v_resetjp_4806_;
}
else
{
lean_inc(v_a_4805_);
lean_dec(v___x_4776_);
v___x_4807_ = lean_box(0);
v_isShared_4808_ = v_isSharedCheck_4812_;
goto v_resetjp_4806_;
}
v_resetjp_4806_:
{
lean_object* v___x_4810_; 
if (v_isShared_4808_ == 0)
{
v___x_4810_ = v___x_4807_;
goto v_reusejp_4809_;
}
else
{
lean_object* v_reuseFailAlloc_4811_; 
v_reuseFailAlloc_4811_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4811_, 0, v_a_4805_);
v___x_4810_ = v_reuseFailAlloc_4811_;
goto v_reusejp_4809_;
}
v_reusejp_4809_:
{
return v___x_4810_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_Process_run___boxed(lean_object* v_args_4813_, lean_object* v_input_x3f_4814_, lean_object* v_a_4815_){
_start:
{
lean_object* v_res_4816_; 
v_res_4816_ = l_IO_Process_run(v_args_4813_, v_input_x3f_4814_);
lean_dec(v_input_x3f_4814_);
return v_res_4816_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_exit___boxed(lean_object* v_00_u03b1_4820_, lean_object* v_a_00___x40___internal___hyg_4821_, lean_object* v_a_00___x40___internal___hyg_4822_){
_start:
{
uint8_t v_a_00___x40___internal___hyg_1__boxed_4823_; lean_object* v_res_4824_; 
v_a_00___x40___internal___hyg_1__boxed_4823_ = lean_unbox(v_a_00___x40___internal___hyg_4821_);
v_res_4824_ = lean_io_exit(v_a_00___x40___internal___hyg_1__boxed_4823_);
return v_res_4824_;
}
}
LEAN_EXPORT lean_object* l_IO_Process_forceExit___boxed(lean_object* v_00_u03b1_4828_, lean_object* v_a_00___x40___internal___hyg_4829_, lean_object* v_a_00___x40___internal___hyg_4830_){
_start:
{
uint8_t v_a_00___x40___internal___hyg_1__boxed_4831_; lean_object* v_res_4832_; 
v_a_00___x40___internal___hyg_1__boxed_4831_ = lean_unbox(v_a_00___x40___internal___hyg_4829_);
v_res_4832_ = lean_io_force_exit(v_a_00___x40___internal___hyg_1__boxed_4831_);
return v_res_4832_;
}
}
LEAN_EXPORT lean_object* l_IO_getTID___boxed(lean_object* v_a_00___x40___internal___hyg_4834_){
_start:
{
uint64_t v_res_4835_; lean_object* v_r_4836_; 
v_res_4835_ = lean_io_get_tid();
v_r_4836_ = lean_box_uint64(v_res_4835_);
return v_r_4836_;
}
}
LEAN_EXPORT uint32_t l_IO_AccessRight_flags(lean_object* v_acc_4837_){
_start:
{
uint32_t v___y_4839_; uint32_t v___y_4840_; uint32_t v___y_4841_; uint8_t v_read_4844_; uint8_t v_write_4845_; uint8_t v_execution_4846_; uint32_t v___y_4848_; uint32_t v___y_4849_; uint32_t v___y_4853_; 
v_read_4844_ = lean_ctor_get_uint8(v_acc_4837_, 0);
v_write_4845_ = lean_ctor_get_uint8(v_acc_4837_, 1);
v_execution_4846_ = lean_ctor_get_uint8(v_acc_4837_, 2);
if (v_read_4844_ == 0)
{
uint32_t v___x_4856_; 
v___x_4856_ = 0;
v___y_4853_ = v___x_4856_;
goto v___jp_4852_;
}
else
{
uint32_t v___x_4857_; 
v___x_4857_ = 4;
v___y_4853_ = v___x_4857_;
goto v___jp_4852_;
}
v___jp_4838_:
{
uint32_t v___x_4842_; uint32_t v___x_4843_; 
v___x_4842_ = lean_uint32_lor(v___y_4839_, v___y_4841_);
v___x_4843_ = lean_uint32_lor(v___y_4840_, v___x_4842_);
return v___x_4843_;
}
v___jp_4847_:
{
if (v_execution_4846_ == 0)
{
uint32_t v___x_4850_; 
v___x_4850_ = 0;
v___y_4839_ = v___y_4849_;
v___y_4840_ = v___y_4848_;
v___y_4841_ = v___x_4850_;
goto v___jp_4838_;
}
else
{
uint32_t v___x_4851_; 
v___x_4851_ = 1;
v___y_4839_ = v___y_4849_;
v___y_4840_ = v___y_4848_;
v___y_4841_ = v___x_4851_;
goto v___jp_4838_;
}
}
v___jp_4852_:
{
if (v_write_4845_ == 0)
{
uint32_t v___x_4854_; 
v___x_4854_ = 0;
v___y_4848_ = v___y_4853_;
v___y_4849_ = v___x_4854_;
goto v___jp_4847_;
}
else
{
uint32_t v___x_4855_; 
v___x_4855_ = 2;
v___y_4848_ = v___y_4853_;
v___y_4849_ = v___x_4855_;
goto v___jp_4847_;
}
}
}
}
LEAN_EXPORT lean_object* l_IO_AccessRight_flags___boxed(lean_object* v_acc_4858_){
_start:
{
uint32_t v_res_4859_; lean_object* v_r_4860_; 
v_res_4859_ = l_IO_AccessRight_flags(v_acc_4858_);
lean_dec_ref(v_acc_4858_);
v_r_4860_ = lean_box_uint32(v_res_4859_);
return v_r_4860_;
}
}
LEAN_EXPORT uint32_t l_IO_FileRight_flags(lean_object* v_acc_4861_){
_start:
{
lean_object* v_user_4862_; lean_object* v_group_4863_; lean_object* v_other_4864_; uint32_t v___x_4865_; uint32_t v___x_4866_; uint32_t v_u_4867_; uint32_t v___x_4868_; uint32_t v___x_4869_; uint32_t v_g_4870_; uint32_t v_o_4871_; uint32_t v___x_4872_; uint32_t v___x_4873_; 
v_user_4862_ = lean_ctor_get(v_acc_4861_, 0);
v_group_4863_ = lean_ctor_get(v_acc_4861_, 1);
v_other_4864_ = lean_ctor_get(v_acc_4861_, 2);
v___x_4865_ = l_IO_AccessRight_flags(v_user_4862_);
v___x_4866_ = 6;
v_u_4867_ = lean_uint32_shift_left(v___x_4865_, v___x_4866_);
v___x_4868_ = l_IO_AccessRight_flags(v_group_4863_);
v___x_4869_ = 3;
v_g_4870_ = lean_uint32_shift_left(v___x_4868_, v___x_4869_);
v_o_4871_ = l_IO_AccessRight_flags(v_other_4864_);
v___x_4872_ = lean_uint32_lor(v_g_4870_, v_o_4871_);
v___x_4873_ = lean_uint32_lor(v_u_4867_, v___x_4872_);
return v___x_4873_;
}
}
LEAN_EXPORT lean_object* l_IO_FileRight_flags___boxed(lean_object* v_acc_4874_){
_start:
{
uint32_t v_res_4875_; lean_object* v_r_4876_; 
v_res_4875_ = l_IO_FileRight_flags(v_acc_4874_);
lean_dec_ref(v_acc_4874_);
v_r_4876_ = lean_box_uint32(v_res_4875_);
return v_r_4876_;
}
}
LEAN_EXPORT lean_object* l_IO_Prim_setAccessRights___boxed(lean_object* v_filename_4880_, lean_object* v_mode_4881_, lean_object* v_a_00___x40___internal___hyg_4882_){
_start:
{
uint32_t v_mode_boxed_4883_; lean_object* v_res_4884_; 
v_mode_boxed_4883_ = lean_unbox_uint32(v_mode_4881_);
lean_dec(v_mode_4881_);
v_res_4884_ = lean_chmod(v_filename_4880_, v_mode_boxed_4883_);
lean_dec_ref(v_filename_4880_);
return v_res_4884_;
}
}
LEAN_EXPORT lean_object* l_IO_setAccessRights(lean_object* v_filename_4885_, lean_object* v_mode_4886_){
_start:
{
uint32_t v___x_4888_; lean_object* v___x_4889_; 
v___x_4888_ = l_IO_FileRight_flags(v_mode_4886_);
v___x_4889_ = lean_chmod(v_filename_4885_, v___x_4888_);
return v___x_4889_;
}
}
LEAN_EXPORT lean_object* l_IO_setAccessRights___boxed(lean_object* v_filename_4890_, lean_object* v_mode_4891_, lean_object* v_a_4892_){
_start:
{
lean_object* v_res_4893_; 
v_res_4893_ = l_IO_setAccessRights(v_filename_4890_, v_mode_4891_);
lean_dec_ref(v_mode_4891_);
lean_dec_ref(v_filename_4890_);
return v_res_4893_;
}
}
LEAN_EXPORT lean_object* l_IO_instMonadLiftSTRealWorldBaseIO___lam__0(lean_object* v_00_u03b1_4894_, lean_object* v_mx_4895_){
_start:
{
lean_object* v___x_4897_; 
v___x_4897_ = lean_apply_1(v_mx_4895_, lean_box(0));
return v___x_4897_;
}
}
LEAN_EXPORT lean_object* l_IO_instMonadLiftSTRealWorldBaseIO___lam__0___boxed(lean_object* v_00_u03b1_4898_, lean_object* v_mx_4899_, lean_object* v_s_4900_){
_start:
{
lean_object* v_res_4901_; 
v_res_4901_ = l_IO_instMonadLiftSTRealWorldBaseIO___lam__0(v_00_u03b1_4898_, v_mx_4899_);
return v_res_4901_;
}
}
LEAN_EXPORT lean_object* l_IO_mkRef___redArg(lean_object* v_a_4904_){
_start:
{
lean_object* v___x_4906_; 
v___x_4906_ = lean_st_mk_ref(v_a_4904_);
return v___x_4906_;
}
}
LEAN_EXPORT lean_object* l_IO_mkRef___redArg___boxed(lean_object* v_a_4907_, lean_object* v_a_4908_){
_start:
{
lean_object* v_res_4909_; 
v_res_4909_ = l_IO_mkRef___redArg(v_a_4907_);
return v_res_4909_;
}
}
LEAN_EXPORT lean_object* l_IO_mkRef(lean_object* v_00_u03b1_4910_, lean_object* v_a_4911_){
_start:
{
lean_object* v___x_4913_; 
v___x_4913_ = lean_st_mk_ref(v_a_4911_);
return v___x_4913_;
}
}
LEAN_EXPORT lean_object* l_IO_mkRef___boxed(lean_object* v_00_u03b1_4914_, lean_object* v_a_4915_, lean_object* v_a_4916_){
_start:
{
lean_object* v_res_4917_; 
v_res_4917_ = l_IO_mkRef(v_00_u03b1_4914_, v_a_4915_);
return v_res_4917_;
}
}
LEAN_EXPORT lean_object* lean_stream_of_handle(lean_object* v_h_4918_){
_start:
{
lean_object* v___x_4919_; lean_object* v___x_4920_; lean_object* v___x_4921_; lean_object* v___x_4922_; lean_object* v___x_4923_; lean_object* v___x_4924_; lean_object* v___x_4925_; 
lean_inc_n(v_h_4918_, 5);
v___x_4919_ = lean_alloc_closure((void*)(l_IO_FS_Handle_flush___boxed), 2, 1);
lean_closure_set(v___x_4919_, 0, v_h_4918_);
v___x_4920_ = lean_alloc_closure((void*)(l_IO_FS_Handle_read___boxed), 3, 1);
lean_closure_set(v___x_4920_, 0, v_h_4918_);
v___x_4921_ = lean_alloc_closure((void*)(l_IO_FS_Handle_write___boxed), 3, 1);
lean_closure_set(v___x_4921_, 0, v_h_4918_);
v___x_4922_ = lean_alloc_closure((void*)(l_IO_FS_Handle_getLine___boxed), 2, 1);
lean_closure_set(v___x_4922_, 0, v_h_4918_);
v___x_4923_ = lean_alloc_closure((void*)(l_IO_FS_Handle_putStr___boxed), 3, 1);
lean_closure_set(v___x_4923_, 0, v_h_4918_);
v___x_4924_ = lean_alloc_closure((void*)(l_IO_FS_Handle_isTty___boxed), 2, 1);
lean_closure_set(v___x_4924_, 0, v_h_4918_);
v___x_4925_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_4925_, 0, v___x_4919_);
lean_ctor_set(v___x_4925_, 1, v___x_4920_);
lean_ctor_set(v___x_4925_, 2, v___x_4921_);
lean_ctor_set(v___x_4925_, 3, v___x_4922_);
lean_ctor_set(v___x_4925_, 4, v___x_4923_);
lean_ctor_set(v___x_4925_, 5, v___x_4924_);
return v___x_4925_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Stream_ofBuffer___lam__0(lean_object* v_r_4926_, size_t v_n_4927_){
_start:
{
lean_object* v___x_4929_; lean_object* v_data_4930_; lean_object* v_pos_4931_; lean_object* v___x_4933_; uint8_t v_isShared_4934_; uint8_t v_isSharedCheck_4945_; 
v___x_4929_ = lean_st_ref_take(v_r_4926_);
v_data_4930_ = lean_ctor_get(v___x_4929_, 0);
v_pos_4931_ = lean_ctor_get(v___x_4929_, 1);
v_isSharedCheck_4945_ = !lean_is_exclusive(v___x_4929_);
if (v_isSharedCheck_4945_ == 0)
{
v___x_4933_ = v___x_4929_;
v_isShared_4934_ = v_isSharedCheck_4945_;
goto v_resetjp_4932_;
}
else
{
lean_inc(v_pos_4931_);
lean_inc(v_data_4930_);
lean_dec(v___x_4929_);
v___x_4933_ = lean_box(0);
v_isShared_4934_ = v_isSharedCheck_4945_;
goto v_resetjp_4932_;
}
v_resetjp_4932_:
{
lean_object* v___x_4935_; lean_object* v___x_4936_; lean_object* v_data_4937_; lean_object* v___x_4938_; lean_object* v___x_4939_; lean_object* v___x_4941_; 
v___x_4935_ = lean_usize_to_nat(v_n_4927_);
v___x_4936_ = lean_nat_add(v_pos_4931_, v___x_4935_);
lean_dec(v___x_4935_);
lean_inc(v_pos_4931_);
v_data_4937_ = l_ByteArray_extract(v_data_4930_, v_pos_4931_, v___x_4936_);
lean_dec(v___x_4936_);
v___x_4938_ = lean_byte_array_size(v_data_4937_);
v___x_4939_ = lean_nat_add(v_pos_4931_, v___x_4938_);
lean_dec(v_pos_4931_);
if (v_isShared_4934_ == 0)
{
lean_ctor_set(v___x_4933_, 1, v___x_4939_);
v___x_4941_ = v___x_4933_;
goto v_reusejp_4940_;
}
else
{
lean_object* v_reuseFailAlloc_4944_; 
v_reuseFailAlloc_4944_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4944_, 0, v_data_4930_);
lean_ctor_set(v_reuseFailAlloc_4944_, 1, v___x_4939_);
v___x_4941_ = v_reuseFailAlloc_4944_;
goto v_reusejp_4940_;
}
v_reusejp_4940_:
{
lean_object* v___x_4942_; lean_object* v___x_4943_; 
v___x_4942_ = lean_st_ref_put(v_r_4926_, v___x_4941_);
v___x_4943_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4943_, 0, v_data_4937_);
return v___x_4943_;
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_Stream_ofBuffer___lam__0___boxed(lean_object* v_r_4946_, lean_object* v_n_4947_, lean_object* v___y_4948_){
_start:
{
size_t v_n_boxed_4949_; lean_object* v_res_4950_; 
v_n_boxed_4949_ = lean_unbox_usize(v_n_4947_);
lean_dec(v_n_4947_);
v_res_4950_ = l_IO_FS_Stream_ofBuffer___lam__0(v_r_4946_, v_n_boxed_4949_);
lean_dec(v_r_4946_);
return v_res_4950_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Stream_ofBuffer___lam__1(lean_object* v_r_4951_, lean_object* v_data_4952_){
_start:
{
lean_object* v___x_4954_; lean_object* v_data_4955_; lean_object* v_pos_4956_; lean_object* v___x_4958_; uint8_t v_isShared_4959_; uint8_t v_isSharedCheck_4970_; 
v___x_4954_ = lean_st_ref_take(v_r_4951_);
v_data_4955_ = lean_ctor_get(v___x_4954_, 0);
v_pos_4956_ = lean_ctor_get(v___x_4954_, 1);
v_isSharedCheck_4970_ = !lean_is_exclusive(v___x_4954_);
if (v_isSharedCheck_4970_ == 0)
{
v___x_4958_ = v___x_4954_;
v_isShared_4959_ = v_isSharedCheck_4970_;
goto v_resetjp_4957_;
}
else
{
lean_inc(v_pos_4956_);
lean_inc(v_data_4955_);
lean_dec(v___x_4954_);
v___x_4958_ = lean_box(0);
v_isShared_4959_ = v_isSharedCheck_4970_;
goto v_resetjp_4957_;
}
v_resetjp_4957_:
{
lean_object* v___x_4960_; lean_object* v___x_4961_; uint8_t v___x_4962_; lean_object* v___x_4963_; lean_object* v___x_4964_; lean_object* v___x_4966_; 
v___x_4960_ = lean_unsigned_to_nat(0u);
v___x_4961_ = lean_byte_array_size(v_data_4952_);
v___x_4962_ = 0;
lean_inc(v_pos_4956_);
v___x_4963_ = lean_byte_array_copy_slice(v_data_4952_, v___x_4960_, v_data_4955_, v_pos_4956_, v___x_4961_, v___x_4962_);
v___x_4964_ = lean_nat_add(v_pos_4956_, v___x_4961_);
lean_dec(v_pos_4956_);
if (v_isShared_4959_ == 0)
{
lean_ctor_set(v___x_4958_, 1, v___x_4964_);
lean_ctor_set(v___x_4958_, 0, v___x_4963_);
v___x_4966_ = v___x_4958_;
goto v_reusejp_4965_;
}
else
{
lean_object* v_reuseFailAlloc_4969_; 
v_reuseFailAlloc_4969_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4969_, 0, v___x_4963_);
lean_ctor_set(v_reuseFailAlloc_4969_, 1, v___x_4964_);
v___x_4966_ = v_reuseFailAlloc_4969_;
goto v_reusejp_4965_;
}
v_reusejp_4965_:
{
lean_object* v___x_4967_; lean_object* v___x_4968_; 
v___x_4967_ = lean_st_ref_put(v_r_4951_, v___x_4966_);
v___x_4968_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4968_, 0, v___x_4967_);
return v___x_4968_;
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_Stream_ofBuffer___lam__1___boxed(lean_object* v_r_4971_, lean_object* v_data_4972_, lean_object* v___y_4973_){
_start:
{
lean_object* v_res_4974_; 
v_res_4974_ = l_IO_FS_Stream_ofBuffer___lam__1(v_r_4971_, v_data_4972_);
lean_dec_ref(v_data_4972_);
lean_dec(v_r_4971_);
return v_res_4974_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Stream_ofBuffer___lam__2(lean_object* v_r_4975_, lean_object* v_s_4976_){
_start:
{
lean_object* v___x_4978_; lean_object* v_data_4979_; lean_object* v_pos_4980_; lean_object* v___x_4982_; uint8_t v_isShared_4983_; uint8_t v_isSharedCheck_4995_; 
v___x_4978_ = lean_st_ref_take(v_r_4975_);
v_data_4979_ = lean_ctor_get(v___x_4978_, 0);
v_pos_4980_ = lean_ctor_get(v___x_4978_, 1);
v_isSharedCheck_4995_ = !lean_is_exclusive(v___x_4978_);
if (v_isSharedCheck_4995_ == 0)
{
v___x_4982_ = v___x_4978_;
v_isShared_4983_ = v_isSharedCheck_4995_;
goto v_resetjp_4981_;
}
else
{
lean_inc(v_pos_4980_);
lean_inc(v_data_4979_);
lean_dec(v___x_4978_);
v___x_4982_ = lean_box(0);
v_isShared_4983_ = v_isSharedCheck_4995_;
goto v_resetjp_4981_;
}
v_resetjp_4981_:
{
lean_object* v_data_4984_; lean_object* v___x_4985_; lean_object* v___x_4986_; uint8_t v___x_4987_; lean_object* v___x_4988_; lean_object* v___x_4989_; lean_object* v___x_4991_; 
v_data_4984_ = lean_string_to_utf8(v_s_4976_);
v___x_4985_ = lean_unsigned_to_nat(0u);
v___x_4986_ = lean_byte_array_size(v_data_4984_);
v___x_4987_ = 0;
lean_inc(v_pos_4980_);
v___x_4988_ = lean_byte_array_copy_slice(v_data_4984_, v___x_4985_, v_data_4979_, v_pos_4980_, v___x_4986_, v___x_4987_);
lean_dec_ref(v_data_4984_);
v___x_4989_ = lean_nat_add(v_pos_4980_, v___x_4986_);
lean_dec(v_pos_4980_);
if (v_isShared_4983_ == 0)
{
lean_ctor_set(v___x_4982_, 1, v___x_4989_);
lean_ctor_set(v___x_4982_, 0, v___x_4988_);
v___x_4991_ = v___x_4982_;
goto v_reusejp_4990_;
}
else
{
lean_object* v_reuseFailAlloc_4994_; 
v_reuseFailAlloc_4994_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4994_, 0, v___x_4988_);
lean_ctor_set(v_reuseFailAlloc_4994_, 1, v___x_4989_);
v___x_4991_ = v_reuseFailAlloc_4994_;
goto v_reusejp_4990_;
}
v_reusejp_4990_:
{
lean_object* v___x_4992_; lean_object* v___x_4993_; 
v___x_4992_ = lean_st_ref_put(v_r_4975_, v___x_4991_);
v___x_4993_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4993_, 0, v___x_4992_);
return v___x_4993_;
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_Stream_ofBuffer___lam__2___boxed(lean_object* v_r_4996_, lean_object* v_s_4997_, lean_object* v___y_4998_){
_start:
{
lean_object* v_res_4999_; 
v_res_4999_ = l_IO_FS_Stream_ofBuffer___lam__2(v_r_4996_, v_s_4997_);
lean_dec(v_r_4996_);
return v_res_4999_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00IO_FS_Stream_ofBuffer_spec__0(lean_object* v_a_5000_, lean_object* v_i_5001_){
_start:
{
lean_object* v___x_5002_; uint8_t v___x_5003_; 
v___x_5002_ = lean_byte_array_size(v_a_5000_);
v___x_5003_ = lean_nat_dec_lt(v_i_5001_, v___x_5002_);
if (v___x_5003_ == 0)
{
lean_object* v___x_5004_; 
lean_dec(v_i_5001_);
v___x_5004_ = lean_box(0);
return v___x_5004_;
}
else
{
uint8_t v___x_5005_; uint8_t v___x_5006_; uint8_t v___x_5007_; 
v___x_5005_ = lean_byte_array_fget(v_a_5000_, v_i_5001_);
v___x_5006_ = 0;
v___x_5007_ = lean_uint8_dec_eq(v___x_5005_, v___x_5006_);
if (v___x_5007_ == 0)
{
uint8_t v___x_5008_; uint8_t v___x_5009_; 
v___x_5008_ = 10;
v___x_5009_ = lean_uint8_dec_eq(v___x_5005_, v___x_5008_);
if (v___x_5009_ == 0)
{
lean_object* v___x_5010_; lean_object* v___x_5011_; 
v___x_5010_ = lean_unsigned_to_nat(1u);
v___x_5011_ = lean_nat_add(v_i_5001_, v___x_5010_);
lean_dec(v_i_5001_);
v_i_5001_ = v___x_5011_;
goto _start;
}
else
{
lean_object* v___x_5013_; 
v___x_5013_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5013_, 0, v_i_5001_);
return v___x_5013_;
}
}
else
{
lean_object* v___x_5014_; 
v___x_5014_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5014_, 0, v_i_5001_);
return v___x_5014_;
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_findIdx_x3f_loop___at___00IO_FS_Stream_ofBuffer_spec__0___boxed(lean_object* v_a_5015_, lean_object* v_i_5016_){
_start:
{
lean_object* v_res_5017_; 
v_res_5017_ = l_ByteArray_findIdx_x3f_loop___at___00IO_FS_Stream_ofBuffer_spec__0(v_a_5015_, v_i_5016_);
lean_dec_ref(v_a_5015_);
return v_res_5017_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Stream_ofBuffer___lam__3(lean_object* v_r_5021_){
_start:
{
lean_object* v___x_5023_; lean_object* v_data_5024_; lean_object* v_pos_5025_; lean_object* v___x_5027_; uint8_t v_isShared_5028_; uint8_t v_isSharedCheck_5049_; 
v___x_5023_ = lean_st_ref_take(v_r_5021_);
v_data_5024_ = lean_ctor_get(v___x_5023_, 0);
v_pos_5025_ = lean_ctor_get(v___x_5023_, 1);
v_isSharedCheck_5049_ = !lean_is_exclusive(v___x_5023_);
if (v_isSharedCheck_5049_ == 0)
{
v___x_5027_ = v___x_5023_;
v_isShared_5028_ = v_isSharedCheck_5049_;
goto v_resetjp_5026_;
}
else
{
lean_inc(v_pos_5025_);
lean_inc(v_data_5024_);
lean_dec(v___x_5023_);
v___x_5027_ = lean_box(0);
v_isShared_5028_ = v_isSharedCheck_5049_;
goto v_resetjp_5026_;
}
v_resetjp_5026_:
{
lean_object* v___y_5030_; lean_object* v___x_5041_; 
lean_inc(v_pos_5025_);
v___x_5041_ = l_ByteArray_findIdx_x3f_loop___at___00IO_FS_Stream_ofBuffer_spec__0(v_data_5024_, v_pos_5025_);
if (lean_obj_tag(v___x_5041_) == 0)
{
lean_object* v___x_5042_; 
v___x_5042_ = lean_byte_array_size(v_data_5024_);
v___y_5030_ = v___x_5042_;
goto v___jp_5029_;
}
else
{
lean_object* v_val_5043_; uint8_t v___x_5044_; uint8_t v___x_5045_; uint8_t v___x_5046_; 
v_val_5043_ = lean_ctor_get(v___x_5041_, 0);
lean_inc(v_val_5043_);
lean_dec_ref_known(v___x_5041_, 1);
v___x_5044_ = lean_byte_array_get(v_data_5024_, v_val_5043_);
v___x_5045_ = 0;
v___x_5046_ = lean_uint8_dec_eq(v___x_5044_, v___x_5045_);
if (v___x_5046_ == 0)
{
lean_object* v___x_5047_; lean_object* v___x_5048_; 
v___x_5047_ = lean_unsigned_to_nat(1u);
v___x_5048_ = lean_nat_add(v_val_5043_, v___x_5047_);
lean_dec(v_val_5043_);
v___y_5030_ = v___x_5048_;
goto v___jp_5029_;
}
else
{
v___y_5030_ = v_val_5043_;
goto v___jp_5029_;
}
}
v___jp_5029_:
{
lean_object* v___x_5031_; lean_object* v___x_5033_; 
v___x_5031_ = l_ByteArray_extract(v_data_5024_, v_pos_5025_, v___y_5030_);
if (v_isShared_5028_ == 0)
{
lean_ctor_set(v___x_5027_, 1, v___y_5030_);
v___x_5033_ = v___x_5027_;
goto v_reusejp_5032_;
}
else
{
lean_object* v_reuseFailAlloc_5040_; 
v_reuseFailAlloc_5040_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5040_, 0, v_data_5024_);
lean_ctor_set(v_reuseFailAlloc_5040_, 1, v___y_5030_);
v___x_5033_ = v_reuseFailAlloc_5040_;
goto v_reusejp_5032_;
}
v_reusejp_5032_:
{
lean_object* v___x_5034_; uint8_t v___x_5035_; 
v___x_5034_ = lean_st_ref_put(v_r_5021_, v___x_5033_);
v___x_5035_ = lean_string_validate_utf8(v___x_5031_);
if (v___x_5035_ == 0)
{
lean_object* v___x_5036_; lean_object* v___x_5037_; 
lean_dec_ref(v___x_5031_);
v___x_5036_ = ((lean_object*)(l_IO_FS_Stream_ofBuffer___lam__3___closed__1));
v___x_5037_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5037_, 0, v___x_5036_);
return v___x_5037_;
}
else
{
lean_object* v___x_5038_; lean_object* v___x_5039_; 
v___x_5038_ = lean_string_from_utf8_unchecked(v___x_5031_);
v___x_5039_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5039_, 0, v___x_5038_);
return v___x_5039_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_Stream_ofBuffer___lam__3___boxed(lean_object* v_r_5050_, lean_object* v___y_5051_){
_start:
{
lean_object* v_res_5052_; 
v_res_5052_ = l_IO_FS_Stream_ofBuffer___lam__3(v_r_5050_);
lean_dec(v_r_5050_);
return v_res_5052_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Stream_ofBuffer___lam__4(lean_object* v___x_5053_){
_start:
{
lean_object* v___x_5055_; 
v___x_5055_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5055_, 0, v___x_5053_);
return v___x_5055_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Stream_ofBuffer___lam__4___boxed(lean_object* v___x_5056_, lean_object* v___y_5057_){
_start:
{
lean_object* v_res_5058_; 
v_res_5058_ = l_IO_FS_Stream_ofBuffer___lam__4(v___x_5056_);
return v_res_5058_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Stream_ofBuffer(lean_object* v_r_5061_){
_start:
{
lean_object* v___f_5062_; lean_object* v___f_5063_; lean_object* v___f_5064_; lean_object* v___f_5065_; lean_object* v___f_5066_; lean_object* v___f_5067_; lean_object* v___x_5068_; 
lean_inc_n(v_r_5061_, 3);
v___f_5062_ = lean_alloc_closure((void*)(l_IO_FS_Stream_ofBuffer___lam__0___boxed), 3, 1);
lean_closure_set(v___f_5062_, 0, v_r_5061_);
v___f_5063_ = lean_alloc_closure((void*)(l_IO_FS_Stream_ofBuffer___lam__1___boxed), 3, 1);
lean_closure_set(v___f_5063_, 0, v_r_5061_);
v___f_5064_ = lean_alloc_closure((void*)(l_IO_FS_Stream_ofBuffer___lam__2___boxed), 3, 1);
lean_closure_set(v___f_5064_, 0, v_r_5061_);
v___f_5065_ = lean_alloc_closure((void*)(l_IO_FS_Stream_ofBuffer___lam__3___boxed), 2, 1);
lean_closure_set(v___f_5065_, 0, v_r_5061_);
v___f_5066_ = ((lean_object*)(l_IO_FS_Stream_ofBuffer___closed__0));
v___f_5067_ = ((lean_object*)(l_IO_FS_instInhabitedStream_default___closed__5));
v___x_5068_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_5068_, 0, v___f_5066_);
lean_ctor_set(v___x_5068_, 1, v___f_5062_);
lean_ctor_set(v___x_5068_, 2, v___f_5063_);
lean_ctor_set(v___x_5068_, 3, v___f_5065_);
lean_ctor_set(v___x_5068_, 4, v___f_5064_);
lean_ctor_set(v___x_5068_, 5, v___f_5067_);
return v___x_5068_;
}
}
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__IO_FS_Stream_readBinToEndInto_loop(lean_object* v_s_5071_, lean_object* v_acc_5072_){
_start:
{
lean_object* v_read_5074_; lean_object* v___x_5075_; lean_object* v___x_5076_; 
v_read_5074_ = lean_ctor_get(v_s_5071_, 1);
v___x_5075_ = ((lean_object*)(l___private_Init_System_IO_0__IO_FS_Stream_readBinToEndInto_loop___boxed__const__1));
lean_inc_ref(v_read_5074_);
v___x_5076_ = lean_apply_2(v_read_5074_, v___x_5075_, lean_box(0));
if (lean_obj_tag(v___x_5076_) == 0)
{
lean_object* v_a_5077_; lean_object* v___x_5079_; uint8_t v_isShared_5080_; uint8_t v_isSharedCheck_5090_; 
v_a_5077_ = lean_ctor_get(v___x_5076_, 0);
v_isSharedCheck_5090_ = !lean_is_exclusive(v___x_5076_);
if (v_isSharedCheck_5090_ == 0)
{
v___x_5079_ = v___x_5076_;
v_isShared_5080_ = v_isSharedCheck_5090_;
goto v_resetjp_5078_;
}
else
{
lean_inc(v_a_5077_);
lean_dec(v___x_5076_);
v___x_5079_ = lean_box(0);
v_isShared_5080_ = v_isSharedCheck_5090_;
goto v_resetjp_5078_;
}
v_resetjp_5078_:
{
uint8_t v___x_5081_; 
v___x_5081_ = l_ByteArray_isEmpty(v_a_5077_);
if (v___x_5081_ == 0)
{
lean_object* v___x_5082_; lean_object* v___x_5083_; lean_object* v___x_5084_; lean_object* v___x_5085_; 
lean_del_object(v___x_5079_);
v___x_5082_ = lean_unsigned_to_nat(0u);
v___x_5083_ = lean_byte_array_size(v_acc_5072_);
v___x_5084_ = lean_byte_array_size(v_a_5077_);
v___x_5085_ = lean_byte_array_copy_slice(v_a_5077_, v___x_5082_, v_acc_5072_, v___x_5083_, v___x_5084_, v___x_5081_);
lean_dec(v_a_5077_);
v_acc_5072_ = v___x_5085_;
goto _start;
}
else
{
lean_object* v___x_5088_; 
lean_dec(v_a_5077_);
lean_dec_ref(v_s_5071_);
if (v_isShared_5080_ == 0)
{
lean_ctor_set(v___x_5079_, 0, v_acc_5072_);
v___x_5088_ = v___x_5079_;
goto v_reusejp_5087_;
}
else
{
lean_object* v_reuseFailAlloc_5089_; 
v_reuseFailAlloc_5089_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5089_, 0, v_acc_5072_);
v___x_5088_ = v_reuseFailAlloc_5089_;
goto v_reusejp_5087_;
}
v_reusejp_5087_:
{
return v___x_5088_;
}
}
}
}
else
{
lean_dec_ref(v_acc_5072_);
lean_dec_ref(v_s_5071_);
return v___x_5076_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__IO_FS_Stream_readBinToEndInto_loop___boxed(lean_object* v_s_5091_, lean_object* v_acc_5092_, lean_object* v_a_5093_){
_start:
{
lean_object* v_res_5094_; 
v_res_5094_ = l___private_Init_System_IO_0__IO_FS_Stream_readBinToEndInto_loop(v_s_5091_, v_acc_5092_);
return v_res_5094_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Stream_readBinToEndInto(lean_object* v_s_5095_, lean_object* v_buf_5096_){
_start:
{
lean_object* v___x_5098_; 
v___x_5098_ = l___private_Init_System_IO_0__IO_FS_Stream_readBinToEndInto_loop(v_s_5095_, v_buf_5096_);
return v___x_5098_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Stream_readBinToEndInto___boxed(lean_object* v_s_5099_, lean_object* v_buf_5100_, lean_object* v_a_5101_){
_start:
{
lean_object* v_res_5102_; 
v_res_5102_ = l_IO_FS_Stream_readBinToEndInto(v_s_5099_, v_buf_5100_);
return v_res_5102_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Stream_readBinToEnd(lean_object* v_s_5103_){
_start:
{
lean_object* v___x_5105_; lean_object* v___x_5106_; 
v___x_5105_ = l_ByteArray_empty;
v___x_5106_ = l___private_Init_System_IO_0__IO_FS_Stream_readBinToEndInto_loop(v_s_5103_, v___x_5105_);
return v___x_5106_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Stream_readBinToEnd___boxed(lean_object* v_s_5107_, lean_object* v_a_5108_){
_start:
{
lean_object* v_res_5109_; 
v_res_5109_ = l_IO_FS_Stream_readBinToEnd(v_s_5107_);
return v_res_5109_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Stream_readToEnd(lean_object* v_s_5113_){
_start:
{
lean_object* v___x_5115_; 
v___x_5115_ = l_IO_FS_Stream_readBinToEnd(v_s_5113_);
if (lean_obj_tag(v___x_5115_) == 0)
{
lean_object* v_a_5116_; lean_object* v___x_5118_; uint8_t v_isShared_5119_; uint8_t v_isSharedCheck_5129_; 
v_a_5116_ = lean_ctor_get(v___x_5115_, 0);
v_isSharedCheck_5129_ = !lean_is_exclusive(v___x_5115_);
if (v_isSharedCheck_5129_ == 0)
{
v___x_5118_ = v___x_5115_;
v_isShared_5119_ = v_isSharedCheck_5129_;
goto v_resetjp_5117_;
}
else
{
lean_inc(v_a_5116_);
lean_dec(v___x_5115_);
v___x_5118_ = lean_box(0);
v_isShared_5119_ = v_isSharedCheck_5129_;
goto v_resetjp_5117_;
}
v_resetjp_5117_:
{
uint8_t v___x_5120_; 
v___x_5120_ = lean_string_validate_utf8(v_a_5116_);
if (v___x_5120_ == 0)
{
lean_object* v___x_5121_; lean_object* v___x_5123_; 
lean_dec(v_a_5116_);
v___x_5121_ = ((lean_object*)(l_IO_FS_Stream_readToEnd___closed__1));
if (v_isShared_5119_ == 0)
{
lean_ctor_set_tag(v___x_5118_, 1);
lean_ctor_set(v___x_5118_, 0, v___x_5121_);
v___x_5123_ = v___x_5118_;
goto v_reusejp_5122_;
}
else
{
lean_object* v_reuseFailAlloc_5124_; 
v_reuseFailAlloc_5124_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5124_, 0, v___x_5121_);
v___x_5123_ = v_reuseFailAlloc_5124_;
goto v_reusejp_5122_;
}
v_reusejp_5122_:
{
return v___x_5123_;
}
}
else
{
lean_object* v___x_5125_; lean_object* v___x_5127_; 
v___x_5125_ = lean_string_from_utf8_unchecked(v_a_5116_);
if (v_isShared_5119_ == 0)
{
lean_ctor_set(v___x_5118_, 0, v___x_5125_);
v___x_5127_ = v___x_5118_;
goto v_reusejp_5126_;
}
else
{
lean_object* v_reuseFailAlloc_5128_; 
v_reuseFailAlloc_5128_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5128_, 0, v___x_5125_);
v___x_5127_ = v_reuseFailAlloc_5128_;
goto v_reusejp_5126_;
}
v_reusejp_5126_:
{
return v___x_5127_;
}
}
}
}
else
{
lean_object* v_a_5130_; lean_object* v___x_5132_; uint8_t v_isShared_5133_; uint8_t v_isSharedCheck_5137_; 
v_a_5130_ = lean_ctor_get(v___x_5115_, 0);
v_isSharedCheck_5137_ = !lean_is_exclusive(v___x_5115_);
if (v_isSharedCheck_5137_ == 0)
{
v___x_5132_ = v___x_5115_;
v_isShared_5133_ = v_isSharedCheck_5137_;
goto v_resetjp_5131_;
}
else
{
lean_inc(v_a_5130_);
lean_dec(v___x_5115_);
v___x_5132_ = lean_box(0);
v_isShared_5133_ = v_isSharedCheck_5137_;
goto v_resetjp_5131_;
}
v_resetjp_5131_:
{
lean_object* v___x_5135_; 
if (v_isShared_5133_ == 0)
{
v___x_5135_ = v___x_5132_;
goto v_reusejp_5134_;
}
else
{
lean_object* v_reuseFailAlloc_5136_; 
v_reuseFailAlloc_5136_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5136_, 0, v_a_5130_);
v___x_5135_ = v_reuseFailAlloc_5136_;
goto v_reusejp_5134_;
}
v_reusejp_5134_:
{
return v___x_5135_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_Stream_readToEnd___boxed(lean_object* v_s_5138_, lean_object* v_a_5139_){
_start:
{
lean_object* v_res_5140_; 
v_res_5140_ = l_IO_FS_Stream_readToEnd(v_s_5138_);
return v_res_5140_;
}
}
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__IO_FS_Stream_lines_read(lean_object* v_s_5141_, lean_object* v_lines_5142_){
_start:
{
lean_object* v_getLine_5144_; lean_object* v___x_5145_; 
v_getLine_5144_ = lean_ctor_get(v_s_5141_, 3);
lean_inc_ref(v_getLine_5144_);
v___x_5145_ = lean_apply_1(v_getLine_5144_, lean_box(0));
if (lean_obj_tag(v___x_5145_) == 0)
{
lean_object* v_a_5146_; lean_object* v___x_5148_; uint8_t v_isShared_5149_; uint8_t v_isSharedCheck_5203_; 
v_a_5146_ = lean_ctor_get(v___x_5145_, 0);
v_isSharedCheck_5203_ = !lean_is_exclusive(v___x_5145_);
if (v_isSharedCheck_5203_ == 0)
{
v___x_5148_ = v___x_5145_;
v_isShared_5149_ = v_isSharedCheck_5203_;
goto v_resetjp_5147_;
}
else
{
lean_inc(v_a_5146_);
lean_dec(v___x_5145_);
v___x_5148_ = lean_box(0);
v_isShared_5149_ = v_isSharedCheck_5203_;
goto v_resetjp_5147_;
}
v_resetjp_5147_:
{
lean_object* v___y_5151_; lean_object* v___y_5155_; lean_object* v___y_5156_; lean_object* v___y_5157_; uint32_t v___y_5158_; lean_object* v___y_5166_; lean_object* v___y_5167_; lean_object* v___y_5168_; uint32_t v___y_5171_; lean_object* v___x_5193_; lean_object* v___x_5194_; uint8_t v___x_5195_; 
v___x_5193_ = lean_string_utf8_byte_size(v_a_5146_);
v___x_5194_ = lean_unsigned_to_nat(0u);
v___x_5195_ = lean_nat_dec_eq(v___x_5193_, v___x_5194_);
if (v___x_5195_ == 0)
{
lean_object* v___x_5196_; lean_object* v___x_5197_; 
lean_inc(v_a_5146_);
v___x_5196_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5196_, 0, v_a_5146_);
lean_ctor_set(v___x_5196_, 1, v___x_5194_);
lean_ctor_set(v___x_5196_, 2, v___x_5193_);
v___x_5197_ = l_String_Slice_Pos_prev_x3f(v___x_5196_, v___x_5193_);
if (lean_obj_tag(v___x_5197_) == 0)
{
lean_dec_ref_known(v___x_5196_, 3);
goto v___jp_5191_;
}
else
{
lean_object* v_val_5198_; lean_object* v___x_5199_; 
v_val_5198_ = lean_ctor_get(v___x_5197_, 0);
lean_inc(v_val_5198_);
lean_dec_ref_known(v___x_5197_, 1);
v___x_5199_ = l_String_Slice_Pos_get_x3f(v___x_5196_, v_val_5198_);
lean_dec(v_val_5198_);
lean_dec_ref_known(v___x_5196_, 3);
if (lean_obj_tag(v___x_5199_) == 0)
{
goto v___jp_5191_;
}
else
{
lean_object* v_val_5200_; uint32_t v___x_5201_; 
v_val_5200_ = lean_ctor_get(v___x_5199_, 0);
lean_inc(v_val_5200_);
lean_dec_ref_known(v___x_5199_, 1);
v___x_5201_ = lean_unbox_uint32(v_val_5200_);
lean_dec(v_val_5200_);
v___y_5171_ = v___x_5201_;
goto v___jp_5170_;
}
}
}
else
{
lean_object* v___x_5202_; 
lean_del_object(v___x_5148_);
lean_dec(v_a_5146_);
lean_dec_ref(v_s_5141_);
v___x_5202_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5202_, 0, v_lines_5142_);
return v___x_5202_;
}
v___jp_5150_:
{
lean_object* v___x_5152_; 
v___x_5152_ = lean_array_push(v_lines_5142_, v___y_5151_);
v_lines_5142_ = v___x_5152_;
goto _start;
}
v___jp_5154_:
{
uint32_t v___x_5159_; uint8_t v___x_5160_; 
v___x_5159_ = 13;
v___x_5160_ = lean_uint32_dec_eq(v___y_5158_, v___x_5159_);
if (v___x_5160_ == 0)
{
lean_dec(v___y_5156_);
lean_dec(v___y_5155_);
v___y_5151_ = v___y_5157_;
goto v___jp_5150_;
}
else
{
lean_object* v___x_5161_; lean_object* v___x_5162_; lean_object* v___x_5163_; lean_object* v___x_5164_; 
v___x_5161_ = lean_string_utf8_byte_size(v___y_5157_);
lean_inc(v___y_5155_);
lean_inc_ref(v___y_5157_);
v___x_5162_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5162_, 0, v___y_5157_);
lean_ctor_set(v___x_5162_, 1, v___y_5155_);
lean_ctor_set(v___x_5162_, 2, v___x_5161_);
v___x_5163_ = l_String_Slice_Pos_prevn(v___x_5162_, v___x_5161_, v___y_5156_);
lean_dec_ref_known(v___x_5162_, 3);
v___x_5164_ = lean_string_utf8_extract_fast(v___y_5157_, v___y_5155_, v___x_5163_);
lean_dec(v___x_5163_);
lean_dec(v___y_5155_);
lean_dec_ref(v___y_5157_);
v___y_5151_ = v___x_5164_;
goto v___jp_5150_;
}
}
v___jp_5165_:
{
uint32_t v___x_5169_; 
v___x_5169_ = 65;
v___y_5155_ = v___y_5166_;
v___y_5156_ = v___y_5167_;
v___y_5157_ = v___y_5168_;
v___y_5158_ = v___x_5169_;
goto v___jp_5154_;
}
v___jp_5170_:
{
uint32_t v___x_5172_; uint8_t v___x_5173_; 
v___x_5172_ = 10;
v___x_5173_ = lean_uint32_dec_eq(v___y_5171_, v___x_5172_);
if (v___x_5173_ == 0)
{
lean_object* v___x_5174_; lean_object* v___x_5176_; 
lean_dec_ref(v_s_5141_);
v___x_5174_ = lean_array_push(v_lines_5142_, v_a_5146_);
if (v_isShared_5149_ == 0)
{
lean_ctor_set(v___x_5148_, 0, v___x_5174_);
v___x_5176_ = v___x_5148_;
goto v_reusejp_5175_;
}
else
{
lean_object* v_reuseFailAlloc_5177_; 
v_reuseFailAlloc_5177_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5177_, 0, v___x_5174_);
v___x_5176_ = v_reuseFailAlloc_5177_;
goto v_reusejp_5175_;
}
v_reusejp_5175_:
{
return v___x_5176_;
}
}
else
{
lean_object* v___x_5178_; lean_object* v___x_5179_; lean_object* v___x_5180_; lean_object* v___x_5181_; lean_object* v___x_5182_; lean_object* v___x_5183_; lean_object* v___x_5184_; lean_object* v___x_5185_; lean_object* v___x_5186_; 
lean_del_object(v___x_5148_);
v___x_5178_ = lean_unsigned_to_nat(1u);
v___x_5179_ = lean_unsigned_to_nat(0u);
v___x_5180_ = lean_string_utf8_byte_size(v_a_5146_);
lean_inc(v_a_5146_);
v___x_5181_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5181_, 0, v_a_5146_);
lean_ctor_set(v___x_5181_, 1, v___x_5179_);
lean_ctor_set(v___x_5181_, 2, v___x_5180_);
v___x_5182_ = l_String_Slice_Pos_prevn(v___x_5181_, v___x_5180_, v___x_5178_);
lean_dec_ref_known(v___x_5181_, 3);
v___x_5183_ = lean_string_utf8_extract_fast(v_a_5146_, v___x_5179_, v___x_5182_);
lean_dec(v___x_5182_);
lean_dec(v_a_5146_);
v___x_5184_ = lean_string_utf8_byte_size(v___x_5183_);
lean_inc_ref(v___x_5183_);
v___x_5185_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5185_, 0, v___x_5183_);
lean_ctor_set(v___x_5185_, 1, v___x_5179_);
lean_ctor_set(v___x_5185_, 2, v___x_5184_);
v___x_5186_ = l_String_Slice_Pos_prev_x3f(v___x_5185_, v___x_5184_);
if (lean_obj_tag(v___x_5186_) == 0)
{
lean_dec_ref_known(v___x_5185_, 3);
v___y_5166_ = v___x_5179_;
v___y_5167_ = v___x_5178_;
v___y_5168_ = v___x_5183_;
goto v___jp_5165_;
}
else
{
lean_object* v_val_5187_; lean_object* v___x_5188_; 
v_val_5187_ = lean_ctor_get(v___x_5186_, 0);
lean_inc(v_val_5187_);
lean_dec_ref_known(v___x_5186_, 1);
v___x_5188_ = l_String_Slice_Pos_get_x3f(v___x_5185_, v_val_5187_);
lean_dec(v_val_5187_);
lean_dec_ref_known(v___x_5185_, 3);
if (lean_obj_tag(v___x_5188_) == 0)
{
v___y_5166_ = v___x_5179_;
v___y_5167_ = v___x_5178_;
v___y_5168_ = v___x_5183_;
goto v___jp_5165_;
}
else
{
lean_object* v_val_5189_; uint32_t v___x_5190_; 
v_val_5189_ = lean_ctor_get(v___x_5188_, 0);
lean_inc(v_val_5189_);
lean_dec_ref_known(v___x_5188_, 1);
v___x_5190_ = lean_unbox_uint32(v_val_5189_);
lean_dec(v_val_5189_);
v___y_5155_ = v___x_5179_;
v___y_5156_ = v___x_5178_;
v___y_5157_ = v___x_5183_;
v___y_5158_ = v___x_5190_;
goto v___jp_5154_;
}
}
}
}
v___jp_5191_:
{
uint32_t v___x_5192_; 
v___x_5192_ = 65;
v___y_5171_ = v___x_5192_;
goto v___jp_5170_;
}
}
}
else
{
lean_object* v_a_5204_; lean_object* v___x_5206_; uint8_t v_isShared_5207_; uint8_t v_isSharedCheck_5211_; 
lean_dec_ref(v_lines_5142_);
lean_dec_ref(v_s_5141_);
v_a_5204_ = lean_ctor_get(v___x_5145_, 0);
v_isSharedCheck_5211_ = !lean_is_exclusive(v___x_5145_);
if (v_isSharedCheck_5211_ == 0)
{
v___x_5206_ = v___x_5145_;
v_isShared_5207_ = v_isSharedCheck_5211_;
goto v_resetjp_5205_;
}
else
{
lean_inc(v_a_5204_);
lean_dec(v___x_5145_);
v___x_5206_ = lean_box(0);
v_isShared_5207_ = v_isSharedCheck_5211_;
goto v_resetjp_5205_;
}
v_resetjp_5205_:
{
lean_object* v___x_5209_; 
if (v_isShared_5207_ == 0)
{
v___x_5209_ = v___x_5206_;
goto v_reusejp_5208_;
}
else
{
lean_object* v_reuseFailAlloc_5210_; 
v_reuseFailAlloc_5210_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5210_, 0, v_a_5204_);
v___x_5209_ = v_reuseFailAlloc_5210_;
goto v_reusejp_5208_;
}
v_reusejp_5208_:
{
return v___x_5209_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_System_IO_0__IO_FS_Stream_lines_read___boxed(lean_object* v_s_5212_, lean_object* v_lines_5213_, lean_object* v_a_5214_){
_start:
{
lean_object* v_res_5215_; 
v_res_5215_ = l___private_Init_System_IO_0__IO_FS_Stream_lines_read(v_s_5212_, v_lines_5213_);
return v_res_5215_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Stream_lines(lean_object* v_s_5216_){
_start:
{
lean_object* v___x_5218_; lean_object* v___x_5219_; 
v___x_5218_ = ((lean_object*)(l_IO_FS_Handle_lines___closed__0));
v___x_5219_ = l___private_Init_System_IO_0__IO_FS_Stream_lines_read(v_s_5216_, v___x_5218_);
return v___x_5219_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_Stream_lines___boxed(lean_object* v_s_5220_, lean_object* v_a_5221_){
_start:
{
lean_object* v_res_5222_; 
v_res_5222_ = l_IO_FS_Stream_lines(v_s_5220_);
return v_res_5222_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___redArg___lam__0(lean_object* v_bOut_5223_){
_start:
{
lean_object* v___x_5225_; 
v___x_5225_ = lean_st_ref_get(v_bOut_5223_);
return v___x_5225_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___redArg___lam__0___boxed(lean_object* v_bOut_5226_, lean_object* v___y_5227_){
_start:
{
lean_object* v_res_5228_; 
v_res_5228_ = l_IO_FS_withIsolatedStreams___redArg___lam__0(v_bOut_5226_);
lean_dec(v_bOut_5226_);
return v_res_5228_;
}
}
static lean_object* _init_l_IO_FS_withIsolatedStreams___redArg___lam__1___closed__4(void){
_start:
{
lean_object* v___x_5233_; lean_object* v___x_5234_; lean_object* v___x_5235_; lean_object* v___x_5236_; lean_object* v___x_5237_; lean_object* v___x_5238_; 
v___x_5233_ = ((lean_object*)(l_IO_FS_withIsolatedStreams___redArg___lam__1___closed__3));
v___x_5234_ = lean_unsigned_to_nat(46u);
v___x_5235_ = lean_unsigned_to_nat(193u);
v___x_5236_ = ((lean_object*)(l_IO_FS_withIsolatedStreams___redArg___lam__1___closed__2));
v___x_5237_ = ((lean_object*)(l_IO_FS_withIsolatedStreams___redArg___lam__1___closed__1));
v___x_5238_ = l_mkPanicMessageWithDecl(v___x_5237_, v___x_5236_, v___x_5235_, v___x_5234_, v___x_5233_);
return v___x_5238_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___redArg___lam__1(lean_object* v_r_5239_, lean_object* v_toPure_5240_, lean_object* v_bOut_5241_){
_start:
{
lean_object* v___y_5243_; lean_object* v_data_5246_; uint8_t v___x_5247_; 
v_data_5246_ = lean_ctor_get(v_bOut_5241_, 0);
lean_inc_ref(v_data_5246_);
lean_dec_ref(v_bOut_5241_);
v___x_5247_ = lean_string_validate_utf8(v_data_5246_);
if (v___x_5247_ == 0)
{
lean_object* v___x_5248_; lean_object* v___x_5249_; lean_object* v___x_5250_; 
lean_dec_ref(v_data_5246_);
v___x_5248_ = ((lean_object*)(l_IO_FS_withIsolatedStreams___redArg___lam__1___closed__0));
v___x_5249_ = lean_obj_once(&l_IO_FS_withIsolatedStreams___redArg___lam__1___closed__4, &l_IO_FS_withIsolatedStreams___redArg___lam__1___closed__4_once, _init_l_IO_FS_withIsolatedStreams___redArg___lam__1___closed__4);
v___x_5250_ = l_panic___redArg(v___x_5248_, v___x_5249_);
v___y_5243_ = v___x_5250_;
goto v___jp_5242_;
}
else
{
lean_object* v___x_5251_; 
v___x_5251_ = lean_string_from_utf8_unchecked(v_data_5246_);
v___y_5243_ = v___x_5251_;
goto v___jp_5242_;
}
v___jp_5242_:
{
lean_object* v___x_5244_; lean_object* v___x_5245_; 
v___x_5244_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5244_, 0, v___y_5243_);
lean_ctor_set(v___x_5244_, 1, v_r_5239_);
v___x_5245_ = lean_apply_2(v_toPure_5240_, lean_box(0), v___x_5244_);
return v___x_5245_;
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___redArg___lam__2(lean_object* v_toPure_5252_, lean_object* v_inst_5253_, lean_object* v___f_5254_, lean_object* v_toBind_5255_, lean_object* v_r_5256_){
_start:
{
lean_object* v___f_5257_; lean_object* v___x_5258_; lean_object* v___x_5259_; 
v___f_5257_ = lean_alloc_closure((void*)(l_IO_FS_withIsolatedStreams___redArg___lam__1), 3, 2);
lean_closure_set(v___f_5257_, 0, v_r_5256_);
lean_closure_set(v___f_5257_, 1, v_toPure_5252_);
v___x_5258_ = lean_apply_2(v_inst_5253_, lean_box(0), v___f_5254_);
v___x_5259_ = lean_apply_4(v_toBind_5255_, lean_box(0), lean_box(0), v___x_5258_, v___f_5257_);
return v___x_5259_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___redArg___lam__3(lean_object* v_toPure_5260_, lean_object* v_inst_5261_, lean_object* v_toBind_5262_, lean_object* v_bIn_5263_, lean_object* v_inst_5264_, lean_object* v_inst_5265_, uint8_t v_isolateStderr_5266_, lean_object* v_x_5267_, lean_object* v_bOut_5268_){
_start:
{
lean_object* v___f_5269_; lean_object* v___f_5270_; lean_object* v___x_5271_; lean_object* v___x_5272_; lean_object* v___y_5274_; 
lean_inc(v_bOut_5268_);
v___f_5269_ = lean_alloc_closure((void*)(l_IO_FS_withIsolatedStreams___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_5269_, 0, v_bOut_5268_);
lean_inc(v_toBind_5262_);
lean_inc(v_inst_5261_);
v___f_5270_ = lean_alloc_closure((void*)(l_IO_FS_withIsolatedStreams___redArg___lam__2), 5, 4);
lean_closure_set(v___f_5270_, 0, v_toPure_5260_);
lean_closure_set(v___f_5270_, 1, v_inst_5261_);
lean_closure_set(v___f_5270_, 2, v___f_5269_);
lean_closure_set(v___f_5270_, 3, v_toBind_5262_);
v___x_5271_ = l_IO_FS_Stream_ofBuffer(v_bIn_5263_);
v___x_5272_ = l_IO_FS_Stream_ofBuffer(v_bOut_5268_);
if (v_isolateStderr_5266_ == 0)
{
v___y_5274_ = v_x_5267_;
goto v___jp_5273_;
}
else
{
lean_object* v___x_5278_; 
lean_inc_ref(v___x_5272_);
lean_inc(v_inst_5261_);
lean_inc(v_inst_5265_);
lean_inc_ref(v_inst_5264_);
v___x_5278_ = l_IO_withStderr___redArg(v_inst_5264_, v_inst_5265_, v_inst_5261_, v___x_5272_, v_x_5267_);
v___y_5274_ = v___x_5278_;
goto v___jp_5273_;
}
v___jp_5273_:
{
lean_object* v___x_5275_; lean_object* v___x_5276_; lean_object* v___x_5277_; 
lean_inc(v_inst_5261_);
lean_inc(v_inst_5265_);
lean_inc_ref(v_inst_5264_);
v___x_5275_ = l_IO_withStdout___redArg(v_inst_5264_, v_inst_5265_, v_inst_5261_, v___x_5272_, v___y_5274_);
v___x_5276_ = l_IO_withStdin___redArg(v_inst_5264_, v_inst_5265_, v_inst_5261_, v___x_5271_, v___x_5275_);
v___x_5277_ = lean_apply_4(v_toBind_5262_, lean_box(0), lean_box(0), v___x_5276_, v___f_5270_);
return v___x_5277_;
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___redArg___lam__3___boxed(lean_object* v_toPure_5279_, lean_object* v_inst_5280_, lean_object* v_toBind_5281_, lean_object* v_bIn_5282_, lean_object* v_inst_5283_, lean_object* v_inst_5284_, lean_object* v_isolateStderr_5285_, lean_object* v_x_5286_, lean_object* v_bOut_5287_){
_start:
{
uint8_t v_isolateStderr_boxed_5288_; lean_object* v_res_5289_; 
v_isolateStderr_boxed_5288_ = lean_unbox(v_isolateStderr_5285_);
v_res_5289_ = l_IO_FS_withIsolatedStreams___redArg___lam__3(v_toPure_5279_, v_inst_5280_, v_toBind_5281_, v_bIn_5282_, v_inst_5283_, v_inst_5284_, v_isolateStderr_boxed_5288_, v_x_5286_, v_bOut_5287_);
return v_res_5289_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___redArg___lam__4(lean_object* v_toPure_5290_, lean_object* v_inst_5291_, lean_object* v_toBind_5292_, lean_object* v_inst_5293_, lean_object* v_inst_5294_, uint8_t v_isolateStderr_5295_, lean_object* v_x_5296_, lean_object* v___x_5297_, lean_object* v_bIn_5298_){
_start:
{
lean_object* v___x_5299_; lean_object* v___f_5300_; lean_object* v___x_5301_; 
v___x_5299_ = lean_box(v_isolateStderr_5295_);
lean_inc(v_toBind_5292_);
v___f_5300_ = lean_alloc_closure((void*)(l_IO_FS_withIsolatedStreams___redArg___lam__3___boxed), 9, 8);
lean_closure_set(v___f_5300_, 0, v_toPure_5290_);
lean_closure_set(v___f_5300_, 1, v_inst_5291_);
lean_closure_set(v___f_5300_, 2, v_toBind_5292_);
lean_closure_set(v___f_5300_, 3, v_bIn_5298_);
lean_closure_set(v___f_5300_, 4, v_inst_5293_);
lean_closure_set(v___f_5300_, 5, v_inst_5294_);
lean_closure_set(v___f_5300_, 6, v___x_5299_);
lean_closure_set(v___f_5300_, 7, v_x_5296_);
v___x_5301_ = lean_apply_4(v_toBind_5292_, lean_box(0), lean_box(0), v___x_5297_, v___f_5300_);
return v___x_5301_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___redArg___lam__4___boxed(lean_object* v_toPure_5302_, lean_object* v_inst_5303_, lean_object* v_toBind_5304_, lean_object* v_inst_5305_, lean_object* v_inst_5306_, lean_object* v_isolateStderr_5307_, lean_object* v_x_5308_, lean_object* v___x_5309_, lean_object* v_bIn_5310_){
_start:
{
uint8_t v_isolateStderr_boxed_5311_; lean_object* v_res_5312_; 
v_isolateStderr_boxed_5311_ = lean_unbox(v_isolateStderr_5307_);
v_res_5312_ = l_IO_FS_withIsolatedStreams___redArg___lam__4(v_toPure_5302_, v_inst_5303_, v_toBind_5304_, v_inst_5305_, v_inst_5306_, v_isolateStderr_boxed_5311_, v_x_5308_, v___x_5309_, v_bIn_5310_);
return v_res_5312_;
}
}
static lean_object* _init_l_IO_FS_withIsolatedStreams___redArg___closed__0(void){
_start:
{
lean_object* v___x_5313_; lean_object* v___x_5314_; lean_object* v___x_5315_; 
v___x_5313_ = lean_unsigned_to_nat(0u);
v___x_5314_ = l_ByteArray_empty;
v___x_5315_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5315_, 0, v___x_5314_);
lean_ctor_set(v___x_5315_, 1, v___x_5313_);
return v___x_5315_;
}
}
static lean_object* _init_l_IO_FS_withIsolatedStreams___redArg___closed__1(void){
_start:
{
lean_object* v___x_5316_; lean_object* v___x_5317_; 
v___x_5316_ = lean_obj_once(&l_IO_FS_withIsolatedStreams___redArg___closed__0, &l_IO_FS_withIsolatedStreams___redArg___closed__0_once, _init_l_IO_FS_withIsolatedStreams___redArg___closed__0);
v___x_5317_ = lean_alloc_closure((void*)(l_IO_mkRef___boxed), 3, 2);
lean_closure_set(v___x_5317_, 0, lean_box(0));
lean_closure_set(v___x_5317_, 1, v___x_5316_);
return v___x_5317_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___redArg(lean_object* v_inst_5318_, lean_object* v_inst_5319_, lean_object* v_inst_5320_, lean_object* v_x_5321_, uint8_t v_isolateStderr_5322_){
_start:
{
lean_object* v_toApplicative_5323_; lean_object* v_toBind_5324_; lean_object* v_toPure_5325_; lean_object* v___x_5326_; lean_object* v___x_5327_; lean_object* v___x_5328_; lean_object* v___f_5329_; lean_object* v___x_5330_; 
v_toApplicative_5323_ = lean_ctor_get(v_inst_5318_, 0);
v_toBind_5324_ = lean_ctor_get(v_inst_5318_, 1);
lean_inc_n(v_toBind_5324_, 2);
v_toPure_5325_ = lean_ctor_get(v_toApplicative_5323_, 1);
lean_inc(v_toPure_5325_);
v___x_5326_ = lean_obj_once(&l_IO_FS_withIsolatedStreams___redArg___closed__1, &l_IO_FS_withIsolatedStreams___redArg___closed__1_once, _init_l_IO_FS_withIsolatedStreams___redArg___closed__1);
lean_inc(v_inst_5320_);
v___x_5327_ = lean_apply_2(v_inst_5320_, lean_box(0), v___x_5326_);
v___x_5328_ = lean_box(v_isolateStderr_5322_);
lean_inc(v___x_5327_);
v___f_5329_ = lean_alloc_closure((void*)(l_IO_FS_withIsolatedStreams___redArg___lam__4___boxed), 9, 8);
lean_closure_set(v___f_5329_, 0, v_toPure_5325_);
lean_closure_set(v___f_5329_, 1, v_inst_5320_);
lean_closure_set(v___f_5329_, 2, v_toBind_5324_);
lean_closure_set(v___f_5329_, 3, v_inst_5318_);
lean_closure_set(v___f_5329_, 4, v_inst_5319_);
lean_closure_set(v___f_5329_, 5, v___x_5328_);
lean_closure_set(v___f_5329_, 6, v_x_5321_);
lean_closure_set(v___f_5329_, 7, v___x_5327_);
v___x_5330_ = lean_apply_4(v_toBind_5324_, lean_box(0), lean_box(0), v___x_5327_, v___f_5329_);
return v___x_5330_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___redArg___boxed(lean_object* v_inst_5331_, lean_object* v_inst_5332_, lean_object* v_inst_5333_, lean_object* v_x_5334_, lean_object* v_isolateStderr_5335_){
_start:
{
uint8_t v_isolateStderr_boxed_5336_; lean_object* v_res_5337_; 
v_isolateStderr_boxed_5336_ = lean_unbox(v_isolateStderr_5335_);
v_res_5337_ = l_IO_FS_withIsolatedStreams___redArg(v_inst_5331_, v_inst_5332_, v_inst_5333_, v_x_5334_, v_isolateStderr_boxed_5336_);
return v_res_5337_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams(lean_object* v_m_5338_, lean_object* v_00_u03b1_5339_, lean_object* v_inst_5340_, lean_object* v_inst_5341_, lean_object* v_inst_5342_, lean_object* v_x_5343_, uint8_t v_isolateStderr_5344_){
_start:
{
lean_object* v___x_5345_; 
v___x_5345_ = l_IO_FS_withIsolatedStreams___redArg(v_inst_5340_, v_inst_5341_, v_inst_5342_, v_x_5343_, v_isolateStderr_5344_);
return v___x_5345_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___boxed(lean_object* v_m_5346_, lean_object* v_00_u03b1_5347_, lean_object* v_inst_5348_, lean_object* v_inst_5349_, lean_object* v_inst_5350_, lean_object* v_x_5351_, lean_object* v_isolateStderr_5352_){
_start:
{
uint8_t v_isolateStderr_boxed_5353_; lean_object* v_res_5354_; 
v_isolateStderr_boxed_5353_ = lean_unbox(v_isolateStderr_5352_);
v_res_5354_ = l_IO_FS_withIsolatedStreams(v_m_5346_, v_00_u03b1_5347_, v_inst_5348_, v_inst_5349_, v_inst_5350_, v_x_5351_, v_isolateStderr_boxed_5353_);
return v_res_5354_;
}
}
static lean_object* _init_l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__9(void){
_start:
{
lean_object* v___x_5411_; lean_object* v___x_5412_; 
v___x_5411_ = ((lean_object*)(l_IO_FS_withIsolatedStreams___redArg___lam__1___closed__0));
v___x_5412_ = l_String_toRawSubstring_x27(v___x_5411_);
return v___x_5412_;
}
}
static lean_object* _init_l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__17(void){
_start:
{
lean_object* v___x_5427_; lean_object* v___x_5428_; 
v___x_5427_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__16));
v___x_5428_ = l_String_toRawSubstring_x27(v___x_5427_);
return v___x_5428_;
}
}
static lean_object* _init_l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__24(void){
_start:
{
lean_object* v___x_5441_; lean_object* v___x_5442_; 
v___x_5441_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__18));
v___x_5442_ = l_String_toRawSubstring_x27(v___x_5441_);
return v___x_5442_;
}
}
static lean_object* _init_l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__31(void){
_start:
{
lean_object* v___x_5457_; lean_object* v___x_5458_; 
v___x_5457_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__30));
v___x_5458_ = l_String_toRawSubstring_x27(v___x_5457_);
return v___x_5458_;
}
}
LEAN_EXPORT lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1(lean_object* v_x_5483_, lean_object* v_a_5484_, lean_object* v_a_5485_){
_start:
{
lean_object* v___x_5486_; uint8_t v___x_5487_; 
v___x_5486_ = ((lean_object*)(l_termPrintln_x21_____00__closed__1));
lean_inc(v_x_5483_);
v___x_5487_ = l_Lean_Syntax_isOfKind(v_x_5483_, v___x_5486_);
if (v___x_5487_ == 0)
{
lean_object* v___x_5488_; lean_object* v___x_5489_; 
lean_dec(v_x_5483_);
v___x_5488_ = lean_box(1);
v___x_5489_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5489_, 0, v___x_5488_);
lean_ctor_set(v___x_5489_, 1, v_a_5485_);
return v___x_5489_;
}
else
{
lean_object* v___x_5490_; lean_object* v___x_5491_; lean_object* v___x_5492_; uint8_t v___x_5493_; 
v___x_5490_ = lean_unsigned_to_nat(1u);
v___x_5491_ = l_Lean_Syntax_getArg(v_x_5483_, v___x_5490_);
lean_dec(v_x_5483_);
v___x_5492_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__1));
lean_inc(v___x_5491_);
v___x_5493_ = l_Lean_Syntax_isOfKind(v___x_5491_, v___x_5492_);
if (v___x_5493_ == 0)
{
lean_object* v_quotContext_5494_; lean_object* v_currMacroScope_5495_; lean_object* v_ref_5496_; lean_object* v___x_5497_; lean_object* v___x_5498_; lean_object* v___x_5499_; lean_object* v___x_5500_; lean_object* v___x_5501_; lean_object* v___x_5502_; lean_object* v___x_5503_; lean_object* v___x_5504_; lean_object* v___x_5505_; lean_object* v___x_5506_; lean_object* v___x_5507_; lean_object* v___x_5508_; lean_object* v___x_5509_; lean_object* v___x_5510_; lean_object* v___x_5511_; lean_object* v___x_5512_; lean_object* v___x_5513_; lean_object* v___x_5514_; lean_object* v___x_5515_; lean_object* v___x_5516_; lean_object* v___x_5517_; lean_object* v___x_5518_; lean_object* v___x_5519_; lean_object* v___x_5520_; lean_object* v___x_5521_; lean_object* v___x_5522_; lean_object* v___x_5523_; lean_object* v___x_5524_; lean_object* v___x_5525_; lean_object* v___x_5526_; lean_object* v___x_5527_; lean_object* v___x_5528_; lean_object* v___x_5529_; lean_object* v___x_5530_; lean_object* v___x_5531_; lean_object* v___x_5532_; lean_object* v___x_5533_; lean_object* v___x_5534_; lean_object* v___x_5535_; lean_object* v___x_5536_; lean_object* v___x_5537_; 
v_quotContext_5494_ = lean_ctor_get(v_a_5484_, 1);
v_currMacroScope_5495_ = lean_ctor_get(v_a_5484_, 2);
v_ref_5496_ = lean_ctor_get(v_a_5484_, 5);
v___x_5497_ = l_Lean_SourceInfo_fromRef(v_ref_5496_, v___x_5493_);
v___x_5498_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__3));
v___x_5499_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__5));
v___x_5500_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__6));
lean_inc_n(v___x_5497_, 14);
v___x_5501_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_5501_, 0, v___x_5497_);
lean_ctor_set(v___x_5501_, 1, v___x_5500_);
v___x_5502_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__8));
v___x_5503_ = lean_obj_once(&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__9, &l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__9_once, _init_l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__9);
v___x_5504_ = lean_box(0);
lean_inc_n(v_currMacroScope_5495_, 4);
lean_inc_n(v_quotContext_5494_, 4);
v___x_5505_ = l_Lean_addMacroScope(v_quotContext_5494_, v___x_5504_, v_currMacroScope_5495_);
v___x_5506_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__15));
v___x_5507_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_5507_, 0, v___x_5497_);
lean_ctor_set(v___x_5507_, 1, v___x_5503_);
lean_ctor_set(v___x_5507_, 2, v___x_5505_);
lean_ctor_set(v___x_5507_, 3, v___x_5506_);
v___x_5508_ = l_Lean_Syntax_node1(v___x_5497_, v___x_5502_, v___x_5507_);
v___x_5509_ = l_Lean_Syntax_node2(v___x_5497_, v___x_5499_, v___x_5501_, v___x_5508_);
v___x_5510_ = ((lean_object*)(l_IO_waitAny___auto__1___closed__16));
v___x_5511_ = lean_obj_once(&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__17, &l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__17_once, _init_l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__17);
v___x_5512_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__20));
v___x_5513_ = l_Lean_addMacroScope(v_quotContext_5494_, v___x_5512_, v_currMacroScope_5495_);
v___x_5514_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__22));
v___x_5515_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_5515_, 0, v___x_5497_);
lean_ctor_set(v___x_5515_, 1, v___x_5511_);
lean_ctor_set(v___x_5515_, 2, v___x_5513_);
lean_ctor_set(v___x_5515_, 3, v___x_5514_);
v___x_5516_ = ((lean_object*)(l_IO_waitAny___auto__1___closed__9));
v___x_5517_ = l_Lean_Syntax_node1(v___x_5497_, v___x_5516_, v___x_5491_);
v___x_5518_ = l_Lean_Syntax_node2(v___x_5497_, v___x_5510_, v___x_5515_, v___x_5517_);
v___x_5519_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__23));
v___x_5520_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_5520_, 0, v___x_5497_);
lean_ctor_set(v___x_5520_, 1, v___x_5519_);
v___x_5521_ = lean_obj_once(&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__24, &l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__24_once, _init_l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__24);
v___x_5522_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__25));
v___x_5523_ = l_Lean_addMacroScope(v_quotContext_5494_, v___x_5522_, v_currMacroScope_5495_);
v___x_5524_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__29));
v___x_5525_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_5525_, 0, v___x_5497_);
lean_ctor_set(v___x_5525_, 1, v___x_5521_);
lean_ctor_set(v___x_5525_, 2, v___x_5523_);
lean_ctor_set(v___x_5525_, 3, v___x_5524_);
v___x_5526_ = lean_obj_once(&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__31, &l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__31_once, _init_l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__31);
v___x_5527_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__32));
v___x_5528_ = l_Lean_addMacroScope(v_quotContext_5494_, v___x_5527_, v_currMacroScope_5495_);
v___x_5529_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__36));
v___x_5530_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_5530_, 0, v___x_5497_);
lean_ctor_set(v___x_5530_, 1, v___x_5526_);
lean_ctor_set(v___x_5530_, 2, v___x_5528_);
lean_ctor_set(v___x_5530_, 3, v___x_5529_);
v___x_5531_ = l_Lean_Syntax_node1(v___x_5497_, v___x_5516_, v___x_5530_);
v___x_5532_ = l_Lean_Syntax_node2(v___x_5497_, v___x_5510_, v___x_5525_, v___x_5531_);
v___x_5533_ = l_Lean_Syntax_node1(v___x_5497_, v___x_5516_, v___x_5532_);
v___x_5534_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__37));
v___x_5535_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_5535_, 0, v___x_5497_);
lean_ctor_set(v___x_5535_, 1, v___x_5534_);
v___x_5536_ = l_Lean_Syntax_node5(v___x_5497_, v___x_5498_, v___x_5509_, v___x_5518_, v___x_5520_, v___x_5533_, v___x_5535_);
v___x_5537_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5537_, 0, v___x_5536_);
lean_ctor_set(v___x_5537_, 1, v_a_5485_);
return v___x_5537_;
}
else
{
lean_object* v_quotContext_5538_; lean_object* v_currMacroScope_5539_; lean_object* v_ref_5540_; uint8_t v___x_5541_; lean_object* v___x_5542_; lean_object* v___x_5543_; lean_object* v___x_5544_; lean_object* v___x_5545_; lean_object* v___x_5546_; lean_object* v___x_5547_; lean_object* v___x_5548_; lean_object* v___x_5549_; lean_object* v___x_5550_; lean_object* v___x_5551_; lean_object* v___x_5552_; lean_object* v___x_5553_; lean_object* v___x_5554_; lean_object* v___x_5555_; lean_object* v___x_5556_; lean_object* v___x_5557_; lean_object* v___x_5558_; lean_object* v___x_5559_; lean_object* v___x_5560_; lean_object* v___x_5561_; lean_object* v___x_5562_; lean_object* v___x_5563_; lean_object* v___x_5564_; lean_object* v___x_5565_; lean_object* v___x_5566_; lean_object* v___x_5567_; lean_object* v___x_5568_; lean_object* v___x_5569_; lean_object* v___x_5570_; lean_object* v___x_5571_; lean_object* v___x_5572_; lean_object* v___x_5573_; lean_object* v___x_5574_; lean_object* v___x_5575_; lean_object* v___x_5576_; lean_object* v___x_5577_; lean_object* v___x_5578_; lean_object* v___x_5579_; lean_object* v___x_5580_; lean_object* v___x_5581_; lean_object* v___x_5582_; lean_object* v___x_5583_; lean_object* v___x_5584_; lean_object* v___x_5585_; lean_object* v___x_5586_; lean_object* v___x_5587_; lean_object* v___x_5588_; 
v_quotContext_5538_ = lean_ctor_get(v_a_5484_, 1);
v_currMacroScope_5539_ = lean_ctor_get(v_a_5484_, 2);
v_ref_5540_ = lean_ctor_get(v_a_5484_, 5);
v___x_5541_ = 0;
v___x_5542_ = l_Lean_SourceInfo_fromRef(v_ref_5540_, v___x_5541_);
v___x_5543_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__3));
v___x_5544_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__5));
v___x_5545_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__6));
lean_inc_n(v___x_5542_, 17);
v___x_5546_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_5546_, 0, v___x_5542_);
lean_ctor_set(v___x_5546_, 1, v___x_5545_);
v___x_5547_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__8));
v___x_5548_ = lean_obj_once(&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__9, &l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__9_once, _init_l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__9);
v___x_5549_ = lean_box(0);
lean_inc_n(v_currMacroScope_5539_, 4);
lean_inc_n(v_quotContext_5538_, 4);
v___x_5550_ = l_Lean_addMacroScope(v_quotContext_5538_, v___x_5549_, v_currMacroScope_5539_);
v___x_5551_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__15));
v___x_5552_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_5552_, 0, v___x_5542_);
lean_ctor_set(v___x_5552_, 1, v___x_5548_);
lean_ctor_set(v___x_5552_, 2, v___x_5550_);
lean_ctor_set(v___x_5552_, 3, v___x_5551_);
v___x_5553_ = l_Lean_Syntax_node1(v___x_5542_, v___x_5547_, v___x_5552_);
v___x_5554_ = l_Lean_Syntax_node2(v___x_5542_, v___x_5544_, v___x_5546_, v___x_5553_);
v___x_5555_ = ((lean_object*)(l_IO_waitAny___auto__1___closed__16));
v___x_5556_ = lean_obj_once(&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__17, &l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__17_once, _init_l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__17);
v___x_5557_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__20));
v___x_5558_ = l_Lean_addMacroScope(v_quotContext_5538_, v___x_5557_, v_currMacroScope_5539_);
v___x_5559_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__22));
v___x_5560_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_5560_, 0, v___x_5542_);
lean_ctor_set(v___x_5560_, 1, v___x_5556_);
lean_ctor_set(v___x_5560_, 2, v___x_5558_);
lean_ctor_set(v___x_5560_, 3, v___x_5559_);
v___x_5561_ = ((lean_object*)(l_IO_waitAny___auto__1___closed__9));
v___x_5562_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__39));
v___x_5563_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__41));
v___x_5564_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__42));
v___x_5565_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_5565_, 0, v___x_5542_);
lean_ctor_set(v___x_5565_, 1, v___x_5564_);
v___x_5566_ = l_Lean_Syntax_node2(v___x_5542_, v___x_5563_, v___x_5565_, v___x_5491_);
v___x_5567_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__37));
v___x_5568_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_5568_, 0, v___x_5542_);
lean_ctor_set(v___x_5568_, 1, v___x_5567_);
lean_inc_ref(v___x_5568_);
lean_inc(v___x_5554_);
v___x_5569_ = l_Lean_Syntax_node3(v___x_5542_, v___x_5562_, v___x_5554_, v___x_5566_, v___x_5568_);
v___x_5570_ = l_Lean_Syntax_node1(v___x_5542_, v___x_5561_, v___x_5569_);
v___x_5571_ = l_Lean_Syntax_node2(v___x_5542_, v___x_5555_, v___x_5560_, v___x_5570_);
v___x_5572_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__23));
v___x_5573_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_5573_, 0, v___x_5542_);
lean_ctor_set(v___x_5573_, 1, v___x_5572_);
v___x_5574_ = lean_obj_once(&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__24, &l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__24_once, _init_l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__24);
v___x_5575_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__25));
v___x_5576_ = l_Lean_addMacroScope(v_quotContext_5538_, v___x_5575_, v_currMacroScope_5539_);
v___x_5577_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__29));
v___x_5578_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_5578_, 0, v___x_5542_);
lean_ctor_set(v___x_5578_, 1, v___x_5574_);
lean_ctor_set(v___x_5578_, 2, v___x_5576_);
lean_ctor_set(v___x_5578_, 3, v___x_5577_);
v___x_5579_ = lean_obj_once(&l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__31, &l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__31_once, _init_l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__31);
v___x_5580_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__32));
v___x_5581_ = l_Lean_addMacroScope(v_quotContext_5538_, v___x_5580_, v_currMacroScope_5539_);
v___x_5582_ = ((lean_object*)(l___aux__Init__System__IO______macroRules__termPrintln_x21______1___closed__36));
v___x_5583_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_5583_, 0, v___x_5542_);
lean_ctor_set(v___x_5583_, 1, v___x_5579_);
lean_ctor_set(v___x_5583_, 2, v___x_5581_);
lean_ctor_set(v___x_5583_, 3, v___x_5582_);
v___x_5584_ = l_Lean_Syntax_node1(v___x_5542_, v___x_5561_, v___x_5583_);
v___x_5585_ = l_Lean_Syntax_node2(v___x_5542_, v___x_5555_, v___x_5578_, v___x_5584_);
v___x_5586_ = l_Lean_Syntax_node1(v___x_5542_, v___x_5561_, v___x_5585_);
v___x_5587_ = l_Lean_Syntax_node5(v___x_5542_, v___x_5543_, v___x_5554_, v___x_5571_, v___x_5573_, v___x_5586_, v___x_5568_);
v___x_5588_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5588_, 0, v___x_5587_);
lean_ctor_set(v___x_5588_, 1, v_a_5485_);
return v___x_5588_;
}
}
}
}
LEAN_EXPORT lean_object* l___aux__Init__System__IO______macroRules__termPrintln_x21______1___boxed(lean_object* v_x_5589_, lean_object* v_a_5590_, lean_object* v_a_5591_){
_start:
{
lean_object* v_res_5592_; 
v_res_5592_ = l___aux__Init__System__IO______macroRules__termPrintln_x21______1(v_x_5589_, v_a_5590_, v_a_5591_);
lean_dec_ref(v_a_5590_);
return v_res_5592_;
}
}
LEAN_EXPORT lean_object* l_Runtime_markMultiThreaded___boxed(lean_object* v_00_u03b1_5596_, lean_object* v_a_5597_, lean_object* v_a_00___x40___internal___hyg_5598_){
_start:
{
lean_object* v_res_5599_; 
v_res_5599_ = lean_runtime_mark_multi_threaded(v_a_5597_);
return v_res_5599_;
}
}
LEAN_EXPORT lean_object* l_Runtime_markPersistent___boxed(lean_object* v_00_u03b1_5603_, lean_object* v_a_5604_, lean_object* v_a_00___x40___internal___hyg_5605_){
_start:
{
lean_object* v_res_5606_; 
v_res_5606_ = lean_runtime_mark_persistent(v_a_5604_);
return v_res_5606_;
}
}
LEAN_EXPORT lean_object* l_Runtime_forget___boxed(lean_object* v_00_u03b1_5610_, lean_object* v_a_5611_, lean_object* v_a_00___x40___internal___hyg_5612_){
_start:
{
lean_object* v_res_5613_; 
v_res_5613_ = lean_runtime_forget(v_a_5611_);
return v_res_5613_;
}
}
LEAN_EXPORT lean_object* l_Runtime_hold___boxed(lean_object* v_00_u03b1_5617_, lean_object* v_a_5618_, lean_object* v_a_00___x40___internal___hyg_5619_){
_start:
{
lean_object* v_res_5620_; 
v_res_5620_ = lean_runtime_hold(v_a_5618_);
lean_dec(v_a_5618_);
return v_res_5620_;
}
}
lean_object* runtime_initialize_Init_Control_Do(uint8_t builtin);
lean_object* runtime_initialize_Init_System_IOError(uint8_t builtin);
lean_object* runtime_initialize_Init_System_FilePath(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Ord_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_MapIdx(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Ord_UInt(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_Impl(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Int_Repr(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_System_IO(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Control_Do(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_IOError(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_FilePath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Ord_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_MapIdx(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Ord_UInt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_Impl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Int_Repr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_IO_RealWorld_nonemptyType = _init_l_IO_RealWorld_nonemptyType();
l_IO_instInhabitedTaskState_default = _init_l_IO_instInhabitedTaskState_default();
l_IO_instInhabitedTaskState = _init_l_IO_instInhabitedTaskState();
l_IO_instLTTaskState = _init_l_IO_instLTTaskState();
lean_mark_persistent(l_IO_instLTTaskState);
l_IO_instLETaskState = _init_l_IO_instLETaskState();
lean_mark_persistent(l_IO_instLETaskState);
l_IO_FS_instInhabitedSystemTime_default = _init_l_IO_FS_instInhabitedSystemTime_default();
lean_mark_persistent(l_IO_FS_instInhabitedSystemTime_default);
l_IO_FS_instInhabitedSystemTime = _init_l_IO_FS_instInhabitedSystemTime();
lean_mark_persistent(l_IO_FS_instInhabitedSystemTime);
l_IO_FS_instLTSystemTime = _init_l_IO_FS_instLTSystemTime();
lean_mark_persistent(l_IO_FS_instLTSystemTime);
l_IO_FS_instLESystemTime = _init_l_IO_FS_instLESystemTime();
lean_mark_persistent(l_IO_FS_instLESystemTime);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_System_IO(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_IO_waitAny___auto__1 = _init_l_IO_waitAny___auto__1();
lean_mark_persistent(l_IO_waitAny___auto__1);
l_IO_waitAny_x27___auto__1 = _init_l_IO_waitAny_x27___auto__1();
lean_mark_persistent(l_IO_waitAny_x27___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Control_Do(uint8_t builtin);
lean_object* initialize_Init_System_IOError(uint8_t builtin);
lean_object* initialize_Init_System_FilePath(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Data_Ord_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_List_MapIdx(uint8_t builtin);
lean_object* initialize_Init_Data_Ord_UInt(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* initialize_Init_Data_List_Impl(uint8_t builtin);
lean_object* initialize_Init_Data_Int_Repr(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_System_IO(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Control_Do(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_System_IOError(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_System_FilePath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Ord_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_MapIdx(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Ord_UInt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_Impl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Int_Repr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_System_IO(builtin);
}
#ifdef __cplusplus
}
#endif
