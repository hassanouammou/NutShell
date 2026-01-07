#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include "nutshell.h"
#include "error.h"
#include "preprocessor.h"

bool CheckQuotes(const char *Query) {
    bool InSingleQuote = false;
    bool InDoubleQuote = false;

    for (int Index = 0; Query[Index] != '\0'; Index++) {
        if (Query[Index] == '\'' && !InDoubleQuote) InSingleQuote = !InSingleQuote;
        if (Query[Index] == '"'  && !InSingleQuote) InDoubleQuote = !InDoubleQuote;
    }

    if (InSingleQuote || InDoubleQuote) {
        HandleError(ERROR_UNCLOSED_QUOTE, NULL);
        return false;
    }

    return true;
}

void CollapseSpaces(char *Query) {
    int ReadIndex = 0, WriteIndex = 0;
    bool LastWasSpace = true;

    while (Query[ReadIndex] != '\0') {
        char CurrentChar = Query[ReadIndex++];

        if (CurrentChar == ' ' && LastWasSpace) continue;

        Query[WriteIndex++] = CurrentChar;
        LastWasSpace = (CurrentChar == ' ');
    }

    if (WriteIndex > 0 && Query[WriteIndex - 1] == ' ')
        WriteIndex--;

    Query[WriteIndex] = '\0';
}

bool Sanitise(char *Query) {
    if (!CheckQuotes(Query)) {
        return false;
    }
    CollapseSpaces(Query);
    return true;
}
