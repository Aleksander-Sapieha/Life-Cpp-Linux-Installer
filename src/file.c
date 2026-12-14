#include "file.h"

extern long syscall4(long, long, long, long, long);
extern long syscall3(long, long, long, long);
extern long syscall1(long, long);

int file_open(const char *path, int flags, int mode)
{
    return (int)syscall4(
        257,       // SYS_openat
        -100,      // AT_FDCWD
        (long)path,
        flags,
        mode
    );
}

long file_read(int fd, void *buffer, unsigned long size)
{
    return syscall3(0, fd, (long)buffer, size);
}

long file_write(int fd, const void *buffer, unsigned long size)
{
    return syscall3(1, fd, (long)buffer, size);
}

int file_close(int fd)
{
    return (int)syscall1(3, fd);
}

int file_delete(const char *path)
{
    return (int)syscall1(87, (long)path);
}
