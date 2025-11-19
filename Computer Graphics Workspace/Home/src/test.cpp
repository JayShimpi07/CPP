#include <graphics.h>
#include <conio.h>

int main() {
    // Initialize graphics mode
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // Set background color and draw color
    setbkcolor(WHITE);
    cleardevice();
    setcolor(BLUE);

    // Coordinates of the polygon
    int polyPoints[] = {200, 150, 300, 100, 400, 150, 350, 250, 250, 250, 200, 150};
    
    // Draw the polygon using drawpoly()
    // The first parameter is the number of points (n + 1 for closed polygons)
    drawpoly(6, polyPoints);

    // Add a message on the screen
    setcolor(BLACK);
    outtextxy(180, 300, "Polygon Drawing in C++");

    // Wait for user input
    getch();

    // Close the graphics mode
    closegraph();

    return 0;
}