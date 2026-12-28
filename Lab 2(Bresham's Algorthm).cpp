#include <iostream>
#include <graphics.h>
#include <conio.h>
#include <cstdlib>

using namespace std;

void Bres(int x1, int y1, int x2, int y2)
{
    int dx = abs(x2 - x1);
    int dy = -abs(y2 - y1);

    int sx = (x1 < x2) ? 1 : -1;
    int sy = (y1 < y2) ? 1 : -1;

    int err = dx + dy;
    int e2;

    while (true)
    {
        putpixel(x1, y1, WHITE);

        if (x1 == x2 && y1 == y2)
            break;

        e2 = 2 * err;

        if (e2 >= dy)
        {
            err += dy;
            x1 += sx;
        }

        if (e2 <= dx)
        {
            err += dx;
            y1 += sy;
        }
    }
}

int main()
{
    int x1, y1, x2, y2;

    cout << "Enter the starting point (x1,y1): ";
    cin >> x1 >> y1;

    cout << "Enter the ending point (x2,y2): ";
    cin >> x2 >> y2;

    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    if (graphresult() != 0)
    {
        cout << "Graphics initialization failed.";
        return 1;
    }

    Bres(x1, y1, x2, y2);

    getch();
    closegraph();

    return 0;
}
