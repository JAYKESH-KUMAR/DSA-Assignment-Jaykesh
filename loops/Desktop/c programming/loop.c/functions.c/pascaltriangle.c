#include<stdio.h>
int factorial(int x){
    int fact =1;                                              //1
    for(int  i=2; i<=x; i++){                                 //1 1
        fact =fact*i;                                         //1 2 1
                                                              //1 3 3 1
    }                                                         //1 4 6 4 1
    return fact;                                              //1 5 10 10 5 1 
}
int combination(int n,int r){
    int ncr = factorial(n)/factorial(r)*factorial(n-r);
    return ncr;
}
int main(){
    int n;
    printf("enter n:");
    scanf("%d",&n);
    for(int i=0; i<=n; i++){
        int first =1;
      //  printf("%d",first);
        for(int j=0; j<=i;j++){
            printf("%d",first);
            first = first*(i-j)/(j+1);//ic(j+1)
            
    
        
        }
        printf("\n");
    }
   
   // int nfact= factorial(n); //n!
    //int rfact =factorial(r); //r!
    //int nrfact =factorial(n-r); //n-r !
    

    //int nfact =1; //n!
    //int rfact=1;// r!
    //int nrfact = 1; //n-r!
    //for(int i=2;i<=n; i++){
      //  nfact = nfact*i;

    //}
    //for(int i =2;i<=r; i++){
      //  rfact = rfact*i;
    //}
    //int ncr =nfact/ (rfact*nrfact);
    //printf("%d",ncr);



    return 0;
}