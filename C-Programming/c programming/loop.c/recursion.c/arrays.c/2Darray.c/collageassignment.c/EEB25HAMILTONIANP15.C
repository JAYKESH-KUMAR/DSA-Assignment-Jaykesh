//HAMILTONIAN MATRIX.C
#include<stdio.h>
int main (){
    int n , i, j;
    printf("enter number of vertices:");
    scanf("%d",&n);
    int graph[n][n];
    printf("enter adjacency matrix:");
    for(i=0; i<n; i++){
        for(j=0; j<n; j++){
            scanf("%d",&graph[i][j]);

        }
    }
    printf("adjacency matrix:\n");
    for(i=0; i<n; i++){
        for(j=0; j<n; j++){
            printf("%d", graph[i][j]);

        }
        printf("\n");

    }
    return 0;
}