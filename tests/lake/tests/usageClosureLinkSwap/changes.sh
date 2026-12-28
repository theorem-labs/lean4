# The changes that test.sh makes to a toolchain, and how each is taken back.
# D is the directory changed and F the listed file in it that the row names; OTHER is another module's file of the same
# kind; KEEP is a directory outside the toolchain for what is set aside.

# relink_inside: D becomes a link to a directory inside the toolchain that has D's files, but OTHER's bytes in F's place
relink_inside() {
  cp -R "$D" "$D.other" && cp "$OTHER" "$D.other/$(basename "$F")" && mv "$D" "$KEEP/dir" && ln -s "$(basename "$D").other" "$D"
}
relink_inside_undo() { rm "$D" && mv "$KEEP/dir" "$D" && rm -r "$D.other"; }

# relink_outside: D becomes a link to a copy of itself outside the toolchain
relink_outside() { cp -R "$D" "$KEEP/outside" && mv "$D" "$KEEP/dir" && ln -s "$KEEP/outside" "$D"; }
relink_outside_undo() { rm "$D" && mv "$KEEP/dir" "$D" && rm -r "$KEEP/outside"; }

# relink_file: F becomes a link to OTHER, inside the toolchain
relink_file() { mv "$F" "$KEEP/file" && ln -s "$OTHER" "$F"; }
relink_file_undo() { rm "$F" && mv "$KEEP/file" "$F"; }

# in_place: OTHER's bytes written through F's own inode
in_place() { cp -p "$F" "$KEEP/file" && cat "$OTHER" > "$F"; }
in_place_undo() { cat "$KEEP/file" > "$F"; }

# record_in_place: the same with the two modules' contribution records, which the build's table of toolchain modules holds
record_in_place() { local F=${F%.olean}.qcontrib OTHER=${OTHER%.olean}.qcontrib; in_place; }
record_in_place_undo() { local F=${F%.olean}.qcontrib; in_place_undo; }

# by_rename: F replaced by a new file with OTHER's bytes, renamed over it; F's own inode is kept aside by a second name
by_rename() { ln "$F" "$KEEP/file" && cp "$OTHER" "$F.new" && mv "$F.new" "$F"; }
by_rename_undo() { mv "$KEEP/file" "$F"; }

# touch_status: F gets a second name and loses it, which moves its status-change time and changes no byte
touch_status() { ln "$F" "$KEEP/second" && rm "$KEEP/second"; }

# link_inside: D becomes a link to itself under another name, beside it
link_inside() { mv "$D" "$D.real" && ln -s "$(basename "$D").real" "$D"; }
link_inside_undo() { rm "$D" && mv "$D.real" "$D"; }
