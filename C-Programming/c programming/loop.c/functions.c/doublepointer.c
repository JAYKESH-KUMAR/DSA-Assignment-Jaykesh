#include<stdio.h>
int main(){
    int a=25;
    int* x=&a; // int* ->int ka address store karta hai
    //V VIP ->*x =7; //a is changed 
    int** y = &x; //int**->int*x ka address store krta hai 

    printf("%d\n",a); //%p se address print hota hai
    printf("%d\n",*x);
    printf("%d\n",**y);

    return 0;
}