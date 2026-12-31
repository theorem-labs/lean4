// Lean compiler output
// Module: Lake.Build.Usage.Plants
// Imports: public import Init.System.IO public import Lean.Util.ReadRecord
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
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
uint8_t l_System_FilePath_pathExists(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t l_Lean_ReadRecord_Plant_ofEnv(lean_object*);
uint8_t l_Lean_ReadRecord_instBEqPlant_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_none_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_none_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_none_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_none_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_missedDeletion_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_missedDeletion_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_missedDeletion_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_missedDeletion_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_droppedAbsent_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_droppedAbsent_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_droppedAbsent_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_droppedAbsent_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blindConflicts_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blindConflicts_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blindConflicts_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blindConflicts_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blindInits_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blindInits_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blindInits_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blindInits_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blindMoves_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blindMoves_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blindMoves_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blindMoves_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_missingHolds_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_missingHolds_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_missingHolds_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_missingHolds_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blind_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blind_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blind_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blind_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Usage_instBEqDeltaPlant_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Usage_instBEqDeltaPlant_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_Usage_instBEqDeltaPlant___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Usage_instBEqDeltaPlant_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Usage_instBEqDeltaPlant___closed__0 = (const lean_object*)&l_Lake_Usage_instBEqDeltaPlant___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Usage_instBEqDeltaPlant = (const lean_object*)&l_Lake_Usage_instBEqDeltaPlant___closed__0_value;
static const lean_string_object l_Lake_Usage_instReprDeltaPlant_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Lake.Usage.DeltaPlant.none"};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__0 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__0_value;
static const lean_ctor_object l_Lake_Usage_instReprDeltaPlant_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__0_value)}};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__1 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__1_value;
static const lean_string_object l_Lake_Usage_instReprDeltaPlant_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Lake.Usage.DeltaPlant.missedDeletion"};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__2 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__2_value;
static const lean_ctor_object l_Lake_Usage_instReprDeltaPlant_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__2_value)}};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__3 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__3_value;
static const lean_string_object l_Lake_Usage_instReprDeltaPlant_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Lake.Usage.DeltaPlant.droppedAbsent"};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__4 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__4_value;
static const lean_ctor_object l_Lake_Usage_instReprDeltaPlant_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__4_value)}};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__5 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__5_value;
static const lean_string_object l_Lake_Usage_instReprDeltaPlant_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Lake.Usage.DeltaPlant.blindConflicts"};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__6 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__6_value;
static const lean_ctor_object l_Lake_Usage_instReprDeltaPlant_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__6_value)}};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__7 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__7_value;
static const lean_string_object l_Lake_Usage_instReprDeltaPlant_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Lake.Usage.DeltaPlant.blindInits"};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__8 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__8_value;
static const lean_ctor_object l_Lake_Usage_instReprDeltaPlant_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__8_value)}};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__9 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__9_value;
static const lean_string_object l_Lake_Usage_instReprDeltaPlant_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Lake.Usage.DeltaPlant.blindMoves"};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__10 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__10_value;
static const lean_ctor_object l_Lake_Usage_instReprDeltaPlant_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__10_value)}};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__11 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__11_value;
static const lean_string_object l_Lake_Usage_instReprDeltaPlant_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Lake.Usage.DeltaPlant.missingHolds"};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__12 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__12_value;
static const lean_ctor_object l_Lake_Usage_instReprDeltaPlant_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__12_value)}};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__13 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__13_value;
static const lean_string_object l_Lake_Usage_instReprDeltaPlant_repr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lake.Usage.DeltaPlant.blind"};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__14 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__14_value;
static const lean_ctor_object l_Lake_Usage_instReprDeltaPlant_repr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__14_value)}};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__15 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__15_value;
static lean_once_cell_t l_Lake_Usage_instReprDeltaPlant_repr___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__16;
static lean_once_cell_t l_Lake_Usage_instReprDeltaPlant_repr___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__17;
LEAN_EXPORT lean_object* l_Lake_Usage_instReprDeltaPlant_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_instReprDeltaPlant_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_Usage_instReprDeltaPlant___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Usage_instReprDeltaPlant_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Usage_instReprDeltaPlant___closed__0 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Usage_instReprDeltaPlant = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "missedDeletion"};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__1_value;
static const lean_string_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "droppedAbsent"};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__2_value;
static const lean_string_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "blindConflicts"};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__3 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__3_value;
static const lean_string_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "blindInits"};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__4 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__4_value;
static const lean_string_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "blindMoves"};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__5 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__5_value;
static const lean_string_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "missingHolds"};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__6 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__6_value;
static const lean_string_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "blind"};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__7 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__7_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(7) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__8 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__8_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(6) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__9 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__9_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(5) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__10 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__10_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(4) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__11 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__11_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__12 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__12_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__13 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__13_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__14 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__14_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__15 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__15_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___boxed(lean_object*);
static const lean_string_object l_Lake_Usage_plantVars___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "LAKE_USAGE_DELTA_PLANT"};
static const lean_object* l_Lake_Usage_plantVars___closed__0 = (const lean_object*)&l_Lake_Usage_plantVars___closed__0_value;
static const lean_string_object l_Lake_Usage_plantVars___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "LEAN_READ_RECORD_PLANT"};
static const lean_object* l_Lake_Usage_plantVars___closed__1 = (const lean_object*)&l_Lake_Usage_plantVars___closed__1_value;
static const lean_string_object l_Lake_Usage_plantVars___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "LEAN_USAGE_SEALED_DROP_TEST"};
static const lean_object* l_Lake_Usage_plantVars___closed__2 = (const lean_object*)&l_Lake_Usage_plantVars___closed__2_value;
static const lean_string_object l_Lake_Usage_plantVars___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "LEAN_USAGE_HB_PLANT"};
static const lean_object* l_Lake_Usage_plantVars___closed__3 = (const lean_object*)&l_Lake_Usage_plantVars___closed__3_value;
static const lean_string_object l_Lake_Usage_plantVars___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "LAKE_USAGE_DELTA"};
static const lean_object* l_Lake_Usage_plantVars___closed__4 = (const lean_object*)&l_Lake_Usage_plantVars___closed__4_value;
static const lean_string_object l_Lake_Usage_plantVars___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "LAKE_USAGE_DELTA_CHECK"};
static const lean_object* l_Lake_Usage_plantVars___closed__5 = (const lean_object*)&l_Lake_Usage_plantVars___closed__5_value;
static const lean_string_object l_Lake_Usage_plantVars___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "LAKE_USAGE_DELTA_COUNTS"};
static const lean_object* l_Lake_Usage_plantVars___closed__6 = (const lean_object*)&l_Lake_Usage_plantVars___closed__6_value;
static const lean_array_object l_Lake_Usage_plantVars___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 246}, .m_size = 7, .m_capacity = 7, .m_data = {((lean_object*)&l_Lake_Usage_plantVars___closed__0_value),((lean_object*)&l_Lake_Usage_plantVars___closed__1_value),((lean_object*)&l_Lake_Usage_plantVars___closed__2_value),((lean_object*)&l_Lake_Usage_plantVars___closed__3_value),((lean_object*)&l_Lake_Usage_plantVars___closed__4_value),((lean_object*)&l_Lake_Usage_plantVars___closed__5_value),((lean_object*)&l_Lake_Usage_plantVars___closed__6_value)}};
static const lean_object* l_Lake_Usage_plantVars___closed__7 = (const lean_object*)&l_Lake_Usage_plantVars___closed__7_value;
LEAN_EXPORT const lean_object* l_Lake_Usage_plantVars = (const lean_object*)&l_Lake_Usage_plantVars___closed__7_value;
static const lean_string_object l_Lake_Usage_plantMarker___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "FOR-TESTS-ONLY.planted-faults-allowed"};
static const lean_object* l_Lake_Usage_plantMarker___closed__0 = (const lean_object*)&l_Lake_Usage_plantMarker___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_plantMarker(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "="};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = " names nothing that a test can ask"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "1"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "0"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_readPlants_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_readPlants_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00Lake_Usage_readPlants_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00Lake_Usage_readPlants_spec__0___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00Lake_Usage_readPlants_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_readPlants_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_readPlants_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Usage_readPlants___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_readPlants___closed__0;
static const lean_string_object l_Lake_Usage_readPlants___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 63, .m_capacity = 63, .m_length = 62, .m_data = " is set. It is for the control of a test, and the usage store "};
static const lean_object* l_Lake_Usage_readPlants___closed__1 = (const lean_object*)&l_Lake_Usage_readPlants___closed__1_value;
static const lean_string_object l_Lake_Usage_readPlants___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = " is not a test's. Unset it."};
static const lean_object* l_Lake_Usage_readPlants___closed__2 = (const lean_object*)&l_Lake_Usage_readPlants___closed__2_value;
static const lean_ctor_object l_Lake_Usage_readPlants___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_Usage_readPlants___closed__3 = (const lean_object*)&l_Lake_Usage_readPlants___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_Usage_readPlants(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_readPlants___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_ctorIdx___impl(uint8_t v_x_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_box(v_x_1_);
v___x_3_ = lean_obj_tag_nat(v___x_2_);
lean_dec(v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_ctorIdx___impl___boxed(lean_object* v_x_4_){
_start:
{
uint8_t v_x_4__boxed_5_; lean_object* v_res_6_; 
v_x_4__boxed_5_ = lean_unbox(v_x_4_);
v_res_6_ = l_Lake_Usage_DeltaPlant_ctorIdx___impl(v_x_4__boxed_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_ctorElim___redArg(lean_object* v_k_7_){
_start:
{
lean_inc(v_k_7_);
return v_k_7_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_ctorElim___redArg___boxed(lean_object* v_k_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l_Lake_Usage_DeltaPlant_ctorElim___redArg(v_k_8_);
lean_dec(v_k_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_ctorElim(lean_object* v_motive_10_, lean_object* v_ctorIdx_11_, uint8_t v_t_12_, lean_object* v_h_13_, lean_object* v_k_14_){
_start:
{
lean_inc(v_k_14_);
return v_k_14_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
uint8_t v_t_boxed_20_; lean_object* v_res_21_; 
v_t_boxed_20_ = lean_unbox(v_t_17_);
v_res_21_ = l_Lake_Usage_DeltaPlant_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_boxed_20_, v_h_18_, v_k_19_);
lean_dec(v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_none_elim___redArg(lean_object* v_none_22_){
_start:
{
lean_inc(v_none_22_);
return v_none_22_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_none_elim___redArg___boxed(lean_object* v_none_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lake_Usage_DeltaPlant_none_elim___redArg(v_none_23_);
lean_dec(v_none_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_none_elim(lean_object* v_motive_25_, uint8_t v_t_26_, lean_object* v_h_27_, lean_object* v_none_28_){
_start:
{
lean_inc(v_none_28_);
return v_none_28_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_none_elim___boxed(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_none_32_){
_start:
{
uint8_t v_t_boxed_33_; lean_object* v_res_34_; 
v_t_boxed_33_ = lean_unbox(v_t_30_);
v_res_34_ = l_Lake_Usage_DeltaPlant_none_elim(v_motive_29_, v_t_boxed_33_, v_h_31_, v_none_32_);
lean_dec(v_none_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_missedDeletion_elim___redArg(lean_object* v_missedDeletion_35_){
_start:
{
lean_inc(v_missedDeletion_35_);
return v_missedDeletion_35_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_missedDeletion_elim___redArg___boxed(lean_object* v_missedDeletion_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Lake_Usage_DeltaPlant_missedDeletion_elim___redArg(v_missedDeletion_36_);
lean_dec(v_missedDeletion_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_missedDeletion_elim(lean_object* v_motive_38_, uint8_t v_t_39_, lean_object* v_h_40_, lean_object* v_missedDeletion_41_){
_start:
{
lean_inc(v_missedDeletion_41_);
return v_missedDeletion_41_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_missedDeletion_elim___boxed(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_missedDeletion_45_){
_start:
{
uint8_t v_t_boxed_46_; lean_object* v_res_47_; 
v_t_boxed_46_ = lean_unbox(v_t_43_);
v_res_47_ = l_Lake_Usage_DeltaPlant_missedDeletion_elim(v_motive_42_, v_t_boxed_46_, v_h_44_, v_missedDeletion_45_);
lean_dec(v_missedDeletion_45_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_droppedAbsent_elim___redArg(lean_object* v_droppedAbsent_48_){
_start:
{
lean_inc(v_droppedAbsent_48_);
return v_droppedAbsent_48_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_droppedAbsent_elim___redArg___boxed(lean_object* v_droppedAbsent_49_){
_start:
{
lean_object* v_res_50_; 
v_res_50_ = l_Lake_Usage_DeltaPlant_droppedAbsent_elim___redArg(v_droppedAbsent_49_);
lean_dec(v_droppedAbsent_49_);
return v_res_50_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_droppedAbsent_elim(lean_object* v_motive_51_, uint8_t v_t_52_, lean_object* v_h_53_, lean_object* v_droppedAbsent_54_){
_start:
{
lean_inc(v_droppedAbsent_54_);
return v_droppedAbsent_54_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_droppedAbsent_elim___boxed(lean_object* v_motive_55_, lean_object* v_t_56_, lean_object* v_h_57_, lean_object* v_droppedAbsent_58_){
_start:
{
uint8_t v_t_boxed_59_; lean_object* v_res_60_; 
v_t_boxed_59_ = lean_unbox(v_t_56_);
v_res_60_ = l_Lake_Usage_DeltaPlant_droppedAbsent_elim(v_motive_55_, v_t_boxed_59_, v_h_57_, v_droppedAbsent_58_);
lean_dec(v_droppedAbsent_58_);
return v_res_60_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blindConflicts_elim___redArg(lean_object* v_blindConflicts_61_){
_start:
{
lean_inc(v_blindConflicts_61_);
return v_blindConflicts_61_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blindConflicts_elim___redArg___boxed(lean_object* v_blindConflicts_62_){
_start:
{
lean_object* v_res_63_; 
v_res_63_ = l_Lake_Usage_DeltaPlant_blindConflicts_elim___redArg(v_blindConflicts_62_);
lean_dec(v_blindConflicts_62_);
return v_res_63_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blindConflicts_elim(lean_object* v_motive_64_, uint8_t v_t_65_, lean_object* v_h_66_, lean_object* v_blindConflicts_67_){
_start:
{
lean_inc(v_blindConflicts_67_);
return v_blindConflicts_67_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blindConflicts_elim___boxed(lean_object* v_motive_68_, lean_object* v_t_69_, lean_object* v_h_70_, lean_object* v_blindConflicts_71_){
_start:
{
uint8_t v_t_boxed_72_; lean_object* v_res_73_; 
v_t_boxed_72_ = lean_unbox(v_t_69_);
v_res_73_ = l_Lake_Usage_DeltaPlant_blindConflicts_elim(v_motive_68_, v_t_boxed_72_, v_h_70_, v_blindConflicts_71_);
lean_dec(v_blindConflicts_71_);
return v_res_73_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blindInits_elim___redArg(lean_object* v_blindInits_74_){
_start:
{
lean_inc(v_blindInits_74_);
return v_blindInits_74_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blindInits_elim___redArg___boxed(lean_object* v_blindInits_75_){
_start:
{
lean_object* v_res_76_; 
v_res_76_ = l_Lake_Usage_DeltaPlant_blindInits_elim___redArg(v_blindInits_75_);
lean_dec(v_blindInits_75_);
return v_res_76_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blindInits_elim(lean_object* v_motive_77_, uint8_t v_t_78_, lean_object* v_h_79_, lean_object* v_blindInits_80_){
_start:
{
lean_inc(v_blindInits_80_);
return v_blindInits_80_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blindInits_elim___boxed(lean_object* v_motive_81_, lean_object* v_t_82_, lean_object* v_h_83_, lean_object* v_blindInits_84_){
_start:
{
uint8_t v_t_boxed_85_; lean_object* v_res_86_; 
v_t_boxed_85_ = lean_unbox(v_t_82_);
v_res_86_ = l_Lake_Usage_DeltaPlant_blindInits_elim(v_motive_81_, v_t_boxed_85_, v_h_83_, v_blindInits_84_);
lean_dec(v_blindInits_84_);
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blindMoves_elim___redArg(lean_object* v_blindMoves_87_){
_start:
{
lean_inc(v_blindMoves_87_);
return v_blindMoves_87_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blindMoves_elim___redArg___boxed(lean_object* v_blindMoves_88_){
_start:
{
lean_object* v_res_89_; 
v_res_89_ = l_Lake_Usage_DeltaPlant_blindMoves_elim___redArg(v_blindMoves_88_);
lean_dec(v_blindMoves_88_);
return v_res_89_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blindMoves_elim(lean_object* v_motive_90_, uint8_t v_t_91_, lean_object* v_h_92_, lean_object* v_blindMoves_93_){
_start:
{
lean_inc(v_blindMoves_93_);
return v_blindMoves_93_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blindMoves_elim___boxed(lean_object* v_motive_94_, lean_object* v_t_95_, lean_object* v_h_96_, lean_object* v_blindMoves_97_){
_start:
{
uint8_t v_t_boxed_98_; lean_object* v_res_99_; 
v_t_boxed_98_ = lean_unbox(v_t_95_);
v_res_99_ = l_Lake_Usage_DeltaPlant_blindMoves_elim(v_motive_94_, v_t_boxed_98_, v_h_96_, v_blindMoves_97_);
lean_dec(v_blindMoves_97_);
return v_res_99_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_missingHolds_elim___redArg(lean_object* v_missingHolds_100_){
_start:
{
lean_inc(v_missingHolds_100_);
return v_missingHolds_100_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_missingHolds_elim___redArg___boxed(lean_object* v_missingHolds_101_){
_start:
{
lean_object* v_res_102_; 
v_res_102_ = l_Lake_Usage_DeltaPlant_missingHolds_elim___redArg(v_missingHolds_101_);
lean_dec(v_missingHolds_101_);
return v_res_102_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_missingHolds_elim(lean_object* v_motive_103_, uint8_t v_t_104_, lean_object* v_h_105_, lean_object* v_missingHolds_106_){
_start:
{
lean_inc(v_missingHolds_106_);
return v_missingHolds_106_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_missingHolds_elim___boxed(lean_object* v_motive_107_, lean_object* v_t_108_, lean_object* v_h_109_, lean_object* v_missingHolds_110_){
_start:
{
uint8_t v_t_boxed_111_; lean_object* v_res_112_; 
v_t_boxed_111_ = lean_unbox(v_t_108_);
v_res_112_ = l_Lake_Usage_DeltaPlant_missingHolds_elim(v_motive_107_, v_t_boxed_111_, v_h_109_, v_missingHolds_110_);
lean_dec(v_missingHolds_110_);
return v_res_112_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blind_elim___redArg(lean_object* v_blind_113_){
_start:
{
lean_inc(v_blind_113_);
return v_blind_113_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blind_elim___redArg___boxed(lean_object* v_blind_114_){
_start:
{
lean_object* v_res_115_; 
v_res_115_ = l_Lake_Usage_DeltaPlant_blind_elim___redArg(v_blind_114_);
lean_dec(v_blind_114_);
return v_res_115_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blind_elim(lean_object* v_motive_116_, uint8_t v_t_117_, lean_object* v_h_118_, lean_object* v_blind_119_){
_start:
{
lean_inc(v_blind_119_);
return v_blind_119_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_blind_elim___boxed(lean_object* v_motive_120_, lean_object* v_t_121_, lean_object* v_h_122_, lean_object* v_blind_123_){
_start:
{
uint8_t v_t_boxed_124_; lean_object* v_res_125_; 
v_t_boxed_124_ = lean_unbox(v_t_121_);
v_res_125_ = l_Lake_Usage_DeltaPlant_blind_elim(v_motive_120_, v_t_boxed_124_, v_h_122_, v_blind_123_);
lean_dec(v_blind_123_);
return v_res_125_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_instBEqDeltaPlant_beq(uint8_t v_x_126_, uint8_t v_y_127_){
_start:
{
lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; uint8_t v___x_132_; 
v___x_128_ = lean_box(v_x_126_);
v___x_129_ = lean_obj_tag_nat(v___x_128_);
lean_dec(v___x_128_);
v___x_130_ = lean_box(v_y_127_);
v___x_131_ = lean_obj_tag_nat(v___x_130_);
lean_dec(v___x_130_);
v___x_132_ = lean_nat_dec_eq(v___x_129_, v___x_131_);
return v___x_132_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_instBEqDeltaPlant_beq___boxed(lean_object* v_x_133_, lean_object* v_y_134_){
_start:
{
uint8_t v_x_24__boxed_135_; uint8_t v_y_25__boxed_136_; uint8_t v_res_137_; lean_object* v_r_138_; 
v_x_24__boxed_135_ = lean_unbox(v_x_133_);
v_y_25__boxed_136_ = lean_unbox(v_y_134_);
v_res_137_ = l_Lake_Usage_instBEqDeltaPlant_beq(v_x_24__boxed_135_, v_y_25__boxed_136_);
v_r_138_ = lean_box(v_res_137_);
return v_r_138_;
}
}
static lean_object* _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__16(void){
_start:
{
lean_object* v___x_165_; lean_object* v___x_166_; 
v___x_165_ = lean_unsigned_to_nat(2u);
v___x_166_ = lean_nat_to_int(v___x_165_);
return v___x_166_;
}
}
static lean_object* _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__17(void){
_start:
{
lean_object* v___x_167_; lean_object* v___x_168_; 
v___x_167_ = lean_unsigned_to_nat(1u);
v___x_168_ = lean_nat_to_int(v___x_167_);
return v___x_168_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_instReprDeltaPlant_repr(uint8_t v_x_169_, lean_object* v_prec_170_){
_start:
{
lean_object* v___y_172_; lean_object* v___y_179_; lean_object* v___y_186_; lean_object* v___y_193_; lean_object* v___y_200_; lean_object* v___y_207_; lean_object* v___y_214_; lean_object* v___y_221_; 
switch(v_x_169_)
{
case 0:
{
lean_object* v___x_227_; uint8_t v___x_228_; 
v___x_227_ = lean_unsigned_to_nat(1024u);
v___x_228_ = lean_nat_dec_le(v___x_227_, v_prec_170_);
if (v___x_228_ == 0)
{
lean_object* v___x_229_; 
v___x_229_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__16, &l_Lake_Usage_instReprDeltaPlant_repr___closed__16_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__16);
v___y_172_ = v___x_229_;
goto v___jp_171_;
}
else
{
lean_object* v___x_230_; 
v___x_230_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__17, &l_Lake_Usage_instReprDeltaPlant_repr___closed__17_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__17);
v___y_172_ = v___x_230_;
goto v___jp_171_;
}
}
case 1:
{
lean_object* v___x_231_; uint8_t v___x_232_; 
v___x_231_ = lean_unsigned_to_nat(1024u);
v___x_232_ = lean_nat_dec_le(v___x_231_, v_prec_170_);
if (v___x_232_ == 0)
{
lean_object* v___x_233_; 
v___x_233_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__16, &l_Lake_Usage_instReprDeltaPlant_repr___closed__16_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__16);
v___y_179_ = v___x_233_;
goto v___jp_178_;
}
else
{
lean_object* v___x_234_; 
v___x_234_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__17, &l_Lake_Usage_instReprDeltaPlant_repr___closed__17_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__17);
v___y_179_ = v___x_234_;
goto v___jp_178_;
}
}
case 2:
{
lean_object* v___x_235_; uint8_t v___x_236_; 
v___x_235_ = lean_unsigned_to_nat(1024u);
v___x_236_ = lean_nat_dec_le(v___x_235_, v_prec_170_);
if (v___x_236_ == 0)
{
lean_object* v___x_237_; 
v___x_237_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__16, &l_Lake_Usage_instReprDeltaPlant_repr___closed__16_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__16);
v___y_186_ = v___x_237_;
goto v___jp_185_;
}
else
{
lean_object* v___x_238_; 
v___x_238_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__17, &l_Lake_Usage_instReprDeltaPlant_repr___closed__17_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__17);
v___y_186_ = v___x_238_;
goto v___jp_185_;
}
}
case 3:
{
lean_object* v___x_239_; uint8_t v___x_240_; 
v___x_239_ = lean_unsigned_to_nat(1024u);
v___x_240_ = lean_nat_dec_le(v___x_239_, v_prec_170_);
if (v___x_240_ == 0)
{
lean_object* v___x_241_; 
v___x_241_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__16, &l_Lake_Usage_instReprDeltaPlant_repr___closed__16_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__16);
v___y_193_ = v___x_241_;
goto v___jp_192_;
}
else
{
lean_object* v___x_242_; 
v___x_242_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__17, &l_Lake_Usage_instReprDeltaPlant_repr___closed__17_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__17);
v___y_193_ = v___x_242_;
goto v___jp_192_;
}
}
case 4:
{
lean_object* v___x_243_; uint8_t v___x_244_; 
v___x_243_ = lean_unsigned_to_nat(1024u);
v___x_244_ = lean_nat_dec_le(v___x_243_, v_prec_170_);
if (v___x_244_ == 0)
{
lean_object* v___x_245_; 
v___x_245_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__16, &l_Lake_Usage_instReprDeltaPlant_repr___closed__16_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__16);
v___y_200_ = v___x_245_;
goto v___jp_199_;
}
else
{
lean_object* v___x_246_; 
v___x_246_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__17, &l_Lake_Usage_instReprDeltaPlant_repr___closed__17_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__17);
v___y_200_ = v___x_246_;
goto v___jp_199_;
}
}
case 5:
{
lean_object* v___x_247_; uint8_t v___x_248_; 
v___x_247_ = lean_unsigned_to_nat(1024u);
v___x_248_ = lean_nat_dec_le(v___x_247_, v_prec_170_);
if (v___x_248_ == 0)
{
lean_object* v___x_249_; 
v___x_249_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__16, &l_Lake_Usage_instReprDeltaPlant_repr___closed__16_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__16);
v___y_207_ = v___x_249_;
goto v___jp_206_;
}
else
{
lean_object* v___x_250_; 
v___x_250_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__17, &l_Lake_Usage_instReprDeltaPlant_repr___closed__17_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__17);
v___y_207_ = v___x_250_;
goto v___jp_206_;
}
}
case 6:
{
lean_object* v___x_251_; uint8_t v___x_252_; 
v___x_251_ = lean_unsigned_to_nat(1024u);
v___x_252_ = lean_nat_dec_le(v___x_251_, v_prec_170_);
if (v___x_252_ == 0)
{
lean_object* v___x_253_; 
v___x_253_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__16, &l_Lake_Usage_instReprDeltaPlant_repr___closed__16_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__16);
v___y_214_ = v___x_253_;
goto v___jp_213_;
}
else
{
lean_object* v___x_254_; 
v___x_254_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__17, &l_Lake_Usage_instReprDeltaPlant_repr___closed__17_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__17);
v___y_214_ = v___x_254_;
goto v___jp_213_;
}
}
default: 
{
lean_object* v___x_255_; uint8_t v___x_256_; 
v___x_255_ = lean_unsigned_to_nat(1024u);
v___x_256_ = lean_nat_dec_le(v___x_255_, v_prec_170_);
if (v___x_256_ == 0)
{
lean_object* v___x_257_; 
v___x_257_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__16, &l_Lake_Usage_instReprDeltaPlant_repr___closed__16_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__16);
v___y_221_ = v___x_257_;
goto v___jp_220_;
}
else
{
lean_object* v___x_258_; 
v___x_258_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__17, &l_Lake_Usage_instReprDeltaPlant_repr___closed__17_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__17);
v___y_221_ = v___x_258_;
goto v___jp_220_;
}
}
}
v___jp_171_:
{
lean_object* v___x_173_; lean_object* v___x_174_; uint8_t v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; 
v___x_173_ = ((lean_object*)(l_Lake_Usage_instReprDeltaPlant_repr___closed__1));
lean_inc(v___y_172_);
v___x_174_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_174_, 0, v___y_172_);
lean_ctor_set(v___x_174_, 1, v___x_173_);
v___x_175_ = 0;
v___x_176_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_176_, 0, v___x_174_);
lean_ctor_set_uint8(v___x_176_, sizeof(void*)*1, v___x_175_);
v___x_177_ = l_Repr_addAppParen(v___x_176_, v_prec_170_);
return v___x_177_;
}
v___jp_178_:
{
lean_object* v___x_180_; lean_object* v___x_181_; uint8_t v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; 
v___x_180_ = ((lean_object*)(l_Lake_Usage_instReprDeltaPlant_repr___closed__3));
lean_inc(v___y_179_);
v___x_181_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_181_, 0, v___y_179_);
lean_ctor_set(v___x_181_, 1, v___x_180_);
v___x_182_ = 0;
v___x_183_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_183_, 0, v___x_181_);
lean_ctor_set_uint8(v___x_183_, sizeof(void*)*1, v___x_182_);
v___x_184_ = l_Repr_addAppParen(v___x_183_, v_prec_170_);
return v___x_184_;
}
v___jp_185_:
{
lean_object* v___x_187_; lean_object* v___x_188_; uint8_t v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; 
v___x_187_ = ((lean_object*)(l_Lake_Usage_instReprDeltaPlant_repr___closed__5));
lean_inc(v___y_186_);
v___x_188_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_188_, 0, v___y_186_);
lean_ctor_set(v___x_188_, 1, v___x_187_);
v___x_189_ = 0;
v___x_190_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_190_, 0, v___x_188_);
lean_ctor_set_uint8(v___x_190_, sizeof(void*)*1, v___x_189_);
v___x_191_ = l_Repr_addAppParen(v___x_190_, v_prec_170_);
return v___x_191_;
}
v___jp_192_:
{
lean_object* v___x_194_; lean_object* v___x_195_; uint8_t v___x_196_; lean_object* v___x_197_; lean_object* v___x_198_; 
v___x_194_ = ((lean_object*)(l_Lake_Usage_instReprDeltaPlant_repr___closed__7));
lean_inc(v___y_193_);
v___x_195_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_195_, 0, v___y_193_);
lean_ctor_set(v___x_195_, 1, v___x_194_);
v___x_196_ = 0;
v___x_197_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_197_, 0, v___x_195_);
lean_ctor_set_uint8(v___x_197_, sizeof(void*)*1, v___x_196_);
v___x_198_ = l_Repr_addAppParen(v___x_197_, v_prec_170_);
return v___x_198_;
}
v___jp_199_:
{
lean_object* v___x_201_; lean_object* v___x_202_; uint8_t v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; 
v___x_201_ = ((lean_object*)(l_Lake_Usage_instReprDeltaPlant_repr___closed__9));
lean_inc(v___y_200_);
v___x_202_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_202_, 0, v___y_200_);
lean_ctor_set(v___x_202_, 1, v___x_201_);
v___x_203_ = 0;
v___x_204_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_204_, 0, v___x_202_);
lean_ctor_set_uint8(v___x_204_, sizeof(void*)*1, v___x_203_);
v___x_205_ = l_Repr_addAppParen(v___x_204_, v_prec_170_);
return v___x_205_;
}
v___jp_206_:
{
lean_object* v___x_208_; lean_object* v___x_209_; uint8_t v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; 
v___x_208_ = ((lean_object*)(l_Lake_Usage_instReprDeltaPlant_repr___closed__11));
lean_inc(v___y_207_);
v___x_209_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_209_, 0, v___y_207_);
lean_ctor_set(v___x_209_, 1, v___x_208_);
v___x_210_ = 0;
v___x_211_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_211_, 0, v___x_209_);
lean_ctor_set_uint8(v___x_211_, sizeof(void*)*1, v___x_210_);
v___x_212_ = l_Repr_addAppParen(v___x_211_, v_prec_170_);
return v___x_212_;
}
v___jp_213_:
{
lean_object* v___x_215_; lean_object* v___x_216_; uint8_t v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; 
v___x_215_ = ((lean_object*)(l_Lake_Usage_instReprDeltaPlant_repr___closed__13));
lean_inc(v___y_214_);
v___x_216_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_216_, 0, v___y_214_);
lean_ctor_set(v___x_216_, 1, v___x_215_);
v___x_217_ = 0;
v___x_218_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_218_, 0, v___x_216_);
lean_ctor_set_uint8(v___x_218_, sizeof(void*)*1, v___x_217_);
v___x_219_ = l_Repr_addAppParen(v___x_218_, v_prec_170_);
return v___x_219_;
}
v___jp_220_:
{
lean_object* v___x_222_; lean_object* v___x_223_; uint8_t v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; 
v___x_222_ = ((lean_object*)(l_Lake_Usage_instReprDeltaPlant_repr___closed__15));
lean_inc(v___y_221_);
v___x_223_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_223_, 0, v___y_221_);
lean_ctor_set(v___x_223_, 1, v___x_222_);
v___x_224_ = 0;
v___x_225_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_225_, 0, v___x_223_);
lean_ctor_set_uint8(v___x_225_, sizeof(void*)*1, v___x_224_);
v___x_226_ = l_Repr_addAppParen(v___x_225_, v_prec_170_);
return v___x_226_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_instReprDeltaPlant_repr___boxed(lean_object* v_x_259_, lean_object* v_prec_260_){
_start:
{
uint8_t v_x_441__boxed_261_; lean_object* v_res_262_; 
v_x_441__boxed_261_ = lean_unbox(v_x_259_);
v_res_262_ = l_Lake_Usage_instReprDeltaPlant_repr(v_x_441__boxed_261_, v_prec_260_);
lean_dec(v_prec_260_);
return v_res_262_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f(lean_object* v_x_297_){
_start:
{
lean_object* v___x_298_; uint8_t v___x_299_; 
v___x_298_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__0));
v___x_299_ = lean_string_dec_eq(v_x_297_, v___x_298_);
if (v___x_299_ == 0)
{
lean_object* v___x_300_; uint8_t v___x_301_; 
v___x_300_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__1));
v___x_301_ = lean_string_dec_eq(v_x_297_, v___x_300_);
if (v___x_301_ == 0)
{
lean_object* v___x_302_; uint8_t v___x_303_; 
v___x_302_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__2));
v___x_303_ = lean_string_dec_eq(v_x_297_, v___x_302_);
if (v___x_303_ == 0)
{
lean_object* v___x_304_; uint8_t v___x_305_; 
v___x_304_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__3));
v___x_305_ = lean_string_dec_eq(v_x_297_, v___x_304_);
if (v___x_305_ == 0)
{
lean_object* v___x_306_; uint8_t v___x_307_; 
v___x_306_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__4));
v___x_307_ = lean_string_dec_eq(v_x_297_, v___x_306_);
if (v___x_307_ == 0)
{
lean_object* v___x_308_; uint8_t v___x_309_; 
v___x_308_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__5));
v___x_309_ = lean_string_dec_eq(v_x_297_, v___x_308_);
if (v___x_309_ == 0)
{
lean_object* v___x_310_; uint8_t v___x_311_; 
v___x_310_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__6));
v___x_311_ = lean_string_dec_eq(v_x_297_, v___x_310_);
if (v___x_311_ == 0)
{
lean_object* v___x_312_; uint8_t v___x_313_; 
v___x_312_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__7));
v___x_313_ = lean_string_dec_eq(v_x_297_, v___x_312_);
if (v___x_313_ == 0)
{
lean_object* v___x_314_; 
v___x_314_ = lean_box(0);
return v___x_314_;
}
else
{
lean_object* v___x_315_; 
v___x_315_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__8));
return v___x_315_;
}
}
else
{
lean_object* v___x_316_; 
v___x_316_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__9));
return v___x_316_;
}
}
else
{
lean_object* v___x_317_; 
v___x_317_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__10));
return v___x_317_;
}
}
else
{
lean_object* v___x_318_; 
v___x_318_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__11));
return v___x_318_;
}
}
else
{
lean_object* v___x_319_; 
v___x_319_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__12));
return v___x_319_;
}
}
else
{
lean_object* v___x_320_; 
v___x_320_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__13));
return v___x_320_;
}
}
else
{
lean_object* v___x_321_; 
v___x_321_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__14));
return v___x_321_;
}
}
else
{
lean_object* v___x_322_; 
v___x_322_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__15));
return v___x_322_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___boxed(lean_object* v_x_323_){
_start:
{
lean_object* v_res_324_; 
v_res_324_ = l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f(v_x_323_);
lean_dec_ref(v_x_323_);
return v_res_324_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_plantMarker(lean_object* v_store_350_){
_start:
{
lean_object* v___x_351_; lean_object* v___x_352_; 
v___x_351_ = ((lean_object*)(l_Lake_Usage_plantMarker___closed__0));
v___x_352_ = l_System_FilePath_join(v_store_350_, v___x_351_);
return v___x_352_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1(lean_object* v_as_357_, size_t v_sz_358_, size_t v_i_359_, lean_object* v_b_360_){
_start:
{
lean_object* v_a_363_; uint8_t v___x_367_; 
v___x_367_ = lean_usize_dec_lt(v_i_359_, v_sz_358_);
if (v___x_367_ == 0)
{
lean_object* v___x_368_; 
v___x_368_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_368_, 0, v_b_360_);
return v___x_368_;
}
else
{
lean_object* v_a_369_; lean_object* v_fst_370_; lean_object* v_snd_371_; lean_object* v___x_372_; lean_object* v___x_373_; lean_object* v___x_374_; lean_object* v___x_375_; lean_object* v___x_376_; lean_object* v___x_377_; lean_object* v___x_378_; uint8_t v___x_379_; 
v_a_369_ = lean_array_uget_borrowed(v_as_357_, v_i_359_);
v_fst_370_ = lean_ctor_get(v_a_369_, 0);
v_snd_371_ = lean_ctor_get(v_a_369_, 1);
v___x_372_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1___closed__0));
lean_inc(v_fst_370_);
v___x_373_ = lean_string_append(v_fst_370_, v___x_372_);
v___x_374_ = lean_string_append(v___x_373_, v_snd_371_);
v___x_375_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1___closed__1));
v___x_376_ = lean_string_append(v___x_374_, v___x_375_);
v___x_377_ = lean_mk_io_user_error(v___x_376_);
v___x_378_ = ((lean_object*)(l_Lake_Usage_plantVars___closed__0));
v___x_379_ = lean_string_dec_eq(v_fst_370_, v___x_378_);
if (v___x_379_ == 0)
{
lean_object* v___x_380_; uint8_t v___x_381_; 
v___x_380_ = ((lean_object*)(l_Lake_Usage_plantVars___closed__1));
v___x_381_ = lean_string_dec_eq(v_fst_370_, v___x_380_);
if (v___x_381_ == 0)
{
lean_object* v___x_382_; uint8_t v___x_383_; 
v___x_382_ = ((lean_object*)(l_Lake_Usage_plantVars___closed__4));
v___x_383_ = lean_string_dec_eq(v_fst_370_, v___x_382_);
if (v___x_383_ == 0)
{
lean_object* v___x_384_; uint8_t v___x_385_; 
v___x_384_ = ((lean_object*)(l_Lake_Usage_plantVars___closed__5));
v___x_385_ = lean_string_dec_eq(v_fst_370_, v___x_384_);
if (v___x_385_ == 0)
{
lean_object* v___x_386_; uint8_t v___x_387_; 
v___x_386_ = ((lean_object*)(l_Lake_Usage_plantVars___closed__6));
v___x_387_ = lean_string_dec_eq(v_fst_370_, v___x_386_);
if (v___x_387_ == 0)
{
lean_dec(v___x_377_);
v_a_363_ = v_b_360_;
goto v___jp_362_;
}
else
{
lean_object* v___x_388_; lean_object* v___x_389_; uint8_t v___x_390_; 
v___x_388_ = lean_string_utf8_byte_size(v_snd_371_);
v___x_389_ = lean_unsigned_to_nat(0u);
v___x_390_ = lean_nat_dec_eq(v___x_388_, v___x_389_);
if (v___x_390_ == 0)
{
uint8_t v_delta_391_; uint8_t v_deltaOff_392_; uint8_t v_deltaCheck_393_; uint8_t v_readRecord_394_; lean_object* v___x_396_; uint8_t v_isShared_397_; uint8_t v_isSharedCheck_402_; 
lean_dec(v___x_377_);
v_delta_391_ = lean_ctor_get_uint8(v_b_360_, sizeof(void*)*1);
v_deltaOff_392_ = lean_ctor_get_uint8(v_b_360_, sizeof(void*)*1 + 1);
v_deltaCheck_393_ = lean_ctor_get_uint8(v_b_360_, sizeof(void*)*1 + 2);
v_readRecord_394_ = lean_ctor_get_uint8(v_b_360_, sizeof(void*)*1 + 3);
v_isSharedCheck_402_ = !lean_is_exclusive(v_b_360_);
if (v_isSharedCheck_402_ == 0)
{
lean_object* v_unused_403_; 
v_unused_403_ = lean_ctor_get(v_b_360_, 0);
lean_dec(v_unused_403_);
v___x_396_ = v_b_360_;
v_isShared_397_ = v_isSharedCheck_402_;
goto v_resetjp_395_;
}
else
{
lean_dec(v_b_360_);
v___x_396_ = lean_box(0);
v_isShared_397_ = v_isSharedCheck_402_;
goto v_resetjp_395_;
}
v_resetjp_395_:
{
lean_object* v___x_398_; lean_object* v___x_400_; 
lean_inc(v_snd_371_);
v___x_398_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_398_, 0, v_snd_371_);
if (v_isShared_397_ == 0)
{
lean_ctor_set(v___x_396_, 0, v___x_398_);
v___x_400_ = v___x_396_;
goto v_reusejp_399_;
}
else
{
lean_object* v_reuseFailAlloc_401_; 
v_reuseFailAlloc_401_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v_reuseFailAlloc_401_, 0, v___x_398_);
lean_ctor_set_uint8(v_reuseFailAlloc_401_, sizeof(void*)*1, v_delta_391_);
lean_ctor_set_uint8(v_reuseFailAlloc_401_, sizeof(void*)*1 + 1, v_deltaOff_392_);
lean_ctor_set_uint8(v_reuseFailAlloc_401_, sizeof(void*)*1 + 2, v_deltaCheck_393_);
lean_ctor_set_uint8(v_reuseFailAlloc_401_, sizeof(void*)*1 + 3, v_readRecord_394_);
v___x_400_ = v_reuseFailAlloc_401_;
goto v_reusejp_399_;
}
v_reusejp_399_:
{
v_a_363_ = v___x_400_;
goto v___jp_362_;
}
}
}
else
{
lean_object* v___x_404_; 
lean_dec_ref(v_b_360_);
v___x_404_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_404_, 0, v___x_377_);
return v___x_404_;
}
}
}
else
{
lean_object* v___x_405_; uint8_t v___x_406_; 
v___x_405_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1___closed__2));
v___x_406_ = lean_string_dec_eq(v_snd_371_, v___x_405_);
if (v___x_406_ == 0)
{
lean_object* v___x_407_; uint8_t v___x_408_; 
v___x_407_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1___closed__3));
v___x_408_ = lean_string_dec_eq(v_snd_371_, v___x_407_);
if (v___x_408_ == 0)
{
lean_object* v___x_409_; 
lean_dec_ref(v_b_360_);
v___x_409_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_409_, 0, v___x_377_);
return v___x_409_;
}
else
{
lean_dec(v___x_377_);
v_a_363_ = v_b_360_;
goto v___jp_362_;
}
}
else
{
uint8_t v_delta_410_; uint8_t v_deltaOff_411_; lean_object* v_deltaCounts_x3f_412_; uint8_t v_readRecord_413_; lean_object* v___x_415_; uint8_t v_isShared_416_; uint8_t v_isSharedCheck_420_; 
lean_dec(v___x_377_);
v_delta_410_ = lean_ctor_get_uint8(v_b_360_, sizeof(void*)*1);
v_deltaOff_411_ = lean_ctor_get_uint8(v_b_360_, sizeof(void*)*1 + 1);
v_deltaCounts_x3f_412_ = lean_ctor_get(v_b_360_, 0);
v_readRecord_413_ = lean_ctor_get_uint8(v_b_360_, sizeof(void*)*1 + 3);
v_isSharedCheck_420_ = !lean_is_exclusive(v_b_360_);
if (v_isSharedCheck_420_ == 0)
{
v___x_415_ = v_b_360_;
v_isShared_416_ = v_isSharedCheck_420_;
goto v_resetjp_414_;
}
else
{
lean_inc(v_deltaCounts_x3f_412_);
lean_dec(v_b_360_);
v___x_415_ = lean_box(0);
v_isShared_416_ = v_isSharedCheck_420_;
goto v_resetjp_414_;
}
v_resetjp_414_:
{
lean_object* v___x_418_; 
if (v_isShared_416_ == 0)
{
v___x_418_ = v___x_415_;
goto v_reusejp_417_;
}
else
{
lean_object* v_reuseFailAlloc_419_; 
v_reuseFailAlloc_419_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v_reuseFailAlloc_419_, 0, v_deltaCounts_x3f_412_);
lean_ctor_set_uint8(v_reuseFailAlloc_419_, sizeof(void*)*1, v_delta_410_);
lean_ctor_set_uint8(v_reuseFailAlloc_419_, sizeof(void*)*1 + 1, v_deltaOff_411_);
lean_ctor_set_uint8(v_reuseFailAlloc_419_, sizeof(void*)*1 + 3, v_readRecord_413_);
v___x_418_ = v_reuseFailAlloc_419_;
goto v_reusejp_417_;
}
v_reusejp_417_:
{
lean_ctor_set_uint8(v___x_418_, sizeof(void*)*1 + 2, v___x_406_);
v_a_363_ = v___x_418_;
goto v___jp_362_;
}
}
}
}
}
else
{
lean_object* v___x_421_; uint8_t v___x_422_; 
v___x_421_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1___closed__3));
v___x_422_ = lean_string_dec_eq(v_snd_371_, v___x_421_);
if (v___x_422_ == 0)
{
lean_object* v___x_423_; uint8_t v___x_424_; 
v___x_423_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1___closed__2));
v___x_424_ = lean_string_dec_eq(v_snd_371_, v___x_423_);
if (v___x_424_ == 0)
{
lean_object* v___x_425_; 
lean_dec_ref(v_b_360_);
v___x_425_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_425_, 0, v___x_377_);
return v___x_425_;
}
else
{
lean_dec(v___x_377_);
v_a_363_ = v_b_360_;
goto v___jp_362_;
}
}
else
{
uint8_t v_delta_426_; uint8_t v_deltaCheck_427_; lean_object* v_deltaCounts_x3f_428_; uint8_t v_readRecord_429_; lean_object* v___x_431_; uint8_t v_isShared_432_; uint8_t v_isSharedCheck_436_; 
lean_dec(v___x_377_);
v_delta_426_ = lean_ctor_get_uint8(v_b_360_, sizeof(void*)*1);
v_deltaCheck_427_ = lean_ctor_get_uint8(v_b_360_, sizeof(void*)*1 + 2);
v_deltaCounts_x3f_428_ = lean_ctor_get(v_b_360_, 0);
v_readRecord_429_ = lean_ctor_get_uint8(v_b_360_, sizeof(void*)*1 + 3);
v_isSharedCheck_436_ = !lean_is_exclusive(v_b_360_);
if (v_isSharedCheck_436_ == 0)
{
v___x_431_ = v_b_360_;
v_isShared_432_ = v_isSharedCheck_436_;
goto v_resetjp_430_;
}
else
{
lean_inc(v_deltaCounts_x3f_428_);
lean_dec(v_b_360_);
v___x_431_ = lean_box(0);
v_isShared_432_ = v_isSharedCheck_436_;
goto v_resetjp_430_;
}
v_resetjp_430_:
{
lean_object* v___x_434_; 
if (v_isShared_432_ == 0)
{
v___x_434_ = v___x_431_;
goto v_reusejp_433_;
}
else
{
lean_object* v_reuseFailAlloc_435_; 
v_reuseFailAlloc_435_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v_reuseFailAlloc_435_, 0, v_deltaCounts_x3f_428_);
lean_ctor_set_uint8(v_reuseFailAlloc_435_, sizeof(void*)*1, v_delta_426_);
lean_ctor_set_uint8(v_reuseFailAlloc_435_, sizeof(void*)*1 + 2, v_deltaCheck_427_);
lean_ctor_set_uint8(v_reuseFailAlloc_435_, sizeof(void*)*1 + 3, v_readRecord_429_);
v___x_434_ = v_reuseFailAlloc_435_;
goto v_reusejp_433_;
}
v_reusejp_433_:
{
lean_ctor_set_uint8(v___x_434_, sizeof(void*)*1 + 1, v___x_422_);
v_a_363_ = v___x_434_;
goto v___jp_362_;
}
}
}
}
}
else
{
uint8_t v___x_437_; lean_object* v___x_438_; uint8_t v___x_439_; uint8_t v___x_452_; 
v___x_437_ = 0;
lean_inc(v_snd_371_);
v___x_438_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_438_, 0, v_snd_371_);
v___x_439_ = l_Lean_ReadRecord_Plant_ofEnv(v___x_438_);
lean_dec_ref_known(v___x_438_, 1);
v___x_452_ = l_Lean_ReadRecord_instBEqPlant_beq(v___x_439_, v___x_437_);
if (v___x_452_ == 0)
{
lean_dec(v___x_377_);
goto v___jp_440_;
}
else
{
lean_object* v___x_453_; uint8_t v___x_454_; 
v___x_453_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__0));
v___x_454_ = lean_string_dec_eq(v_snd_371_, v___x_453_);
if (v___x_454_ == 0)
{
lean_object* v___x_455_; 
lean_dec_ref(v_b_360_);
v___x_455_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_455_, 0, v___x_377_);
return v___x_455_;
}
else
{
lean_dec(v___x_377_);
goto v___jp_440_;
}
}
v___jp_440_:
{
uint8_t v_delta_441_; uint8_t v_deltaOff_442_; uint8_t v_deltaCheck_443_; lean_object* v_deltaCounts_x3f_444_; lean_object* v___x_446_; uint8_t v_isShared_447_; uint8_t v_isSharedCheck_451_; 
v_delta_441_ = lean_ctor_get_uint8(v_b_360_, sizeof(void*)*1);
v_deltaOff_442_ = lean_ctor_get_uint8(v_b_360_, sizeof(void*)*1 + 1);
v_deltaCheck_443_ = lean_ctor_get_uint8(v_b_360_, sizeof(void*)*1 + 2);
v_deltaCounts_x3f_444_ = lean_ctor_get(v_b_360_, 0);
v_isSharedCheck_451_ = !lean_is_exclusive(v_b_360_);
if (v_isSharedCheck_451_ == 0)
{
v___x_446_ = v_b_360_;
v_isShared_447_ = v_isSharedCheck_451_;
goto v_resetjp_445_;
}
else
{
lean_inc(v_deltaCounts_x3f_444_);
lean_dec(v_b_360_);
v___x_446_ = lean_box(0);
v_isShared_447_ = v_isSharedCheck_451_;
goto v_resetjp_445_;
}
v_resetjp_445_:
{
lean_object* v___x_449_; 
if (v_isShared_447_ == 0)
{
v___x_449_ = v___x_446_;
goto v_reusejp_448_;
}
else
{
lean_object* v_reuseFailAlloc_450_; 
v_reuseFailAlloc_450_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v_reuseFailAlloc_450_, 0, v_deltaCounts_x3f_444_);
lean_ctor_set_uint8(v_reuseFailAlloc_450_, sizeof(void*)*1, v_delta_441_);
lean_ctor_set_uint8(v_reuseFailAlloc_450_, sizeof(void*)*1 + 1, v_deltaOff_442_);
lean_ctor_set_uint8(v_reuseFailAlloc_450_, sizeof(void*)*1 + 2, v_deltaCheck_443_);
v___x_449_ = v_reuseFailAlloc_450_;
goto v_reusejp_448_;
}
v_reusejp_448_:
{
lean_ctor_set_uint8(v___x_449_, sizeof(void*)*1 + 3, v___x_439_);
v_a_363_ = v___x_449_;
goto v___jp_362_;
}
}
}
}
}
else
{
lean_object* v___x_456_; 
v___x_456_ = l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f(v_snd_371_);
if (lean_obj_tag(v___x_456_) == 0)
{
lean_object* v___x_457_; 
lean_dec_ref(v_b_360_);
v___x_457_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_457_, 0, v___x_377_);
return v___x_457_;
}
else
{
lean_object* v_val_458_; uint8_t v_deltaOff_459_; uint8_t v_deltaCheck_460_; lean_object* v_deltaCounts_x3f_461_; uint8_t v_readRecord_462_; lean_object* v___x_464_; uint8_t v_isShared_465_; uint8_t v_isSharedCheck_470_; 
lean_dec(v___x_377_);
v_val_458_ = lean_ctor_get(v___x_456_, 0);
lean_inc(v_val_458_);
lean_dec_ref_known(v___x_456_, 1);
v_deltaOff_459_ = lean_ctor_get_uint8(v_b_360_, sizeof(void*)*1 + 1);
v_deltaCheck_460_ = lean_ctor_get_uint8(v_b_360_, sizeof(void*)*1 + 2);
v_deltaCounts_x3f_461_ = lean_ctor_get(v_b_360_, 0);
v_readRecord_462_ = lean_ctor_get_uint8(v_b_360_, sizeof(void*)*1 + 3);
v_isSharedCheck_470_ = !lean_is_exclusive(v_b_360_);
if (v_isSharedCheck_470_ == 0)
{
v___x_464_ = v_b_360_;
v_isShared_465_ = v_isSharedCheck_470_;
goto v_resetjp_463_;
}
else
{
lean_inc(v_deltaCounts_x3f_461_);
lean_dec(v_b_360_);
v___x_464_ = lean_box(0);
v_isShared_465_ = v_isSharedCheck_470_;
goto v_resetjp_463_;
}
v_resetjp_463_:
{
lean_object* v___x_467_; 
if (v_isShared_465_ == 0)
{
v___x_467_ = v___x_464_;
goto v_reusejp_466_;
}
else
{
lean_object* v_reuseFailAlloc_469_; 
v_reuseFailAlloc_469_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v_reuseFailAlloc_469_, 0, v_deltaCounts_x3f_461_);
v___x_467_ = v_reuseFailAlloc_469_;
goto v_reusejp_466_;
}
v_reusejp_466_:
{
uint8_t v___x_468_; 
v___x_468_ = lean_unbox(v_val_458_);
lean_dec(v_val_458_);
lean_ctor_set_uint8(v___x_467_, sizeof(void*)*1, v___x_468_);
lean_ctor_set_uint8(v___x_467_, sizeof(void*)*1 + 1, v_deltaOff_459_);
lean_ctor_set_uint8(v___x_467_, sizeof(void*)*1 + 2, v_deltaCheck_460_);
lean_ctor_set_uint8(v___x_467_, sizeof(void*)*1 + 3, v_readRecord_462_);
v_a_363_ = v___x_467_;
goto v___jp_362_;
}
}
}
}
}
v___jp_362_:
{
size_t v___x_364_; size_t v___x_365_; 
v___x_364_ = ((size_t)1ULL);
v___x_365_ = lean_usize_add(v_i_359_, v___x_364_);
v_i_359_ = v___x_365_;
v_b_360_ = v_a_363_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1___boxed(lean_object* v_as_471_, lean_object* v_sz_472_, lean_object* v_i_473_, lean_object* v_b_474_, lean_object* v___y_475_){
_start:
{
size_t v_sz_boxed_476_; size_t v_i_boxed_477_; lean_object* v_res_478_; 
v_sz_boxed_476_ = lean_unbox_usize(v_sz_472_);
lean_dec(v_sz_472_);
v_i_boxed_477_ = lean_unbox_usize(v_i_473_);
lean_dec(v_i_473_);
v_res_478_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1(v_as_471_, v_sz_boxed_476_, v_i_boxed_477_, v_b_474_);
lean_dec_ref(v_as_471_);
return v_res_478_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_readPlants_spec__0_spec__0(lean_object* v_get_479_, lean_object* v_as_480_, size_t v_i_481_, size_t v_stop_482_, lean_object* v_b_483_){
_start:
{
lean_object* v_a_486_; uint8_t v___x_490_; 
v___x_490_ = lean_usize_dec_eq(v_i_481_, v_stop_482_);
if (v___x_490_ == 0)
{
lean_object* v___x_491_; lean_object* v___x_492_; 
v___x_491_ = lean_array_uget_borrowed(v_as_480_, v_i_481_);
lean_inc_ref(v_get_479_);
lean_inc(v___x_491_);
v___x_492_ = lean_apply_2(v_get_479_, v___x_491_, lean_box(0));
if (lean_obj_tag(v___x_492_) == 0)
{
v_a_486_ = v_b_483_;
goto v___jp_485_;
}
else
{
lean_object* v_val_493_; lean_object* v___x_494_; lean_object* v___x_495_; 
v_val_493_ = lean_ctor_get(v___x_492_, 0);
lean_inc(v_val_493_);
lean_dec_ref_known(v___x_492_, 1);
lean_inc(v___x_491_);
v___x_494_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_494_, 0, v___x_491_);
lean_ctor_set(v___x_494_, 1, v_val_493_);
v___x_495_ = lean_array_push(v_b_483_, v___x_494_);
v_a_486_ = v___x_495_;
goto v___jp_485_;
}
}
else
{
lean_object* v___x_496_; 
lean_dec_ref(v_get_479_);
v___x_496_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_496_, 0, v_b_483_);
return v___x_496_;
}
v___jp_485_:
{
size_t v___x_487_; size_t v___x_488_; 
v___x_487_ = ((size_t)1ULL);
v___x_488_ = lean_usize_add(v_i_481_, v___x_487_);
v_i_481_ = v___x_488_;
v_b_483_ = v_a_486_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_readPlants_spec__0_spec__0___boxed(lean_object* v_get_497_, lean_object* v_as_498_, lean_object* v_i_499_, lean_object* v_stop_500_, lean_object* v_b_501_, lean_object* v___y_502_){
_start:
{
size_t v_i_boxed_503_; size_t v_stop_boxed_504_; lean_object* v_res_505_; 
v_i_boxed_503_ = lean_unbox_usize(v_i_499_);
lean_dec(v_i_499_);
v_stop_boxed_504_ = lean_unbox_usize(v_stop_500_);
lean_dec(v_stop_500_);
v_res_505_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_readPlants_spec__0_spec__0(v_get_497_, v_as_498_, v_i_boxed_503_, v_stop_boxed_504_, v_b_501_);
lean_dec_ref(v_as_498_);
return v_res_505_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_readPlants_spec__0(lean_object* v_get_508_, lean_object* v_as_509_, lean_object* v_start_510_, lean_object* v_stop_511_){
_start:
{
lean_object* v___x_513_; uint8_t v___x_514_; 
v___x_513_ = ((lean_object*)(l_Array_filterMapM___at___00Lake_Usage_readPlants_spec__0___closed__0));
v___x_514_ = lean_nat_dec_lt(v_start_510_, v_stop_511_);
if (v___x_514_ == 0)
{
lean_object* v___x_515_; 
lean_dec_ref(v_get_508_);
v___x_515_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_515_, 0, v___x_513_);
return v___x_515_;
}
else
{
lean_object* v___x_516_; uint8_t v___x_517_; 
v___x_516_ = lean_array_get_size(v_as_509_);
v___x_517_ = lean_nat_dec_le(v_stop_511_, v___x_516_);
if (v___x_517_ == 0)
{
uint8_t v___x_518_; 
v___x_518_ = lean_nat_dec_lt(v_start_510_, v___x_516_);
if (v___x_518_ == 0)
{
lean_object* v___x_519_; 
lean_dec_ref(v_get_508_);
v___x_519_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_519_, 0, v___x_513_);
return v___x_519_;
}
else
{
size_t v___x_520_; size_t v___x_521_; lean_object* v___x_522_; 
v___x_520_ = lean_usize_of_nat(v_start_510_);
v___x_521_ = lean_usize_of_nat(v___x_516_);
v___x_522_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_readPlants_spec__0_spec__0(v_get_508_, v_as_509_, v___x_520_, v___x_521_, v___x_513_);
return v___x_522_;
}
}
else
{
size_t v___x_523_; size_t v___x_524_; lean_object* v___x_525_; 
v___x_523_ = lean_usize_of_nat(v_start_510_);
v___x_524_ = lean_usize_of_nat(v_stop_511_);
v___x_525_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_readPlants_spec__0_spec__0(v_get_508_, v_as_509_, v___x_523_, v___x_524_, v___x_513_);
return v___x_525_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_readPlants_spec__0___boxed(lean_object* v_get_526_, lean_object* v_as_527_, lean_object* v_start_528_, lean_object* v_stop_529_, lean_object* v___y_530_){
_start:
{
lean_object* v_res_531_; 
v_res_531_ = l_Array_filterMapM___at___00Lake_Usage_readPlants_spec__0(v_get_526_, v_as_527_, v_start_528_, v_stop_529_);
lean_dec(v_stop_529_);
lean_dec(v_start_528_);
lean_dec_ref(v_as_527_);
return v_res_531_;
}
}
static lean_object* _init_l_Lake_Usage_readPlants___closed__0(void){
_start:
{
lean_object* v___x_532_; lean_object* v___x_533_; 
v___x_532_ = ((lean_object*)(l_Lake_Usage_plantVars));
v___x_533_ = lean_array_get_size(v___x_532_);
return v___x_533_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_readPlants(lean_object* v_store_541_, lean_object* v_get_542_){
_start:
{
lean_object* v___x_544_; lean_object* v___x_545_; lean_object* v___x_546_; lean_object* v___x_547_; 
v___x_544_ = ((lean_object*)(l_Lake_Usage_plantVars));
v___x_545_ = lean_unsigned_to_nat(0u);
v___x_546_ = lean_obj_once(&l_Lake_Usage_readPlants___closed__0, &l_Lake_Usage_readPlants___closed__0_once, _init_l_Lake_Usage_readPlants___closed__0);
v___x_547_ = l_Array_filterMapM___at___00Lake_Usage_readPlants_spec__0(v_get_542_, v___x_544_, v___x_545_, v___x_546_);
if (lean_obj_tag(v___x_547_) == 0)
{
lean_object* v_a_548_; lean_object* v___x_550_; uint8_t v_isShared_551_; uint8_t v_isSharedCheck_578_; 
v_a_548_ = lean_ctor_get(v___x_547_, 0);
v_isSharedCheck_578_ = !lean_is_exclusive(v___x_547_);
if (v_isSharedCheck_578_ == 0)
{
v___x_550_ = v___x_547_;
v_isShared_551_ = v_isSharedCheck_578_;
goto v_resetjp_549_;
}
else
{
lean_inc(v_a_548_);
lean_dec(v___x_547_);
v___x_550_ = lean_box(0);
v_isShared_551_ = v_isSharedCheck_578_;
goto v_resetjp_549_;
}
v_resetjp_549_:
{
lean_object* v___x_552_; uint8_t v___x_553_; 
v___x_552_ = lean_array_get_size(v_a_548_);
v___x_553_ = lean_nat_dec_lt(v___x_545_, v___x_552_);
if (v___x_553_ == 0)
{
uint8_t v___x_554_; lean_object* v___x_555_; uint8_t v___x_556_; lean_object* v___x_557_; lean_object* v___x_559_; 
lean_dec(v_a_548_);
lean_dec_ref(v_store_541_);
v___x_554_ = 0;
v___x_555_ = lean_box(0);
v___x_556_ = 0;
v___x_557_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_557_, 0, v___x_555_);
lean_ctor_set_uint8(v___x_557_, sizeof(void*)*1, v___x_554_);
lean_ctor_set_uint8(v___x_557_, sizeof(void*)*1 + 1, v___x_553_);
lean_ctor_set_uint8(v___x_557_, sizeof(void*)*1 + 2, v___x_553_);
lean_ctor_set_uint8(v___x_557_, sizeof(void*)*1 + 3, v___x_556_);
if (v_isShared_551_ == 0)
{
lean_ctor_set(v___x_550_, 0, v___x_557_);
v___x_559_ = v___x_550_;
goto v_reusejp_558_;
}
else
{
lean_object* v_reuseFailAlloc_560_; 
v_reuseFailAlloc_560_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_560_, 0, v___x_557_);
v___x_559_ = v_reuseFailAlloc_560_;
goto v_reusejp_558_;
}
v_reusejp_558_:
{
return v___x_559_;
}
}
else
{
lean_object* v___x_561_; lean_object* v_fst_562_; lean_object* v___x_563_; uint8_t v___x_564_; 
v___x_561_ = lean_array_fget_borrowed(v_a_548_, v___x_545_);
v_fst_562_ = lean_ctor_get(v___x_561_, 0);
lean_inc_ref(v_store_541_);
v___x_563_ = l_Lake_Usage_plantMarker(v_store_541_);
v___x_564_ = l_System_FilePath_pathExists(v___x_563_);
lean_dec_ref(v___x_563_);
if (v___x_564_ == 0)
{
lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; lean_object* v___x_570_; lean_object* v___x_572_; 
lean_inc(v_fst_562_);
lean_dec(v_a_548_);
v___x_565_ = ((lean_object*)(l_Lake_Usage_readPlants___closed__1));
v___x_566_ = lean_string_append(v_fst_562_, v___x_565_);
v___x_567_ = lean_string_append(v___x_566_, v_store_541_);
lean_dec_ref(v_store_541_);
v___x_568_ = ((lean_object*)(l_Lake_Usage_readPlants___closed__2));
v___x_569_ = lean_string_append(v___x_567_, v___x_568_);
v___x_570_ = lean_mk_io_user_error(v___x_569_);
if (v_isShared_551_ == 0)
{
lean_ctor_set_tag(v___x_550_, 1);
lean_ctor_set(v___x_550_, 0, v___x_570_);
v___x_572_ = v___x_550_;
goto v_reusejp_571_;
}
else
{
lean_object* v_reuseFailAlloc_573_; 
v_reuseFailAlloc_573_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_573_, 0, v___x_570_);
v___x_572_ = v_reuseFailAlloc_573_;
goto v_reusejp_571_;
}
v_reusejp_571_:
{
return v___x_572_;
}
}
else
{
lean_object* v___x_574_; size_t v_sz_575_; size_t v___x_576_; lean_object* v___x_577_; 
lean_del_object(v___x_550_);
lean_dec_ref(v_store_541_);
v___x_574_ = ((lean_object*)(l_Lake_Usage_readPlants___closed__3));
v_sz_575_ = lean_array_size(v_a_548_);
v___x_576_ = ((size_t)0ULL);
v___x_577_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1(v_a_548_, v_sz_575_, v___x_576_, v___x_574_);
lean_dec(v_a_548_);
return v___x_577_;
}
}
}
}
else
{
lean_object* v_a_579_; lean_object* v___x_581_; uint8_t v_isShared_582_; uint8_t v_isSharedCheck_586_; 
lean_dec_ref(v_store_541_);
v_a_579_ = lean_ctor_get(v___x_547_, 0);
v_isSharedCheck_586_ = !lean_is_exclusive(v___x_547_);
if (v_isSharedCheck_586_ == 0)
{
v___x_581_ = v___x_547_;
v_isShared_582_ = v_isSharedCheck_586_;
goto v_resetjp_580_;
}
else
{
lean_inc(v_a_579_);
lean_dec(v___x_547_);
v___x_581_ = lean_box(0);
v_isShared_582_ = v_isSharedCheck_586_;
goto v_resetjp_580_;
}
v_resetjp_580_:
{
lean_object* v___x_584_; 
if (v_isShared_582_ == 0)
{
v___x_584_ = v___x_581_;
goto v_reusejp_583_;
}
else
{
lean_object* v_reuseFailAlloc_585_; 
v_reuseFailAlloc_585_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_585_, 0, v_a_579_);
v___x_584_ = v_reuseFailAlloc_585_;
goto v_reusejp_583_;
}
v_reusejp_583_:
{
return v___x_584_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_readPlants___boxed(lean_object* v_store_587_, lean_object* v_get_588_, lean_object* v_a_589_){
_start:
{
lean_object* v_res_590_; 
v_res_590_ = l_Lake_Usage_readPlants(v_store_587_, v_get_588_);
return v_res_590_;
}
}
lean_object* runtime_initialize_Init_System_IO(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ReadRecord(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Usage_Plants(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ReadRecord(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Usage_Plants(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_System_IO(uint8_t builtin);
lean_object* initialize_Lean_Util_ReadRecord(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Usage_Plants(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ReadRecord(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Plants(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Usage_Plants(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Usage_Plants(builtin);
}
#ifdef __cplusplus
}
#endif
