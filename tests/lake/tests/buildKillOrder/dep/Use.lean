import Plug

/-! A module whose compile loads the plugin's shared library: it builds only on the library of version 1. -/

def got : Nat := plug_version

theorem got_is_one : got = 1 := rfl
