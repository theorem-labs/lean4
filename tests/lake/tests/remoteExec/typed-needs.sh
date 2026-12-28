# Each argument is a package-relative file handed to the library's compiles.
typed_config() {
  local tree=$1 package=$2 path i=0 sep=''
  shift 2
  {
    printf 'name = "%s"\n[[lean_lib]]\nname = "T"\nneeds = [' "$package"
    for path; do
      printf '%s"typed%s"' "$sep" "$i"
      sep=', '
      i=$((i + 1))
    done
    printf ']\n'
    i=0
    for path; do
      printf '\n[[input_file]]\nname = "typed%s"\npath = "%s"\n' "$i" "$path"
      i=$((i + 1))
    done
  } > "$tree/lakefile.toml"
}

typed_action() {
  "$PYTHON" - "$W/$1.requests.actions" "$2" "$3" "${@:4}" <<'PY'
import hashlib, json, sys
from pathlib import Path

log, tree, module, *inputs = sys.argv[1:]
tree = Path(tree).resolve()
source = module.replace('.', '/') + '.lean'
raw, = [line for line in Path(log).read_bytes().splitlines() if './' + source in json.loads(line)['argv']]
action = json.loads(raw)
assert str(tree) not in json.dumps(action), (tree, action)
paths = action['inputs']
for rel in [source, 'src/' + source, *(p for p in inputs if not p.startswith(('-', 'memory=')))]:
    file = tree / (source if rel == 'src/' + source else rel)
    body = file.read_bytes()
    digest = f'{hashlib.sha256(body).hexdigest()}/{len(body)}'
    assert [row for row in paths if row[0] == rel] == [[rel, digest, bool(file.stat().st_mode & 0o111)]], (module, rel, paths)
for spec in inputs:
    if spec.startswith('-'):
        assert all(row[0] != spec[1:] for row in paths), (module, spec, paths)
    if spec.startswith('memory='):
        assert action['platform']['memory'] == spec.split('=', 1)[1], action['platform']
print(hashlib.sha256(raw).hexdigest())
PY
}

typed_reads() {
  "$PYTHON" - "$1" "$2" <<'PY'
import json, sys
from pathlib import Path

record = json.loads(Path(sys.argv[1]).read_text())
assert record['recorded'] is True and record['known'] is (sys.argv[2] == 'known'), record
if record['known']:
    assert record['staged'] == [], record
PY
}
