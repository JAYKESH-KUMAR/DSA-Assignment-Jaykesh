//linear search
#include<stdio.h>
int main(){
    int n, target, found=0;
    printf("enter the number of element :");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the element:\n");
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);

    }
    printf("Enter The element to search:");
    scanf("%d", &target);
    for(int i=0; i<n; i++){
        if(arr[i]==target){
            printf("element %d found at index%d.\n",target, i);
            found =1;
            break;
        }
    }
    if(!found){
        printf("element %d not found.\n",target);
    }
    return 0;
}