/* A launcher that names the system's dynamic loader (`PT_INTERP`) and needs no shared library, as a Go program built
   with CGO_ENABLED=0 -buildmode=pie does: it runs TARGET with its own arguments. It has no C library; glibc's loader
   relocates it and starts it on the program's own stack (argc, argv, envp), and with LD_TRACE_LOADED_OBJECTS set it
   prints `statically linked` and runs nothing. Built with -nostdlib -fPIE -pie. x86-64 and AArch64 Linux. */
#ifndef TARGET
#error "TARGET: the program to run"
#endif
static long sys3(long n, long a, long b, long c) {
  long r;
#if defined(__x86_64__)
  __asm__ volatile("syscall" : "=a"(r) : "a"(n), "D"(a), "S"(b), "d"(c) : "rcx", "r11", "memory");
#elif defined(__aarch64__)
  register long x8 __asm__("x8") = n, x0 __asm__("x0") = a, x1 __asm__("x1") = b, x2 __asm__("x2") = c;
  __asm__ volatile("svc 0" : "+r"(x0) : "r"(x8), "r"(x1), "r"(x2) : "memory");
  r = x0;
#else
#error "x86-64 and AArch64 alone"
#endif
  return r;
}
#if defined(__x86_64__)
#define SYS_EXECVE 59
#define SYS_EXIT 60
__asm__(".globl _start\n_start:\n mov %rsp, %rdi\n and $-16, %rsp\n call start_c\n hlt\n");
#else
#define SYS_EXECVE 221
#define SYS_EXIT 93
__asm__(".globl _start\n_start:\n mov x0, sp\n bl start_c\n");
#endif
__attribute__((used, noreturn)) void start_c(long *sp) {
  long argc = sp[0];
  char **argv = (char **)(sp + 1), **envp = argv + argc + 1;
  argv[0] = (char *)TARGET;
  sys3(SYS_EXECVE, (long)TARGET, (long)argv, (long)envp);
  sys3(SYS_EXIT, 127, 0, 0);
  for (;;) {}
}
