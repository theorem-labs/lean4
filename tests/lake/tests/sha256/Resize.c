/* Preloaded into the checker: when the first `fread` of RESIZE_FILE returns, the file gets the first RESIZE_TO bytes of
RESIZE_FROM, whose beginning it holds, so it is longer or shorter while `sha256File` still reads it. */
#define _GNU_SOURCE
#include <dlfcn.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <unistd.h>

size_t fread(void * buf, size_t size, size_t n, FILE * f) {
    static size_t (*real)(void *, size_t, size_t, FILE *);
    static int done;
    if (!real) real = dlsym(RTLD_NEXT, "fread");
    size_t r = real(buf, size, n, f);
    char const * file = getenv("RESIZE_FILE");
    struct stat a, b;
    if (done || !file || stat(file, &a) != 0 || fstat(fileno(f), &b) != 0 || a.st_ino != b.st_ino) return r;
    done = 1;
    off_t to = atol(getenv("RESIZE_TO"));
    int in = open(getenv("RESIZE_FROM"), O_RDONLY), out = open(file, O_WRONLY);
    if (in < 0 || out < 0 || ftruncate(out, to < a.st_size ? to : a.st_size) != 0) abort();
    static char block[65536];
    for (off_t at = a.st_size; at < to;) {
        ssize_t k = pread(in, block, to - at < (off_t)sizeof block ? to - at : (off_t)sizeof block, at);
        if (k <= 0 || pwrite(out, block, k, at) != k) abort();
        at += k;
    }
    close(in);
    close(out);
    return r;
}
