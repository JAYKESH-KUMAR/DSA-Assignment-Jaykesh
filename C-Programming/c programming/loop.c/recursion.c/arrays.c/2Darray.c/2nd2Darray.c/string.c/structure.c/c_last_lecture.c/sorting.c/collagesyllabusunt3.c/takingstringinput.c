#include <stdio.h>

int main() {
    char str[50];  // Character array
    printf("Enter a string: ");
    scanf("%s", str);  // Reads input (no spaces)
    
    printf("You entered: %s\n", str);
    return 0;
}
