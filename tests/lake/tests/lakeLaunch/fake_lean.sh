#!/bin/sh
# A stand-in for `lean` with exact, repeatable output: `fake_lean.sh MODE [lean-like args]`. It writes a file at each
# path after `-o`, `-i` and `-c`, and with MODE `beside` also the module system's four files beside the `.olean`.
mode=$1
shift
outs=
while [ $# -gt 0 ]; do
  case $1 in
    -o|-i|-c) [ $# -gt 1 ] && outs="$outs $2" && shift ;;
  esac
  shift
done
write_outputs() {
  for f in $outs; do printf 'output %s\n' "$f" > "$f" || exit 3; done
  if [ "$mode" = beside ]; then
    for f in $outs; do
      case $f in
        *.olean)
          stem=${f%.olean}
          for s in .olean.server .olean.private .ir.sig .ir; do printf 'beside %s\n' "$s" > "$stem$s" || exit 3; done ;;
      esac
    done
  fi
}
printf 'Fake.lean:1:0: warning: mode %s\n' "$mode"
case $mode in
  ok|beside) write_outputs; exit 0 ;;
  binary)
    i=0
    while [ $i -lt 256 ]; do printf "\\$(printf %03o $i)"; i=$((i + 1)); done
    printf '\377\376invalid utf-8 \300\200 end'
    write_outputs; exit 0 ;;
  large) yes 'Fake.lean:2:0: info: a long stream of messages 0123456789abcdef' | head -c 41943040; write_outputs; exit 0 ;;
  missing) exit 0 ;;
  exit1) write_outputs; exit 1 ;;
  exit78) write_outputs; exit 78 ;;
  kill) write_outputs; kill -KILL $$ ;;
  term) write_outputs; kill -TERM $$ ;;
esac
exit 2
