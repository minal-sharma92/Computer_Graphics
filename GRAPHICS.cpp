#include <graphics.h>
#include <conio.h>
#include <dos.h>
#include <stdio.h>
#include <math.h>

/* -------- DDA Line Algorithm -------- */
void ddaLine(int x1, int y1, int x2, int y2)
{
    int dx = x2 - x1;
    int dy = y2 - y1;
    int steps = abs(dx) > abs(dy) ? abs(dx) : abs(dy);

    float xInc = dx / (float)steps;
    float yInc = dy / (float)steps;

    float x = x1;
    float y = y1;

    for (int i = 0; i <= steps; i++)
    {
        putpixel((int)x, (int)y, WHITE);
        x += xInc;
        y += yInc;
        delay(10);
    }
}

/* -------- Bresenham Line Algorithm -------- */
void bresenhamLine(int x1, int y1, int x2, int y2)
{
    int dx = abs(x2 - x1);
    int dy = abs(y2 - y1);
    int p = 2 * dy - dx;

    int x = x1;
    int y = y1;

    int sx = (x1 < x2) ? 1 : -1;
    int sy = (y1 < y2) ? 1 : -1;

    while (x != x2)
    {
        putpixel(x, y, WHITE);
        x += sx;

        if (p < 0)
            p += 2 * dy;
        else
        {
            y += sy;
            p += 2 * (dy - dx);
        }
        delay(10);
    }
}

/* -------- Line Menu -------- */
void lineMenu()
{
    int ch;
    int x1, y1, x2, y2;

    cleardevice();
    printf("1. DDA Line Algorithm\n");
    printf("2. Bresenham Line Algorithm\n");
    printf("Enter choice: ");
    ch = getch();

    printf("\nEnter x1 y1 x2 y2: ");
    scanf("%d %d %d %d", &x1, &y1, &x2, &y2);

    cleardevice();

    if (ch == '1')
        ddaLine(x1, y1, x2, y2);
    else if (ch == '2')
        bresenhamLine(x1, y1, x2, y2);

    getch();
}

/* -------- Midpoint Circle Algorithm -------- */
void midpointCircle(int xc, int yc, int r) {
    int x = 0;
    int y = r;
    int p = 1 - r;

    while (x <= y) {
        putpixel(xc + x, yc + y, WHITE);
        putpixel(xc - x, yc + y, WHITE);
        putpixel(xc + x, yc - y, WHITE);
        putpixel(xc - x, yc - y, WHITE);
        putpixel(xc + y, yc + x, WHITE);
        putpixel(xc - y, yc + x, WHITE);
        putpixel(xc + y, yc - x, WHITE);
        putpixel(xc - y, yc - x, WHITE);

        x++;
        if (p < 0) {
            p += 2 * x + 1;
        } else {
            y--;
            p += 2 * (x - y) + 1;
        }
        delay(10);
    }
}

/* -------- Bresenham Circle Algorithm -------- */
void bresenhamCircle(int xc, int yc, int r) {
    int x = 0, y = r;
    int d = 3 - 2 * r;

    while (x <= y) {
        putpixel(xc + x, yc + y, WHITE);
        putpixel(xc - x, yc + y, WHITE);
        putpixel(xc + x, yc - y, WHITE);
        putpixel(xc - x, yc - y, WHITE);
        putpixel(xc + y, yc + x, WHITE);
        putpixel(xc - y, yc + x, WHITE);
        putpixel(xc + y, yc - x, WHITE);
        putpixel(xc - y, yc - x, WHITE);

        if (d < 0)
            d += 4 * x + 6;
        else {
            d += 4 * (x - y) + 10;
            y--;
        }
        x++;
        delay(10);
    }
}

/* -------- Circle Menu -------- */
void circleMenu() {
    int ch, xc, yc, r;
    cleardevice();
    printf("1. Midpoint Circle Algorithm\n");
    printf("2. Bresenham Circle Algorithm\n");
    printf("Enter choice: ");
    ch = getch();

    printf("\nEnter center (x y) and radius: ");
    scanf("%d %d %d", &xc, &yc, &r);
    cleardevice();

    if (ch == '1')
        midpointCircle(xc, yc, r);
    else if (ch == '2')
        bresenhamCircle(xc, yc, r);

    getch();
}

/* -------- Main Function -------- */
void main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    int choice;
    int x1, y1, x2, y2, x3, y3, r, rx, ry;

    while (1)
    {
        cleardevice();
        printf("MENU DRIVEN GRAPHICS PROJECT\n");
        printf("1. Line\n");
        printf("2. Circle\n");
        printf("3. Triangle\n");
        printf("4. Rectangle\n");
        printf("5. Ellipse\n");
        printf("6. Exit\n");
        printf("Enter choice: ");

        choice = getch();

        if (choice == '1')
            lineMenu();

        else if (choice == '2')
            circleMenu();

        else if (choice == '3')
        {
            printf("\nEnter triangle points x1 y1 x2 y2 x3 y3: ");
            scanf("%d %d %d %d %d %d", &x1, &y1, &x2, &y2, &x3, &y3);
            cleardevice();
            line(x1, y1, x2, y2);
            line(x2, y2, x3, y3);
            line(x3, y3, x1, y1);
            getch();
        }

        else if (choice == '4')
        {
            printf("\nEnter rectangle corners x1 y1 x2 y2: ");
            scanf("%d %d %d %d", &x1, &y1, &x2, &y2);
            cleardevice();
            rectangle(x1, y1, x2, y2);
            getch();
        }

        else if (choice == '5')
        {
            printf("\nEnter center (x y) and radii (rx ry): ");
            scanf("%d %d %d %d", &x1, &y1, &rx, &ry);
            cleardevice();
            ellipse(x1, y1, 0, 360, rx, ry);
            getch();
        }

        else if (choice == '6')
        {
            closegraph();
            break;
        }
    }
}
