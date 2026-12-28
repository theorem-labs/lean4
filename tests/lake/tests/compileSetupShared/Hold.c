/* Loaded into `lean` with `LD_PRELOAD`: the compile of `P.lean` says that it runs (`$HOLD_DIR/held`) and waits, before
`lean` reads anything, until `$HOLD_DIR/go` is there. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

__attribute__((constructor)) static void hold(int argc, char ** argv) {
    char const * dir = getenv("HOLD_DIR");
    char path[4400];
    int here = 0;
    for (int i = 1; i < argc; i++) {
        size_t n = strlen(argv[i]);
        here |= n >= 6 && strcmp(argv[i] + n - 6, "P.lean") == 0;
    }
    if (!dir || !here) return;
    snprintf(path, sizeof(path), "%s/held", dir);
    FILE * f = fopen(path, "w");
    if (f) fclose(f);
    snprintf(path, sizeof(path), "%s/go", dir);
    for (int i = 0; i < 6000 && access(path, F_OK) != 0; i++) usleep(20000);
}
