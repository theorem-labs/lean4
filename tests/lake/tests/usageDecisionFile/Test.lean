import Lake.Build.Usage.DecisionFile
import Lake.Build.Usage.Messages
import Lake.Build.Usage.Audit
/-! A build's decision file as an audit reads it (`Lake.Usage.DecisionFile.ofBytes`), what the pilot of the messages'
comparison would report (`Lake.Usage.judgeMessages`), and what three fresh compiles say of a keep
(`Lake.Usage.SampleOutcome.ofThree`, `Lake.Usage.SampleCounts`), on made-up files and results: every line is accounted for, a
bad line costs only itself, and two builds in one file stay two. -/
open Lean Lake Lake.Usage

instance : Inhabited BuildDecisions := ⟨{build := ""}⟩

def h (s : String) : Sha256 := sha256Bytes s.toUTF8

def route (runtime : String) (probed := true) (memory := "std") : DecisionRoute :=
  .service "grpc://host:1" (Json.mkObj [("memory", .str memory)]) (h "launcher") (h runtime) probed

/-- A build's line for `module`: a keep of the entry `entry?`, or a compile. -/
def line (build : String) (module : Name) (entry? : Option String) (route? : Option DecisionRoute := some .here)
    (question? : Option String := none) : String :=
  let r : DecisionRecord := match entry? with
    | some e => {
        module, identity := none, verdict := some "keep", entry := some (h e), compile := some (h "binding")
        store := some .here
        writer := some {writer := "lake", build := some "b0", commit := none, createdAt := "2026-12-29T00:00:00Z"}}
    | none => {module, identity := none, verdict := some "compile", rule := some .noEntry}
  {r with build := some build, route := route?, question := question?}.line

def read (lines : List String) (last := "\n") : DecisionFile :=
  DecisionFile.ofBytes ("\n".intercalate lines ++ last).toUTF8

def keepsOf (f : DecisionFile) : List (String × List (String × Nat)) :=
  f.builds.toList.map fun b => (b.build, (b.keeps.toList.map fun (n, l) => (n.toString, l.line)))

def badLines (f : DecisionFile) : List Nat := f.unreadable.toList.map (·.1)

def a := line "1" `T.A (some "a")
def b := line "1" `T.B (some "b")

-- a whole file, with and without its last newline
#guard keepsOf (read [a, b]) == [("1", [("T.A", 1), ("T.B", 2)])] && badLines (read [a, b]) == []
#guard keepsOf (read [a, b] "") == keepsOf (read [a, b]) && badLines (read [a, b] "") == []
#guard keepsOf (DecisionFile.ofBytes .empty) == [] && badLines (DecisionFile.ofBytes .empty) == []

-- a torn last line, and a torn line between two whole ones: the keeps on every other line stay
#guard keepsOf (read [a, b, (b.take 40).toString] "") == [("1", [("T.A", 1), ("T.B", 2)])]
#guard badLines (read [a, b, (b.take 40).toString] "") == [3]
#guard keepsOf (read [a, (b.take 40).toString, b]) == [("1", [("T.A", 1), ("T.B", 3)])]
#guard badLines (read [a, (b.take 40).toString, b]) == [2]

