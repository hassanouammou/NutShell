#ifndef PREPROCESSOR_H
#define PREPROCESSOR_H
#include <stdbool.h>
#include "nutshell.h"

bool Sanitise(char *Query);
bool CheckQuotes(const char *Query);
void CollapseSpaces(char *Query);

#endif 
