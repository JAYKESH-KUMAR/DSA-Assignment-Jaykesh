//brute force approach
// 1 finding maximum in array // 2 divide and conquer approach // 3 greedy approach // 4 dynamic programming approach // 
// 5 backtracking approach // conclusion
#include<stdio.h>
int main(){
    int arr[]= {10,20,5,25,15};
    int n= sizeof(arr)/sizeof(arr[0]);
    int max= arr[0];
    for (int i=1;i<n;i++){
        if (arr[i]>max){
            max = arr[i];
        }

    }
    printf("maximum value: %d\n",max);
    return 0;
}