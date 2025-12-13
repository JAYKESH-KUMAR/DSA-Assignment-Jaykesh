// armstrong number
#include<stdio.h>
int main(){
    int num , temp , digit , sum = 0;
    printf("enter a number:");
    scanf("%d",&num);
    temp = num;
    while(temp>0){
        digit = temp % 10;
        sum = sum + (digit * digit * digit );
        temp = temp/10;


    }
    if(sum==num)
    printf("armstrong number\n");
else
printf("not an armstrong number\n");
    return 0;
}