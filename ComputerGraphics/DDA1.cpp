#include<graphics.h>
#include<stdio.h>
#include<math.h>

void DDA(int x1, int y1, int x2, int y2);

int main(){
	int gd = DETECT, gm;
	int x1, x2, y1, y2;
	printf("Enter starting point(x1 y1): ");
	scanf("%d %d", &x1, &y1);
	printf("Enter starting point(x2 y2): ");
	scanf("%d %d", &x2, &y2);
	
	initgraph(&gd, &gm, NULL);
	
	DDA(x1, y1, x2, y2);
	
	getch();
	closegraph();
	return 0;
}

void DDA(int x1, int y1, int x2, int y2){
	int dx = x2 - x1;
	int dy = y2 - y1;
	
	int steplength, i;
	float xInc, yInc, x=x1, y=y1;
	
	steplength = abs(dx) > abs(dy) ? abs(dx) : abs(dy);
	
	xInc = dx / (float) steplength;
	yInc = dy / (float) steplength;
	
	putpixel(round(x), round(y), WHITE);
	
	
	for (i=0; i<steplength; i++){
		x += xInc;
		y += yInc;
		putpixel(round(x), round(y), WHITE);
	}
	
  

    // Label the points
    setcolor(YELLOW);
    outtextxy(x1 - 20, y1 - 20, "(x1,y1)");
    outtextxy(x2 + 10, y2 + 10, "(x2,y2)");
}

