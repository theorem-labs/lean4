/-
Copyright (c) 2021 Mac Malone. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Mac Malone
-/
module

prelude
public import Lean.Data.Json
import Init.Data.Nat.Fold
meta import Init.Data.Nat.Fold
public import Lake.Util.String
public import Init.Data.String.Search
public import Init.Data.String.Extra
import Init.Data.Option.Coe

/-! # Lake Traces

This module defines Lake traces and associated utilities.
Traces are used to determine whether a Lake build artifact is *dirty*
(needs to be rebuilt) or is already *up-to-date*.
The primary type is `Lake.BuildTrace`.
-/

open System Lean

namespace Lake

--------------------------------------------------------------------------------
/-! ## Utilities -/
--------------------------------------------------------------------------------

public class CheckExists.{u} (i : Type u) where
  /-- Check whether there already exists an artifact for the given target info. -/
  checkExists : i → BaseIO Bool

export CheckExists (checkExists)

public instance : CheckExists FilePath where
  checkExists := FilePath.pathExists

--------------------------------------------------------------------------------
/-! ## Trace Abstraction -/
--------------------------------------------------------------------------------

public class ComputeTrace (α : Type u) (m : outParam $ Type v → Type w) (τ : Type v) where
  /-- Compute the trace of an object in its preferred monad. -/
  computeTrace : α → m τ

/-- Compute the trace of an object in a supporting monad. -/
@[inline] public def computeTrace [ComputeTrace α m τ] [MonadLiftT m n] (a : α) : n τ :=
  liftM <| ComputeTrace.computeTrace a

public class NilTrace.{u} (α : Type u) where
  /-- The nil trace. Should not unduly clash with a proper trace. -/
  nilTrace : α

export NilTrace (nilTrace)

public instance inhabitedOfNilTrace [NilTrace α] : Inhabited α := ⟨nilTrace⟩

public class MixTrace.{u} (α : Type u) where
  /-- Combine two traces. The result should be dirty if either of the inputs is dirty. -/
  mixTrace : α → α → α

export MixTrace (mixTrace)

section
variable [MixTrace τ] [NilTrace τ]

/-- Combine a `List` of traces (left-to-right). -/
public def mixTraceList (traces : List τ) : τ :=
  traces.foldl mixTrace nilTrace

/-- Combine an `Array` of traces (left-to-right). -/
public def mixTraceArray (traces : Array τ) : τ :=
  traces.foldl mixTrace nilTrace

variable [ComputeTrace α m τ]

/-- Compute the trace of each element of a `List` and combine them (left-to-right). -/
@[inline] public def computeListTrace [MonadLiftT m n] [Monad n] (as : List α) : n τ :=
  as.foldlM (fun ts t => return mixTrace ts (← computeTrace t)) nilTrace

public instance [Monad m] : ComputeTrace (List α) m τ := ⟨computeListTrace⟩

/-- Compute the trace of each element of an `Array` and combine them (left-to-right). -/
@[inline] public def computeArrayTrace [MonadLiftT m n] [Monad n] (as : Array α) : n τ :=
  as.foldlM (fun ts t => return mixTrace ts (← computeTrace t)) nilTrace

public instance [Monad m] : ComputeTrace (Array α) m τ := ⟨computeArrayTrace⟩
end

--------------------------------------------------------------------------------
/-! ## Hash Trace -/
--------------------------------------------------------------------------------

/-- A content hash. -/
-- TODO: Use a secure hash rather than the builtin Lean hash function.
public structure Hash where
  val : UInt64
  deriving Repr, DecidableEq

namespace Hash

public instance : Hashable Hash := ⟨Hash.val⟩

public def nil : Hash :=
  mk <| 1723 -- same as Name.anonymous

public instance : NilTrace Hash := ⟨nil⟩

/-- Constructs a hash with with the value `n`. This is not equivalent to the hash of `n`. -/
@[inline] public def ofNat (n : Nat) : Hash :=
  mk n.toUInt64

/-- Parse a hash from a JSON number. -/
public def ofJsonNumber? (n : JsonNumber) : Except String Hash :=
  if n.exponent = 0 && 0 ≤ n.mantissa then
    if h : n.mantissa.toNat < UInt64.size then
      return ⟨.ofNatLT n.mantissa.toNat h⟩
    else
      throw "number too big"
  else
    throw "number is not a natural"

/-- Parse a hash from a string of hexadecimal digits. Does no validation. -/
public def ofHex (s : String) : Hash :=
  mk <| s.utf8ByteSize.fold (init := 0) fun i h n =>
    let c := s.getUTF8Byte ⟨i⟩ h
    if c ≤ 57 then n*16 + (c - 48).toUInt64
    else if 97 ≤ c then n*16 + (c - 87).toUInt64 -- c - 'a' + 10 = (c - 87)
    else n*16 + (c - 55).toUInt64 -- c - 'A' + 10 = (c - 55)

