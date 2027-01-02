/-
Copyright (c) 2026 Lean FRO. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Sami Jawhar
-/
module

prelude
public import Init.System.IO
public import Lean.Data.Json
import Lake.Util.String
import Lean.Util.ModuleUsage.Basic
import Lean.Util.ToolchainDigest
import Init.Data.String.Length
import Init.Data.String.TakeDrop

/-! # SHA-256

SHA-256 as NIST FIPS 180-4 defines it, by the runtime's code, which names the artifacts of a remote
cache by their content, so that a reader can check the bytes it receives.
-/

open System

namespace Lake

/--
A SHA-256 digest: 64 lowercase hexadecimal digits, as `sha256sum` prints it. Only `sha256Bytes`,
`sha256File`, `Sha256.ofHex?` and `Sha256.ofBytesAt?` make one, so its digits are always well-formed.
-/
public structure Sha256 where
  private mk ::
  /-- The digest's 64 lowercase hexadecimal digits. -/
  hex : String
  deriving BEq

namespace Sha256

/-- The digest whose bytes, as the runtime's code gives them, are `b`. -/
def ofRaw (b : ByteArray) : Sha256 :=
  let digit (n : UInt8) : Char := Nat.digitChar n.toNat
  ⟨b.foldl (init := "") fun s x => (s.push (digit (x / 16))).push (digit (x % 16))⟩

/-- Whether `c` is a lowercase hexadecimal digit. -/
def isLowerHexDigit (c : Char) : Bool :=
  c.isDigit || c == 'a' || c == 'b' || c == 'c' || c == 'd' || c == 'e' || c == 'f'

/-- Parses a digest from its 64 lowercase hexadecimal digits. -/
public def ofHex? (s : String) : Option Sha256 :=
  if s.length == 64 && s.all isLowerHexDigit then some ⟨s⟩ else none

/-- The byte of the lowercase hexadecimal digit of value `n`, for `n < 16`. -/
@[inline] def hexDigit (n : UInt8) : UInt8 := if n < 10 then n + 48 else n + 87

/-- The digest whose 32 bytes stand at byte `i` of `b`, with the digits `ofRaw` gives those bytes; `none` where `b`
ends before they do. It writes the digits into one array of bytes, and makes no other string to check. -/
public def ofBytesAt? (b : ByteArray) (i : Nat) : Option Sha256 :=
  if i + 32 ≤ b.size then
    let digits := b.foldl (init := ByteArray.emptyWithCapacity 64) (start := i) (stop := i + 32) fun out x =>
      (out.push (hexDigit (x / 16))).push (hexDigit (x % 16))
    some ⟨String.fromUTF8! digits⟩
  else none

public instance : ToString Sha256 := ⟨Sha256.hex⟩

public instance : Lean.ToJson Sha256 := ⟨(Lean.toJson ·.hex)⟩

public protected def fromJson? (json : Lean.Json) : Except String Sha256 := do
  let s ← json.getStr?
  let some digest := ofHex? s
    | throw s!"expected a SHA-256 digest (64 lowercase hexadecimal digits), got {s.quote}"
  return digest

public instance : Lean.FromJson Sha256 := ⟨Sha256.fromJson?⟩

end Sha256

/--
SHA-256 digests of files, keyed by their paths (for the artifacts of a remote cache mapping,
`ArtifactDescr.relPath`). In JSON, it is an object from path to digest.
-/
public abbrev Sha256Map := Std.TreeMap String Sha256

/-- The SHA-256 digest of `b`. -/
public def sha256Bytes (b : ByteArray) : Sha256 :=
  .ofRaw (Lean.ModuleUsage.sha256 b)

/--
The SHA-256 digest of the file at `path` (the digest that `sha256sum` prints).
It reads the file in pieces of 1 MiB, to its end, so its memory use does not grow with the file.
-/
public def sha256File (path : FilePath) : IO Sha256 :=
  .ofRaw <$> Lean.Toolchain.fileSha256 path
