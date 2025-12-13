#include <stdio.h>

int main() {
    int arr[3] = {5, 10, 15};
    int (*ptr)[3] = &arr;  // Pointer to array

    printf("First element: %d\n", (*ptr)[0]);
    printf("Second element: %d\n", (*ptr)[1]);

    return 0;
}
