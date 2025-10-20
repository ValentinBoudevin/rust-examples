#include <stdio.h>

int main(void) {
    char *s = "Hello, world!";
    s[0] = 'J';
    printf("%s\n", s);
    return 0;
}