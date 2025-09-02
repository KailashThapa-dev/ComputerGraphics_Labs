#include <graphics.h>
#include <conio.h>

// Function to draw a triangle
void drawTriangle(int x1, int y1, int x2, int y2, int x3, int y3, int color) {
    setcolor(color);
    line(x1, y1, x2, y2);
    line(x2, y2, x3, y3);
    line(x3, y3, x1, y1);
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, NULL);

    // Original triangle coordinates
    int x1 = 100, y1 = 200;
    int x2 = 150, y2 = 100;
    int x3 = 200, y3 = 200;

    // Draw original triangle
    drawTriangle(x1, y1, x2, y2, x3, y3, WHITE);
    outtextxy(80, 220, "Original Triangle");

    // Scaling factors
    float Sx, Sy;
    printf("Enter scaling factors (Sx Sy): ");
    scanf("%f %f", &Sx, &Sy);

    // Apply scaling
    int xs1 = x1 * Sx;
    int ys1 = y1 * Sy;

    int xs2 = x2 * Sx;
    int ys2 = y2 * Sy;

    int xs3 = x3 * Sx;
    int ys3 = y3 * Sy;

    // Draw scaled triangle
    drawTriangle(xs1, ys1, xs2, ys2, xs3, ys3, YELLOW);
    outtextxy(xs1 - 20, ys1 + 20, "Scaled Triangle");

    getch();
    closegraph();
    return 0;
}

