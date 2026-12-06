#include <stdlib.h>
#include <stdio.h>
#include <MiniFB.h>

#define WINDOW_WIDTH 800
#define WINDOW_HEIGHT 600

typedef struct
{
    int x, y, z;
} Point;

Point pointList[] = {{0, 200, 1}, {0, 200, 10}};

void black(int *fb)
{
    for (int i = 0; i < WINDOW_WIDTH * WINDOW_HEIGHT; i++)
    {
        fb[i] = 0;
    }
}

void putp_point(int *fb, const Point *a)
{
    if (a->x > -WINDOW_WIDTH / 2 && a->x < WINDOW_WIDTH / 2 && a->y > -WINDOW_HEIGHT / 2 && a->y < WINDOW_HEIGHT / 2)
    {
        int x, y;
        x = WINDOW_WIDTH / 2 + a->x / (a->z + 1);
        y = WINDOW_HEIGHT / 2 + a->y / (a->z + 1);
        fb[WINDOW_WIDTH * y + x] = 0xFFFFFF;
    }
}

void putp_xy(int *fb, int x, int y)
{
    fb[y * WINDOW_WIDTH + x] = 0xFFFFFF;
}

void putl(int *fb, const Point *a, int size)
{
    
    if (a->x > -(WINDOW_WIDTH / 2) && a->x < (WINDOW_WIDTH / 2) && a->y > -(WINDOW_HEIGHT / 2) && a->y < (WINDOW_HEIGHT / 2))
    {
        int x, y;
        x = (WINDOW_WIDTH / 2) + (a->x / (a->z + 1));
        y = (WINDOW_HEIGHT / 2) + (a->y / (a->z + 1));
        

        //printf("\nX: %d Y: %d", x, y);
        for (int i = 0; i < size; i++)
        {
            //checked: all clean
            fb[(y + i) * WINDOW_WIDTH + x] = 0xFFFFFF;
        }
    }
}

void keyboard(struct mfb_window *window, mfb_key key, mfb_key_mod keymod, bool is_pressed)
{
    if (key == MFB_KB_KEY_LEFT)
    {
        for (int i = 0; i < sizeof(pointList); i++)
        {
            pointList[i].x--;
        }
    }
    else if (key == MFB_KB_KEY_RIGHT)
    {
        for (int i = 0; i < sizeof(pointList); i++)
        {
            pointList[i].x++;
        }
    }
    else if (key == MFB_KB_KEY_UP)
    {
        for (int i = 0; i < sizeof(pointList); i++)
        {
            pointList[i].y--;
        }
    }
    else if (key == MFB_KB_KEY_DOWN)
    {
        for (int i = 0; i < sizeof(pointList); i++)
        {
            pointList[i].y++;
        }
    }
}

int main(int argc, char **argv)
{
    struct mfb_window *window = mfb_open_ex("3d engine", 800, 600, MFB_WF_RESIZABLE);
    if (window == NULL)
        return 0;
    uint32_t *buffer = malloc(WINDOW_WIDTH * WINDOW_HEIGHT * 4);

    mfb_set_keyboard_callback(window, keyboard);

    mfb_update_state state;

    do
    {
        black(buffer);
        for (int i = 0; i < sizeof(pointList)/sizeof(pointList[0]); i++)
        {
            putl(buffer, &pointList[i], 100);
        }

        // updating pixels
        state = mfb_update_ex(window, buffer, WINDOW_WIDTH, WINDOW_HEIGHT);

        if (state != MFB_STATE_OK)
            break;

    } while (mfb_wait_sync(window));

    free(buffer);
    buffer = NULL;
    window = NULL; // closing the window
    return 0;
}