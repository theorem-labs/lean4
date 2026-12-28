import Lake
open Lake DSL

def configToArray (cfg? : Option String) : Array String :=
  if let some cfg := cfg? then cfg.splitOn " " |>.toArray else #[]

package hello where
  moreLeanArgs  := configToArray <| get_config? leanArgs
  weakLeanArgs  := configToArray <| get_config? weakLeanArgs
  moreLeancArgs := configToArray <| get_config? leancArgs
  weakLeancArgs := configToArray <| get_config? weakLeancArgs
  moreLinkArgs  := configToArray <| get_config? linkArgs
  weakLinkArgs  := configToArray <| get_config? weakLinkArgs

lean_lib Hello

lean_exe hello where
  root := `Main
