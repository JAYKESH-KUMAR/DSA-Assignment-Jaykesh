//upper triangle
#include<stdio.h>
int main(){
    int n;
    printf("enter the size of matrix(n*n):");
    scanf("%d",&n);
    int matrix[n][n];
    printf("enter the elements of the matrix:\n");
    for(int i =0; i<n; i++){
        for(int j=0; j<n; j++){
            scanf("%d", &matrix[i][j]);

        }
    }
    printf("upper triangle elements of the matrix are :\n");
    for(int i=0; i<n; i++){
        for(int j=i; j<n; j++){
            printf("%d",matrix[i][j]);

        }
        printf("\n");
    }

    return 0;

}