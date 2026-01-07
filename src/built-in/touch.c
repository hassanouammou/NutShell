#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    if (argc < 2) {
        fprintf(stderr, "touch: missing file argument\n");
        return EXIT_FAILURE;
    }

    for (int i = 1; i < argc; i++) {
        FILE *file = fopen(argv[i], "a");
        
        if (file == NULL) {
            fprintf(stderr, "touch: cannot create '%s'\n", argv[i]);
            continue;
        }
        
        fclose(file);
    }

    return EXIT_SUCCESS;
}
