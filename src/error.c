#include <stdio.h>
#include "error.h"
#include "io.h"

// Centralized error message lookup table (indexed by ErrorCode)
static const char *ERROR_MESSAGES[] = {
	[ERROR_NONE]              = "",
	[ERROR_UNCLOSED_QUOTE]    = "Error: Unclosed quote detected!\n",
	[ERROR_COMMAND_NOT_FOUND] = "Error: '%s' not found!\n",
	[ERROR_BUFFER_OVERFLOW]   = "Error: Input exceeds buffer size!\n",
	[ERROR_INPUT_EOF]         = "Error: Unexpected end of input\n",
};

// Single entry point for error reporting. Context is optional.
void HandleError(ErrorCode Code, const char *Context) {
	if (Code <= ERROR_NONE || Code >= ERROR_MAX) return;
	const char *msg = ERROR_MESSAGES[Code];
	if (!msg || msg[0] == '\0') return;

	if (Code == ERROR_COMMAND_NOT_FOUND) {
		if (Context && Context[0] != '\0') {
			Write(STDERR_STREAM, msg, Context);
			return;
		}
	}

	Write(STDERR_STREAM, msg);
}
