#!/usr/bin/env bash
# The usage decision's refusals (LINUX-2693 step 2): a module whose store entry is missing a part or holds another
# module's, or whose trace has a flag, compiles again; so does one whose closure loses a module it names, or for which a
# new declaration shadows a name it resolved, or which read data that changed through one of the paths the cases after
# `rf_shadow` name (each is described in ../usageCutoffCompiled/reads.sh). A module whose import lost its contribution
# record, whose index names a sibling's entry, whose import's contribution record is stale, or whose resource is
# renamed compiles again too (the cases from `rf_closure_row`). Each `*_control` case keeps its module after a similar
# edit, so each refusal is what makes its case compile.
export CASES=${CASES:-"rf_control rf_no_keys rf_no_trace rf_no_index rf_no_contrib rf_foreign_keys rf_foreign_trace
  rf_foreign_entry
  rf_foreign_olean rf_noskip rf_noskip_control
  rf_closure_loss rf_shadow rf_found_binder rf_found_binder_control rf_found_reached rf_tag_direct
  rf_tag_direct_control rf_init_attr rf_table_hint rf_table_hint_control rf_outlevel rf_pos_only rf_pos_content
  rf_async_proof rf_worker_read rf_closure_order rf_closure_order_control rf_init_state rf_import_read
  rf_import_read_control rf_import_throw rf_import_throw_control rf_import_entry rf_import_entry_control
  rf_import_entries_raw rf_import_entries_raw_control rf_replay_filter rf_replay_filter_control rf_init_new
  rf_init_new_control rf_nskey
  rf_nskey_owned rf_nskey_control rf_modstate rf_modstate_control rf_allentries rf_allentries_control rf_specentries
  rf_specentries_control rf_owntable rf_owntable_control rf_hb_caught rf_hb_caught_control
  rf_closure_row rf_closure_row_unread rf_closure_row_control rf_sibling_record rf_sibling_record_olean
  rf_sibling_record_identity rf_stale_iface rf_stale_iface_unread rf_stale_iface_control rf_resource_rename
  rf_resource_rename_import"}
source ../usageCutoffCompiled/harness.sh
