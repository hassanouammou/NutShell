#ifndef EXECUTOR_H
#define EXECUTOR_H
#include "nutshell.h"

int BuildArgs(char *Command, char *argv[], int MaxArgs);
int RunCommand(char *Command);

#endif
