import Lean

/-!
Code outside `Lean.Environment` and `Lean.ConstTrie` cannot read what a `SealedData` holds except through a recording
reader (LINUX-2693). `ModuleData.entriesSealed` is a public field, so such code can still build a `ModuleData`
(`entriesSealed := .mk xs`, where stock r24 wrote `entries := xs`), and it reads the entries only through the
recording `ModuleData.entries`.

Each `reject` term must fail to elaborate, each `accept` term must elaborate: the accepted terms show that the check
tells the two apart. `unsafeCast` is out of scope: it reinterprets any value.
-/

open Lean Elab Command Term

/-- Whether the term `input` elaborates without errors. Its messages are dropped. -/
def elaborates (input : String) : CommandElabM Bool := do
  let .ok stx := Parser.runParserCategory (← getEnv) `term input
    | throwError "parse error: {input}"
  liftTermElabM do
    let saved := (← getThe Core.State).messages
    modifyThe Core.State fun s => { s with messages := {} }
    let ok ← try
        let e ← elabTerm stx none
        synthesizeSyntheticMVarsNoPostponing
        let e ← instantiateMVars e
        pure (!e.hasSyntheticSorry && !(← getThe Core.State).messages.hasErrors)
      catch _ => pure false
    modifyThe Core.State fun s => { s with messages := saved }
    return ok

elab "#seal " kind:ident label:str input:str : command => do
  let ok ← elaborates input.getString
  match kind.getId, ok with
  | `accept, true => IO.println s!"accepted: {label.getString}"
  | `reject, false => IO.println s!"rejected: {label.getString}"
  | `accept, false => throwError "does not elaborate: {label.getString}: {input.getString}"
  | `reject, true => throwError "elaborates, so the seal does not hold: {label.getString}: {input.getString}"
  | _, _ => throwError "kind is accept or reject"

#seal accept "the recording reader" "fun (md : Lean.ModuleData) => md.entries"
#seal accept "the sealed field" "fun (md : Lean.ModuleData) => md.entriesSealed"
#seal accept "building a ModuleData, stock `entries := xs`"
  "fun (md : Lean.ModuleData) (xs : Array (Lean.Name × Array Lean.EnvExtensionEntry)) =>
    { md with entriesSealed := .mk xs }"
#seal accept "withEntries" "fun (md : Lean.ModuleData) xs => md.withEntries xs"

#seal reject "SealedData.get" "fun (s : Lean.SealedData Nat) => Lean.SealedData.get s"
#seal reject "s.get" "fun (s : Lean.SealedData Nat) => s.get"
#seal reject "anonymous constructor pattern" "fun (s : Lean.SealedData Nat) => (match s with | ⟨x⟩ => x : Nat)"
#seal reject "SealedData.mk pattern" "fun (s : Lean.SealedData Nat) => (match s with | .mk x => x : Nat)"
#seal reject "numbered projection" "fun (s : Lean.SealedData Nat) => (s.1 : Nat)"
#seal reject "Subtype projection" "fun (s : Lean.SealedData Nat) => (s.val : Nat)"
#seal reject "casesOn" "fun (s : Lean.SealedData Nat) => (Lean.SealedData.casesOn s fun x => x : Nat)"
#seal reject "rec" "fun (s : Lean.SealedData Nat) => (Lean.SealedData.rec (fun x => x) s : Nat)"
#seal reject "cases tactic" "fun (s : Lean.SealedData Nat) => (by cases s with | _ x => exact x : Nat)"
#seal reject "the type as its value" "fun (s : Lean.SealedData Nat) => (s : Nat)"
#seal reject "delta" "fun (s : Lean.SealedData Nat) => (by delta Lean.SealedData at s; exact s : Nat)"
#seal reject "unfold" "fun (s : Lean.SealedData Nat) => (by unfold Lean.SealedData at s; exact s.1 : Nat)"
#seal reject "SealedDataImpl" "fun (s : Lean.SealedData Nat) => (s : (Lean.SealedDataImpl Nat).type)"
#seal reject "the field's get" "fun (md : Lean.ModuleData) => md.entriesSealed.get"
#seal reject "structure pattern"
  "fun (md : Lean.ModuleData) =>
    (match md with | { entriesSealed := ⟨xs⟩, .. } => xs : Array (Lean.Name × Array Lean.EnvExtensionEntry))"
#seal reject "ModuleData.entriesRaw" "fun (md : Lean.ModuleData) => Lean.ModuleData.entriesRaw md"
#seal reject "EnvironmentHeader.moduleDataSealed" "fun (h : Lean.EnvironmentHeader) => h.moduleDataSealed"
#seal reject "ImportedConsts.root" "fun (t : Lean.ImportedConsts Nat) => t.root"
