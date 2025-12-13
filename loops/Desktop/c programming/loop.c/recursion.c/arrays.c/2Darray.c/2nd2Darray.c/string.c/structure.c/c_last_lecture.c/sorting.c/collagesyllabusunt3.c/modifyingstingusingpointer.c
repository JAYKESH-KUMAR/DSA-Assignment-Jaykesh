#include <stdio.h>

int main() {
    char str[] = "Hello";
    char *ptr = str;  // Pointer to first character

    *(ptr + 1) = 'a';  // Modifies 'e' to 'a'

    printf("Modified string: %s\n", str);
    return 0;
}
