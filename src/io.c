#include "io.h"

extern long syscall2(long, long, long);
extern long syscall3(long, long, long, long);

void println(const char *str)
{
    for (const char *p = str; *p; ++p) {
        syscall3(1, 1, (long)p, 1);
    }

    char newline = '\n';
    syscall3(1, 1, (long)&newline, 1);
}

char getchar(void)
{
    char c;

    if (syscall3(0, 0, (long)&c, 1) != 1)
        return -1;

    return c;
}