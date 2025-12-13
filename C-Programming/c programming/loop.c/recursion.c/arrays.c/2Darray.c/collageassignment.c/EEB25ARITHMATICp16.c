//arithmetic series
#include<stdio.h>
int main(){
    int a, d, n, i;
    printf("enter the first term:");
    scanf("%d", &a);
    printf("enter the common difference :");
    scanf("%d",&d);
    printf("enter the number of term:");
    scanf("%d",&n);
    printf("arithmetic series:");
    for(i=0; i<n;i++){
        printf("%d", a+i*d);

    }
    printf("\n");
    return 0;
}