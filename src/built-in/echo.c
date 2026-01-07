#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "../../include/nutshell.h"


int main(int argc, char* argv[]) {
    for(int i = 1; i < argc; i++) {
        char c = (i != argc - 1) ? ' ' : '\n';
        fprintf(NUTSHELL_STDOUT, argv[i]);
        putc(c, NUTSHELL_STDOUT);
    }
    
    return EXIT_SUCCESS;
}