-- a line cut inside a character: the file is split into lines before any is decoded
def cut : ByteArray :=
  let bytes := (line "1" `T.A none (question? := some "x →")).toUTF8
  let i := (bytes.data.findIdx? (· == 0xE2)).get!
  a.toUTF8 ++ "\n".toUTF8 ++ bytes.extract 0 (i + 1) ++ "\n".toUTF8 ++ b.toUTF8 ++ "\n".toUTF8
#guard keepsOf (DecisionFile.ofBytes cut) == [("1", [("T.A", 1), ("T.B", 3)])]
#guard (DecisionFile.ofBytes cut).unreadable == #[(2, "it is not UTF-8")]

-- another version, another shape and a line of no build are unreadable, each with its reason; neighbours with one
-- reason are one range for people
def v1 := a.replace "\"v\":3" "\"v\":1"
#guard badLines (read [v1, v1, b, a.replace "\"build\":\"1\"" "\"build\":null", a.replace "\"route\"" "\"rout\""]) == [1, 2, 4, 5]
#guard (read [v1, v1, b]).unreadableText.map (·.takeWhile (· != ':') |>.toString) == #["lines 1 to 2 cannot be read"]
#guard keepsOf (read [v1, v1, b]) == [("1", [("T.B", 3)])]
#guard badLines (read [a, "", b]) == [2]

-- a module's last decision counts, in its own build only: another build's compile takes no keep away
#guard keepsOf (read [a, line "1" `T.A none]) == [("1", [])]
#guard keepsOf (read [a, line "2" `T.A none, line "2" `T.B (some "b")]) == [("1", [("T.A", 1)]), ("2", [("T.B", 3)])]

-- the lines name one decision each: two keeps of one entry have two names
#guard ((read [a, line "2" `T.A (some "a")]).builds.map fun b => (b.keeps.find? `T.A).map (·.sha256)).toList.eraseDups.length == 2
#guard ((read [a]).builds[0]!.keeps.find? `T.A).map (·.sha256) == some (h a)

-- the runtimes to try for a module: its own line's, then each other one of the build, whatever its worker selector
def pinned := (read [line "1" `T.A none (some (route "r1")), line "1" `T.B none (some (route "r2")),
  line "1" `T.C (some "c") (some (route "r1" (memory := "large"))), line "2" `T.D none (some (route "r3"))]).builds[0]!
#guard pinned.runtimes `T.A == #[h "r1", h "r2"]
#guard pinned.runtimes `T.B == #[h "r2", h "r1"]
#guard pinned.runtimes `T.UpToDate == #[h "r1", h "r2"]
#guard ((read [a]).builds[0]!.runtimes `T.A).isEmpty

/-! What a comparison would report -/

def result (olean messages : String) (exit : UInt32 := 0) : MessagesResult :=
  #[("olean", some (h olean)), ("messages", some (h messages)), exitPart exit]

def kept := result "o" "670"
#guard judgeMessages kept kept none == ("same", #[])
#guard judgeMessages kept (result "o" "671") none == ("unconfirmed", #["messages"])
-- the messages alone, and with a part
#guard judgeMessages kept (result "o" "671") (some (result "o" "671", result "o" "671")) == ("confirmed", #["messages"])
#guard messagesClass "confirmed" #["messages"] == "confirmed on messages alone"
#guard judgeMessages kept (result "p" "671") (some (result "p" "671", result "p" "671")) == ("confirmed", #["olean", "messages"])
#guard messagesClass "confirmed" #["olean", "messages"] == "confirmed"
-- a fine clock: every compile prints something else
#guard judgeMessages kept (result "o" "1") (some (result "o" "2", result "o" "3")) == ("nondeterministic", #["messages"])
-- the two more agree with the kept result, or differ from it only where the first did not
#guard judgeMessages kept (result "o" "671") (some (kept, kept)) == ("nondeterministic", #["messages"])
#guard judgeMessages kept (result "p" "670") (some (result "o" "671", result "o" "671")) == ("nondeterministic", #["olean", "messages"])
-- one part stays wrong while another varies: every part that varied is named
#guard (judgeMessages kept (result "p" "1") (some (result "p" "2", result "p" "3"))).1 == "nondeterministic"
-- two failures agree only when they ended and printed the same
#guard judgeMessages kept (result "o" "e" 1) (some (result "o" "e" 1, result "o" "e" 1)) == ("confirmed", #["messages", "exit"])
#guard (judgeMessages kept (result "o" "e" 1) (some (result "o" "e" 1, result "o" "f" 1))).1 == "nondeterministic"
-- a part that only one result has is a difference, and silence is a result
#guard judgeMessages kept #[("messages", some (h "670")), exitPart 0] none == ("unconfirmed", #["olean"])
#guard (canonicalMessages {}).size == 2
-- why messages differ, as far as the evidence says
#guard messagesCause? "same" #[] true == none
#guard messagesCause? "confirmed" #["olean"] false == none
#guard messagesCause? "confirmed" #["messages"] true == some messageCauseUnknown
#guard messagesCause? "nondeterministic" #["messages"] true == some "each compile prints something else"
#guard messagesCause? "confirmed" #["messages"] false == some "its keep replayed what the compile of its entry did not print"

