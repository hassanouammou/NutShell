#ifndef NUTSHELL_ERROR_H
#define NUTSHELL_ERROR_H

#include "nutshell.h"

// Unified error codes for the shell
typedef enum {
    ERROR_NONE = 0,
    ERROR_UNCLOSED_QUOTE,
    ERROR_COMMAND_NOT_FOUND,
    ERROR_BUFFER_OVERFLOW,
    ERROR_INPUT_EOF,
    ERROR_MAX
} ErrorCode;

// Print the error message corresponding to the code.
// Optional context (e.g., command name) for contextual messages.
void HandleError(ErrorCode Code, const char *Context);

#endif // NUTSHELL_ERROR_H
