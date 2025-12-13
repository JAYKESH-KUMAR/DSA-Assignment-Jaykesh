#include<stdio.h>
#include<math.h>
int main(){
float radius,height, area, volume;
printf("enter radius of cone:");
scanf("%f", &radius);
printf("enter height of cone: ");
scanf("%f", &height);
float slantHeight = sqrt(radius*radius+height*height);
area = 3.1416*radius*(slantHeight+radius);
volume = (1.0/3)*3.1416*radius*radius*height;
printf("surface area = %.2f\n",area);
printf("volume = %.2f\n",volume);
    return 0;
}