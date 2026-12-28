/* A preload for the kill in cacheArchiveSubst/test.sh: where Lake starts a program whose file name is
   `REDIRECT_SPAWN`, the program `REDIRECT_SPAWN_TO` starts in its place, with the same arguments.
   Lean's `IO.Process.spawn` calls `posix_spawnp`, or `execvp` after a `fork` where it cannot.

   Build: cc -shared -fPIC -o redirect-spawn.so RedirectSpawn.c -ldl */
#define _GNU_SOURCE
#include <dlfcn.h>
#include <spawn.h>
#include <stdlib.h>
#include <string.h>
#include <sys/types.h>

static const char *target(const char *file) {
  const char *name = getenv("REDIRECT_SPAWN"), *to = getenv("REDIRECT_SPAWN_TO");
  const char *slash = strrchr(file, '/');
  return name && to && strcmp(slash ? slash + 1 : file, name) == 0 ? to : file;
}

int posix_spawnp(pid_t *pid, const char *file, const posix_spawn_file_actions_t *fa,
                 const posix_spawnattr_t *attr, char *const argv[], char *const envp[]) {
  typedef int (*spawn_fn)(pid_t *, const char *, const posix_spawn_file_actions_t *,
                          const posix_spawnattr_t *, char *const[], char *const[]);
  return ((spawn_fn)dlsym(RTLD_NEXT, "posix_spawnp"))(pid, target(file), fa, attr, argv, envp);
}

int execvp(const char *file, char *const argv[]) {
  return ((int (*)(const char *, char *const[]))dlsym(RTLD_NEXT, "execvp"))(target(file), argv);
}
