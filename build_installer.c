#include <stdlib.h>

int main(int argc, char **argv) {
    system("mkdir -p build");
    system("gcc src/install.c -std=c23 -o build/install");
    return 0;
}