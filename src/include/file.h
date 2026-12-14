#ifndef FILE_H
#define FILE_H

typedef long ssize_t;

extern long syscall1(long, long);
extern long syscall3(long, long, long, long);
extern long syscall4(long, long, long, long, long);

#define FILE_READ   0
#define FILE_WRITE  1
#define FILE_RDWR   2

#define FILE_CREATE 64
#define FILE_TRUNC  512
#define FILE_APPEND 1024

struct stat {
    unsigned long st_dev;
    unsigned long st_ino;
    unsigned long st_nlink;
    unsigned int st_mode;
    unsigned int st_uid;
    unsigned int st_gid;
    unsigned int __pad0;
    unsigned long st_rdev;
    long st_size;
    long st_blksize;
    long st_blocks;
    unsigned long st_atime;
    unsigned long st_atime_nsec;
    unsigned long st_mtime;
    unsigned long st_mtime_nsec;
    unsigned long st_ctime;
    unsigned long st_ctime_nsec;
    long __unused[3];
};

int file_open(const char *path, int flags, int mode);

long file_read(int fd, void *buffer, unsigned long size);
long file_write(int fd, const void *buffer, unsigned long size);

int file_close(int fd);

int file_delete(const char *path);
#endif // FILE_H
