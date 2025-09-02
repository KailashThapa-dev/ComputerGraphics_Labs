#include <graphics.h>
#include <conio.h>
#include <stdio.h>

// Region codes
#define INSIDE 0  // 0000
#define LEFT   1  // 0001
#define RIGHT  2  // 0010
#define BOTTOM 4  // 0100
#define TOP    8  // 1000

int xmin = 150, ymin = 150, xmax = 350, ymax = 350;

// Function to compute region code
int computeCode(int x, int y) {
    int code = INSIDE;

    if (x < xmin)       code |= LEFT;
    else if (x > xmax)  code |= RIGHT;
    if (y < ymin)       code |= BOTTOM;
    else if (y > ymax)  code |= TOP;

    return code;
}

void cohenSutherlandClip(int x1, int y1, int x2, int y2) {
    int code1 = computeCode(x1, y1);
    int code2 = computeCode(x2, y2);
    int accept = 0;

    while (1) {
        if ((code1 == 0) && (code2 == 0)) {
            // Trivial accept
            accept = 1;
            break;
        } else if (code1 & code2) {
            // Trivial reject
            break;
        } else {
            // Needs clipping
            int code_out;
            int x, y;

            // At least one endpoint is outside
            code_out = code1 ? code1 : code2;

            if (code_out & TOP) {
                x = x1 + (x2 - x1) * (ymax - y1) / (y2 - y1);
                y = ymax;
            } else if (code_out & BOTTOM) {
                x = x1 + (x2 - x1) * (ymin - y1) / (y2 - y1);
                y = ymin;
            } else if (code_out & RIGHT) {
                y = y1 + (y2 - y1) * (xmax - x1) / (x2 - x1);
                x = xmax;
            } else if (code_out & LEFT) {
                y = y1 + (y2 - y1) * (xmin - x1) / (x2 - x1);
                x = xmin;
            }

            // Replace point outside with intersection
            if (code_out == code1) {
                x1 = x; y1 = y;
                code1 = computeCode(x1, y1);
            } else {
                x2 = x; y2 = y;
                code2 = computeCode(x2, y2);
            }
        }
    }

    if (accept) {
        setcolor(YELLOW);
        line(x1, y1, x2, y2);
        outtextxy(360, 360, "Clipped Line [Yellow]");
    }
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, NULL);

    // Draw clipping window
    setcolor(WHITE);
    rectangle(xmin, ymin, xmax, ymax);
    outtextxy(180, 130, "Clipping Window");

    // Original line
    int x1 = 100, y1 = 200, x2 = 400, y2 = 300;
    setcolor(RED);
    line(x1, y1, x2, y2);
    outtextxy(50, 210, "Original Line [Red]");

    // Perform Cohen-Sutherland clipping
    cohenSutherlandClip(x1, y1, x2, y2);

    getch();
    closegraph();
    return 0;
}

