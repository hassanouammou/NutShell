#ifndef INPUT_H
#define INPUT_H
#include <stdbool.h>
#include "nutshell.h"

// Output destinations
typedef enum {
    STDOUT_STREAM,
    STDERR_STREAM
} Stream;

// Read input from stdin
bool Read(char *Buffer, int Size);

// Universal write function (supports formatting)
void Write(Stream Stream, const char *Format, ...);

#endif
