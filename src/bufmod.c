#include "bufmod.h"

int winWidth, winHeight;


void black(int *fb)
{
    for (int i = 0; i < winWidth * winHeight; i++)
    {
        fb[i] = 0;
    }
}

void putp_point(int *fb, Point *a)
{
    if (a->x > -winWidth / 2 && a->x < winWidth / 2 && a->y > -winHeight / 2 && a->y < winHeight / 2)
    {
        int x, y;
        x = winWidth / 2 + a->x / (a->z + 1);
        y = winHeight / 2 + a->y / (a->z + 1);
        fb[winWidth * y + x] = 0xFFFFFF;
    }
}

void putp_xy(int *fb, int x, int y)
{
    fb[y * winWidth + x] = 0xFFFFFF;
}
