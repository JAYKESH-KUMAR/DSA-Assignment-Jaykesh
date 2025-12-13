#include<stdio.h>
int main(){
    int r;
    printf("enter number of row :");
    scanf("%d", &r);
    int c; 
    printf("enter number of columns:");
    scanf("%d",&c);
    printf("enter all the elements\n");
    int arr[r][c];
    for(int i=0 ;i<r; i++){
        for(int j=0; j<c;j++){
            scanf("%d", &arr[i][j]);
        }
    }
    //1 2 3
    //4 5 6


    //1 4
    //2 5
    //3 6
    printf("\n");
    for(int i=0; i<c; i++){
        for(int j=0; j<r; j++){
            printf("%d", arr[j][i]);
        }
        printf("\n");
    }

    return 0;
}