/-! Which failed compile is Lean's rejection of the source -/

def streams (stdout stderr : String) (exit : UInt32 := 1) : LeanStreams := {stdout := stdout.toUTF8, stderr := stderr.toUTF8, exit}
def said (severity : MessageSeverity) (file := "./T.lean") (data := "x") (endPos : Option Position := none) : String :=
  (toJson ({fileName := file, pos := ⟨1, 0⟩, endPos, severity, data, kind := .anonymous} : SerialMessage)).compress

#guard (streams (said .error) "").rejects "./T.lean"
#guard (streams ("raw line\n" ++ said .warning ++ "\n" ++ said .error ++ "\n") "").rejects "./T.lean"
-- a warning, an error on another file, and what `lean` says on its standard error are none
#guard !(streams (said .warning) "error: error loading library, libkid.so: cannot open shared object file\n").rejects "./T.lean"
#guard !(streams (said .error (file := "./U.lean")) "").rejects "./T.lean"
#guard !(streams "" "error: failed to write './T.olean': No space left on device\n").rejects "./T.lean"
-- a file that did not load, which Lean reports on the header of the source; an import that it refuses is one
#guard !(streams (said .error (data := "error loading library, libkid.so: cannot open shared object file")) "").rejects "./T.lean"
#guard !(streams (said .error (data := "error loading plugin, initializer not found 'initialize_T'")) "").rejects "./T.lean"
#guard !(streams (said .error (data := "failed to read file 'A.olean', invalid header")) "").rejects "./T.lean"
#guard !(streams (said .error (data := "object file 'A.olean' of module A does not exist")) "").rejects "./T.lean"
-- the same text from a command that loads a file itself
#guard (streams (said .error (data := "object file 'A.olean' of module A does not exist") (endPos := some ⟨1, 5⟩)) "").rejects "./T.lean"
#guard (streams (said .error (data := "import C failed, environment already contains 'tc' from B")) "").rejects "./T.lean"
#guard (streams (said .error (data := "error loading library, x") ++ "\n" ++ said .error) "").rejects "./T.lean"
#guard (streams "" "\nerror: full\nmore").ending == "exit code 1: error: full"
#guard (streams (said .warning ++ "\n" ++ said .error (data := "no library\nmore")) "").ending == "exit code 1: no library"
#guard (streams "" "" 7).ending == "exit code 7: it printed nothing"

/-! What three fresh compiles say of a keep -/

def made (olean messages : String) : CompileResult := .ok #[("olean", some (h olean)), ("messages", some (h messages))]
def rejected (said : String) : CompileResult := .error {ending := "exit code 1", exit := 1, messages := said.toUTF8}

