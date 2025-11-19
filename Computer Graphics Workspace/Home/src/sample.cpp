#include <graphics.h>
#include <conio.h>

int main() {
    // Initialize graphics mode
    int gd = DETECT, gm;
    initgraph(&gd, &gm, NULL);

    // Set background color and clear screen
    setbkcolor(WHITE);
    cleardevice();

    // Draw a triangle
    int triangle[] = {150, 100, 200, 200, 100, 200, 150, 100};
    setcolor(RED);
    drawpoly(4, triangle);

    // Draw a rectangle
    int rectangle[] = {250, 100, 400, 100, 400, 200, 250, 200, 250, 100};
    setcolor(BLUE);
    drawpoly(5, rectangle);

    // Draw a pentagon
    int pentagon[] = {500, 150, 550, 100, 600, 150, 575, 200, 525, 200, 500, 150};
    setcolor(GREEN);
    drawpoly(6, pentagon);

    // Add a message on the screen
    setcolor(BLACK);
    outtextxy(180, 300, (char*)"Different Polygons in C++");

    // Wait for user input
    getch();

    // Close the graphics mode
    closegraph();

    return 0;
}
