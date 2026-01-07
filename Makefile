# Windows-compatible Makefile for Nutshell

CC = gcc
CFLAGS = -Wall -g
INCLUDE = -Iinclude

# Source files
SRC = src/nutshell.c \
    src/io.c \
    src/parser.c \
    src/executor.c \
	src/preprocessor.c \
	src/error.c

TARGET = nutshell.exe
BUILTINS = bin/clear.exe bin/echo.exe bin/cat.exe bin/pwd.exe bin/cd.exe bin/ls.exe bin/mkdir.exe bin/touch.exe

# Default target: build executable and built-in commands
all: $(TARGET) $(BUILTINS)

# Compile and link main shell
$(TARGET):
	$(CC) $(CFLAGS) $(INCLUDE) $(SRC) -o $(TARGET)

# Compile built-in commands
bin/clear.exe: src/built-in/clear.c
	@if not exist bin mkdir bin
	$(CC) $(CFLAGS) $< -o $@

bin/echo.exe: src/built-in/echo.c
	@if not exist bin mkdir bin
	$(CC) $(CFLAGS) $< -o $@

bin/cat.exe: src/built-in/cat.c
	@if not exist bin mkdir bin
	$(CC) $(CFLAGS) $< -o $@

bin/pwd.exe: src/built-in/pwd.c
	@if not exist bin mkdir bin
	$(CC) $(CFLAGS) $< -o $@

bin/cd.exe: src/built-in/cd.c
	@if not exist bin mkdir bin
	$(CC) $(CFLAGS) $< -o $@

bin/ls.exe: src/built-in/ls.c
	@if not exist bin mkdir bin
	$(CC) $(CFLAGS) $< -o $@

bin/mkdir.exe: src/built-in/mkdir.c
	@if not exist bin mkdir bin
	$(CC) $(CFLAGS) $< -o $@

bin/touch.exe: src/built-in/touch.c
	@if not exist bin mkdir bin
	$(CC) $(CFLAGS) $< -o $@

# Clean all executables
clean:
	if exist $(TARGET) del /Q $(TARGET)
	if exist bin\*.exe del /Q bin\*.exe

# Run the shell after build
run: all
	.\$(TARGET)

.PHONY: all clean run
