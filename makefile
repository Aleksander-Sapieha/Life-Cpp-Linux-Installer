all: link

asm:
	@mkdir -p build
	@nasm -f elf64 src/asm/syscall.asm -o build/syscall.o

C:
	@mkdir -p build
	@gcc -c src/io.c -o build/io.o -Isrc/include/ -std=c23
	@gcc -c src/install.c -o build/install.o -Isrc/include/ -std=c23
	@gcc -c src/file.c -o build/file.o -Isrc/include/ -std=c23
	@gcc -c src/system.c -o build/system.o -Isrc/include/ -std=c23

link: asm C
	@mkdir -p build
	@gcc  build/syscall.o build/io.o build/install.o build/file.o build/system.o -o build/life-cpp-installer -std=c23
 
install: link
	@sudo install build/life-cpp-installer /usr/local/bin/life-cpp-installer

clean:
	@rm -rf build