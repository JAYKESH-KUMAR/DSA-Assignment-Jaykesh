#include<stdio.h>
int main(){
    int cp;
    printf("Enter a cost price:");
    scanf("%d",&cp);
    int sp;
    printf("Enter a sell price:");
    scanf("%d",&sp);
    if (sp>cp){
        printf("profit");
    }
    if(sp==cp){
        printf(" no profit no loss");





    }

    return 0;
} 