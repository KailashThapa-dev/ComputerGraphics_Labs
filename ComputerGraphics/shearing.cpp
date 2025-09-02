#include <graphics.h>
#include <conio.h>
#include <stdio.h>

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

    int choice;
    float shx, shy;
    printf("Choose Shearing:\n1. X-Shear\n2. Y-Shear\nEnter choice: ");
    scanf("%d", &choice);

    int sx1, sy1, sx2, sy2, sx3, sy3;

    switch(choice) {
        case 1: // X-Shear
            printf("Enter shear factor (shx): ");
            scanf("%f", &shx);

            sx1 = x1 + shx * y1; sy1 = y1;
            sx2 = x2 + shx * y2; sy2 = y2;
            sx3 = x3 + shx * y3; sy3 = y3;

            outtextxy(250, 240, "Triangle after X-Shear");
            break;

        case 2: // Y-Shear
            printf("Enter shear factor (shy): ");
            scanf("%f", &shy);

            sx1 = x1; sy1 = y1 + shy * x1;
            sx2 = x2; sy2 = y2 + shy * x2;
            sx3 = x3; sy3 = y3 + shy * x3;

            outtextxy(250, 240, "Triangle after Y-Shear");
            break;

        default:
            printf("Invalid choice!");
            closegraph();
            return 0;
    }

    // Draw sheared triangle
    drawTriangle(sx1, sy1, sx2, sy2, sx3, sy3, YELLOW);

    getch();
    closegraph();
    return 0;
}

