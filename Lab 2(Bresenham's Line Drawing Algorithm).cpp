#include<iostream>
#include<graphics.h>
#include<conio.h>
using namespace std;

int main()
{
	int x0,y0,x1,y1;
	int dx,dy,p;
	
	cout<<"Enter starting point x0 and y0: ";
	cin>> x0 >> y0;
	
	cout<<"Enter ending point x1 and y1: ";
	cin>> x1 >> y1;
	
	initwindow(800, 600);
	
	dx = x1 - x0;
	dy = y1 - y0;
	
	p = 2*dy-dx;
	
	int x = x0;
	int y = y0;
	
	while(x<=x1)
	{
		putpixel(x,y,WHITE);
		
		if(p<0)
		{
			p = p+2*dy;
		}
		else
		{
			y++;
			p = p+2*dy-2*dx;
		}
		x++;
	}
	getch();
	closegraph();
	
	return 0;
}
