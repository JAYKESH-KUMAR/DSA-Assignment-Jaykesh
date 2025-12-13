#include<stdio.h>
int main(){
    int n;
    printf("enter a number :");
    scanf("%d", &n;
   // 1-2+3-4+5-6+......n turm
    //odd number = add
    // even numbers= subtract
    int sum = 0;                    //n is even then if (n%2==0) sum = -n/2
    if(n%2==0){
        sum = -n/2;
    }                                  // n is odd if(n%2!=0) sum = -n/2+n
else{
    sum = -n/2+n;
}

    
    printf("the sum is :%d ",sum);
    return 0;
    //1-2+3-4+5-6+7
}