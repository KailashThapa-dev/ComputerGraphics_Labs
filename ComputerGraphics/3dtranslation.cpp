#include <stdio.h>
#include <conio.h>
#include <graphics.h>
#include <math.h>

int maxx, maxy, midx, midy;

void axis() {
    line(midx, 0, midx, maxy);   // Y-axis
    line(0, midy, maxx, midy);   // X-axis
}

int main() {
    int gd = DETECT, gm;
    int Tx, Ty;  

    initgraph(&gd, &gm, "");
    maxx = getmaxx();
    maxy = getmaxy();
    midx = maxx / 2;
    midy = maxy / 2;

    // Draw axes and original object
    axis();
    setcolor(WHITE);
    outtextxy(50, 50, "ORIGINAL OBJECT");
    bar3d(midx + 100, midy - 20, midx + 60, midy - 90, 20, 5);

    // Input translation vector
    printf("\nEnter the Translation vector (Tx Ty): ");
    scanf("%d %d", &Tx, &Ty);

    // Draw translated object
    axis();
    setcolor(YELLOW);
    outtextxy(50, 100, "TRANSLATION");
    bar3d(midx + (Tx + 100), midy - (Ty + 20), midx + (Tx + 60), midy - (Ty + 90), 20, 5);

    getch();
    closegraph();
    return 0;
}

