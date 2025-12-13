// find largest of three no.
#include<stdio.h>
int main(){
    int a,b,c;
    printf("enter a  three number:");
    scanf("%d %d %d",&a,&b,&c);
    if(a>b && a>c){
        printf("largest number is: %d\n",a);
        
    } else if (b>c){
    printf("largest number is:%d\n",b);

    

    } else{
        printf("largest numberis:%d\n",c);
    }

    return 0;
}