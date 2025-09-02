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

    // Original triangle vertices
    int x1 = 200, y1 = 200;
    int x2 = 250, y2 = 100;
    int x3 = 300, y3 = 200;

    // Draw original
    drawTriangle(x1, y1, x2, y2, x3, y3, WHITE);
    outtextxy(180, 220, "Original Triangle");

    // Translation factors
    int Tx = 100, Ty = 50;

    // Apply translation
    int xt1 = x1 + Tx, yt1 = y1 + Ty;
    int xt2 = x2 + Tx, yt2 = y2 + Ty;
    int xt3 = x3 + Tx, yt3 = y3 + Ty;

    // Draw translated
    drawTriangle(xt1, yt1, xt2, yt2, xt3, yt3, YELLOW);
    outtextxy(xt1 - 20, yt1 + 20, "Translated Triangle");

    getch();
    closegraph();
    return 0;
}

//3d translation
#include<stdio.h> 
#include<conio.h> 
#include<graphics.h> 
#include<math.h> 
int maxx, maxy, midx, midy; 
void axis( ) 
{ 
} 
getch( ); 
cleardevice( ); 
line(midx,0,midx,maxy); 
line(0,midy,maxx,midy); 
int main( ) 
{ 
int gd,gm,x,y,z,ang,x1,x2,y1,y2; 
detectgraph(&gd,&gm); 
initgraph(&gd,&gm,""); 
maxx=getmaxx( ); 
maxy=getmaxy( ); 
midx=maxx/2; 
midy=maxy/2; 
outtextxy(100,100,"ORIGINAL OBJECT"); 
line(midx,0,midx,maxy); 
line(0,midy,maxx,midy); 
bar3d(midx+100,midy-20,midx+60,midy-90,20,5); 
axis( ); 
outtextxy(100,20,"TRANSLATION"); 
printf("Prabesh Ghimire\n"); 
printf("\n\n Enter the Translation vector: "); 
scanf("%d%d",&x,&y); 
bar3d(midx+100,midy-20,midx+60,midy-90,20,5); 
bar3d(midx+(x+100),midy-(y+20),midx+(x+60),midy-(y+90),20,5); 
axis( ); 
closegraph( ); 
return 0; 
} 