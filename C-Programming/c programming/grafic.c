#include <graphics.h>
#include <conio.h>

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");

    circle(200, 200, 50);  // Draws a circle at (200,200) with radius 50

    getch();
    closegraph();
    return 0;
}
