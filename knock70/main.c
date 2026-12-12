#include <stdio.h>
#include <stdbool.h>
#include <handy.h>

void update_position(
    bool *plus_direction,
    int *position,
    int distance,
    int window_size)
{
    if (*plus_direction)
    {
        if (*position + distance >= window_size)
        {
            *position = window_size - ((*position + distance) - window_size);
            *plus_direction = false;
        } else {
            *position += distance;
        }
    }
    else
    {
        if (*position - distance <= 0)
        {
            *position = distance - *position;
            *plus_direction = true;
        }
        else
        {
            *position -= distance;
        }
    }
}

int main(void)
{
    const int window_width = 600;
    const int window_height = 400;
    const int x_distance = 5;
    const int y_distance = 3;

    const int r = 30;

    int x = 0;
    int y = 0;

    bool x_plus_direction = true;
    bool y_plus_direction = true;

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

        update_posiiton(&x_plus_direction, &x, x_distance, window_width);
        update_posiiton(&y_plus_direction, &y, y_distance, window_height);

        HgSleep(0.05);
    }

    HgClose();

    return 0;
}
