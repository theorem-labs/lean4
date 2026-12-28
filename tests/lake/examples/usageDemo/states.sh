# The sources of the question-trace demo (`demo.sh`), written into the current directory: package `demo`, library
# `Demo` with the `module` files `Demo.N`, `Demo.A` and `Demo.B` and the plain file `Demo.C`, which opens `Demo` and
# refers to `helper`: `c` is `helper` once a `Demo.helper` exists, and `d` is 1 once `simp` proves `helper = "from N"`.

demo_w() {
  local f=$1
  shift
  mkdir -p "$(dirname "$f")"
  printf '%s\n' "$@" > "$f"
}

# Step 1: A, B (imports A), C (imports B).
demo_files() {
  demo_w lakefile.toml 'name = "demo"' 'defaultTargets = ["Demo"]' '[[lean_lib]]' 'name = "Demo"' 'globs = ["Demo.+"]'
  demo_w Demo/A.lean 'module' 'public def Demo.twice (n : Nat) : Nat := n + n'
  demo_w Demo/B.lean 'module' 'public import Demo.A' 'public def Demo.b : Nat := Demo.twice 2'
  demo_w Demo/C.lean 'import Demo.B' 'open Demo' \
    'def c : String := by first | exact helper | exact "no helper"' \
    'def d : Nat := by first | (suffices _h : helper = "from N" from 1; (simp); done) | exact 2' \
    '#eval c' '#eval d'
}

# Step 2: module N, with an unrelated definition (no compiler-table entry), and A imports it.
demo_n_unrelated() { demo_w Demo/N.lean 'module' 'public def Demo.unrelated : Nat := 7'; }
demo_a_imports_n() {
  demo_w Demo/A.lean 'module' 'public import Demo.N' 'public def Demo.twice (n : Nat) : Nat := n + n'
}

# Step 3: N declares `Demo.helper`, the name C's `helper` looked up and did not find. Its body is exposed so that step
# 4's exported theorem can unfold it; step 4 then differs from step 3 by the theorem alone.
demo_n_helper() {
  demo_w Demo/N.lean 'module' 'public def Demo.unrelated : Nat := 7' \
    '@[expose] public def Demo.helper : String := "from N"'
}

# Step 4: N adds a simp lemma that C's `simp` selects.
demo_n_simp() {
  demo_w Demo/N.lean 'module' 'public def Demo.unrelated : Nat := 7' \
    '@[expose] public def Demo.helper : String := "from N"' \
    '@[simp] public theorem Demo.helper_eq : Demo.helper = "from N" := rfl'
}
