//selection sort
#include<stdio.h>
void selectionsort(int arr[],int n){
for(int i=0; i<n-1; i++){
    int minIdx = i;
    for(int j=i+1; j<n; j++){
        if(arr[j]<arr[minIdx]){
            minIdx =j;
            
        }
    }
    int temp =arr[i];
    arr[i] = arr[minIdx];
    arr[minIdx] = temp;

}
}
int main(){
    int n; printf("enter number of element :");
    scanf("%d",&n);
    int arr[n];
    printf("enter elements:\n");
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    selectionsort(arr, n);
    printf("sorted array:");
    for(int i=0; i<n; i++){
        printf("%d",arr[i]);
    }
    printf("\n");

    return 0;
}