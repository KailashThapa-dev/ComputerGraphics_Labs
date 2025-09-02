// rotation
#include <graphics.h>
#include<math.h>
#include<conio.h>
void drawTriangle(int x1, int y1, int x2, int y2, int x3, int y3, int color) {
    setcolor(color);
    line(x1, y1, x2, y2);
    line(x2, y2, x3, y3);
    line(x3, y3, x1, y1);
}   

int main (){
    int gd = DETECT, gm;
    initgraph(&gd, &gm, NULL);

    // Original triangle vertices
    int x1 = 200, y1 = 200;
    int x2 = 250, y2 = 100;
    int x3 = 300, y3 = 200;

    // Draw original
    drawTriangle(x1, y1, x2, y2, x3, y3, WHITE);
    outtextxy(180, 220, "Original Triangle");

    // Rotation angle in degrees
    float angle;
    printf("Enter rotation angle in degrees: ");
    scanf("%f", &angle);
    float rad = angle * (3.14159 / 180.0); // Convert to radians

    // Calculate rotated coordinates
    int xr1 = x1 * cos(rad) - y1 * sin(rad);
    int yr1 = x1 * sin(rad) + y1 * cos(rad);
    int xr2 = x2 * cos(rad) - y2 * sin(rad);
    int yr2 = x2 * sin(rad) + y2 * cos(rad);
    int xr3 = x3 * cos(rad) - y3 * sin(rad);
    int yr3 = x3 * sin(rad) + y3 * cos(rad);

    // Draw rotated triangle
    drawTriangle(xr1 + 200, yr1 + 200, xr2 + 200, yr2 + 200, xr3 + 200, yr3 + 200, YELLOW);
    outtextxy(xr1 + 180, yr1 + 220, "Rotated Triangle");

    getch();
    closegraph();
    return 0;
}
