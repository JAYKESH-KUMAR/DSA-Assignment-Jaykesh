#include<stdio.h>
#include<string.h>
int main(){
    typedef struct book{

    
   
        char name[50];
        int noOfpages;
        float price ;

    } pw;

    pw d; 
    pw a;
    struct Book b;
    struct Book c;


    a.noOfpages = 100;
    a.price = 411.5;
    strcpy(a.name,"Secret Seven");
    //a.name = "secret seven";
   
    //.name[0] ='S';
   // a.name[1] ='e';
    //a.name[2] ='v';
    //a.name[3] ='e'; 
    //a.name[4] ='n'; 

    printf("%d\n",a.noOfpages);
    printf("%f\n",a.price);
    printf("%s\n",a.name);

    return 0;
}