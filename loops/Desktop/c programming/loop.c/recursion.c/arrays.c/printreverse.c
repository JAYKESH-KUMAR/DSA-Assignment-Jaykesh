#include<stdio.h>
int main(){
    int arr[5] ;
    for(int i=0; i<=4; i++){ // i=0,1,2,3,4
        int a = i+1;
        printf("\nenter element number%d",i);
        scanf("%d",&arr[i]);
    }
    for(int i=4;i>=0; i--){
        printf("%d", arr[i]);
    }
    //{1,2,3,4,5}
printf("%d",arr[1]);

   
    return 0;
}

   