/* The library Lake hands the compile (`libsearch.so`), which needs `libdep.so` (`DT_NEEDED`): the loader finds it on
   the search path the build gives it (`RUNPATH`). */
int dep_value(void);

int search_value(void) { return dep_value(); }
