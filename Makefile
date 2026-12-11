.PHONY: setup compile clean

setup:
	mkdir build

compile: src/Boot.nasm
	nasm -fbin src/Boot.nasm -o build/Kernel.bin

clean: build
	rm -rf build
