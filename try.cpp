#include<stdio.h>
#include<conio.h>
#include<graphics.h>
int main(){
	 int gd=DETECT,gm;
	 initgraph(&gd,&gm,"C:\\TURBOC3\\BGI");
	 //draw a line
	 line(50,50,150,150);
	 //draw a rectangle
	 rectangle(250,50,350,150);
	 //draw a circle
	 circle(500,100,50);
	 //draw an ellipse
	 ellipse(300,300,0,360,75,50);
	 getch();
	 closegraph();
	
}
 

