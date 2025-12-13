//1/1!+2/2! .....
#include<stdio.h>
long long factorial(int num){
    long long fact =1;
    for(int i=1;i<=num; i++){
        fact *=i;

    }
    return fact;
}
int main (){
    int n;
    double sum = 0.0;
    printf("enter the number of terms:");
    scanf("%d",&n);
    for(int i=1; i<=n; i++){
        sum+=(double)(i*i)/factorial(i);
    }
    printf("sum of the series:%.6f\n",sum);
    return 0;
}