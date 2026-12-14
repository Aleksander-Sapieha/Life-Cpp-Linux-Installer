#include "system.h"

typedef long syscall_t;

extern syscall_t syscall3(
    long number,
    long a1,
    long a2,
    long a3
);

int run_system_command(const char *command)
{
    if (!command)
        return -1;

    long pid = syscall3(57, 0, 0, 0);

    if (pid < 0)
        return -1;

    if (pid == 0) {
        char *argv[] = {
            "/bin/sh",
            "-c",
            (char *)command,
            0
        };

        char *envp[] = { 0 };

        // execve requires four arguments,
        // so we'll need a syscall4 wrapper.

        extern syscall_t syscall4(
            long, long, long, long, long
        );

        syscall4(
            59,
            (long)"/bin/sh",
            (long)argv,
            (long)envp,
            0
        );

        syscall3(60, 127, 0, 0);
        __builtin_unreachable();
    }

    int status = 0;

    syscall3(61, pid, (long)&status, 0);

    return status;
}