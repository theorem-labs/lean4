import Lake
open Lake DSL

package probe

lean_lib Probe

#eval do
  let log ← IO.FS.Handle.mk "config-elaborations" .append
  log.putStrLn "elaborated"
