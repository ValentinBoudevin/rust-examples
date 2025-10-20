#include <stdio.h>

const char* find_item(int id) {
    if (id == 1) return "Item 1";
    return NULL;
}

int main() {
    const char* item = find_item(2);
    printf("Found: %s\n", item);
}