-- sanity check
example : ofHex "0123456789" = ⟨0x0123456789⟩ ∧
  ofHex "abcdeF" = ⟨0xabcdef⟩ ∧ ofHex "ABCDEF" = ⟨0xABCDEF⟩ := by native_decide

/-- Parse a hash from a 16-digit string of hexadecimal digits. -/
public def ofHex? (s : String) : Option Hash :=
  if s.utf8ByteSize = 16 && isHex s then ofHex s else none

/-- Returns the hash as 16-digit lowercase hex string. -/
@[inline] public def hex (self : Hash) : String :=
  lowerHexUInt64 self.val

/-- Parse a hash from a string of decimal digits. -/
public def ofDecimal? (s : String) : Option Hash :=
  s.toNat?.map ofNat

@[inline] public def ofString? (s : String) : Option Hash :=
  ofHex? s

/-- Load a hash from a `.hash` file. -/
public def load? (hashFile : FilePath) : BaseIO (Option Hash) :=
  ofString? <$> IO.FS.readFile hashFile |>.catchExceptions fun _ => pure none

@[inline] public def mix (h1 h2 : Hash) : Hash :=
  mk <| mixHash h1.val h2.val

public instance : MixTrace Hash := ⟨mix⟩

@[inline] public protected def toString (self : Hash) : String :=
  self.hex

public instance : ToString Hash := ⟨Hash.toString⟩

/-- Hash of a value using its `Hashable` instance. -/
@[inline] public def ofHashable [Hashable α] (a : α) : Hash :=
  mix nil <| mk <| hash a -- same as Name.mkSimple

/-- Hash of a string (without line-ending normalization). -/
@[inline] public def ofString (str : String) : Hash :=
  ofHashable str

/-- Hash of a line-ending normalized string. -/
@[inline] public def ofText (str : String) : Hash :=
  ofString str.crlfToLf

/-- Hash of a sequence of bytes. -/
@[inline] public def ofByteArray (bytes : ByteArray) : Hash :=
  ofHashable bytes

@[inline, deprecated ofHashable +typeChanged (since := "2026-02-06")]
public def ofBool (b : Bool) : Hash  :=
  ofHashable b

@[inline] public protected def toJson (self : Hash) : Json :=
  toJson self.hex

public instance : ToJson Hash := ⟨Hash.toJson⟩

public protected def fromJson? (json : Json) : Except String Hash := do
  match json with
  | .str s =>
    unless isHex s do
      throw "invalid hash: expected hexadecimal string"
    unless s.utf8ByteSize = 16 do
      throw "invalid hash: expected hexadecimal string of length 16"
    return ofHex s
  | .num n => ofJsonNumber? n |>.mapError (s!"invalid hash: {·}")
  | _ => throw "invalid hash: expected string or number"

public instance : FromJson Hash := ⟨Hash.fromJson?⟩

end Hash

public class ComputeHash (α : Type u) (m : outParam $ Type → Type v)  where
  /-- Compute the hash of an object in its preferred monad. -/
  computeHash : α → m Hash

public instance [ComputeHash α m] : ComputeTrace α m Hash := ⟨ComputeHash.computeHash⟩

/-- Compute the hash of object `a` in a pure context. -/
@[inline] public def pureHash [ComputeHash α Id] (a : α) : Hash :=
  ComputeHash.computeHash a

/-- Compute the hash an object in an supporting monad. -/
@[inline] public def computeHash [ComputeHash α m] [MonadLiftT m n] (a : α) : n Hash :=
  liftM <| ComputeHash.computeHash a

public instance [Hashable α] : ComputeHash α Id := ⟨Hash.ofHashable⟩

/--
Compute the hash of a binary file.
Binary files are equivalent only if they are byte identical.
-/
public def computeBinFileHash (file : FilePath) : IO Hash :=
  Hash.ofByteArray <$> IO.FS.readBinFile file

public instance : ComputeHash FilePath IO := ⟨computeBinFileHash⟩

/--
Compute the hash of a text file.
Normalizes `\r\n` sequences to `\n` for cross-platform compatibility.
-/
public def computeTextFileHash (file : FilePath) : IO Hash :=
  Hash.ofText <$> IO.FS.readFile file

/--
A wrapper around `FilePath` that adjusts its `ComputeHash` implementation
to normalize `\r\n` sequences to `\n` for cross-platform compatibility.
-/
public structure TextFilePath where
  path : FilePath

