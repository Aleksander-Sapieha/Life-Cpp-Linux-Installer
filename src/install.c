#define TERMINAL_H_IMPLEMENTATION

#include <sourceguy/print.h>
#include <sourceguy/terminal.h>
#include <stdlib.h>

bool file_exists(const char *filename) {
    FILE *file = fopen(filename, "r");
    if (file) {
        fclose(file);
        return true;
    }
    return false;
}

int main(int argc, char **argv) {
    clear_terminal();
    if (file_exists("/usr/local/bin/life-cpp")) {
        println("Life-Cpp is already installed.");
        println("Do you want to uninstall it? (y/n)");
        char response = getchar();
        if (response == 'y' || response == 'Y') {
            system("sudo rm /usr/local/bin/life-cpp");
            println("Life-Cpp has been uninstalled.");
            return 0;
        }

    }
    println("Installing...");
    system("git clone https://github.com/Aleksander-Sapieha/Life-Cpp");
    system("cd Life-Cpp ");
    system("sudo make install");
    system("cd ..");
    system("rm -rf Life-Cpp");
    println("Installation complete.");
    return 0;
}