#include<iostream>
#include<graphics.h>
#include<conio.h>
using namespace std;

int main()
{
	int x,y,r,p;
	int xc,yc;
	
	cout<<"Enter radius: ";
	cin>>r;
	
	cout<<"Enter center coordinates: ";
	cin>>xc>>yc;
	
	initwindow(800,600);
	
	x=0;
	y=r;
	
	p=1-r;
	
	while(x<=y)
	{
		putpixel(xc+x, yc+y, WHITE);
		putpixel(xc-x, yc+y, WHITE);
		putpixel(xc+x,yc-y, WHITE);
		putpixel(xc-x, yc-y,WHITE);
		
		putpixel(xc+y, yc+x, WHITE);
		putpixel(xc-y, yc+x, WHITE);
		putpixel(xc+y,yc-x, WHITE);
		putpixel(xc-y, yc-x,WHITE);
		if(p<0)
		{
		p=p+2*x+3;
		x++;
		}
		else
		{
		p=p+2*(x-y)+5;
		x++;
		y--;
		
		}
		
	}
	getch();
	closegraph();
	
	return 0;
	
}
