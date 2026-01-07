#include <stdio.h>
#include "../include/nutshell.h"
#include "../include/io.h"
#include "../include/parser.h"
#include "../include/executor.h"
#include "../include/preprocessor.h"

int main(void) {
    char Query[QUERY_SIZE];
    char Commands[MAX_COMMANDS][QUERY_SIZE];

    while (1) {
        Write(STDOUT_STREAM, "$ ");
        if (!Read(Query, QUERY_SIZE)) {
            break;
        }
        
        if (!Sanitise(Query)) {
            // Error in syntax, ignore the command
            continue; 
        }

        int Count = SplitCommands(Query, Commands);
        for (int i = 0; i < Count; i++) {
            RunCommand(Commands[i]);
        }
    }
}
