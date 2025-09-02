#include <graphics.h>
#include <stdio.h>
#include <math.h>

void bresenham(int x1, int y1, int x2, int y2);

int main() {
    int gd = DETECT, gm;
    int x1, y1, x2, y2;

    printf("Enter starting point (x1 y1): ");
    scanf("%d %d", &x1, &y1);
    printf("Enter ending point (x2 y2): ");
    scanf("%d %d", &x2, &y2);

    initgraph(&gd, &gm, NULL);

    bresenham(x1, y1, x2, y2);

    getch();
    closegraph();
    return 0;
}

void bresenham(int x1, int y1, int x2, int y2) {
    int dx = abs(x2 - x1);
    int dy = abs(y2 - y1);
    int p = 2 * dy - dx;
    int x, y;

    if (x1 > x2) {  // Swap if starting point is right of ending point
        int temp = x1; x1 = x2; x2 = temp;
        temp = y1; y1 = y2; y2 = temp;
    }

    x = x1;
    y = y1;

    putpixel(x, y, WHITE);

    while (x < x2) {
        x++;
        if (p < 0) {
            p = p + 2 * dy;
        } else {
            y++;
            p = p + 2 * (dy - dx);
        }
        putpixel(x, y, WHITE);
    }

 
    
    setcolor(YELLOW);
    outtextxy(x1 - 20, y1 - 20, "(x1,y1)");
    outtextxy(x2 + 10, y2 + 10, "(x2,y2)");
}

