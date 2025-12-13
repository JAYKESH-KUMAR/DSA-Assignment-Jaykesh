#include<stdio.h>
int main(){
    int l;
    printf("Enter a lenth:");
    scanf("%d",&l);
    int b;
    printf("Enter a breath:");
    scanf("%d",&b);
    int a = l*b;
    int p = 2*(l+b);
    if(a>p){
        printf("area is greater than perimeter");

    }
    else{
        printf("area is not greater than perimeter");

    }
    return 0;
}