public instance : Coe TextFilePath FilePath := ⟨(·.path)⟩
public instance : ComputeHash TextFilePath IO := ⟨(computeTextFileHash ·)⟩
public instance : ToString TextFilePath := ⟨(·.path.toString)⟩

/-- Compute the hash of a file. If `text := true`, normalize line endings. -/
@[inline] public def computeFileHash (file : FilePath) (text := false) : IO Hash :=
  if text then computeTextFileHash file else computeBinFileHash file

/-- Compute the hash of each element of an array and combine them (left-to-right). -/
@[inline] public def computeArrayHash [ComputeHash α m] [Monad m] (as : Array α) : m Hash :=
  computeArrayTrace as

public instance [ComputeHash α m] [Monad m] : ComputeHash (Array α) m := ⟨computeArrayHash⟩

--------------------------------------------------------------------------------
/-! ## Modification Time (MTime) Trace -/
--------------------------------------------------------------------------------

open IO.FS (SystemTime)

/-- A modification time (e.g., of a file). -/
@[expose] public def MTime := SystemTime

namespace MTime

public instance : OfNat MTime (nat_lit 0) := ⟨⟨0,0⟩⟩

public instance : BEq MTime := inferInstanceAs (BEq SystemTime)
public instance : Repr MTime := inferInstanceAs (Repr SystemTime)

public instance : Ord MTime := inferInstanceAs (Ord SystemTime)
public instance : LT MTime := ltOfOrd
public instance : LE MTime := leOfOrd
public instance : Min MTime := minOfLe
public instance : Max MTime := maxOfLe

public instance : NilTrace MTime := ⟨0⟩
public instance : MixTrace MTime := ⟨max⟩

end MTime

public class GetMTime (α : Type u) where
  /-- Return the modification time of an object. -/
  getMTime : α → IO MTime

export GetMTime (getMTime)
instance [GetMTime α] : ComputeTrace α IO MTime := ⟨getMTime⟩

/-- Return the modification time of a file recorded by the OS. -/
@[inline] public def getFileMTime (file : FilePath) : IO MTime :=
  return (← file.metadata).modified

public instance : GetMTime FilePath := ⟨getFileMTime⟩
public instance : GetMTime TextFilePath := ⟨(getFileMTime ·.path)⟩

/--
Check if `info` is up-to-date using modification time.
That is, check if the info is newer than `self`.
-/
@[specialize] public def MTime.checkUpToDate
  [GetMTime i] (info : i) (self : MTime)
: BaseIO Bool := do
  match (← getMTime info |>.toBaseIO) with
  | .ok mtime => return self < mtime
  | .error _ => return false

--------------------------------------------------------------------------------
/-! ## Lake Build Trace -/
--------------------------------------------------------------------------------

/-- An input selected by a file or directory target, not a trace caption. -/
public inductive StagedInput
  | file (path : FilePath) (executable : Bool)
  | directory (path : FilePath) (files : Array (FilePath × Bool))
  deriving Repr

/-- Trace used for common Lake targets. Combines `Hash` and `MTime`. -/
public structure BuildTrace where
  caption : String := ""
  inputs : Array BuildTrace := #[]
  stagedInput? : Option StagedInput := none
  /-- Whether `hash` is a mix (`BuildTrace.mix`), also where the trace has dropped its inputs. -/
  mixed : Bool := false
  /-- For a mixed trace that has a file's path as its caption: the file's content hash, if the trace's maker gave it. -/
  fileHash? : Option Hash := none
  hash : Hash
  mtime : MTime
  deriving Repr

namespace BuildTrace

/-- Sets the caption of the trace. -/
@[inline] public def withCaption (caption : String) (self : BuildTrace) : BuildTrace :=
  {self with caption}

