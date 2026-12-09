#include <stdlib.h>
#include <stdio.h>
#include <MiniFB.h>

#include "structures.h"
#include "bufmod.h"
#include "add_shapes.h"

#define WINDOW_WIDTH 800
#define WINDOW_HEIGHT 600

Point temp[1000];
PointList itmList = {1000, temp, 0};

void keyboard(struct mfb_window *window, mfb_key key, mfb_key_mod keymod, bool is_pressed)
{
    if (key == MFB_KB_KEY_LEFT)
    {
        for (int i = 0; i < sizeof(itmList.l); i++)
        {
            itmList.l[i].x--;
        }
    }
    else if (key == MFB_KB_KEY_RIGHT)
    {
        for (int i = 0; i < sizeof(itmList.l); i++)
        {
            itmList.l[i].x++;
        }
    }
    else if (key == MFB_KB_KEY_UP)
    {
        for (int i = 0; i < sizeof(itmList.l); i++)
        {
            itmList.l[i].y--;
        }
    }
    else if (key == MFB_KB_KEY_DOWN)
    {
        for (int i = 0; i < sizeof(itmList.l); i++)
        {
            itmList.l[i].y++;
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

    addCube(&itmList, 100, 100, 100, 10);

    do
    {
        black(buffer);
        for (int i = 0; i < sizeof(itmList)/sizeof(itmList.l[0]); i++)
        {
            putp(buffer, &itmList.l[i]);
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