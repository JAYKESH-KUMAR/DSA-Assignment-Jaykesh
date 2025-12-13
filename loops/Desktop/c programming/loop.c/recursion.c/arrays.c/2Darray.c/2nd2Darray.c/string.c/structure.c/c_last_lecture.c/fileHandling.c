#include<stdio.h>
int main(){
    FILE* ptr = fopen("jaykesh.txt","j");
    char str[100];
    while(fgets(str, 100, ptr)!=NULL)
    printf("%s",str);
}