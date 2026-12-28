import Lake.Build.Usage.Audit
/-! The sampled audit's check of a digest that a request demands of an import that it sends by path
(`Lake.Usage.demandsKeptBytes`, LINUX-2693): the build sends such an import with the digest of
the bytes that its key holds (`Lake.importRequestDigest`), and the client sends those bytes or nothing. The audit
accepts the request only if those are the bytes that the keep was decided on. Red on mutant m32-audit-accepts, which
accepts any digest.
-/
open Lean Lake Lake.Usage

/-- A SHA-256 in hex, 64 digits: a digest with fewer names no bytes (`RemoteExec.Digest.ofString?`). -/
def sha (c : Char) : String := String.ofList (List.replicate 64 c)

def digestJson (hash : String) (size := 7) : Json := toJson ({hash, size} : RemoteExec.Digest)

-- the bytes that the keep was decided on: accepted
#guard demandsKeptBytes (digestJson (sha 'a')) (sha 'a')
-- other bytes, of the same size or not: refused
#guard !demandsKeptBytes (digestJson (sha 'c')) (sha 'a')
#guard !demandsKeptBytes (digestJson (sha 'c') 8) (sha 'a')
-- a value that names no bytes: refused
#guard !demandsKeptBytes (Json.str (sha 'a')) (sha 'a')
#guard !demandsKeptBytes Json.null (sha 'a')
