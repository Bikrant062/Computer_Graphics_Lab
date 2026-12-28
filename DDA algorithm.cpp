#include <iostream>
#include <graphics.h>
#include <conio.h>
#include <cmath>
#include <algorithm>

using namespace std;

// Function to implement DDA Line Drawing Algorithm
void dda(float x1, float y1, float x2, float y2)
{
    float dx = x2 - x1;
    float dy = y2 - y1;

    // Calculate the number of steps
    int steps = max(abs(dx), abs(dy));

    // Calculate increments
    float x_inc = dx / steps;
    float y_inc = dy / steps;

    float x = x1;
    float y = y1;

    // Plot each point
    for (int i = 0; i <= steps; i++)
    {
        putpixel(round(x), round(y), WHITE);

        x += x_inc;
        y += y_inc;
    }
}

int main()
{
    float x1, y1, x2, y2;

    // Input coordinates
    cout << "Enter starting coordinate (x1, y1): ";
    cin >> x1 >> y1;

    cout << "Enter ending coordinate (x2, y2): ";
    cin >> x2 >> y2;

    // Initialize graphics mode
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    if (graphresult() != 0)
    {
        cout << "Graphics initialization failed.";
        return 1;
    }

    // Draw line using DDA algorithm
    dda(x1, y1, x2, y2);

    // Wait before closing
    getch();

    closegraph();

     cout << "Aashutosh Adhikari";

    return 0;
}
