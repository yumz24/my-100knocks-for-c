#include <stdio.h>
#include <stdbool.h>
#include <handy.h>

void update_position(
    bool *plus_direction,
    int *position,
    int distance,
    int max,
    int min)
{
    if (*plus_direction)
    {
        if (*position + distance >= max)
        {
            *position = max - (distance + (*position - max));
            *plus_direction = false;
        }
        else
        {
            *position += distance;
        }
    }
    else
    {
        if (*position - distance <= min)
        {
            *position = min + (distance - (*position - min));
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

    const int r = 30;

    const int x_distance = 5;
    const int x_min = r;
    const int x_max = window_width - r;

    const int y_distance = 3;
    const int y_min = r;
    const int y_max = window_height - r;

    int x = 30;
    int y = 30;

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

        update_position(&x_plus_direction, &x, x_distance, x_max, x_min);
        update_position(&y_plus_direction, &y, y_distance, y_max, y_min);

        HgSleep(0.05);
    }

    HgClose();

    return 0;
}
