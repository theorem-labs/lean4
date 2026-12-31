# `ffi.cpp` holds the C flags as a text for `leanc` and Lake. The profile this toolchain is built with
# (`-fprofile-use=FILE`) is no flag for them: FILE is only on the build machine, and its path would make `compilerDigest`
# depend on the directory of the build. Changed for this directory only, not for the build's own compiles.
string(REGEX REPLACE "-fprofile-use=[^ ]*" "" LEANC_INTERNAL_FLAGS "${LEANC_INTERNAL_FLAGS}")
configure_file(ffi.cpp "${CMAKE_BINARY_DIR}/util/ffi.cpp" @ONLY)

add_library(
  util
  OBJECT
  name.cpp
  escaped.cpp
  init_module.cpp
  timeit.cpp
  name_generator.cpp
  kvmap.cpp
  options.cpp
  option_declarations.cpp
  "${CMAKE_BINARY_DIR}/util/ffi.cpp"
)
