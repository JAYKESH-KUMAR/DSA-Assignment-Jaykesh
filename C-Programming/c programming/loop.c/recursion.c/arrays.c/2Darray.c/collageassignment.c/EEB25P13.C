#include<stdio.h>  // ramanujan number 
int main (){
    int a,b,c,d;
    printf("ramanujan number between 1 to 10000 are :\n");
    for (a=1; a<=100; a++){
        for(b=a; b<=100; b++){
            for (c = a+1; c<=100; c++){
                for (d=c; d<=100; d++){
                    int sum1 = a*a*a+ b*b*b;
                    int sum2 = c* c* c+d*d*d;
                    if(sum1==sum2 && sum1<=10000 && (a!=c || b!=d)){
                        printf("%d=%d^3 + %d^3 = %d^3 + %d^3\n",sum1 ,a,b,c,d);
                    }
                }
            }
        }
    }
    return 0;
    
}