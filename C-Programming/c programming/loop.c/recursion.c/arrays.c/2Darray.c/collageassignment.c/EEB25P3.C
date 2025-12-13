#include<stdio.h>
#include<math.h>
int main(){
    float x1,y1,x2,y2,dx,dy,distance;
    printf("enter x1 and y1:");
    scanf("%f %f",&x1,&y1);
    printf("enter x2 and y2:");
    scanf("%f %f ",&x2 , &y2);
    dx = x2-x1;
    dy = y2-y1;
    distance = sqrt(dx*dx + dy*dy);
    printf("distance = %.2f\n",distance);

    return 0;
}