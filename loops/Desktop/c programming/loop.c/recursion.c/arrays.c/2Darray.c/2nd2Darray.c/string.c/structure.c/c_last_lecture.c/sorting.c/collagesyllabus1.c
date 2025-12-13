#include <stdio.h>

int main() {
    int num = 10;
    int *ptr = &num;  // Storing the address of 'num' in 'ptr'

    printf("Value of num: %d\n", num);
    printf("Address of num: %p\n", &num);
    printf("Pointer ptr stores address: %p\n", ptr);
    printf("Value at address stored in ptr: %d\n", *ptr); // Dereferencing

    return 0;
}
