#include <stdio.h>

int main() {
    int num = 10;
    int *ptr = &num;

    printf("Address of num: %p\n", ptr);
    ptr++;  // Moves 4 bytes ahead (size of int)
    printf("New address: %p\n", ptr);

    return 0;
}
