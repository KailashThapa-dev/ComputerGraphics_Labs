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
    printf("Choose Reflection Axis:\n1. X-axis\n2. Y-axis\n3. Origin\nEnter choice: ");
    scanf("%d", &choice);

    int rx1, ry1, rx2, ry2, rx3, ry3;

    switch(choice) {
        case 1: // Reflection about X-axis
            rx1 = x1; ry1 = getmaxy() - y1;
            rx2 = x2; ry2 = getmaxy() - y2;
            rx3 = x3; ry3 = getmaxy() - y3;
            outtextxy(250, 240, "Reflected about X-axis");
            break;

        case 2: // Reflection about Y-axis
            rx1 = getmaxx() - x1; ry1 = y1;
            rx2 = getmaxx() - x2; ry2 = y2;
            rx3 = getmaxx() - x3; ry3 = y3;
            outtextxy(250, 240, "Reflected about Y-axis");
            break;

        case 3: // Reflection about Origin
            rx1 = getmaxx() - x1; ry1 = getmaxy() - y1;
            rx2 = getmaxx() - x2; ry2 = getmaxy() - y2;
            rx3 = getmaxx() - x3; ry3 = getmaxy() - y3;
            outtextxy(250, 240, "Reflected about Origin");
            break;

        default:
            printf("Invalid choice!");
            closegraph();
            return 0;
    }

    // Draw reflected triangle
    drawTriangle(rx1, ry1, rx2, ry2, rx3, ry3, YELLOW);

    getch();
    closegraph();
    return 0;
}

