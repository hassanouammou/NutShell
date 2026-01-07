#include <stdio.h>
#include <stdbool.h>
#include <stdarg.h>
#include <string.h>
#include "nutshell.h"
#include "error.h"
#include "io.h"

bool Read(char *Buffer, int Size) {
    if (fgets(Buffer, Size, NUTSHELL_STDIN) == NULL) {
        return false;
    }

    size_t len = strlen(Buffer);
    if (len > 0 && Buffer[len - 1] == '\n') {
        Buffer[len - 1] = '\0';
    } else if (len == Size - 1) {
        HandleError(ERROR_BUFFER_OVERFLOW, NULL);
        return false;
    }

    return true;
}

void Write(Stream Stream, const char *Format, ...) {
    FILE *stream = (Stream == STDERR_STREAM) ? NUTSHELL_STDERR : NUTSHELL_STDOUT;
    
    va_list args;
    va_start(args, Format);
    vfprintf(stream, Format, args);
    va_end(args);
    
    fflush(stream);
}
