//merge sort
#include<stdio.h>
void merge(int arr[],int left, int mid , int right){
    int n1 = mid - left+1;
    int n2 = right- mid;
    int leftArr[n1], rightArr[n2];

for(int i=0; i<n1; i++){
    leftArr[i]= arr[left +i];
}
    for(int j=0; j<n2;j++){
        rightArr[j] = arr[mid + 1 + j];
    }
    int i =0, j=0, k= left;
    while(i<n1 && j<n2){
        if(leftArr[i]<=rightArr[j]){
            arr[k] = leftArr[i];
            i++;

            }
            else{
                arr[k] = rightArr[j];
                j++;
            }
            k++;
        }
        while(j<n2){
            arr[k] = rightArr[j];
            j++;
            k++;
        }
    }
    void mergesort(int arr[], int left, int right){
        if(left<right){
            int mid = left+(right- left)/2;
            mergesort(arr,left,mid);
            mergesort(arr, mid+ 1, right);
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
    mergesort(arr, 0,n-1);
    printf("sorted array:");
    for(int i=0; i<n; i++){
        printf("%d",arr[i]);
    }
    printf("\n");

    return 0;
}