def three (r1 r2 r3 : CompileResult) (parts := #["olean", "messages"]) : String × Array String :=
  match SampleOutcome.ofThree parts (made "o" "670") r1 r2 r3 with
  | .confirmed ps .. => ("confirmed", ps)
  | .nondeterministic ps => ("nondeterministic", ps)
  | o => (o.verdict, #[])

-- the two more agree on a file and differ there from the keep, and no fresh compile gave the keep's file: the first gave
-- the same as they, or a third one
#guard three (made "p" "670") (made "p" "670") (made "p" "670") == ("confirmed", #["olean"])
#guard three (made "q" "670") (made "p" "670") (made "p" "670") == ("confirmed", #["olean"])
#guard three (made "p" "671") (made "p" "671") (made "p" "671") == ("confirmed", #["olean", "messages"])
-- a message that is another one in every compile hides no wrong file
#guard three (made "p" "1") (made "p" "2") (made "p" "3") == ("confirmed", #["olean"])
-- the first gives the kept olean, and the two more agree on another: a result that a fresh compile gives is no wrong
-- keep. Nondeterministic, named on the olean and on the messages, which vary too (before: confirmed on the olean)
#guard three (made "o" "1") (made "p" "2") (made "p" "3") == ("nondeterministic", #["olean", "messages"])
-- a first compile that rejects the source gave no file, so the olean the two more agree on is confirmed
#guard three (rejected "x") (made "p" "670") (made "p" "670") == ("confirmed", #["olean"])
-- the same rule for a rejection: the first gave every file of the keep and printed other messages, and the two more
-- reject the source alike. A fresh compile gave the keep's files, so this is no wrong keep (before: confirmed on exit,
-- which turned the cutoff off)
#guard three (made "o" "1") (rejected "x") (rejected "x") == ("nondeterministic", #["exit"])
-- the control: the first gave another olean, so no fresh compile gave the keep's file, and the rejection is confirmed
#guard three (made "p" "1") (rejected "x") (rejected "x") == ("confirmed", #["exit"])
-- and the messages theirs: beside an olean that no fresh compile gave as kept, the messages the two more agree on are
-- confirmed too, whatever the first printed
#guard three (made "p" "670") (made "p" "671") (made "p" "671") == ("confirmed", #["olean", "messages"])
-- they differ from each other on a file, also when one gives what the keep holds; or both do, and the first did not
#guard three (made "p" "670") (made "p" "670") (made "o" "670") == ("nondeterministic", #["olean"])
#guard three (made "p" "670") (made "o" "670") (made "p" "670") == ("nondeterministic", #["olean"])
#guard three (made "p" "670") (made "o" "670") (made "o" "670") == ("nondeterministic", #["olean"])
-- the messages alone: confirmed, another one in every compile, and the keep's own in one or both of the two more
#guard three (made "o" "671") (made "o" "671") (made "o" "671") == ("messagesConfirmed", #[])
#guard three (made "o" "1") (made "o" "2") (made "o" "3") == ("nondeterministic", #["messages"])
#guard three (made "o" "671") (made "o" "671") (made "o" "670") == ("nondeterministic", #["messages"])
#guard three (made "o" "671") (made "o" "670") (made "o" "670") == ("nondeterministic", #["messages"])
-- a source that Lean rejects: in both places with one message, with two, and in one place
#guard three (rejected "x") (rejected "x") (rejected "x") == ("confirmed", #["exit"])
#guard three (rejected "x") (rejected "x") (rejected "y") == ("nondeterministic", #["exit"])
#guard three (rejected "x") (rejected "x") (made "o" "670") == ("nondeterministic", #["exit"])
-- messages that cannot be read are no part of the comparison
#guard three (made "p" "1") (made "p" "2") (made "p" "3") (parts := #["olean"]) == ("confirmed", #["olean"])
-- a wrong olean that the two more agree on, beside an ilean that is another one in every compile: confirmed on the olean,
-- and the ilean is named beside it
def made3 (olean ilean messages : String) : CompileResult :=
  .ok #[("olean", some (h olean)), ("ilean", some (h ilean)), ("messages", some (h messages))]
def ofThree3 (r1 r2 r3 : CompileResult) : SampleOutcome :=
  SampleOutcome.ofThree #["olean", "ilean", "messages"] (made3 "o" "i" "670") r1 r2 r3
def wrongBesideUnstable := ofThree3 (made3 "p" "i1" "670") (made3 "p" "i2" "670") (made3 "p" "i3" "670")
#guard (wrongBesideUnstable.verdict, wrongBesideUnstable.detail) == ("confirmed", toJson #["olean"])
#guard ((SampledModule.toJson {module := `M, outcome := wrongBesideUnstable, keep? := none, digests := #[]}).getObjVal?
  "unstable").toOption == some (toJson #["ilean"])
-- the control: the olean is the kept one and the ilean alone varies: nondeterministic on the ilean
def unstableAlone := ofThree3 (made3 "o" "i1" "670") (made3 "o" "i2" "670") (made3 "o" "i3" "670")
#guard (unstableAlone.verdict, unstableAlone.detail) == ("nondeterministic", toJson #["ilean"])
-- the first gives the kept olean beside an ilean that varies, and the two more agree on another olean: no wrong keep,
-- since a fresh compile gave the kept olean. Nondeterministic on the olean and the ilean, and never a disable
def firstGaveKept := ofThree3 (made3 "o" "i1" "670") (made3 "p" "i2" "670") (made3 "p" "i3" "670")
#guard (firstGaveKept.verdict, firstGaveKept.detail) == ("nondeterministic", toJson #["olean", "ilean"])
-- the first gives a third olean: no fresh compile gave the kept one, so it stays confirmed, with the ilean named
def firstThird := ofThree3 (made3 "q" "i1" "670") (made3 "p" "i2" "670") (made3 "p" "i3" "670")
#guard (firstThird.verdict, firstThird.detail) == ("confirmed", toJson #["olean"])
#guard ((SampledModule.toJson {module := `M, outcome := firstThird, keep? := none, digests := #[]}).getObjVal?
  "unstable").toOption == some (toJson #["ilean"])
-- the first gives the kept olean beside another ilean, and the two more agree on that ilean and on another olean: no
-- fresh compile gave the kept ilean, so it is a wrong keep, and the olean beside it, which the first gave as kept,
-- hides it not. Confirmed on the ilean, with the olean named beside it
def wrongBesideGave := ofThree3 (made3 "o" "i1" "670") (made3 "p" "i1" "670") (made3 "p" "i1" "670")
#guard (wrongBesideGave.verdict, wrongBesideGave.detail) == ("confirmed", toJson #["ilean"])
#guard ((SampledModule.toJson {module := `M, outcome := wrongBesideGave, keep? := none, digests := #[]}).getObjVal?
  "unstable").toOption == some (toJson #["olean"])
-- the same where the first gives a third ilean: the two more agree on an ilean that differs from the keep's and from
-- the first's. Still no fresh compile gave the kept ilean: confirmed on it, with the olean named beside it
def wrongBesideGaveThird := ofThree3 (made3 "o" "i1" "670") (made3 "p" "i2" "670") (made3 "p" "i2" "670")
#guard (wrongBesideGaveThird.verdict, wrongBesideGaveThird.detail) == ("confirmed", toJson #["ilean"])
#guard ((SampledModule.toJson {module := `M, outcome := wrongBesideGaveThird, keep? := none, digests := #[]}).getObjVal?
  "unstable").toOption == some (toJson #["olean"])
-- one of the two more rejects the source and the other makes a wrong olean: they agree on no file
#guard three (made "p" "670") (made "p" "670") (rejected "x") == ("nondeterministic", #["exit"])

def counts (os : List SampleOutcome) : SampleCounts :=
  let sampled : List SampledModule := os.zipIdx.map fun (outcome, i) => {module := .mkSimple s!"M{i}", outcome, keep? := none, digests := #[]}
  .of os.length os.length sampled.toArray

#guard ((counts [.same]).verdict, (counts [.same]).exitCode) == ("pass", 0)
-- a keep confirmed on its messages alone is compared, differs on no file, is named, and stops a pass
def alone := counts [.same, .messagesConfirmed]
#guard (alone.verdict, alone.exitCode, alone.recompiled, alone.differ, alone.short) == ("messagesConfirmed", 7, 2, 0, false)
#guard alone.line == "usage audit: 2 kept modules recompiled, 0 differ, 0 stale, 0 not comparable; confirmed on messages alone: 1 (M1)"
-- it is graver than a nondeterministic module, which counts as different only when its files are
#guard (counts [.messagesConfirmed, .nondeterministic #["olean"]]).exitCode == 7
#guard (counts [.messagesConfirmed, .nondeterministic #["olean"]]).differ == 1
#guard ((counts [.nondeterministic #["messages"]]).exitCode, (counts [.nondeterministic #["messages"]]).differ) == (6, 0)
-- an unconfirmed difference is never a pass, and only a confirmed one is graver
def leftOpen := counts [.same, .unconfirmed #["olean"] "why" false]
#guard (leftOpen.verdict, leftOpen.exitCode, leftOpen.unconfirmed) == ("UNKNOWN", 2, #[`M1])
#guard leftOpen.line == "usage audit: UNKNOWN: compared 1 of 2 kept modules (0 stale, 0 not comparable, 0 differ); difference found, not confirmed: 1 (M1)"
#guard (counts [.confirmed #["olean"], .unconfirmed #["olean"] "why" false]).exitCode == 1
#guard (counts [.unconfirmed #["messages"] "why" true]).verdict == "UNKNOWN"
#guard (counts [.stale "why", .same]).verdict == "UNKNOWN"
-- the wrong olean beside an ilean that varies is a confirmed wrong keep: exit 1
#guard ((counts [wrongBesideUnstable]).verdict, (counts [wrongBesideUnstable]).exitCode) == ("confirmed", 1)
-- the kept olean that the first gave is no wrong keep: nondeterministic, exit 6, the cutoff stays on
#guard ((counts [firstGaveKept]).verdict, (counts [firstGaveKept]).exitCode) == ("nondeterministic", 6)
-- the wrong ilean beside an olean that the first gave as kept is a confirmed wrong keep: exit 1
#guard ((counts [wrongBesideGave]).verdict, (counts [wrongBesideGave]).exitCode) == ("confirmed", 1)
-- the two more reject the source alike where the first gave the keep's files: exit 6, the cutoff stays on
#guard ((counts [SampleOutcome.ofThree #["olean", "messages"] (made "o" "670") (made "o" "1") (rejected "x")
  (rejected "x")]).exitCode) == 6
