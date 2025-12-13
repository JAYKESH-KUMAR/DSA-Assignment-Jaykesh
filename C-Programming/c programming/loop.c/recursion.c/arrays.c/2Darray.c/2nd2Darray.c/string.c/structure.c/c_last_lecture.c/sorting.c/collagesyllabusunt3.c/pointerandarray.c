#include <stdio.h>

int main() {
    int arr[] = {10, 20, 30, 40};
    int *ptr = arr;  // Pointer to first element

    printf("First element: %d\n", *ptr);
    printf("Second element using ptr+1: %d\n", *(ptr + 1));
    printf("Third element using array notation: %d\n", arr[2]);

    return 0;
}
