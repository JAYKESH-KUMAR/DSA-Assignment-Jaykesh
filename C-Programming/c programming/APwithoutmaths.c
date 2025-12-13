
#include<stdio.h>
int main(){
    int n;//itani baar loop chalega
    printf("enter a number :");
    scanf("%d",&n);
    //4  7 10  13  16  19     upton number of turms
    //apan extra variable ko use krege
    int a =4;

    for(int i=1; i<=n; i=i++){
        printf("%d" ,a);
        a = a+3;
        //4,7,10,13,16,....uoto n terms to isaki d=3 hai
    }
    return 0;
}