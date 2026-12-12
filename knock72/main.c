#include <stddef.h>
#include <stdbool.h>
#include <handy.h>

void update_position(
    int *position,
    int distance,
    int max,
    int min)
{
    if (*position + distance >= max)
    {
        *position = min + ((distance + *position) - max);
    }
    else
    {
        *position += distance;
    }
}

int main(void)
{
    const int window_width = 600;
    const int window_height = 400;

    const int r = 30;

    int x = 30;
    const int x_distance = 5;
    const int x_max = window_width;
    const int x_min = 0;

    int y = 30;
    const int y_distance = 3;
    const int y_max = window_height;
    const int y_min = 0;

    HgOpen(window_width, window_height);

    HgSetEventMask(HG_KEY_EVENT_MASK);

    while (true)
    {
        hgevent *event = HgEventNonBlocking();
        if (event != NULL)
        {
            if (event->type == HG_KEY_DOWN && event->ch == 'q')
            {
                break;
            }
        }

        HgClear();

        HgCircle(x, y, r);

        update_position(&x, x_distance, x_max, x_min);
        update_position(&y, y_distance, y_max, y_min);

        HgSleep(0.05);
    }

    HgClose();

    return 0;
}
