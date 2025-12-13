//PASCAL TRIANGLE 
#include<stdio.h>
int factorial(int n){
    int i, fact =1;
    for(i=1; i<=n; i++)
    fact *=i;
return fact;
}
int main (){
    int i, j, n;
    printf("enter number of rows:");
    scanf("%d",&n);
    for(i=0; i<n; i++){
        for(j=0; j<=i; j++){
            int value = factorial(i)/(factorial(j)*factorial(i-j));
            printf("%d", value);

        }
        printf("\n");
    }

    return 0;
}