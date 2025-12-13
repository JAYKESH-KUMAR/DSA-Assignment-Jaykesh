#include<stdio.h>
void swap(int a,int b){
    int temp= a;
    a=b;
    b= temp;
    return;

}
int main(){
    int a;
    printf("enter a:");
    scanf("%d",&a);
    int b;
    printf("enter b:");
    scanf("%d",&b); 
  //  swap(a,b);
  int temp =a;
  a=b;
  b= temp;
      
   // a = a+b;
    //b = a-b;
    //a = a-b;                        // important for interview matalab swap two number 
   
    printf("the value of a is %d\n",a);
    printf("the value of b is %d",b);


    return 0;
}