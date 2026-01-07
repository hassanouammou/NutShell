#include <stdio.h>
#include <stdlib.h>
#include <dirent.h>
#include <sys/stat.h>
#include <string.h>

int main(int argc, char *argv[]) {
    const char *dirPath = (argc > 1) ? argv[1] : ".";
    
    DIR *dir = opendir(dirPath);
    if (dir == NULL) {
        fprintf(stderr, "ls: cannot access '%s': No such file or directory\n", dirPath);
        return EXIT_FAILURE;
    }

    struct dirent *entry;
    while ((entry = readdir(dir)) != NULL) {
        // Skip hidden files starting with '.'
        if (entry->d_name[0] == '.') continue;
        
        printf("%s\n", entry->d_name);
    }

    closedir(dir);
    return EXIT_SUCCESS;
}
