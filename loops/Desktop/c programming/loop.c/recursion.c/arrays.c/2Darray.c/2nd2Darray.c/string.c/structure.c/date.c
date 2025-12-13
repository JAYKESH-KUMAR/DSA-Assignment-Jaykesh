#include<stdio.h>
#include<string.h>
int main(){
    typedef struct date{

        int day;
        int month;
        int year;

    }date;
    date a,b;
    // a-> 5/12/1999
    //b-> 19/1/2023
    a.day = 5;
    a.month = 12;
    a.year = 1999;

    b.day = 19;
    b.month = 1;
    b.year = 2023;

    if(a.day==b.day) printf("the dates are same");
    else printf("the dates rae different");

    return 0;
}