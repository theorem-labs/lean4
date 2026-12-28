/* The C file of `vhello.o` and `pkgvhello.o` (`lakefile.lean`), which no row writes: the version is the compile
   argument `-DOBJ_VERSION=V`, and the object holds the tag obj-version-V */
#define VHELLO_STR2(x) #x
#define VHELLO_STR(x) VHELLO_STR2(x)
const char *hello_tag = "obj-version-" VHELLO_STR(OBJ_VERSION);
