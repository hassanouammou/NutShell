#include <stdio.h>
#include <string.h>
#include <process.h>
#include <errno.h>
#include "nutshell.h"
#include "error.h"

// Découpe une commande en argv[] (split sur les espaces déjà normalisés).
int BuildArgs(char *Command, char *argv[], int MaxArgs) {
    int argc = 0;
    char *token = strtok(Command, " ");
    while (token && argc < MaxArgs - 1) {
        argv[argc++] = token;
        token = strtok(NULL, " ");
    }
    argv[argc] = NULL;
    return argc;
}

// Exécute une commande et attend la fin.
int RunCommand(char *Command) {
    char *argv[MAX_ARGS];
    int argc = BuildArgs(Command, argv, MAX_ARGS);
    // commande vide
    if (argc == 0) return 0;

    // Construire le chemin vers bin/command.exe
    char BinaryPath[512];
    snprintf(BinaryPath, sizeof(BinaryPath), "bin\\%s.exe", argv[0]);

    int ReturnCode = _spawnv(_P_WAIT, BinaryPath, (const char * const *)argv);
    if (ReturnCode == -1) {
        HandleError(ERROR_COMMAND_NOT_FOUND, argv[0]);
        return errno;
    }
    return ReturnCode;
}