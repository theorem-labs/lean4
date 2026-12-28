# The file runs Lake's self-check (`Rec.clean`: `Closure.ofSetup`, `Answerer.ofClosure`, `SelfCheck.compare`) over each
# importer's closure, about two thousand toolchain records. Without Lake's shared library the interpreter runs that
# code from Lake's IR, minutes per check, so the file took over an hour; with it, Lake's code runs as the `lake` binary
# runs it.
TEST_LEAN_ARGS+=("--load-dynlib=$(lean --print-libdir)/libLake_shared.so")