/--
Clear the inputs of the build trace.
This is used to remove unnecessary repetition of trace trees across multiple trace files.
-/
@[inline] public def withoutInputs (self : BuildTrace) : BuildTrace :=
  {self with inputs := #[]}

@[inline] public def ofHash (hash : Hash) (caption := "<hash>") : BuildTrace :=
  {caption, hash, mtime := 0}

public instance : Coe Hash BuildTrace := ⟨ofHash⟩

@[inline] public def ofMTime (mtime : MTime) (caption := "<mtime>") : BuildTrace :=
  {caption, hash := Hash.nil, mtime}

public instance : Coe MTime BuildTrace := ⟨ofMTime⟩

public def nil (caption := "<nil>")  : BuildTrace :=
  {caption, hash := Hash.nil, mtime := 0}

public instance : NilTrace BuildTrace := ⟨nil⟩

@[specialize] public def compute
  [ToString α] [ComputeHash α m] [MonadLiftT m IO] [GetMTime α] (info : α)
: IO BuildTrace :=
  return {
    caption := toString info
    hash := ← computeHash info
    mtime := ← getMTime info
  }

public instance
  [ToString α] [ComputeHash α m] [MonadLiftT m IO] [GetMTime α]
: ComputeTrace α IO BuildTrace := ⟨compute⟩

public def mix (t1 t2 : BuildTrace) : BuildTrace where
  caption := t1.caption
  inputs := t1.inputs.push t2
  stagedInput? := t1.stagedInput?
  mixed := true
  hash := Hash.mix t1.hash t2.hash
  mtime := max t1.mtime t2.mtime

public instance : MixTrace BuildTrace := ⟨mix⟩

/--
The content hash of `file`, if `t` is the file's own trace: its caption is the file's path, and it either mixes nothing
(`Artifact.trace`, `compute`) or says the hash (`fileHash?`, as an `input_file` target's, which mixes the configured path).
A trace of the file that mixes something else gives none, whether or not it still has its inputs.
-/
public def ownHash? (t : BuildTrace) (file : FilePath) : Option Hash :=
  if t.caption != file.toString then none
  else if t.mixed then t.fileHash?
  else some t.hash

/--
`t`, a mix of its inputs onto a nil trace (`BuildTrace.mix` from `BuildTrace.nil`, as a job's trace and a collection's
are), mixed again with `inputs` in their place; `none` if `inputs` has another size or `t` is no such mix of its own
inputs (its inputs were dropped, `BuildTrace.withoutInputs`, or mixed onto another trace).
-/
public def withInputs? (t : BuildTrace) (inputs : Array BuildTrace) : Option BuildTrace :=
  let remix (ins : Array BuildTrace) := ins.foldl (·.mix ·) (BuildTrace.nil t.caption)
  if inputs.size == t.inputs.size && (remix t.inputs).hash == t.hash then
    some {remix inputs with stagedInput? := t.stagedInput?}
  else none

/-- `t` mixed again with `u` in place of its input at `i` (`BuildTrace.withInputs?`). -/
public def withInput? (t : BuildTrace) (i : Nat) (u : BuildTrace) : Option BuildTrace :=
  if i < t.inputs.size then t.withInputs? (t.inputs.set! i u) else none

/-- `t` mixed again with each input whose hash `hashes` gives (in order) taking that hash (`BuildTrace.withInputs?`);
`t` itself when `hashes` gives none. -/
public def withHashes? (t : BuildTrace) (hashes : Array (Option Hash)) : Option BuildTrace :=
  if hashes.all (·.isNone) then some t
  else if t.inputs.size != hashes.size then none
  else t.withInputs? <| (t.inputs.zip hashes).map fun (u, hash?) => hash?.elim u fun hash => {u with hash}

/--
Check if the info is up-to-date using a hash.
That is, check that info exists and its input hash matches this trace's hash.
-/
@[specialize] public def checkAgainstHash [CheckExists i]
(info : i) (hash : Hash) (self : BuildTrace) : BaseIO Bool :=
  pure (hash == self.hash) <&&> checkExists info

/--
Check if the info is up-to-date using modification time.
That is, check if the info is newer than this input trace's modification time.
-/
@[inline] public def checkAgainstTime
  [GetMTime i] (info : i) (self : BuildTrace)
: BaseIO Bool := do
  self.mtime.checkUpToDate info

public partial def stagedInputs (t : BuildTrace) (out : Array StagedInput := #[]) :
    Array StagedInput :=
  let out := if let some input := t.stagedInput? then out.push input else out
  t.inputs.foldl (fun acc child => child.stagedInputs acc) out

/--
`t` without its inputs (`withoutInputs`), but with a leaf for each file or directory that they stage for a service
compile (`stagedInputs`), with no hash and no time of its own, so `t`'s hash and time stay the same. A registered job's
trace drops its inputs (`JobState.renew`): without the leaves, a custom target that mixes two input jobs would keep
only the first one's staged file (`BuildTrace.mix` keeps the staged input of its first trace), and a compile that
reads the other would run on the service without it (`Lake.Module.remoteNeeds`).
-/
public def withoutInputsKeepingStaged (t : BuildTrace) : BuildTrace :=
  {t with inputs := t.inputs.foldl (init := #[]) fun acc child =>
    child.stagedInputs.foldl (init := acc) fun acc input =>
      acc.push {caption := "staged", stagedInput? := some input, hash := Hash.nil, mtime := 0}}

end BuildTrace
