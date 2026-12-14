#ifndef IO_H
#define IO_H

extern long syscall1(long, long);
extern long syscall3(long, long, long, long);
extern long syscall4(long, long, long, long, long);

void println(const char *str);

char getchar(void);

#endif // IO_H