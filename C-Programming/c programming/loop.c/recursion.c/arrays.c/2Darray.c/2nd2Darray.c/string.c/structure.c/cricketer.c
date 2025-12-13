#include<stdio.h>
#include<string.h>
int main(){
    typedef struct cricketer{
        char name[15];
        int age;
        int noOfMatches;
        float average;
    }cricketer ;
    //3 cricketers
    cricketer arr[3];
    for(int i=0; i<3; i++){
        scanf("%[^\n]s",arr[i].name);
        scanf("%d",&arr[i].age);
        scanf("%d",&arr[i].noOfMatches);
        scanf("%f",&arr[i].average);
    }

    for(int i=0; i<3; i++){
        printf("name:%s\n",arr[i].name);
        printf("age:%d\n",arr[i].age);
        printf("number of matches played:%d\n",arr[i].noOfMatches);
        printf("average:%f\n\n",arr[i].average);
        printf("\n");
    }


    return 0;
}