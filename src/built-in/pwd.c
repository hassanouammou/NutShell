#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

#define MAX_PATH 1024

int main(void) {
    char cwd[MAX_PATH];
    
    if (getcwd(cwd, sizeof(cwd)) != NULL) {
        printf("%s\n", cwd);
        return EXIT_SUCCESS;
    }
    
    fprintf(stderr, "pwd: Error getting current directory\n");
    return EXIT_FAILURE;
}
