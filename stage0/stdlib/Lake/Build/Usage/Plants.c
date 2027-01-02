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
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldName_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldName_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldName_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldName_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldIncomplete_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldIncomplete_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldIncomplete_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldIncomplete_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldSealed_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldSealed_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldSealed_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldSealed_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldUnvouched_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldUnvouched_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldUnvouched_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldUnvouched_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldUnsearched_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldUnsearched_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldUnsearched_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldUnsearched_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_cleanIncomplete_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_cleanIncomplete_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_cleanIncomplete_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_cleanIncomplete_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_cleanSealed_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_cleanSealed_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_cleanSealed_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_cleanSealed_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_cleanOpens_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_cleanOpens_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_cleanOpens_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_cleanOpens_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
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
static const lean_string_object l_Lake_Usage_instReprDeltaPlant_repr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Lake.Usage.DeltaPlant.untoldName"};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__16 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__16_value;
static const lean_ctor_object l_Lake_Usage_instReprDeltaPlant_repr___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__16_value)}};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__17 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__17_value;
static const lean_string_object l_Lake_Usage_instReprDeltaPlant_repr___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "Lake.Usage.DeltaPlant.untoldIncomplete"};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__18 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__18_value;
static const lean_ctor_object l_Lake_Usage_instReprDeltaPlant_repr___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__18_value)}};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__19 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__19_value;
static const lean_string_object l_Lake_Usage_instReprDeltaPlant_repr___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Lake.Usage.DeltaPlant.untoldSealed"};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__20 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__20_value;
static const lean_ctor_object l_Lake_Usage_instReprDeltaPlant_repr___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__20_value)}};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__21 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__21_value;
static const lean_string_object l_Lake_Usage_instReprDeltaPlant_repr___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Lake.Usage.DeltaPlant.untoldUnvouched"};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__22 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__22_value;
static const lean_ctor_object l_Lake_Usage_instReprDeltaPlant_repr___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__22_value)}};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__23 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__23_value;
static const lean_string_object l_Lake_Usage_instReprDeltaPlant_repr___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "Lake.Usage.DeltaPlant.untoldUnsearched"};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__24 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__24_value;
static const lean_ctor_object l_Lake_Usage_instReprDeltaPlant_repr___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__24_value)}};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__25 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__25_value;
static const lean_string_object l_Lake_Usage_instReprDeltaPlant_repr___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Lake.Usage.DeltaPlant.cleanIncomplete"};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__26 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__26_value;
static const lean_ctor_object l_Lake_Usage_instReprDeltaPlant_repr___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__26_value)}};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__27 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__27_value;
static const lean_string_object l_Lake_Usage_instReprDeltaPlant_repr___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Lake.Usage.DeltaPlant.cleanSealed"};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__28 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__28_value;
static const lean_ctor_object l_Lake_Usage_instReprDeltaPlant_repr___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__28_value)}};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__29 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__29_value;
static const lean_string_object l_Lake_Usage_instReprDeltaPlant_repr___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Lake.Usage.DeltaPlant.cleanOpens"};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__30 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__30_value;
static const lean_ctor_object l_Lake_Usage_instReprDeltaPlant_repr___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__30_value)}};
static const lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__31 = (const lean_object*)&l_Lake_Usage_instReprDeltaPlant_repr___closed__31_value;
static lean_once_cell_t l_Lake_Usage_instReprDeltaPlant_repr___closed__32_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__32;
static lean_once_cell_t l_Lake_Usage_instReprDeltaPlant_repr___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_instReprDeltaPlant_repr___closed__33;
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
static const lean_string_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "untoldName"};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__8 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__8_value;
static const lean_string_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "untoldIncomplete"};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__9 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__9_value;
static const lean_string_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "untoldSealed"};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__10 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__10_value;
static const lean_string_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "untoldUnvouched"};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__11 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__11_value;
static const lean_string_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "untoldUnsearched"};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__12 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__12_value;
static const lean_string_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "cleanIncomplete"};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__13 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__13_value;
static const lean_string_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "cleanSealed"};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__14 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__14_value;
static const lean_string_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "cleanOpens"};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__15 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__15_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(15) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__16 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__16_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(14) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__17 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__17_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(13) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__18 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__18_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(12) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__19 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__19_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(11) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__20 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__20_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(10) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__21 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__21_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(9) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__22 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__22_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(8) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__23 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__23_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(7) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__24 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__24_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(6) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__25 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__25_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(5) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__26 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__26_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(4) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__27 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__27_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__28 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__28_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__29 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__29_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__30 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__30_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__31 = (const lean_object*)&l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__31_value;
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
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldName_elim___redArg(lean_object* v_untoldName_126_){
_start:
{
lean_inc(v_untoldName_126_);
return v_untoldName_126_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldName_elim___redArg___boxed(lean_object* v_untoldName_127_){
_start:
{
lean_object* v_res_128_; 
v_res_128_ = l_Lake_Usage_DeltaPlant_untoldName_elim___redArg(v_untoldName_127_);
lean_dec(v_untoldName_127_);
return v_res_128_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldName_elim(lean_object* v_motive_129_, uint8_t v_t_130_, lean_object* v_h_131_, lean_object* v_untoldName_132_){
_start:
{
lean_inc(v_untoldName_132_);
return v_untoldName_132_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldName_elim___boxed(lean_object* v_motive_133_, lean_object* v_t_134_, lean_object* v_h_135_, lean_object* v_untoldName_136_){
_start:
{
uint8_t v_t_boxed_137_; lean_object* v_res_138_; 
v_t_boxed_137_ = lean_unbox(v_t_134_);
v_res_138_ = l_Lake_Usage_DeltaPlant_untoldName_elim(v_motive_133_, v_t_boxed_137_, v_h_135_, v_untoldName_136_);
lean_dec(v_untoldName_136_);
return v_res_138_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldIncomplete_elim___redArg(lean_object* v_untoldIncomplete_139_){
_start:
{
lean_inc(v_untoldIncomplete_139_);
return v_untoldIncomplete_139_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldIncomplete_elim___redArg___boxed(lean_object* v_untoldIncomplete_140_){
_start:
{
lean_object* v_res_141_; 
v_res_141_ = l_Lake_Usage_DeltaPlant_untoldIncomplete_elim___redArg(v_untoldIncomplete_140_);
lean_dec(v_untoldIncomplete_140_);
return v_res_141_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldIncomplete_elim(lean_object* v_motive_142_, uint8_t v_t_143_, lean_object* v_h_144_, lean_object* v_untoldIncomplete_145_){
_start:
{
lean_inc(v_untoldIncomplete_145_);
return v_untoldIncomplete_145_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldIncomplete_elim___boxed(lean_object* v_motive_146_, lean_object* v_t_147_, lean_object* v_h_148_, lean_object* v_untoldIncomplete_149_){
_start:
{
uint8_t v_t_boxed_150_; lean_object* v_res_151_; 
v_t_boxed_150_ = lean_unbox(v_t_147_);
v_res_151_ = l_Lake_Usage_DeltaPlant_untoldIncomplete_elim(v_motive_146_, v_t_boxed_150_, v_h_148_, v_untoldIncomplete_149_);
lean_dec(v_untoldIncomplete_149_);
return v_res_151_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldSealed_elim___redArg(lean_object* v_untoldSealed_152_){
_start:
{
lean_inc(v_untoldSealed_152_);
return v_untoldSealed_152_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldSealed_elim___redArg___boxed(lean_object* v_untoldSealed_153_){
_start:
{
lean_object* v_res_154_; 
v_res_154_ = l_Lake_Usage_DeltaPlant_untoldSealed_elim___redArg(v_untoldSealed_153_);
lean_dec(v_untoldSealed_153_);
return v_res_154_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldSealed_elim(lean_object* v_motive_155_, uint8_t v_t_156_, lean_object* v_h_157_, lean_object* v_untoldSealed_158_){
_start:
{
lean_inc(v_untoldSealed_158_);
return v_untoldSealed_158_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldSealed_elim___boxed(lean_object* v_motive_159_, lean_object* v_t_160_, lean_object* v_h_161_, lean_object* v_untoldSealed_162_){
_start:
{
uint8_t v_t_boxed_163_; lean_object* v_res_164_; 
v_t_boxed_163_ = lean_unbox(v_t_160_);
v_res_164_ = l_Lake_Usage_DeltaPlant_untoldSealed_elim(v_motive_159_, v_t_boxed_163_, v_h_161_, v_untoldSealed_162_);
lean_dec(v_untoldSealed_162_);
return v_res_164_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldUnvouched_elim___redArg(lean_object* v_untoldUnvouched_165_){
_start:
{
lean_inc(v_untoldUnvouched_165_);
return v_untoldUnvouched_165_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldUnvouched_elim___redArg___boxed(lean_object* v_untoldUnvouched_166_){
_start:
{
lean_object* v_res_167_; 
v_res_167_ = l_Lake_Usage_DeltaPlant_untoldUnvouched_elim___redArg(v_untoldUnvouched_166_);
lean_dec(v_untoldUnvouched_166_);
return v_res_167_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldUnvouched_elim(lean_object* v_motive_168_, uint8_t v_t_169_, lean_object* v_h_170_, lean_object* v_untoldUnvouched_171_){
_start:
{
lean_inc(v_untoldUnvouched_171_);
return v_untoldUnvouched_171_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldUnvouched_elim___boxed(lean_object* v_motive_172_, lean_object* v_t_173_, lean_object* v_h_174_, lean_object* v_untoldUnvouched_175_){
_start:
{
uint8_t v_t_boxed_176_; lean_object* v_res_177_; 
v_t_boxed_176_ = lean_unbox(v_t_173_);
v_res_177_ = l_Lake_Usage_DeltaPlant_untoldUnvouched_elim(v_motive_172_, v_t_boxed_176_, v_h_174_, v_untoldUnvouched_175_);
lean_dec(v_untoldUnvouched_175_);
return v_res_177_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldUnsearched_elim___redArg(lean_object* v_untoldUnsearched_178_){
_start:
{
lean_inc(v_untoldUnsearched_178_);
return v_untoldUnsearched_178_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldUnsearched_elim___redArg___boxed(lean_object* v_untoldUnsearched_179_){
_start:
{
lean_object* v_res_180_; 
v_res_180_ = l_Lake_Usage_DeltaPlant_untoldUnsearched_elim___redArg(v_untoldUnsearched_179_);
lean_dec(v_untoldUnsearched_179_);
return v_res_180_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldUnsearched_elim(lean_object* v_motive_181_, uint8_t v_t_182_, lean_object* v_h_183_, lean_object* v_untoldUnsearched_184_){
_start:
{
lean_inc(v_untoldUnsearched_184_);
return v_untoldUnsearched_184_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_untoldUnsearched_elim___boxed(lean_object* v_motive_185_, lean_object* v_t_186_, lean_object* v_h_187_, lean_object* v_untoldUnsearched_188_){
_start:
{
uint8_t v_t_boxed_189_; lean_object* v_res_190_; 
v_t_boxed_189_ = lean_unbox(v_t_186_);
v_res_190_ = l_Lake_Usage_DeltaPlant_untoldUnsearched_elim(v_motive_185_, v_t_boxed_189_, v_h_187_, v_untoldUnsearched_188_);
lean_dec(v_untoldUnsearched_188_);
return v_res_190_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_cleanIncomplete_elim___redArg(lean_object* v_cleanIncomplete_191_){
_start:
{
lean_inc(v_cleanIncomplete_191_);
return v_cleanIncomplete_191_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_cleanIncomplete_elim___redArg___boxed(lean_object* v_cleanIncomplete_192_){
_start:
{
lean_object* v_res_193_; 
v_res_193_ = l_Lake_Usage_DeltaPlant_cleanIncomplete_elim___redArg(v_cleanIncomplete_192_);
lean_dec(v_cleanIncomplete_192_);
return v_res_193_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_cleanIncomplete_elim(lean_object* v_motive_194_, uint8_t v_t_195_, lean_object* v_h_196_, lean_object* v_cleanIncomplete_197_){
_start:
{
lean_inc(v_cleanIncomplete_197_);
return v_cleanIncomplete_197_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_cleanIncomplete_elim___boxed(lean_object* v_motive_198_, lean_object* v_t_199_, lean_object* v_h_200_, lean_object* v_cleanIncomplete_201_){
_start:
{
uint8_t v_t_boxed_202_; lean_object* v_res_203_; 
v_t_boxed_202_ = lean_unbox(v_t_199_);
v_res_203_ = l_Lake_Usage_DeltaPlant_cleanIncomplete_elim(v_motive_198_, v_t_boxed_202_, v_h_200_, v_cleanIncomplete_201_);
lean_dec(v_cleanIncomplete_201_);
return v_res_203_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_cleanSealed_elim___redArg(lean_object* v_cleanSealed_204_){
_start:
{
lean_inc(v_cleanSealed_204_);
return v_cleanSealed_204_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_cleanSealed_elim___redArg___boxed(lean_object* v_cleanSealed_205_){
_start:
{
lean_object* v_res_206_; 
v_res_206_ = l_Lake_Usage_DeltaPlant_cleanSealed_elim___redArg(v_cleanSealed_205_);
lean_dec(v_cleanSealed_205_);
return v_res_206_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_cleanSealed_elim(lean_object* v_motive_207_, uint8_t v_t_208_, lean_object* v_h_209_, lean_object* v_cleanSealed_210_){
_start:
{
lean_inc(v_cleanSealed_210_);
return v_cleanSealed_210_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_cleanSealed_elim___boxed(lean_object* v_motive_211_, lean_object* v_t_212_, lean_object* v_h_213_, lean_object* v_cleanSealed_214_){
_start:
{
uint8_t v_t_boxed_215_; lean_object* v_res_216_; 
v_t_boxed_215_ = lean_unbox(v_t_212_);
v_res_216_ = l_Lake_Usage_DeltaPlant_cleanSealed_elim(v_motive_211_, v_t_boxed_215_, v_h_213_, v_cleanSealed_214_);
lean_dec(v_cleanSealed_214_);
return v_res_216_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_cleanOpens_elim___redArg(lean_object* v_cleanOpens_217_){
_start:
{
lean_inc(v_cleanOpens_217_);
return v_cleanOpens_217_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_cleanOpens_elim___redArg___boxed(lean_object* v_cleanOpens_218_){
_start:
{
lean_object* v_res_219_; 
v_res_219_ = l_Lake_Usage_DeltaPlant_cleanOpens_elim___redArg(v_cleanOpens_218_);
lean_dec(v_cleanOpens_218_);
return v_res_219_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_cleanOpens_elim(lean_object* v_motive_220_, uint8_t v_t_221_, lean_object* v_h_222_, lean_object* v_cleanOpens_223_){
_start:
{
lean_inc(v_cleanOpens_223_);
return v_cleanOpens_223_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_DeltaPlant_cleanOpens_elim___boxed(lean_object* v_motive_224_, lean_object* v_t_225_, lean_object* v_h_226_, lean_object* v_cleanOpens_227_){
_start:
{
uint8_t v_t_boxed_228_; lean_object* v_res_229_; 
v_t_boxed_228_ = lean_unbox(v_t_225_);
v_res_229_ = l_Lake_Usage_DeltaPlant_cleanOpens_elim(v_motive_224_, v_t_boxed_228_, v_h_226_, v_cleanOpens_227_);
lean_dec(v_cleanOpens_227_);
return v_res_229_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_instBEqDeltaPlant_beq(uint8_t v_x_230_, uint8_t v_y_231_){
_start:
{
lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; uint8_t v___x_236_; 
v___x_232_ = lean_box(v_x_230_);
v___x_233_ = lean_obj_tag_nat(v___x_232_);
lean_dec(v___x_232_);
v___x_234_ = lean_box(v_y_231_);
v___x_235_ = lean_obj_tag_nat(v___x_234_);
lean_dec(v___x_234_);
v___x_236_ = lean_nat_dec_eq(v___x_233_, v___x_235_);
return v___x_236_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_instBEqDeltaPlant_beq___boxed(lean_object* v_x_237_, lean_object* v_y_238_){
_start:
{
uint8_t v_x_24__boxed_239_; uint8_t v_y_25__boxed_240_; uint8_t v_res_241_; lean_object* v_r_242_; 
v_x_24__boxed_239_ = lean_unbox(v_x_237_);
v_y_25__boxed_240_ = lean_unbox(v_y_238_);
v_res_241_ = l_Lake_Usage_instBEqDeltaPlant_beq(v_x_24__boxed_239_, v_y_25__boxed_240_);
v_r_242_ = lean_box(v_res_241_);
return v_r_242_;
}
}
static lean_object* _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__32(void){
_start:
{
lean_object* v___x_293_; lean_object* v___x_294_; 
v___x_293_ = lean_unsigned_to_nat(2u);
v___x_294_ = lean_nat_to_int(v___x_293_);
return v___x_294_;
}
}
static lean_object* _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__33(void){
_start:
{
lean_object* v___x_295_; lean_object* v___x_296_; 
v___x_295_ = lean_unsigned_to_nat(1u);
v___x_296_ = lean_nat_to_int(v___x_295_);
return v___x_296_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_instReprDeltaPlant_repr(uint8_t v_x_297_, lean_object* v_prec_298_){
_start:
{
lean_object* v___y_300_; lean_object* v___y_307_; lean_object* v___y_314_; lean_object* v___y_321_; lean_object* v___y_328_; lean_object* v___y_335_; lean_object* v___y_342_; lean_object* v___y_349_; lean_object* v___y_356_; lean_object* v___y_363_; lean_object* v___y_370_; lean_object* v___y_377_; lean_object* v___y_384_; lean_object* v___y_391_; lean_object* v___y_398_; lean_object* v___y_405_; 
switch(v_x_297_)
{
case 0:
{
lean_object* v___x_411_; uint8_t v___x_412_; 
v___x_411_ = lean_unsigned_to_nat(1024u);
v___x_412_ = lean_nat_dec_le(v___x_411_, v_prec_298_);
if (v___x_412_ == 0)
{
lean_object* v___x_413_; 
v___x_413_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__32, &l_Lake_Usage_instReprDeltaPlant_repr___closed__32_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__32);
v___y_300_ = v___x_413_;
goto v___jp_299_;
}
else
{
lean_object* v___x_414_; 
v___x_414_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__33, &l_Lake_Usage_instReprDeltaPlant_repr___closed__33_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__33);
v___y_300_ = v___x_414_;
goto v___jp_299_;
}
}
case 1:
{
lean_object* v___x_415_; uint8_t v___x_416_; 
v___x_415_ = lean_unsigned_to_nat(1024u);
v___x_416_ = lean_nat_dec_le(v___x_415_, v_prec_298_);
if (v___x_416_ == 0)
{
lean_object* v___x_417_; 
v___x_417_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__32, &l_Lake_Usage_instReprDeltaPlant_repr___closed__32_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__32);
v___y_307_ = v___x_417_;
goto v___jp_306_;
}
else
{
lean_object* v___x_418_; 
v___x_418_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__33, &l_Lake_Usage_instReprDeltaPlant_repr___closed__33_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__33);
v___y_307_ = v___x_418_;
goto v___jp_306_;
}
}
case 2:
{
lean_object* v___x_419_; uint8_t v___x_420_; 
v___x_419_ = lean_unsigned_to_nat(1024u);
v___x_420_ = lean_nat_dec_le(v___x_419_, v_prec_298_);
if (v___x_420_ == 0)
{
lean_object* v___x_421_; 
v___x_421_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__32, &l_Lake_Usage_instReprDeltaPlant_repr___closed__32_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__32);
v___y_314_ = v___x_421_;
goto v___jp_313_;
}
else
{
lean_object* v___x_422_; 
v___x_422_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__33, &l_Lake_Usage_instReprDeltaPlant_repr___closed__33_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__33);
v___y_314_ = v___x_422_;
goto v___jp_313_;
}
}
case 3:
{
lean_object* v___x_423_; uint8_t v___x_424_; 
v___x_423_ = lean_unsigned_to_nat(1024u);
v___x_424_ = lean_nat_dec_le(v___x_423_, v_prec_298_);
if (v___x_424_ == 0)
{
lean_object* v___x_425_; 
v___x_425_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__32, &l_Lake_Usage_instReprDeltaPlant_repr___closed__32_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__32);
v___y_321_ = v___x_425_;
goto v___jp_320_;
}
else
{
lean_object* v___x_426_; 
v___x_426_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__33, &l_Lake_Usage_instReprDeltaPlant_repr___closed__33_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__33);
v___y_321_ = v___x_426_;
goto v___jp_320_;
}
}
case 4:
{
lean_object* v___x_427_; uint8_t v___x_428_; 
v___x_427_ = lean_unsigned_to_nat(1024u);
v___x_428_ = lean_nat_dec_le(v___x_427_, v_prec_298_);
if (v___x_428_ == 0)
{
lean_object* v___x_429_; 
v___x_429_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__32, &l_Lake_Usage_instReprDeltaPlant_repr___closed__32_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__32);
v___y_328_ = v___x_429_;
goto v___jp_327_;
}
else
{
lean_object* v___x_430_; 
v___x_430_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__33, &l_Lake_Usage_instReprDeltaPlant_repr___closed__33_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__33);
v___y_328_ = v___x_430_;
goto v___jp_327_;
}
}
case 5:
{
lean_object* v___x_431_; uint8_t v___x_432_; 
v___x_431_ = lean_unsigned_to_nat(1024u);
v___x_432_ = lean_nat_dec_le(v___x_431_, v_prec_298_);
if (v___x_432_ == 0)
{
lean_object* v___x_433_; 
v___x_433_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__32, &l_Lake_Usage_instReprDeltaPlant_repr___closed__32_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__32);
v___y_335_ = v___x_433_;
goto v___jp_334_;
}
else
{
lean_object* v___x_434_; 
v___x_434_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__33, &l_Lake_Usage_instReprDeltaPlant_repr___closed__33_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__33);
v___y_335_ = v___x_434_;
goto v___jp_334_;
}
}
case 6:
{
lean_object* v___x_435_; uint8_t v___x_436_; 
v___x_435_ = lean_unsigned_to_nat(1024u);
v___x_436_ = lean_nat_dec_le(v___x_435_, v_prec_298_);
if (v___x_436_ == 0)
{
lean_object* v___x_437_; 
v___x_437_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__32, &l_Lake_Usage_instReprDeltaPlant_repr___closed__32_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__32);
v___y_342_ = v___x_437_;
goto v___jp_341_;
}
else
{
lean_object* v___x_438_; 
v___x_438_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__33, &l_Lake_Usage_instReprDeltaPlant_repr___closed__33_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__33);
v___y_342_ = v___x_438_;
goto v___jp_341_;
}
}
case 7:
{
lean_object* v___x_439_; uint8_t v___x_440_; 
v___x_439_ = lean_unsigned_to_nat(1024u);
v___x_440_ = lean_nat_dec_le(v___x_439_, v_prec_298_);
if (v___x_440_ == 0)
{
lean_object* v___x_441_; 
v___x_441_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__32, &l_Lake_Usage_instReprDeltaPlant_repr___closed__32_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__32);
v___y_349_ = v___x_441_;
goto v___jp_348_;
}
else
{
lean_object* v___x_442_; 
v___x_442_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__33, &l_Lake_Usage_instReprDeltaPlant_repr___closed__33_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__33);
v___y_349_ = v___x_442_;
goto v___jp_348_;
}
}
case 8:
{
lean_object* v___x_443_; uint8_t v___x_444_; 
v___x_443_ = lean_unsigned_to_nat(1024u);
v___x_444_ = lean_nat_dec_le(v___x_443_, v_prec_298_);
if (v___x_444_ == 0)
{
lean_object* v___x_445_; 
v___x_445_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__32, &l_Lake_Usage_instReprDeltaPlant_repr___closed__32_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__32);
v___y_356_ = v___x_445_;
goto v___jp_355_;
}
else
{
lean_object* v___x_446_; 
v___x_446_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__33, &l_Lake_Usage_instReprDeltaPlant_repr___closed__33_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__33);
v___y_356_ = v___x_446_;
goto v___jp_355_;
}
}
case 9:
{
lean_object* v___x_447_; uint8_t v___x_448_; 
v___x_447_ = lean_unsigned_to_nat(1024u);
v___x_448_ = lean_nat_dec_le(v___x_447_, v_prec_298_);
if (v___x_448_ == 0)
{
lean_object* v___x_449_; 
v___x_449_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__32, &l_Lake_Usage_instReprDeltaPlant_repr___closed__32_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__32);
v___y_363_ = v___x_449_;
goto v___jp_362_;
}
else
{
lean_object* v___x_450_; 
v___x_450_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__33, &l_Lake_Usage_instReprDeltaPlant_repr___closed__33_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__33);
v___y_363_ = v___x_450_;
goto v___jp_362_;
}
}
case 10:
{
lean_object* v___x_451_; uint8_t v___x_452_; 
v___x_451_ = lean_unsigned_to_nat(1024u);
v___x_452_ = lean_nat_dec_le(v___x_451_, v_prec_298_);
if (v___x_452_ == 0)
{
lean_object* v___x_453_; 
v___x_453_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__32, &l_Lake_Usage_instReprDeltaPlant_repr___closed__32_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__32);
v___y_370_ = v___x_453_;
goto v___jp_369_;
}
else
{
lean_object* v___x_454_; 
v___x_454_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__33, &l_Lake_Usage_instReprDeltaPlant_repr___closed__33_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__33);
v___y_370_ = v___x_454_;
goto v___jp_369_;
}
}
case 11:
{
lean_object* v___x_455_; uint8_t v___x_456_; 
v___x_455_ = lean_unsigned_to_nat(1024u);
v___x_456_ = lean_nat_dec_le(v___x_455_, v_prec_298_);
if (v___x_456_ == 0)
{
lean_object* v___x_457_; 
v___x_457_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__32, &l_Lake_Usage_instReprDeltaPlant_repr___closed__32_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__32);
v___y_377_ = v___x_457_;
goto v___jp_376_;
}
else
{
lean_object* v___x_458_; 
v___x_458_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__33, &l_Lake_Usage_instReprDeltaPlant_repr___closed__33_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__33);
v___y_377_ = v___x_458_;
goto v___jp_376_;
}
}
case 12:
{
lean_object* v___x_459_; uint8_t v___x_460_; 
v___x_459_ = lean_unsigned_to_nat(1024u);
v___x_460_ = lean_nat_dec_le(v___x_459_, v_prec_298_);
if (v___x_460_ == 0)
{
lean_object* v___x_461_; 
v___x_461_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__32, &l_Lake_Usage_instReprDeltaPlant_repr___closed__32_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__32);
v___y_384_ = v___x_461_;
goto v___jp_383_;
}
else
{
lean_object* v___x_462_; 
v___x_462_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__33, &l_Lake_Usage_instReprDeltaPlant_repr___closed__33_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__33);
v___y_384_ = v___x_462_;
goto v___jp_383_;
}
}
case 13:
{
lean_object* v___x_463_; uint8_t v___x_464_; 
v___x_463_ = lean_unsigned_to_nat(1024u);
v___x_464_ = lean_nat_dec_le(v___x_463_, v_prec_298_);
if (v___x_464_ == 0)
{
lean_object* v___x_465_; 
v___x_465_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__32, &l_Lake_Usage_instReprDeltaPlant_repr___closed__32_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__32);
v___y_391_ = v___x_465_;
goto v___jp_390_;
}
else
{
lean_object* v___x_466_; 
v___x_466_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__33, &l_Lake_Usage_instReprDeltaPlant_repr___closed__33_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__33);
v___y_391_ = v___x_466_;
goto v___jp_390_;
}
}
case 14:
{
lean_object* v___x_467_; uint8_t v___x_468_; 
v___x_467_ = lean_unsigned_to_nat(1024u);
v___x_468_ = lean_nat_dec_le(v___x_467_, v_prec_298_);
if (v___x_468_ == 0)
{
lean_object* v___x_469_; 
v___x_469_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__32, &l_Lake_Usage_instReprDeltaPlant_repr___closed__32_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__32);
v___y_398_ = v___x_469_;
goto v___jp_397_;
}
else
{
lean_object* v___x_470_; 
v___x_470_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__33, &l_Lake_Usage_instReprDeltaPlant_repr___closed__33_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__33);
v___y_398_ = v___x_470_;
goto v___jp_397_;
}
}
default: 
{
lean_object* v___x_471_; uint8_t v___x_472_; 
v___x_471_ = lean_unsigned_to_nat(1024u);
v___x_472_ = lean_nat_dec_le(v___x_471_, v_prec_298_);
if (v___x_472_ == 0)
{
lean_object* v___x_473_; 
v___x_473_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__32, &l_Lake_Usage_instReprDeltaPlant_repr___closed__32_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__32);
v___y_405_ = v___x_473_;
goto v___jp_404_;
}
else
{
lean_object* v___x_474_; 
v___x_474_ = lean_obj_once(&l_Lake_Usage_instReprDeltaPlant_repr___closed__33, &l_Lake_Usage_instReprDeltaPlant_repr___closed__33_once, _init_l_Lake_Usage_instReprDeltaPlant_repr___closed__33);
v___y_405_ = v___x_474_;
goto v___jp_404_;
}
}
}
v___jp_299_:
{
lean_object* v___x_301_; lean_object* v___x_302_; uint8_t v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; 
v___x_301_ = ((lean_object*)(l_Lake_Usage_instReprDeltaPlant_repr___closed__1));
lean_inc(v___y_300_);
v___x_302_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_302_, 0, v___y_300_);
lean_ctor_set(v___x_302_, 1, v___x_301_);
v___x_303_ = 0;
v___x_304_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_304_, 0, v___x_302_);
lean_ctor_set_uint8(v___x_304_, sizeof(void*)*1, v___x_303_);
v___x_305_ = l_Repr_addAppParen(v___x_304_, v_prec_298_);
return v___x_305_;
}
v___jp_306_:
{
lean_object* v___x_308_; lean_object* v___x_309_; uint8_t v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; 
v___x_308_ = ((lean_object*)(l_Lake_Usage_instReprDeltaPlant_repr___closed__3));
lean_inc(v___y_307_);
v___x_309_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_309_, 0, v___y_307_);
lean_ctor_set(v___x_309_, 1, v___x_308_);
v___x_310_ = 0;
v___x_311_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_311_, 0, v___x_309_);
lean_ctor_set_uint8(v___x_311_, sizeof(void*)*1, v___x_310_);
v___x_312_ = l_Repr_addAppParen(v___x_311_, v_prec_298_);
return v___x_312_;
}
v___jp_313_:
{
lean_object* v___x_315_; lean_object* v___x_316_; uint8_t v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; 
v___x_315_ = ((lean_object*)(l_Lake_Usage_instReprDeltaPlant_repr___closed__5));
lean_inc(v___y_314_);
v___x_316_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_316_, 0, v___y_314_);
lean_ctor_set(v___x_316_, 1, v___x_315_);
v___x_317_ = 0;
v___x_318_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_318_, 0, v___x_316_);
lean_ctor_set_uint8(v___x_318_, sizeof(void*)*1, v___x_317_);
v___x_319_ = l_Repr_addAppParen(v___x_318_, v_prec_298_);
return v___x_319_;
}
v___jp_320_:
{
lean_object* v___x_322_; lean_object* v___x_323_; uint8_t v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; 
v___x_322_ = ((lean_object*)(l_Lake_Usage_instReprDeltaPlant_repr___closed__7));
lean_inc(v___y_321_);
v___x_323_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_323_, 0, v___y_321_);
lean_ctor_set(v___x_323_, 1, v___x_322_);
v___x_324_ = 0;
v___x_325_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_325_, 0, v___x_323_);
lean_ctor_set_uint8(v___x_325_, sizeof(void*)*1, v___x_324_);
v___x_326_ = l_Repr_addAppParen(v___x_325_, v_prec_298_);
return v___x_326_;
}
v___jp_327_:
{
lean_object* v___x_329_; lean_object* v___x_330_; uint8_t v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; 
v___x_329_ = ((lean_object*)(l_Lake_Usage_instReprDeltaPlant_repr___closed__9));
lean_inc(v___y_328_);
v___x_330_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_330_, 0, v___y_328_);
lean_ctor_set(v___x_330_, 1, v___x_329_);
v___x_331_ = 0;
v___x_332_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_332_, 0, v___x_330_);
lean_ctor_set_uint8(v___x_332_, sizeof(void*)*1, v___x_331_);
v___x_333_ = l_Repr_addAppParen(v___x_332_, v_prec_298_);
return v___x_333_;
}
v___jp_334_:
{
lean_object* v___x_336_; lean_object* v___x_337_; uint8_t v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; 
v___x_336_ = ((lean_object*)(l_Lake_Usage_instReprDeltaPlant_repr___closed__11));
lean_inc(v___y_335_);
v___x_337_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_337_, 0, v___y_335_);
lean_ctor_set(v___x_337_, 1, v___x_336_);
v___x_338_ = 0;
v___x_339_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_339_, 0, v___x_337_);
lean_ctor_set_uint8(v___x_339_, sizeof(void*)*1, v___x_338_);
v___x_340_ = l_Repr_addAppParen(v___x_339_, v_prec_298_);
return v___x_340_;
}
v___jp_341_:
{
lean_object* v___x_343_; lean_object* v___x_344_; uint8_t v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; 
v___x_343_ = ((lean_object*)(l_Lake_Usage_instReprDeltaPlant_repr___closed__13));
lean_inc(v___y_342_);
v___x_344_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_344_, 0, v___y_342_);
lean_ctor_set(v___x_344_, 1, v___x_343_);
v___x_345_ = 0;
v___x_346_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_346_, 0, v___x_344_);
lean_ctor_set_uint8(v___x_346_, sizeof(void*)*1, v___x_345_);
v___x_347_ = l_Repr_addAppParen(v___x_346_, v_prec_298_);
return v___x_347_;
}
v___jp_348_:
{
lean_object* v___x_350_; lean_object* v___x_351_; uint8_t v___x_352_; lean_object* v___x_353_; lean_object* v___x_354_; 
v___x_350_ = ((lean_object*)(l_Lake_Usage_instReprDeltaPlant_repr___closed__15));
lean_inc(v___y_349_);
v___x_351_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_351_, 0, v___y_349_);
lean_ctor_set(v___x_351_, 1, v___x_350_);
v___x_352_ = 0;
v___x_353_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_353_, 0, v___x_351_);
lean_ctor_set_uint8(v___x_353_, sizeof(void*)*1, v___x_352_);
v___x_354_ = l_Repr_addAppParen(v___x_353_, v_prec_298_);
return v___x_354_;
}
v___jp_355_:
{
lean_object* v___x_357_; lean_object* v___x_358_; uint8_t v___x_359_; lean_object* v___x_360_; lean_object* v___x_361_; 
v___x_357_ = ((lean_object*)(l_Lake_Usage_instReprDeltaPlant_repr___closed__17));
lean_inc(v___y_356_);
v___x_358_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_358_, 0, v___y_356_);
lean_ctor_set(v___x_358_, 1, v___x_357_);
v___x_359_ = 0;
v___x_360_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_360_, 0, v___x_358_);
lean_ctor_set_uint8(v___x_360_, sizeof(void*)*1, v___x_359_);
v___x_361_ = l_Repr_addAppParen(v___x_360_, v_prec_298_);
return v___x_361_;
}
v___jp_362_:
{
lean_object* v___x_364_; lean_object* v___x_365_; uint8_t v___x_366_; lean_object* v___x_367_; lean_object* v___x_368_; 
v___x_364_ = ((lean_object*)(l_Lake_Usage_instReprDeltaPlant_repr___closed__19));
lean_inc(v___y_363_);
v___x_365_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_365_, 0, v___y_363_);
lean_ctor_set(v___x_365_, 1, v___x_364_);
v___x_366_ = 0;
v___x_367_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_367_, 0, v___x_365_);
lean_ctor_set_uint8(v___x_367_, sizeof(void*)*1, v___x_366_);
v___x_368_ = l_Repr_addAppParen(v___x_367_, v_prec_298_);
return v___x_368_;
}
v___jp_369_:
{
lean_object* v___x_371_; lean_object* v___x_372_; uint8_t v___x_373_; lean_object* v___x_374_; lean_object* v___x_375_; 
v___x_371_ = ((lean_object*)(l_Lake_Usage_instReprDeltaPlant_repr___closed__21));
lean_inc(v___y_370_);
v___x_372_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_372_, 0, v___y_370_);
lean_ctor_set(v___x_372_, 1, v___x_371_);
v___x_373_ = 0;
v___x_374_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_374_, 0, v___x_372_);
lean_ctor_set_uint8(v___x_374_, sizeof(void*)*1, v___x_373_);
v___x_375_ = l_Repr_addAppParen(v___x_374_, v_prec_298_);
return v___x_375_;
}
v___jp_376_:
{
lean_object* v___x_378_; lean_object* v___x_379_; uint8_t v___x_380_; lean_object* v___x_381_; lean_object* v___x_382_; 
v___x_378_ = ((lean_object*)(l_Lake_Usage_instReprDeltaPlant_repr___closed__23));
lean_inc(v___y_377_);
v___x_379_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_379_, 0, v___y_377_);
lean_ctor_set(v___x_379_, 1, v___x_378_);
v___x_380_ = 0;
v___x_381_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_381_, 0, v___x_379_);
lean_ctor_set_uint8(v___x_381_, sizeof(void*)*1, v___x_380_);
v___x_382_ = l_Repr_addAppParen(v___x_381_, v_prec_298_);
return v___x_382_;
}
v___jp_383_:
{
lean_object* v___x_385_; lean_object* v___x_386_; uint8_t v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; 
v___x_385_ = ((lean_object*)(l_Lake_Usage_instReprDeltaPlant_repr___closed__25));
lean_inc(v___y_384_);
v___x_386_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_386_, 0, v___y_384_);
lean_ctor_set(v___x_386_, 1, v___x_385_);
v___x_387_ = 0;
v___x_388_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_388_, 0, v___x_386_);
lean_ctor_set_uint8(v___x_388_, sizeof(void*)*1, v___x_387_);
v___x_389_ = l_Repr_addAppParen(v___x_388_, v_prec_298_);
return v___x_389_;
}
v___jp_390_:
{
lean_object* v___x_392_; lean_object* v___x_393_; uint8_t v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; 
v___x_392_ = ((lean_object*)(l_Lake_Usage_instReprDeltaPlant_repr___closed__27));
lean_inc(v___y_391_);
v___x_393_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_393_, 0, v___y_391_);
lean_ctor_set(v___x_393_, 1, v___x_392_);
v___x_394_ = 0;
v___x_395_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_395_, 0, v___x_393_);
lean_ctor_set_uint8(v___x_395_, sizeof(void*)*1, v___x_394_);
v___x_396_ = l_Repr_addAppParen(v___x_395_, v_prec_298_);
return v___x_396_;
}
v___jp_397_:
{
lean_object* v___x_399_; lean_object* v___x_400_; uint8_t v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; 
v___x_399_ = ((lean_object*)(l_Lake_Usage_instReprDeltaPlant_repr___closed__29));
lean_inc(v___y_398_);
v___x_400_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_400_, 0, v___y_398_);
lean_ctor_set(v___x_400_, 1, v___x_399_);
v___x_401_ = 0;
v___x_402_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_402_, 0, v___x_400_);
lean_ctor_set_uint8(v___x_402_, sizeof(void*)*1, v___x_401_);
v___x_403_ = l_Repr_addAppParen(v___x_402_, v_prec_298_);
return v___x_403_;
}
v___jp_404_:
{
lean_object* v___x_406_; lean_object* v___x_407_; uint8_t v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; 
v___x_406_ = ((lean_object*)(l_Lake_Usage_instReprDeltaPlant_repr___closed__31));
lean_inc(v___y_405_);
v___x_407_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_407_, 0, v___y_405_);
lean_ctor_set(v___x_407_, 1, v___x_406_);
v___x_408_ = 0;
v___x_409_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_409_, 0, v___x_407_);
lean_ctor_set_uint8(v___x_409_, sizeof(void*)*1, v___x_408_);
v___x_410_ = l_Repr_addAppParen(v___x_409_, v_prec_298_);
return v___x_410_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_instReprDeltaPlant_repr___boxed(lean_object* v_x_475_, lean_object* v_prec_476_){
_start:
{
uint8_t v_x_873__boxed_477_; lean_object* v_res_478_; 
v_x_873__boxed_477_ = lean_unbox(v_x_475_);
v_res_478_ = l_Lake_Usage_instReprDeltaPlant_repr(v_x_873__boxed_477_, v_prec_476_);
lean_dec(v_prec_476_);
return v_res_478_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f(lean_object* v_x_545_){
_start:
{
lean_object* v___x_546_; uint8_t v___x_547_; 
v___x_546_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__0));
v___x_547_ = lean_string_dec_eq(v_x_545_, v___x_546_);
if (v___x_547_ == 0)
{
lean_object* v___x_548_; uint8_t v___x_549_; 
v___x_548_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__1));
v___x_549_ = lean_string_dec_eq(v_x_545_, v___x_548_);
if (v___x_549_ == 0)
{
lean_object* v___x_550_; uint8_t v___x_551_; 
v___x_550_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__2));
v___x_551_ = lean_string_dec_eq(v_x_545_, v___x_550_);
if (v___x_551_ == 0)
{
lean_object* v___x_552_; uint8_t v___x_553_; 
v___x_552_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__3));
v___x_553_ = lean_string_dec_eq(v_x_545_, v___x_552_);
if (v___x_553_ == 0)
{
lean_object* v___x_554_; uint8_t v___x_555_; 
v___x_554_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__4));
v___x_555_ = lean_string_dec_eq(v_x_545_, v___x_554_);
if (v___x_555_ == 0)
{
lean_object* v___x_556_; uint8_t v___x_557_; 
v___x_556_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__5));
v___x_557_ = lean_string_dec_eq(v_x_545_, v___x_556_);
if (v___x_557_ == 0)
{
lean_object* v___x_558_; uint8_t v___x_559_; 
v___x_558_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__6));
v___x_559_ = lean_string_dec_eq(v_x_545_, v___x_558_);
if (v___x_559_ == 0)
{
lean_object* v___x_560_; uint8_t v___x_561_; 
v___x_560_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__7));
v___x_561_ = lean_string_dec_eq(v_x_545_, v___x_560_);
if (v___x_561_ == 0)
{
lean_object* v___x_562_; uint8_t v___x_563_; 
v___x_562_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__8));
v___x_563_ = lean_string_dec_eq(v_x_545_, v___x_562_);
if (v___x_563_ == 0)
{
lean_object* v___x_564_; uint8_t v___x_565_; 
v___x_564_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__9));
v___x_565_ = lean_string_dec_eq(v_x_545_, v___x_564_);
if (v___x_565_ == 0)
{
lean_object* v___x_566_; uint8_t v___x_567_; 
v___x_566_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__10));
v___x_567_ = lean_string_dec_eq(v_x_545_, v___x_566_);
if (v___x_567_ == 0)
{
lean_object* v___x_568_; uint8_t v___x_569_; 
v___x_568_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__11));
v___x_569_ = lean_string_dec_eq(v_x_545_, v___x_568_);
if (v___x_569_ == 0)
{
lean_object* v___x_570_; uint8_t v___x_571_; 
v___x_570_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__12));
v___x_571_ = lean_string_dec_eq(v_x_545_, v___x_570_);
if (v___x_571_ == 0)
{
lean_object* v___x_572_; uint8_t v___x_573_; 
v___x_572_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__13));
v___x_573_ = lean_string_dec_eq(v_x_545_, v___x_572_);
if (v___x_573_ == 0)
{
lean_object* v___x_574_; uint8_t v___x_575_; 
v___x_574_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__14));
v___x_575_ = lean_string_dec_eq(v_x_545_, v___x_574_);
if (v___x_575_ == 0)
{
lean_object* v___x_576_; uint8_t v___x_577_; 
v___x_576_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__15));
v___x_577_ = lean_string_dec_eq(v_x_545_, v___x_576_);
if (v___x_577_ == 0)
{
lean_object* v___x_578_; 
v___x_578_ = lean_box(0);
return v___x_578_;
}
else
{
lean_object* v___x_579_; 
v___x_579_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__16));
return v___x_579_;
}
}
else
{
lean_object* v___x_580_; 
v___x_580_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__17));
return v___x_580_;
}
}
else
{
lean_object* v___x_581_; 
v___x_581_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__18));
return v___x_581_;
}
}
else
{
lean_object* v___x_582_; 
v___x_582_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__19));
return v___x_582_;
}
}
else
{
lean_object* v___x_583_; 
v___x_583_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__20));
return v___x_583_;
}
}
else
{
lean_object* v___x_584_; 
v___x_584_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__21));
return v___x_584_;
}
}
else
{
lean_object* v___x_585_; 
v___x_585_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__22));
return v___x_585_;
}
}
else
{
lean_object* v___x_586_; 
v___x_586_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__23));
return v___x_586_;
}
}
else
{
lean_object* v___x_587_; 
v___x_587_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__24));
return v___x_587_;
}
}
else
{
lean_object* v___x_588_; 
v___x_588_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__25));
return v___x_588_;
}
}
else
{
lean_object* v___x_589_; 
v___x_589_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__26));
return v___x_589_;
}
}
else
{
lean_object* v___x_590_; 
v___x_590_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__27));
return v___x_590_;
}
}
else
{
lean_object* v___x_591_; 
v___x_591_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__28));
return v___x_591_;
}
}
else
{
lean_object* v___x_592_; 
v___x_592_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__29));
return v___x_592_;
}
}
else
{
lean_object* v___x_593_; 
v___x_593_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__30));
return v___x_593_;
}
}
else
{
lean_object* v___x_594_; 
v___x_594_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__31));
return v___x_594_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___boxed(lean_object* v_x_595_){
_start:
{
lean_object* v_res_596_; 
v_res_596_ = l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f(v_x_595_);
lean_dec_ref(v_x_595_);
return v_res_596_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_plantMarker(lean_object* v_store_622_){
_start:
{
lean_object* v___x_623_; lean_object* v___x_624_; 
v___x_623_ = ((lean_object*)(l_Lake_Usage_plantMarker___closed__0));
v___x_624_ = l_System_FilePath_join(v_store_622_, v___x_623_);
return v___x_624_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1(lean_object* v_as_629_, size_t v_sz_630_, size_t v_i_631_, lean_object* v_b_632_){
_start:
{
lean_object* v_a_635_; uint8_t v___x_639_; 
v___x_639_ = lean_usize_dec_lt(v_i_631_, v_sz_630_);
if (v___x_639_ == 0)
{
lean_object* v___x_640_; 
v___x_640_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_640_, 0, v_b_632_);
return v___x_640_;
}
else
{
lean_object* v_a_641_; lean_object* v_fst_642_; lean_object* v_snd_643_; lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; uint8_t v___x_651_; 
v_a_641_ = lean_array_uget_borrowed(v_as_629_, v_i_631_);
v_fst_642_ = lean_ctor_get(v_a_641_, 0);
v_snd_643_ = lean_ctor_get(v_a_641_, 1);
v___x_644_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1___closed__0));
lean_inc(v_fst_642_);
v___x_645_ = lean_string_append(v_fst_642_, v___x_644_);
v___x_646_ = lean_string_append(v___x_645_, v_snd_643_);
v___x_647_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1___closed__1));
v___x_648_ = lean_string_append(v___x_646_, v___x_647_);
v___x_649_ = lean_mk_io_user_error(v___x_648_);
v___x_650_ = ((lean_object*)(l_Lake_Usage_plantVars___closed__0));
v___x_651_ = lean_string_dec_eq(v_fst_642_, v___x_650_);
if (v___x_651_ == 0)
{
lean_object* v___x_652_; uint8_t v___x_653_; 
v___x_652_ = ((lean_object*)(l_Lake_Usage_plantVars___closed__1));
v___x_653_ = lean_string_dec_eq(v_fst_642_, v___x_652_);
if (v___x_653_ == 0)
{
lean_object* v___x_654_; uint8_t v___x_655_; 
v___x_654_ = ((lean_object*)(l_Lake_Usage_plantVars___closed__4));
v___x_655_ = lean_string_dec_eq(v_fst_642_, v___x_654_);
if (v___x_655_ == 0)
{
lean_object* v___x_656_; uint8_t v___x_657_; 
v___x_656_ = ((lean_object*)(l_Lake_Usage_plantVars___closed__5));
v___x_657_ = lean_string_dec_eq(v_fst_642_, v___x_656_);
if (v___x_657_ == 0)
{
lean_object* v___x_658_; uint8_t v___x_659_; 
v___x_658_ = ((lean_object*)(l_Lake_Usage_plantVars___closed__6));
v___x_659_ = lean_string_dec_eq(v_fst_642_, v___x_658_);
if (v___x_659_ == 0)
{
lean_dec(v___x_649_);
v_a_635_ = v_b_632_;
goto v___jp_634_;
}
else
{
lean_object* v___x_660_; lean_object* v___x_661_; uint8_t v___x_662_; 
v___x_660_ = lean_string_utf8_byte_size(v_snd_643_);
v___x_661_ = lean_unsigned_to_nat(0u);
v___x_662_ = lean_nat_dec_eq(v___x_660_, v___x_661_);
if (v___x_662_ == 0)
{
uint8_t v_delta_663_; uint8_t v_deltaOff_664_; uint8_t v_deltaCheck_665_; uint8_t v_readRecord_666_; lean_object* v___x_668_; uint8_t v_isShared_669_; uint8_t v_isSharedCheck_674_; 
lean_dec(v___x_649_);
v_delta_663_ = lean_ctor_get_uint8(v_b_632_, sizeof(void*)*1);
v_deltaOff_664_ = lean_ctor_get_uint8(v_b_632_, sizeof(void*)*1 + 1);
v_deltaCheck_665_ = lean_ctor_get_uint8(v_b_632_, sizeof(void*)*1 + 2);
v_readRecord_666_ = lean_ctor_get_uint8(v_b_632_, sizeof(void*)*1 + 3);
v_isSharedCheck_674_ = !lean_is_exclusive(v_b_632_);
if (v_isSharedCheck_674_ == 0)
{
lean_object* v_unused_675_; 
v_unused_675_ = lean_ctor_get(v_b_632_, 0);
lean_dec(v_unused_675_);
v___x_668_ = v_b_632_;
v_isShared_669_ = v_isSharedCheck_674_;
goto v_resetjp_667_;
}
else
{
lean_dec(v_b_632_);
v___x_668_ = lean_box(0);
v_isShared_669_ = v_isSharedCheck_674_;
goto v_resetjp_667_;
}
v_resetjp_667_:
{
lean_object* v___x_670_; lean_object* v___x_672_; 
lean_inc(v_snd_643_);
v___x_670_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_670_, 0, v_snd_643_);
if (v_isShared_669_ == 0)
{
lean_ctor_set(v___x_668_, 0, v___x_670_);
v___x_672_ = v___x_668_;
goto v_reusejp_671_;
}
else
{
lean_object* v_reuseFailAlloc_673_; 
v_reuseFailAlloc_673_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v_reuseFailAlloc_673_, 0, v___x_670_);
lean_ctor_set_uint8(v_reuseFailAlloc_673_, sizeof(void*)*1, v_delta_663_);
lean_ctor_set_uint8(v_reuseFailAlloc_673_, sizeof(void*)*1 + 1, v_deltaOff_664_);
lean_ctor_set_uint8(v_reuseFailAlloc_673_, sizeof(void*)*1 + 2, v_deltaCheck_665_);
lean_ctor_set_uint8(v_reuseFailAlloc_673_, sizeof(void*)*1 + 3, v_readRecord_666_);
v___x_672_ = v_reuseFailAlloc_673_;
goto v_reusejp_671_;
}
v_reusejp_671_:
{
v_a_635_ = v___x_672_;
goto v___jp_634_;
}
}
}
else
{
lean_object* v___x_676_; 
lean_dec_ref(v_b_632_);
v___x_676_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_676_, 0, v___x_649_);
return v___x_676_;
}
}
}
else
{
lean_object* v___x_677_; uint8_t v___x_678_; 
v___x_677_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1___closed__2));
v___x_678_ = lean_string_dec_eq(v_snd_643_, v___x_677_);
if (v___x_678_ == 0)
{
lean_object* v___x_679_; uint8_t v___x_680_; 
v___x_679_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1___closed__3));
v___x_680_ = lean_string_dec_eq(v_snd_643_, v___x_679_);
if (v___x_680_ == 0)
{
lean_object* v___x_681_; 
lean_dec_ref(v_b_632_);
v___x_681_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_681_, 0, v___x_649_);
return v___x_681_;
}
else
{
lean_dec(v___x_649_);
v_a_635_ = v_b_632_;
goto v___jp_634_;
}
}
else
{
uint8_t v_delta_682_; uint8_t v_deltaOff_683_; lean_object* v_deltaCounts_x3f_684_; uint8_t v_readRecord_685_; lean_object* v___x_687_; uint8_t v_isShared_688_; uint8_t v_isSharedCheck_692_; 
lean_dec(v___x_649_);
v_delta_682_ = lean_ctor_get_uint8(v_b_632_, sizeof(void*)*1);
v_deltaOff_683_ = lean_ctor_get_uint8(v_b_632_, sizeof(void*)*1 + 1);
v_deltaCounts_x3f_684_ = lean_ctor_get(v_b_632_, 0);
v_readRecord_685_ = lean_ctor_get_uint8(v_b_632_, sizeof(void*)*1 + 3);
v_isSharedCheck_692_ = !lean_is_exclusive(v_b_632_);
if (v_isSharedCheck_692_ == 0)
{
v___x_687_ = v_b_632_;
v_isShared_688_ = v_isSharedCheck_692_;
goto v_resetjp_686_;
}
else
{
lean_inc(v_deltaCounts_x3f_684_);
lean_dec(v_b_632_);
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
v_reuseFailAlloc_691_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v_reuseFailAlloc_691_, 0, v_deltaCounts_x3f_684_);
lean_ctor_set_uint8(v_reuseFailAlloc_691_, sizeof(void*)*1, v_delta_682_);
lean_ctor_set_uint8(v_reuseFailAlloc_691_, sizeof(void*)*1 + 1, v_deltaOff_683_);
lean_ctor_set_uint8(v_reuseFailAlloc_691_, sizeof(void*)*1 + 3, v_readRecord_685_);
v___x_690_ = v_reuseFailAlloc_691_;
goto v_reusejp_689_;
}
v_reusejp_689_:
{
lean_ctor_set_uint8(v___x_690_, sizeof(void*)*1 + 2, v___x_678_);
v_a_635_ = v___x_690_;
goto v___jp_634_;
}
}
}
}
}
else
{
lean_object* v___x_693_; uint8_t v___x_694_; 
v___x_693_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1___closed__3));
v___x_694_ = lean_string_dec_eq(v_snd_643_, v___x_693_);
if (v___x_694_ == 0)
{
lean_object* v___x_695_; uint8_t v___x_696_; 
v___x_695_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1___closed__2));
v___x_696_ = lean_string_dec_eq(v_snd_643_, v___x_695_);
if (v___x_696_ == 0)
{
lean_object* v___x_697_; 
lean_dec_ref(v_b_632_);
v___x_697_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_697_, 0, v___x_649_);
return v___x_697_;
}
else
{
lean_dec(v___x_649_);
v_a_635_ = v_b_632_;
goto v___jp_634_;
}
}
else
{
uint8_t v_delta_698_; uint8_t v_deltaCheck_699_; lean_object* v_deltaCounts_x3f_700_; uint8_t v_readRecord_701_; lean_object* v___x_703_; uint8_t v_isShared_704_; uint8_t v_isSharedCheck_708_; 
lean_dec(v___x_649_);
v_delta_698_ = lean_ctor_get_uint8(v_b_632_, sizeof(void*)*1);
v_deltaCheck_699_ = lean_ctor_get_uint8(v_b_632_, sizeof(void*)*1 + 2);
v_deltaCounts_x3f_700_ = lean_ctor_get(v_b_632_, 0);
v_readRecord_701_ = lean_ctor_get_uint8(v_b_632_, sizeof(void*)*1 + 3);
v_isSharedCheck_708_ = !lean_is_exclusive(v_b_632_);
if (v_isSharedCheck_708_ == 0)
{
v___x_703_ = v_b_632_;
v_isShared_704_ = v_isSharedCheck_708_;
goto v_resetjp_702_;
}
else
{
lean_inc(v_deltaCounts_x3f_700_);
lean_dec(v_b_632_);
v___x_703_ = lean_box(0);
v_isShared_704_ = v_isSharedCheck_708_;
goto v_resetjp_702_;
}
v_resetjp_702_:
{
lean_object* v___x_706_; 
if (v_isShared_704_ == 0)
{
v___x_706_ = v___x_703_;
goto v_reusejp_705_;
}
else
{
lean_object* v_reuseFailAlloc_707_; 
v_reuseFailAlloc_707_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v_reuseFailAlloc_707_, 0, v_deltaCounts_x3f_700_);
lean_ctor_set_uint8(v_reuseFailAlloc_707_, sizeof(void*)*1, v_delta_698_);
lean_ctor_set_uint8(v_reuseFailAlloc_707_, sizeof(void*)*1 + 2, v_deltaCheck_699_);
lean_ctor_set_uint8(v_reuseFailAlloc_707_, sizeof(void*)*1 + 3, v_readRecord_701_);
v___x_706_ = v_reuseFailAlloc_707_;
goto v_reusejp_705_;
}
v_reusejp_705_:
{
lean_ctor_set_uint8(v___x_706_, sizeof(void*)*1 + 1, v___x_694_);
v_a_635_ = v___x_706_;
goto v___jp_634_;
}
}
}
}
}
else
{
uint8_t v___x_709_; lean_object* v___x_710_; uint8_t v___x_711_; uint8_t v___x_724_; 
v___x_709_ = 0;
lean_inc(v_snd_643_);
v___x_710_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_710_, 0, v_snd_643_);
v___x_711_ = l_Lean_ReadRecord_Plant_ofEnv(v___x_710_);
lean_dec_ref_known(v___x_710_, 1);
v___x_724_ = l_Lean_ReadRecord_instBEqPlant_beq(v___x_711_, v___x_709_);
if (v___x_724_ == 0)
{
lean_dec(v___x_649_);
goto v___jp_712_;
}
else
{
lean_object* v___x_725_; uint8_t v___x_726_; 
v___x_725_ = ((lean_object*)(l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f___closed__0));
v___x_726_ = lean_string_dec_eq(v_snd_643_, v___x_725_);
if (v___x_726_ == 0)
{
lean_object* v___x_727_; 
lean_dec_ref(v_b_632_);
v___x_727_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_727_, 0, v___x_649_);
return v___x_727_;
}
else
{
lean_dec(v___x_649_);
goto v___jp_712_;
}
}
v___jp_712_:
{
uint8_t v_delta_713_; uint8_t v_deltaOff_714_; uint8_t v_deltaCheck_715_; lean_object* v_deltaCounts_x3f_716_; lean_object* v___x_718_; uint8_t v_isShared_719_; uint8_t v_isSharedCheck_723_; 
v_delta_713_ = lean_ctor_get_uint8(v_b_632_, sizeof(void*)*1);
v_deltaOff_714_ = lean_ctor_get_uint8(v_b_632_, sizeof(void*)*1 + 1);
v_deltaCheck_715_ = lean_ctor_get_uint8(v_b_632_, sizeof(void*)*1 + 2);
v_deltaCounts_x3f_716_ = lean_ctor_get(v_b_632_, 0);
v_isSharedCheck_723_ = !lean_is_exclusive(v_b_632_);
if (v_isSharedCheck_723_ == 0)
{
v___x_718_ = v_b_632_;
v_isShared_719_ = v_isSharedCheck_723_;
goto v_resetjp_717_;
}
else
{
lean_inc(v_deltaCounts_x3f_716_);
lean_dec(v_b_632_);
v___x_718_ = lean_box(0);
v_isShared_719_ = v_isSharedCheck_723_;
goto v_resetjp_717_;
}
v_resetjp_717_:
{
lean_object* v___x_721_; 
if (v_isShared_719_ == 0)
{
v___x_721_ = v___x_718_;
goto v_reusejp_720_;
}
else
{
lean_object* v_reuseFailAlloc_722_; 
v_reuseFailAlloc_722_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v_reuseFailAlloc_722_, 0, v_deltaCounts_x3f_716_);
lean_ctor_set_uint8(v_reuseFailAlloc_722_, sizeof(void*)*1, v_delta_713_);
lean_ctor_set_uint8(v_reuseFailAlloc_722_, sizeof(void*)*1 + 1, v_deltaOff_714_);
lean_ctor_set_uint8(v_reuseFailAlloc_722_, sizeof(void*)*1 + 2, v_deltaCheck_715_);
v___x_721_ = v_reuseFailAlloc_722_;
goto v_reusejp_720_;
}
v_reusejp_720_:
{
lean_ctor_set_uint8(v___x_721_, sizeof(void*)*1 + 3, v___x_711_);
v_a_635_ = v___x_721_;
goto v___jp_634_;
}
}
}
}
}
else
{
lean_object* v___x_728_; 
v___x_728_ = l___private_Lake_Build_Usage_Plants_0__Lake_Usage_DeltaPlant_ofName_x3f(v_snd_643_);
if (lean_obj_tag(v___x_728_) == 0)
{
lean_object* v___x_729_; 
lean_dec_ref(v_b_632_);
v___x_729_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_729_, 0, v___x_649_);
return v___x_729_;
}
else
{
lean_object* v_val_730_; uint8_t v_deltaOff_731_; uint8_t v_deltaCheck_732_; lean_object* v_deltaCounts_x3f_733_; uint8_t v_readRecord_734_; lean_object* v___x_736_; uint8_t v_isShared_737_; uint8_t v_isSharedCheck_742_; 
lean_dec(v___x_649_);
v_val_730_ = lean_ctor_get(v___x_728_, 0);
lean_inc(v_val_730_);
lean_dec_ref_known(v___x_728_, 1);
v_deltaOff_731_ = lean_ctor_get_uint8(v_b_632_, sizeof(void*)*1 + 1);
v_deltaCheck_732_ = lean_ctor_get_uint8(v_b_632_, sizeof(void*)*1 + 2);
v_deltaCounts_x3f_733_ = lean_ctor_get(v_b_632_, 0);
v_readRecord_734_ = lean_ctor_get_uint8(v_b_632_, sizeof(void*)*1 + 3);
v_isSharedCheck_742_ = !lean_is_exclusive(v_b_632_);
if (v_isSharedCheck_742_ == 0)
{
v___x_736_ = v_b_632_;
v_isShared_737_ = v_isSharedCheck_742_;
goto v_resetjp_735_;
}
else
{
lean_inc(v_deltaCounts_x3f_733_);
lean_dec(v_b_632_);
v___x_736_ = lean_box(0);
v_isShared_737_ = v_isSharedCheck_742_;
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
lean_object* v_reuseFailAlloc_741_; 
v_reuseFailAlloc_741_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v_reuseFailAlloc_741_, 0, v_deltaCounts_x3f_733_);
v___x_739_ = v_reuseFailAlloc_741_;
goto v_reusejp_738_;
}
v_reusejp_738_:
{
uint8_t v___x_740_; 
v___x_740_ = lean_unbox(v_val_730_);
lean_dec(v_val_730_);
lean_ctor_set_uint8(v___x_739_, sizeof(void*)*1, v___x_740_);
lean_ctor_set_uint8(v___x_739_, sizeof(void*)*1 + 1, v_deltaOff_731_);
lean_ctor_set_uint8(v___x_739_, sizeof(void*)*1 + 2, v_deltaCheck_732_);
lean_ctor_set_uint8(v___x_739_, sizeof(void*)*1 + 3, v_readRecord_734_);
v_a_635_ = v___x_739_;
goto v___jp_634_;
}
}
}
}
}
v___jp_634_:
{
size_t v___x_636_; size_t v___x_637_; 
v___x_636_ = ((size_t)1ULL);
v___x_637_ = lean_usize_add(v_i_631_, v___x_636_);
v_i_631_ = v___x_637_;
v_b_632_ = v_a_635_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1___boxed(lean_object* v_as_743_, lean_object* v_sz_744_, lean_object* v_i_745_, lean_object* v_b_746_, lean_object* v___y_747_){
_start:
{
size_t v_sz_boxed_748_; size_t v_i_boxed_749_; lean_object* v_res_750_; 
v_sz_boxed_748_ = lean_unbox_usize(v_sz_744_);
lean_dec(v_sz_744_);
v_i_boxed_749_ = lean_unbox_usize(v_i_745_);
lean_dec(v_i_745_);
v_res_750_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1(v_as_743_, v_sz_boxed_748_, v_i_boxed_749_, v_b_746_);
lean_dec_ref(v_as_743_);
return v_res_750_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_readPlants_spec__0_spec__0(lean_object* v_get_751_, lean_object* v_as_752_, size_t v_i_753_, size_t v_stop_754_, lean_object* v_b_755_){
_start:
{
lean_object* v_a_758_; uint8_t v___x_762_; 
v___x_762_ = lean_usize_dec_eq(v_i_753_, v_stop_754_);
if (v___x_762_ == 0)
{
lean_object* v___x_763_; lean_object* v___x_764_; 
v___x_763_ = lean_array_uget_borrowed(v_as_752_, v_i_753_);
lean_inc_ref(v_get_751_);
lean_inc(v___x_763_);
v___x_764_ = lean_apply_2(v_get_751_, v___x_763_, lean_box(0));
if (lean_obj_tag(v___x_764_) == 0)
{
v_a_758_ = v_b_755_;
goto v___jp_757_;
}
else
{
lean_object* v_val_765_; lean_object* v___x_766_; lean_object* v___x_767_; 
v_val_765_ = lean_ctor_get(v___x_764_, 0);
lean_inc(v_val_765_);
lean_dec_ref_known(v___x_764_, 1);
lean_inc(v___x_763_);
v___x_766_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_766_, 0, v___x_763_);
lean_ctor_set(v___x_766_, 1, v_val_765_);
v___x_767_ = lean_array_push(v_b_755_, v___x_766_);
v_a_758_ = v___x_767_;
goto v___jp_757_;
}
}
else
{
lean_object* v___x_768_; 
lean_dec_ref(v_get_751_);
v___x_768_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_768_, 0, v_b_755_);
return v___x_768_;
}
v___jp_757_:
{
size_t v___x_759_; size_t v___x_760_; 
v___x_759_ = ((size_t)1ULL);
v___x_760_ = lean_usize_add(v_i_753_, v___x_759_);
v_i_753_ = v___x_760_;
v_b_755_ = v_a_758_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_readPlants_spec__0_spec__0___boxed(lean_object* v_get_769_, lean_object* v_as_770_, lean_object* v_i_771_, lean_object* v_stop_772_, lean_object* v_b_773_, lean_object* v___y_774_){
_start:
{
size_t v_i_boxed_775_; size_t v_stop_boxed_776_; lean_object* v_res_777_; 
v_i_boxed_775_ = lean_unbox_usize(v_i_771_);
lean_dec(v_i_771_);
v_stop_boxed_776_ = lean_unbox_usize(v_stop_772_);
lean_dec(v_stop_772_);
v_res_777_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_readPlants_spec__0_spec__0(v_get_769_, v_as_770_, v_i_boxed_775_, v_stop_boxed_776_, v_b_773_);
lean_dec_ref(v_as_770_);
return v_res_777_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_readPlants_spec__0(lean_object* v_get_780_, lean_object* v_as_781_, lean_object* v_start_782_, lean_object* v_stop_783_){
_start:
{
lean_object* v___x_785_; uint8_t v___x_786_; 
v___x_785_ = ((lean_object*)(l_Array_filterMapM___at___00Lake_Usage_readPlants_spec__0___closed__0));
v___x_786_ = lean_nat_dec_lt(v_start_782_, v_stop_783_);
if (v___x_786_ == 0)
{
lean_object* v___x_787_; 
lean_dec_ref(v_get_780_);
v___x_787_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_787_, 0, v___x_785_);
return v___x_787_;
}
else
{
lean_object* v___x_788_; uint8_t v___x_789_; 
v___x_788_ = lean_array_get_size(v_as_781_);
v___x_789_ = lean_nat_dec_le(v_stop_783_, v___x_788_);
if (v___x_789_ == 0)
{
uint8_t v___x_790_; 
v___x_790_ = lean_nat_dec_lt(v_start_782_, v___x_788_);
if (v___x_790_ == 0)
{
lean_object* v___x_791_; 
lean_dec_ref(v_get_780_);
v___x_791_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_791_, 0, v___x_785_);
return v___x_791_;
}
else
{
size_t v___x_792_; size_t v___x_793_; lean_object* v___x_794_; 
v___x_792_ = lean_usize_of_nat(v_start_782_);
v___x_793_ = lean_usize_of_nat(v___x_788_);
v___x_794_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_readPlants_spec__0_spec__0(v_get_780_, v_as_781_, v___x_792_, v___x_793_, v___x_785_);
return v___x_794_;
}
}
else
{
size_t v___x_795_; size_t v___x_796_; lean_object* v___x_797_; 
v___x_795_ = lean_usize_of_nat(v_start_782_);
v___x_796_ = lean_usize_of_nat(v_stop_783_);
v___x_797_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_readPlants_spec__0_spec__0(v_get_780_, v_as_781_, v___x_795_, v___x_796_, v___x_785_);
return v___x_797_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_readPlants_spec__0___boxed(lean_object* v_get_798_, lean_object* v_as_799_, lean_object* v_start_800_, lean_object* v_stop_801_, lean_object* v___y_802_){
_start:
{
lean_object* v_res_803_; 
v_res_803_ = l_Array_filterMapM___at___00Lake_Usage_readPlants_spec__0(v_get_798_, v_as_799_, v_start_800_, v_stop_801_);
lean_dec(v_stop_801_);
lean_dec(v_start_800_);
lean_dec_ref(v_as_799_);
return v_res_803_;
}
}
static lean_object* _init_l_Lake_Usage_readPlants___closed__0(void){
_start:
{
lean_object* v___x_804_; lean_object* v___x_805_; 
v___x_804_ = ((lean_object*)(l_Lake_Usage_plantVars));
v___x_805_ = lean_array_get_size(v___x_804_);
return v___x_805_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_readPlants(lean_object* v_store_813_, lean_object* v_get_814_){
_start:
{
lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; 
v___x_816_ = ((lean_object*)(l_Lake_Usage_plantVars));
v___x_817_ = lean_unsigned_to_nat(0u);
v___x_818_ = lean_obj_once(&l_Lake_Usage_readPlants___closed__0, &l_Lake_Usage_readPlants___closed__0_once, _init_l_Lake_Usage_readPlants___closed__0);
v___x_819_ = l_Array_filterMapM___at___00Lake_Usage_readPlants_spec__0(v_get_814_, v___x_816_, v___x_817_, v___x_818_);
if (lean_obj_tag(v___x_819_) == 0)
{
lean_object* v_a_820_; lean_object* v___x_822_; uint8_t v_isShared_823_; uint8_t v_isSharedCheck_850_; 
v_a_820_ = lean_ctor_get(v___x_819_, 0);
v_isSharedCheck_850_ = !lean_is_exclusive(v___x_819_);
if (v_isSharedCheck_850_ == 0)
{
v___x_822_ = v___x_819_;
v_isShared_823_ = v_isSharedCheck_850_;
goto v_resetjp_821_;
}
else
{
lean_inc(v_a_820_);
lean_dec(v___x_819_);
v___x_822_ = lean_box(0);
v_isShared_823_ = v_isSharedCheck_850_;
goto v_resetjp_821_;
}
v_resetjp_821_:
{
lean_object* v___x_824_; uint8_t v___x_825_; 
v___x_824_ = lean_array_get_size(v_a_820_);
v___x_825_ = lean_nat_dec_lt(v___x_817_, v___x_824_);
if (v___x_825_ == 0)
{
uint8_t v___x_826_; lean_object* v___x_827_; uint8_t v___x_828_; lean_object* v___x_829_; lean_object* v___x_831_; 
lean_dec(v_a_820_);
lean_dec_ref(v_store_813_);
v___x_826_ = 0;
v___x_827_ = lean_box(0);
v___x_828_ = 0;
v___x_829_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_829_, 0, v___x_827_);
lean_ctor_set_uint8(v___x_829_, sizeof(void*)*1, v___x_826_);
lean_ctor_set_uint8(v___x_829_, sizeof(void*)*1 + 1, v___x_825_);
lean_ctor_set_uint8(v___x_829_, sizeof(void*)*1 + 2, v___x_825_);
lean_ctor_set_uint8(v___x_829_, sizeof(void*)*1 + 3, v___x_828_);
if (v_isShared_823_ == 0)
{
lean_ctor_set(v___x_822_, 0, v___x_829_);
v___x_831_ = v___x_822_;
goto v_reusejp_830_;
}
else
{
lean_object* v_reuseFailAlloc_832_; 
v_reuseFailAlloc_832_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_832_, 0, v___x_829_);
v___x_831_ = v_reuseFailAlloc_832_;
goto v_reusejp_830_;
}
v_reusejp_830_:
{
return v___x_831_;
}
}
else
{
lean_object* v___x_833_; lean_object* v_fst_834_; lean_object* v___x_835_; uint8_t v___x_836_; 
v___x_833_ = lean_array_fget_borrowed(v_a_820_, v___x_817_);
v_fst_834_ = lean_ctor_get(v___x_833_, 0);
lean_inc_ref(v_store_813_);
v___x_835_ = l_Lake_Usage_plantMarker(v_store_813_);
v___x_836_ = l_System_FilePath_pathExists(v___x_835_);
lean_dec_ref(v___x_835_);
if (v___x_836_ == 0)
{
lean_object* v___x_837_; lean_object* v___x_838_; lean_object* v___x_839_; lean_object* v___x_840_; lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_844_; 
lean_inc(v_fst_834_);
lean_dec(v_a_820_);
v___x_837_ = ((lean_object*)(l_Lake_Usage_readPlants___closed__1));
v___x_838_ = lean_string_append(v_fst_834_, v___x_837_);
v___x_839_ = lean_string_append(v___x_838_, v_store_813_);
lean_dec_ref(v_store_813_);
v___x_840_ = ((lean_object*)(l_Lake_Usage_readPlants___closed__2));
v___x_841_ = lean_string_append(v___x_839_, v___x_840_);
v___x_842_ = lean_mk_io_user_error(v___x_841_);
if (v_isShared_823_ == 0)
{
lean_ctor_set_tag(v___x_822_, 1);
lean_ctor_set(v___x_822_, 0, v___x_842_);
v___x_844_ = v___x_822_;
goto v_reusejp_843_;
}
else
{
lean_object* v_reuseFailAlloc_845_; 
v_reuseFailAlloc_845_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_845_, 0, v___x_842_);
v___x_844_ = v_reuseFailAlloc_845_;
goto v_reusejp_843_;
}
v_reusejp_843_:
{
return v___x_844_;
}
}
else
{
lean_object* v___x_846_; size_t v_sz_847_; size_t v___x_848_; lean_object* v___x_849_; 
lean_del_object(v___x_822_);
lean_dec_ref(v_store_813_);
v___x_846_ = ((lean_object*)(l_Lake_Usage_readPlants___closed__3));
v_sz_847_ = lean_array_size(v_a_820_);
v___x_848_ = ((size_t)0ULL);
v___x_849_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_readPlants_spec__1(v_a_820_, v_sz_847_, v___x_848_, v___x_846_);
lean_dec(v_a_820_);
return v___x_849_;
}
}
}
}
else
{
lean_object* v_a_851_; lean_object* v___x_853_; uint8_t v_isShared_854_; uint8_t v_isSharedCheck_858_; 
lean_dec_ref(v_store_813_);
v_a_851_ = lean_ctor_get(v___x_819_, 0);
v_isSharedCheck_858_ = !lean_is_exclusive(v___x_819_);
if (v_isSharedCheck_858_ == 0)
{
v___x_853_ = v___x_819_;
v_isShared_854_ = v_isSharedCheck_858_;
goto v_resetjp_852_;
}
else
{
lean_inc(v_a_851_);
lean_dec(v___x_819_);
v___x_853_ = lean_box(0);
v_isShared_854_ = v_isSharedCheck_858_;
goto v_resetjp_852_;
}
v_resetjp_852_:
{
lean_object* v___x_856_; 
if (v_isShared_854_ == 0)
{
v___x_856_ = v___x_853_;
goto v_reusejp_855_;
}
else
{
lean_object* v_reuseFailAlloc_857_; 
v_reuseFailAlloc_857_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_857_, 0, v_a_851_);
v___x_856_ = v_reuseFailAlloc_857_;
goto v_reusejp_855_;
}
v_reusejp_855_:
{
return v___x_856_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_readPlants___boxed(lean_object* v_store_859_, lean_object* v_get_860_, lean_object* v_a_861_){
_start:
{
lean_object* v_res_862_; 
v_res_862_ = l_Lake_Usage_readPlants(v_store_859_, v_get_860_);
return v_res_862_;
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
