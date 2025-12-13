#include<stdio.h>

int main(){
    float principle,rate,time,si;//4 dubbe creat ho jate
    printf("Entre principle:");
    scanf("%f",&principle);
    printf("Entre rate:");
    scanf("%f",&rate);
    printf("Entr time:");
    scanf("f",&time);
    si= (principle*rate*time)/100;
    printf("your simpl interest is:%f",si);





    
    return 0;
}