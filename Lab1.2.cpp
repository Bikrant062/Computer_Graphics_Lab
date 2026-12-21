#include<stdio.h>
#include<conio.h>
#include<graphics.h>
int main()
{
 int gd=DETECT,gm;
 initgraph(&gd,&gm,"C:\\TURBOC3\\BGI");
 //draw the outer rectangle
 rectangle(50,50,250,250);
 //draw the horizontal lines
 line(50,100,250,100);
 line(50,150,250,150);
 line(50,200,250,200);
 //draw the vertical lines
 line(100,50,100,250);
 line(150,50,150,250);
 line(200,50,200,250);
 //draw the diagonal lines
 line(50,50,250,250);
 line(50,250,250,50);
 //draw the inner rectangle
 line(50,150,150,50);
 line(150,50,250,150);
 line(250,150,150,250);
 line(150,250,50,150);
 getch();
 closegraph();
}
