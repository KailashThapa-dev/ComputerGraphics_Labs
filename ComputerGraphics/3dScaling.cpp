#include <stdio.h>
#include <conio.h>
#include <graphics.h>

int maxx, maxy, midx, midy;

void axis() {
    line(midx, 0, midx, maxy);   // Y-axis
    line(0, midy, maxx, midy);   // X-axis
}

int main() {
    int gd = DETECT, gm;
    float Sx, Sy, Sz;  // scaling factors
    int offsetX = 150, offsetY = -50; // offset for scaled object

    initgraph(&gd, &gm, "");
    maxx = getmaxx();
    maxy = getmaxy();
    midx = maxx / 2;
    midy = maxy / 2;

    // Draw axes and original object
    axis();
    setcolor(WHITE);
    outtextxy(50, 50, "ORIGINAL OBJECT");

    int x1 = midx + 60;   // left
    int y1 = midy - 90;   // top
    int x2 = midx + 100;  // right
    int y2 = midy - 20;   // bottom
    int depth = 20;        // original depth

    bar3d(x1, y1, x2, y2, depth, 5);

    // Input scaling factors
    printf("\nEnter the Scaling factors (Sx Sy Sz): ");
    scanf("%f %f %f", &Sx, &Sy, &Sz);

    // Draw scaled object with offset
    axis();
    setcolor(YELLOW);
    outtextxy(50, 100, "SCALED OBJECT");

    // Scaling relative to bottom-left corner of the original bar
    int baseX = x1;
    int baseY = y2;

    int sx1 = baseX + (int)((x1 - baseX) * Sx) + offsetX;
    int sy1 = baseY + (int)((y1 - baseY) * Sy) + offsetY;
    int sx2 = baseX + (int)((x2 - baseX) * Sx) + offsetX;
    int sy2 = baseY + (int)((y2 - baseY) * Sy) + offsetY;
    int sdepth = (int)(depth * Sz); // scale the depth

    bar3d(sx1, sy1, sx2, sy2, sdepth, 5);

    getch();
    closegraph();
    return 0;
}