-- a keep whose messages could not be compared had its files alone compared: the sample is UNKNOWN (exit 2), never a
-- pass, and names it
def withUnread (os : List SampleOutcome) (unread : Nat) : SampleCounts :=
  let sampled : List SampledModule := os.zipIdx.map fun (outcome, i) =>
    {module := .mkSimple s!"M{i}", outcome, keep? := none, digests := #[],
     messagesNotCompared? := if i == unread then some "its messages cannot be read" else none}
  .of os.length os.length sampled.toArray
def msgsUnread := withUnread [.same, .same] 1
#guard (msgsUnread.verdict, msgsUnread.exitCode, msgsUnread.messagesNotCompared, msgsUnread.short) == ("UNKNOWN", 2, #[`M1], false)
#guard msgsUnread.line == "usage audit: UNKNOWN: compared 2 of 2 kept modules (0 stale, 0 not comparable, 0 differ); messages not compared: 1 (M1)"
-- the control: the same two keeps, with their messages compared, pass
#guard ((withUnread [.same, .same] 2).verdict, (withUnread [.same, .same] 2).exitCode) == ("pass", 0)
-- a graver finding beside it keeps its verdict: a confirmed wrong keep (exit 1), one confirmed on its messages alone
-- (exit 7), a nondeterministic one (exit 6)
#guard (withUnread [.confirmed #["olean"], .same] 1).exitCode == 1
#guard (withUnread [.messagesConfirmed, .same] 1).exitCode == 7
#guard (withUnread [.nondeterministic #["olean"], .same] 1).exitCode == 6
