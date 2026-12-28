# Copyright (c) 2026 Theorem Labs. All rights reserved.
# Released under Apache 2.0 license as described in the file LICENSE.

# Starts the mock shared Lake cache of ../../remoteCache/lib.sh for F14 and the `rc` cells of the reader matrix, and
# loads the push helpers of ../../remoteExec/restore.sh. The harness sources a copy of this file in the slice's `work/rc`,
# and another in `work/rc-f14` for F14's own: the library works in the directory of the file that sources it, so each
# gets its own `work` and git repository there, apart from the matrix's trees and from the other slices.
source "$HERE/../remoteCache/lib.sh"
source "$HERE/../remoteExec/restore.sh"
cd "$HERE"
