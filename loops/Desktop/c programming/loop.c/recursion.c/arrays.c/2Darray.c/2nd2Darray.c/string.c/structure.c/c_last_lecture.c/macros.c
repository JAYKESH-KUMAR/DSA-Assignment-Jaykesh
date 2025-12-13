#include<stdio.h>
#define PI 3.14159265359
float area(float r){
    return PI*r*r;

}
int main(){
    //double x = 3.14159265359;
    //printf("%.11f",x);
    printf("%f",area(10));

}