start:
	make build run


build:
	bear -- clang -omain $(shell find . -name "*.c" -type f) -Isrc -lSDL3 -fdefer-ts

run:
	./main
