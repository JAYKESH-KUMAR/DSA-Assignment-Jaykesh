#include <stdio.h>

int main() {
    int a = 10, b = 20, c = 30;
    int *arr[3] = {&a, &b, &c};  // Array storing addresses

    printf("Value of a: %d\n", *arr[0]);
    printf("Value of b: %d\n", *arr[1]);
    printf("Value of c: %d\n", *arr[2]);

    return 0;
}
