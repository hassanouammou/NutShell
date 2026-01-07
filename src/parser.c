#include <stdio.h>
#include <stdbool.h>
#include "nutshell.h"
#include "parser.h"

const char Separators[] = "|&;.";

bool IsSeparator(char c) {
    for (int i = 0; Separators[i]; i++)
        if (c == Separators[i]) return true;
    return false;
}

int SplitCommands(char *Query, char Commands[MAX_COMMANDS][QUERY_SIZE]) {
    int CmdIndex = 0;
    int CharIndex = 0;

    for (int i = 0; Query[i] != '\0'; i++) {
        if (IsSeparator(Query[i])) {
            Commands[CmdIndex][CharIndex] = '\0';
            if (CmdIndex + 1 >= MAX_COMMANDS) {
                // Stop parsing if we hit the max command count
                return MAX_COMMANDS;
            }
            CmdIndex++;
            CharIndex = 0;
        } else {
            if (CharIndex < QUERY_SIZE - 1) {
                Commands[CmdIndex][CharIndex++] = Query[i];
            }
        }
    }

    Commands[CmdIndex][CharIndex] = '\0';
    return CmdIndex + 1;
}
