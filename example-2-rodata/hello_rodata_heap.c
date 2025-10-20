#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    char *s = malloc(14);
    strcpy(s, "Hello, world!");
    s[0] = 'J';
    printf("%s\n", s);
    free(s);
    return 0;
}