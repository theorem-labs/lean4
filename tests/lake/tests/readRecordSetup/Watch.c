/* Loaded into `lean` with `LD_PRELOAD`: for each compile that has a setup, it keeps in `RR_DIR`, under the module's last
name, the arguments (`.argv`), the setup as Lake wrote it (`.setup`) and the read record as `lean` wrote it (`.reads`).
Where `<module>.edit` exists there, it runs `edit.py` on the setup before `lean` reads it, once: it then removes that
file. It changes no listed file. */
#define _GNU_SOURCE
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

static char keep[4096], reads[4096];

static void copy(char const * from, char const * to) {
    FILE * in = fopen(from, "rb"), * out = in ? fopen(to, "wb") : NULL;
    char buf[65536];
    size_t n;
    while (out && (n = fread(buf, 1, sizeof(buf), in)) > 0) fwrite(buf, 1, n, out);
    if (in) fclose(in);
    if (out) fclose(out);
}

__attribute__((constructor)) static void start(int argc, char ** argv, char ** envp) {
    char const * dir = getenv("RR_DIR"), * setup = NULL;
    char path[4400], cmd[9200];
    (void)envp;
    for (int i = 1; i < argc; i++) {
        if (strcmp(argv[i], "--setup") == 0 && i + 1 < argc) setup = argv[i + 1];
        if (strncmp(argv[i], "--reads=", 8) == 0) snprintf(reads, sizeof(reads), "%s", argv[i] + 8);
    }
    if (!dir || !setup || !reads[0]) { reads[0] = 0; return; }
    char const * slash = strrchr(setup, '/');
    char name[256];
    snprintf(name, sizeof(name), "%s", slash ? slash + 1 : setup);
    char * dot = strchr(name, '.');
    if (dot) *dot = 0;
    snprintf(keep, sizeof(keep), "%s/%s", dir, name);
    snprintf(path, sizeof(path), "%s.argv", keep);
    FILE * f = fopen(path, "w");
    for (int i = 0; f && i < argc; i++) fprintf(f, "%s\n", argv[i]);
    if (f) fclose(f);
    snprintf(path, sizeof(path), "%s.setup", keep);
    copy(setup, path);
    snprintf(path, sizeof(path), "%s.edit", keep);
    if (access(path, F_OK) != 0) return;
    char * preload = getenv("LD_PRELOAD") ? strdup(getenv("LD_PRELOAD")) : NULL;
    unsetenv("LD_PRELOAD");
    snprintf(cmd, sizeof(cmd), "python3 '%s/edit.py' '%s' '%s' > '%s.edited' 2>&1", dir, setup, path, keep);
    int rc = system(cmd);
    if (preload) setenv("LD_PRELOAD", preload, 1);
    if (rc != 0) { fprintf(stderr, "Watch.c: the edit failed\n"); _exit(3); }
    unlink(path);
}

__attribute__((destructor)) static void stop(void) {
    char path[4400];
    if (!reads[0]) return;
    snprintf(path, sizeof(path), "%s.reads", keep);
    copy(reads, path);
}
