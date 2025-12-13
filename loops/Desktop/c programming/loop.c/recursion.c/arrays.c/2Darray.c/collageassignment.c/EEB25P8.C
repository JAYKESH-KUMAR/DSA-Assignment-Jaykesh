#include<stdio.h>
int main(){
    int n, rev = 0, r , temp;
    printf("enter a number :");
    scanf("%d",&n);
    temp = n;
    while(n>0){
        r = n%10;
        rev = rev * 10 + r;
        n = n/10;

    }
    if(temp== rev)
    printf("palindrome number\n");
else
printf("note a palindrome\n");

    return 0;
}