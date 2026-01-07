#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <sys/types.h>

int main(int argc, char *argv[]) {
    if (argc < 2) {
        fprintf(stderr, "mkdir: missing directory argument\n");
        return EXIT_FAILURE;
    }

    for (int i = 1; i < argc; i++) {
        #ifdef _WIN32
        if (mkdir(argv[i]) != 0) {
        #else
        if (mkdir(argv[i], 0755) != 0) {
        #endif
            fprintf(stderr, "mkdir: cannot create directory '%s'\n", argv[i]);
            continue;
        }
    }

    return EXIT_SUCCESS;
}
