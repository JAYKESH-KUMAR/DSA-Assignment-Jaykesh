#include<stdio.h>
int main(){
    char arr[] = "collage wallah is best\0";

   // char  arr[] = "collage wallah";
    int i=0;
    while(arr[i]!='\0'){

    
   // while(i<13){
        printf("%c",arr[i]);
        i++;
    }

    return 0;
}