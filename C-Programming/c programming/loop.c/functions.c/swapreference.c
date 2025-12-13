#include<stdio.h>
void swap(int* x, int* y){
    int temp;
    temp = *x; //temp =2
    *x = *y; //a=9                                 // semester exam me aegae    : differences b/t pass by value AND PASS BY reffrences
    *y = temp; // *y = 2-> b=2;
    return ;

}
int main(){
    int  a =2; 
    int b = 9;
    swap(&a ,&b);
    printf("the value of a is%d \n",a);
    printf("the value of b is %d" ,b);
    return 0;
}