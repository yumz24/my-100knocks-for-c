#include <stdbool.h>
#include <stddef.h>
#include <handy.h>

typedef enum
{
    COLOR_WHITE,
    COLOR_RED,
    COLOR_BLUE,
    COLOR_GREEN,
    COLOR_YELLOW
} CircleColor;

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

    CircleColor color;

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
        .y_distance = y_distance,
        .y_max = window_height - r,
        .y_min = r,
        .x = x_initial,
        .y = y_initial,
        .x_plus_direction = true,
        .y_plus_direction = true,
        .color = COLOR_WHITE,
    };
}

bool update_position(
    bool *plus_direction,
    int *position,
    int distance,
    int max,
    int min)
{
    bool is_collision = false;
    if (*plus_direction)
    {
        if (*position + distance >= max)
        {
            *position = max - ((*position + distance) - max);
            is_collision = true;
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
            is_collision = true;
            *plus_direction = true;
        }
        else
        {
            *position -= distance;
        }
    }
    return is_collision;
}

bool update_circle(Circle *circle)
{
    bool is_x_collision = update_position(
        &circle->x_plus_direction,
        &circle->x,
        circle->x_distance,
        circle->x_max,
        circle->x_min);

    bool is_y_collision = update_position(
        &circle->y_plus_direction,
        &circle->y,
        circle->y_distance,
        circle->y_max,
        circle->y_min);

    return is_x_collision || is_y_collision;
}

void update_color(CircleColor *color)
{
    if (*color == COLOR_YELLOW)
    {
        *color = COLOR_RED;
    } else {
        *color += 1;
    }
}

void set_color(int lid, CircleColor color)
{
    switch (color)
    {
    case COLOR_WHITE:
        HgWSetFillColor(lid, HG_WHITE);
        break;
    case COLOR_RED:
        HgWSetFillColor(lid, HG_RED);
        break;
    case COLOR_BLUE:
        HgWSetFillColor(lid, HG_BLUE);
        break;
    case COLOR_GREEN:
        HgWSetFillColor(lid, HG_GREEN);
        break;
    case COLOR_YELLOW:
        HgWSetFillColor(lid, HG_YELLOW);
        break;
    default:
        break;
    }
}

int main(void)
{
    doubleLayer layers;
    const int window_width = 600;
    const int window_height = 400;

    Circle circles[5] = {
        create_circle(window_width, window_height, 30, 30, 30, 1, 5),
        create_circle(window_width, window_height, 30, 30, 30, 2, 4),
        create_circle(window_width, window_height, 30, 30, 30, 3, 3),
        create_circle(window_width, window_height, 30, 30, 30, 4, 2),
        create_circle(window_width, window_height, 30, 30, 30, 5, 1),
    };

    HgOpen(window_width, window_height);

    HgSetEventMask(HG_KEY_EVENT_MASK);

    layers = HgWAddDoubleLayer(0);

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
            bool is_collision = update_circle(&circles[i]);
            if (is_collision) {
                update_color(&circles[i].color);
            }

            set_color(lid, circles[i].color);
            HgWCircleFill(lid, circles[i].x, circles[i].y, circles[i].r, 1);
        }

        HgSleep(0.05);
    }

    HgClose();

    return 0;
}
