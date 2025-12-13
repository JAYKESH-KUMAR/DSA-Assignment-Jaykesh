#include <stdio.h>

int main() {
    int n, rev = 0, r, temp;

    // Input
    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;  // original number ko store kar lete hain

    // Reverse karna
    while(n > 0) {
        r = n % 10;          // last digit
        rev = rev * 10 + r;  // reversed number banana
        n = n / 10;          // last digit hatao
    }

    // Compare original with reversed
    if(temp == rev)
        printf("Palindrome number\n");
    else
        printf("Not a palindrome\n");

    return 0;
}
