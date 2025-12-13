// FIND NCR NPR
#include<stdio.h>

    // for calculate ncr
    long long nCr(int n, int r){
        long long result = 1;
        if(r>n-r){
            r = n-r;
        }
        for(int i=0; i<r; i++){
            result *= (n-i);
            result/= (i+1);
        }
        return result ;
    }
    // for npr
    long long npr(int n, int r){
        long long result =1; 
        for(int i=0; i<r; i++){
            result *= (n-i);

        }
        return result ;
    }
    int main (){
        int n, r;
        printf("enter value of n:");
        scanf("%d", &n);
        printf("enter value of r:");
        scanf("%d",&r);
        if(n>=r && n>=0 && r>=0){
            //calculate ncr and npr
            printf("ncr =%lld\n", ncr(n,r));
            printf("npr = %lld\n",npr(n,r));

        }
        else{
            printf("invalid input. ensure that n>=r and both n,r >=0.\n");

        }
    
    return 0;
}