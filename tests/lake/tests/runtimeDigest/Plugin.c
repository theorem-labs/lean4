/* A plugin (`libplugin.so`) that needs `libdep.so` (`DT_NEEDED`, found through its `RUNPATH`), so that the loader
   pulls it in when `lean --plugin` loads the plugin. Its initializer loads the library `RUNTIME_TEST_LAZY` names past
   any load `lean` records, as the C library loads a library lazily, and loads the library `RUNTIME_TEST_GONE` names and
   then removes its file, so that its mapping matches no file. It maps the file `RUNTIME_TEST_LOW` names to be run, at an
   address of its own choice far below the libraries, among those of the module data. */
#define _GNU_SOURCE
#include <dlfcn.h>
#include <fcntl.h>
#include <stdlib.h>
#include <sys/mman.h>
#include <unistd.h>
#include <lean/lean.h>

int dep_value(void);

int plugin_value(void) { return dep_value(); }

LEAN_EXPORT lean_object * initialize_plugin(uint8_t builtin) {
    (void)builtin;
    char const * lazy = getenv("RUNTIME_TEST_LAZY");
    if (lazy && !dlopen(lazy, RTLD_NOW)) return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(dlerror())));
    char const * gone = getenv("RUNTIME_TEST_GONE");
    if (gone) {
        if (!dlopen(gone, RTLD_NOW)) return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(dlerror())));
        unlink(gone);
    }
    char const * low = getenv("RUNTIME_TEST_LOW");
    if (low) {
        void * at = (void *)0x300000000000;
        int fd = open(low, O_RDONLY);
        if (fd == -1 || mmap(at, 4096, PROT_READ | PROT_EXEC, MAP_PRIVATE | MAP_FIXED_NOREPLACE, fd, 0) != at)
            return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("the file was not mapped low")));
        close(fd);
    }
    return lean_io_result_mk_ok(lean_box(0));
}
