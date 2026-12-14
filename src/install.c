#include "file.h"
#include "io.h"
#include "system.h"

extern long syscall4(long, long, long, long, long);

bool file_exists(const char *filename)
{
    struct stat info;

    long result = syscall4(
        262,           // newfstatat
        -100,          // AT_FDCWD
        (long)filename,
        (long)&info,
        0              // flags
    );

    return result == 0;
}
int main(int argc, char **argv) {
    if (file_exists("/usr/local/bin/life-cpp")) {
        println("Life-Cpp is already installed.");
        println("Do you want to uninstall it? (y/n)");
        char response = getchar();
        if (response == 'y' || response == 'Y') {
            run_system_command("sudo rm /usr/local/bin/life-cpp");
            println("Life-Cpp has been uninstalled.");
            return 0;
        }
        else {
            println("Installation aborted.");
            return 0;
        }

    }
    println("Installing...");
    run_system_command(
        "git clone https://github.com/Aleksander-Sapieha/Life-Cpp"
        " && cd Life-Cpp"
        " && sudo make install"
        " && cd .."
        " && sudo rm -rf Life-Cpp"
    );
    println("Installation complete.");
    return 0;
}