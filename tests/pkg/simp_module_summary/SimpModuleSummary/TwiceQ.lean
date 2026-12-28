import SimpModuleSummary.Twice

namespace SMI

theorem t_zero : t 0 = 0 := rfl
theorem t_u (n : Nat) : t n = u n := rfl
@[simp] theorem u_zero : u 0 = 0 := rfl
@[simp] theorem u_one : u 1 = 1 := rfl
theorem v_one : v 1 = 1 := rfl

theorem e_zero : E 0 := ⟨rfl⟩
@[instance] theorem e_one : E 1 := ⟨rfl⟩
@[instance 100] theorem e_two : E 2 := ⟨rfl⟩

end SMI
