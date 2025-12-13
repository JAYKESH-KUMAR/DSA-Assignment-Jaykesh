#include<stdio.h>
int main(){
    int a[4] = {1,2,3,4};
    printf("%p\n",&a[0]);
    printf("%p\n",&a[1]);
    printf("%d\n",&a[2]);
    printf("%d\n",&a[3]);

    char arr[5] = {'a','t','l','a','s'};
   // printf("%c", arr[1]);

    return 0;

}