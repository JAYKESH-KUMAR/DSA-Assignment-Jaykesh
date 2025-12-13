#include<stdio.h>        //check buzz number
int main(){
    int num;
    printf("enter a number :");
    scanf("%d",&num);
    if(num%10 ==7 || num % 7 ==0){
        printf("buzz number \n");

    }
    else{
        printf("not a buzz number \n");
    }
    return 0;
}