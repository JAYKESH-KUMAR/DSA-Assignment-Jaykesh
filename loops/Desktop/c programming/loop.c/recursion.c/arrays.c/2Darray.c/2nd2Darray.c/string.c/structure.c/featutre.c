#include<stdio.h>
#include<string.h>

int main(){
    typedef struct pokemon{
        int hp ;
        int speed;
        int attack;
        char tier;
        char name;

    } pokemon;
    pokemon a, b ,c;
    a.attack = 100;
    a.hp = 100;
    a.speed =90;
    a.tier 'A';
    strcpy(a.name,"blastoise");

    b=a; //b me bhi a aega

    b.attack = 200;

    printf("%d",a.attack);

    return 0;
}