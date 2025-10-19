#include <iostream.h>
#include <graphics.h>
#include <conio.h>
#include <math.h> // For floor()
#include <dos.h>

// A simple rounding function (C89 style)
int round(float val) {
    return (int)floor(val + 0.5);
}

void main()
{
    clrscr();
    int gd = DETECT, gm;
    int x1, y1, x2, y2, steps;
    int dx, dy;
    
    // These must be floats for the DDA algorithm
    float x_inc, y_inc, x, y;

    initgraph(&gd, &gm, "C:\\TurboC3\\BGI");

    cout << "Enter the starting coordinates: ";
    cin >> x1 >> y1;
    cout << "Enter the end coordinates: ";
    cin >> x2 >> y2;

    dx = x2 - x1;
    dy = y2 - y1;

    if (abs(dx) > abs(dy))
        steps = abs(dx);
    else
        steps = abs(dy);

    // Calculate floating-point increments
    x_inc = (float)dx / steps;
    y_inc = (float)dy / steps;

    // Start at the first point
    x = x1;
    y = y1;

    // Plot the first pixel
    putpixel(round(x), round(y), 3);

    for (int i = 0; i < steps; i++)
    {
        // Increment the float coordinates
        x = x + x_inc;
        y = y + y_inc;
        
        // Plot the rounded integer coordinates
        putpixel(round(x), round(y), 3);
        delay(100);
    }
    
    getch();
    closegraph();
}
