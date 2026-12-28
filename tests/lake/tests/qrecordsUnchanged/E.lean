import Lean.Elab.Command
def fwd (n : Nat) : Nat := n + 1
run_cmd do Lean.logInfo m!"{(← Lean.getEnv).contains ``fwd.eq_1}"
#check fwd.eq_1
