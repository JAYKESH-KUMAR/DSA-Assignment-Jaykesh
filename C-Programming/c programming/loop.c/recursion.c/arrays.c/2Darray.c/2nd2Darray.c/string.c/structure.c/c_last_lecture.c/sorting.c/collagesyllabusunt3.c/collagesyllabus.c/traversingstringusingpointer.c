#include <stdio.h>

int main() {
    char str[] = "Hello";
    char *ptr = str;  // Pointer to string

    printf("Characters in the string:\n");
    while (*ptr != '\0') {  
        printf("%c ", *ptr);  // Print character
        ptr++;  // Move to next character
    }
    
    return 0;
}
