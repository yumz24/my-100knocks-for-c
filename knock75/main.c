#include <stdbool.h>
#include <stddef.h>
#include <handy.h>

typedef struct
{
    const int r;
    const int x_distance;
    const int x_max;
    const int x_min;
    const int y_distance;
    const int y_max;
    const int y_min;

    int x;
    int y;

    bool x_plus_direction;
    bool y_plus_direction;
} Circle;

Circle create_circle(
    int window_width,
    int window_height,
    int r,
    int x_initial,
    int y_initial,
    int x_distance,
    int y_distance)
{
    return (Circle){
        .r = r,
        .x_distance = x_distance,
        .x_max = window_width - r,
        .x_min = r,
        .y_max = window_height - r,
        .y_min = r,
        .y_distance = y_distance,
        .x = x_initial,
        .y = y_initial,
        .x_plus_direction = true,
        .y_plus_direction = true,
    };
}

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

void update_circle(Circle *circle)
{
    update_position(
        &circle->x_plus_direction,
        &circle->x,
        circle->x_distance,
        circle->x_max,
        circle->x_min);

    update_position(
        &circle->y_plus_direction,
        &circle->y,
        circle->y_distance,
        circle->y_max,
        circle->y_min);
}

int main(void)
{
    doubleLayer layers;
    const int window_width = 600;
    const int window_height = 400;

    HgOpen(window_width, window_height);

    HgSetEventMask(HG_KEY_EVENT_MASK);

    layers = HgWAddDoubleLayer(0);

    Circle circles[5] = {
        create_circle(window_width, window_height, 30, 30, 30, 1, 5),
        create_circle(window_width, window_height, 30, 30, 30, 2, 4),
        create_circle(window_width, window_height, 30, 30, 30, 3, 3),
        create_circle(window_width, window_height, 30, 30, 30, 4, 2),
        create_circle(window_width, window_height, 30, 30, 30, 5, 1),
    };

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

        for (int i = 0; i < 5; i++)
        {
            HgWCircleFill(lid, circles[i].x, circles[i].y, circles[i].r, 1);
            update_circle(&circles[i]);
        }

        HgSleep(0.05);
    }

    HgClose();

    return 0;
}
