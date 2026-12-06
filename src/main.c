#include <stdlib.h>
#include <MiniFB.h>

#define WINDOW_WIDTH 800
#define WINDOW_HEIGHT 600


struct Point
{
    int x, y, z;
};

void render(const struct Point a, int* fb)
{
    if (a.x>0&&a.x<WINDOW_WIDTH&&a.y>0&&a.y<WINDOW_HEIGHT)
    {
        fb[WINDOW_WIDTH*a.y+a.x] = 0xFFFFFF;
    }
}


int main(int argc, char** argv)
{
    struct mfb_window* window = mfb_open_ex("3d engine", 800, 600, MFB_WF_RESIZABLE);
    if (window==NULL) return 0;
    uint32_t *buffer = malloc(WINDOW_WIDTH*WINDOW_HEIGHT*4);

    mfb_update_state state;

    do{


        //updating pixels
        state = mfb_update_ex(window, buffer, WINDOW_WIDTH, WINDOW_HEIGHT);

        if (state!=MFB_STATE_OK) break;

    }while(mfb_wait_sync(window));

    free(buffer);
    buffer = NULL;
    window = NULL;       //closing the window
    return 0;

}