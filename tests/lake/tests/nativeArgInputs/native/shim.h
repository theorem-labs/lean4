#include <lean/lean.h>
static inline lean_object * shim_add(b_lean_obj_arg a, b_lean_obj_arg b) { return lean_nat_add(a, b); }
#define lean_nat_add shim_add
