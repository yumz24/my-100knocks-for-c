#include <stddef.h>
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
            *position = max - ((*position + distance) - max);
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
            *position = min + (min - (*position - distance));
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
    doubleLayer layers;
    const int window_width = 600;
    const int window_height = 400;

    const int r = 30;
    const int x_max = window_width - r;
    const int x_min = r;
    const int y_max = window_height - r;
    const int y_min = r;

    const int x1_distance = 5;
    const int y1_distance = 3;
    int x1 = 30;
    int y1 = 30;
    bool x1_plus_direction = true;
    bool y1_plus_direction = true;

    const int x2_distance = 3;
    const int y2_distance = 5;
    int x2 = 570;
    int y2 = 370;
    bool x2_plus_direction = false;
    bool y2_plus_direction = false;

    HgOpen(window_width, window_height);

    layers = HgWAddDoubleLayer(0);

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

        int lid = HgLSwitch(&layers);
        HgLClear(lid);

        if (((x1 - x2) * (x1 - x2)) + ((y1 - y2) * (y1 - y2)) <= (2 * r) * (2 * r))
        {
            HgWSetFillColor(lid, HG_RED);
        }
        else
        {
            HgWSetFillColor(lid, HG_BLUE);
        }

        HgWCircleFill(lid, x1, y1, r, 1);
        HgWCircleFill(lid, x2, y2, r, 1);

        update_position(&x1_plus_direction, &x1, x1_distance, x_max, x_min);
        update_position(&y1_plus_direction, &y1, y1_distance, y_max, y_min);
        update_position(&x2_plus_direction, &x2, x2_distance, x_max, x_min);
        update_position(&y2_plus_direction, &y2, y2_distance, y_max, y_min);

        HgSleep(0.05);
    }

    HgClose();

    return 0;
}
