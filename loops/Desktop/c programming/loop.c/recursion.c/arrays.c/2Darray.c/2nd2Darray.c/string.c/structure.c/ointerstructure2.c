#include<stdio.h>
#include<string.h>
#include<stdbool.h>
typedef struct pokemon{
    int hp;
    int attack;
    char tier;
    char name[15];

}pokemon;
void change(pokemon* p){
    //(*p).hp =70; // (*x).somthing = x->somthing
    p->hp = 70;
    p-> attack = 80;
    p->speed = 110;
    p->tier = 'S';
    strcpy(p->name "pikachu");
    return;
}
int main(){
    pokemon pikachu = {60,70,100,};
    pikachu.tier ='A';
    strcpy(pikachu.name,"pikahcu");

    printf("%d\n",pikachu.hp);
printf("%d\n",pikachu.attack);
printf("%d\n",pikachu.speed);
printf("%d\n",pikachu.tier);
printf("%s\n",pikachu.name);
    return 0;
}
