#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(int argc, char *argv[]) {
    if (argc < 2) {
        fprintf(stderr, "cd: missing directory argument\n");
        return EXIT_FAILURE;
    }

    if (chdir(argv[1]) != 0) {
        fprintf(stderr, "cd: %s: No such file or directory\n", argv[1]);
        return EXIT_FAILURE;
    }

    return EXIT_SUCCESS;
}
