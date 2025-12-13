#include<stdio.h>
int main(){
    int num ,i, isprime = 1;
    printf("enter a number :");
    scanf("%d",&num);
    if (num<=1){
        isprime = 0;

    }
    else{
        for(i=2; i<num; i++){
            if(num%i== 0){
                isprime=0;
                break;
            }
        }
    }
    if(isprime)
    printf("the number is prime \n");
else
printf("the number is note primr\n");
    return 0;
}