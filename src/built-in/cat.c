#include <stdio.h>
#include <stdlib.h>

#define BUFFER_SIZE 4096

int main(int argc, char *argv[]) {
    if (argc < 2) {
        fprintf(stderr, "Usage: cat <file> [file...]\n");
        return EXIT_FAILURE;
    }

    char buffer[BUFFER_SIZE];
    
    for (int i = 1; i < argc; i++) {
        FILE *file = fopen(argv[i], "r");
        
        if (file == NULL) {
            fprintf(stderr, "cat: %s: No such file or directory\n", argv[i]);
            continue;
        }

        size_t bytesRead;
        while ((bytesRead = fread(buffer, 1, BUFFER_SIZE, file)) > 0) {
            fwrite(buffer, 1, bytesRead, stdout);
        }

        fclose(file);
    }

    return EXIT_SUCCESS;
}
