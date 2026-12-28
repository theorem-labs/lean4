import SimpModuleSummary.Twice

namespace SMI

@[simp] theorem t_zero : t 0 = 0 := rfl
@[simp] theorem t_u (n : Nat) : t n = u n := rfl
theorem u_zero : u 0 = 0 := rfl
@[simp] theorem u_one : u 1 = 1 := rfl
@[simp] theorem v_one : v 1 = 1 := rfl

@[instance] theorem e_zero : E 0 := ⟨rfl⟩
theorem e_one : E 1 := ⟨rfl⟩
@[instance 200] theorem e_two : E 2 := ⟨rfl⟩

end SMI
