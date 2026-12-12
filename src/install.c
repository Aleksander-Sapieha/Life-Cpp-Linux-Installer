#include <sourceguy/print.h>
#include <sourceguy/terminal.h>
#include <stdlib.h>

int main(int argc, char **argv) {
    clear_terminal();
    println("Installing...");
    system("git clone https://github.com/Aleksander-Sapieha/Life-Cpp");
    system("cd Life-Cpp ");
    system("sudo make install");
    system("cd ..");
    system("rm -rf Life-Cpp");
    println("Installation complete.");
    return 0;
}