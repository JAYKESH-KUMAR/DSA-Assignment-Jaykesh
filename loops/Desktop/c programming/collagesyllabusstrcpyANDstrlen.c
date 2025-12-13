#include <stdio.h>
#include <string.h>

int main() {
    char str1[] = "Hello";
    char str2[10];

    printf("Length of str1: %ld\n", strlen(str1));
    strcpy(str2, str1);  // Copying str1 to str2
    printf("Copied string: %s\n", str2);

    return 0;
}
