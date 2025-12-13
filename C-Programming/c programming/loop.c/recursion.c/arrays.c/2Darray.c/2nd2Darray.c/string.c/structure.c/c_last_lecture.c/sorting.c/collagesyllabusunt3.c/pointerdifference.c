#include <stdio.h>

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int *ptr1 = &arr[1];  // Points to arr[1] (20)
    int *ptr2 = &arr[4];  // Points to arr[4] (50)

    printf("Difference: %ld elements\n", ptr2 - ptr1);

    return 0;
}
