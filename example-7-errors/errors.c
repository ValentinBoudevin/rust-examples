#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE *f = fopen("example.txt", "r");
    // if (f == NULL) {
    //     perror("Error opening file");
    //     return 1;
    // }

    fseek(f, 0, SEEK_END);
    long filesize = ftell(f);
    rewind(f);

    char *buffer = malloc(filesize + 1);
    if (buffer == NULL) {
        perror("Memory allocation failed");
        fclose(f);
        return 1;
    }

    size_t read_size = fread(buffer, 1, filesize, f);
    if (read_size != filesize) {
        perror("Error reading file");
        free(buffer);
        fclose(f);
        return 1;
    }
    buffer[filesize] = '\0';

    printf("File contents:\n%s\n", buffer);

    free(buffer);
    fclose(f);
    return 0;
}