//binary search


//
#include<stdio.h> //binary serch
int main(){
    int n, target;
    printf("enter the number of element (sorted):");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the sorted element:\n");
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);

    }
    printf("Enter The element to search:");
    scanf("%d", &target);
    int left = 0, right = n-1, mid;
    while(left<=right){
        mid = (left +right )/2;
        if(arr[mid] == target){
            printf("element %d found at index%d.\n", target, mid);
            return 0;
        }
        else{
            right = mid -1;
        }
    }
    printf("element %d not found .\n",target);

    
    return 0;
}