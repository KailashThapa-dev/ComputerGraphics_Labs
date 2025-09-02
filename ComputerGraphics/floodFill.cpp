#include <graphics.h>
#include <conio.h>

void floodFill8(int x, int y, int old_color, int new_color) {
    int current = getpixel(x, y);

    if (current == old_color && current != new_color) {
        putpixel(x, y, new_color);

        // 8 directions
        floodFill8(x + 1, y, old_color, new_color);
        floodFill8(x - 1, y, old_color, new_color);
        floodFill8(x, y + 1, old_color, new_color);
        floodFill8(x, y - 1, old_color, new_color);

    }
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, NULL);

    // Draw a rectangle
    setcolor(WHITE);
    rectangle(100, 100, 300, 200);

    // Call Flood Fill with seed point inside rectangle
    int old_color = WHITE;   // background color
    int new_color = BLACK;   // fill color
    floodFill8(150, 150, old_color, new_color);

    getch();
    closegraph();
    return 0;
}

