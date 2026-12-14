#include <stdbool.h>
#include <stddef.h>
#include <handy.h>

enum
{
    GRID_ROWS = 10,
    GRID_COLUMNS = 10,
};

typedef struct
{
    const int r;

    const int x_speed;
    const int x_max;
    const int x_min;

    const int y_speed;
    const int y_max;
    const int y_min;

    int x;
    int y;

    bool x_plus_direction;
    bool y_plus_direction;

} Circle;

void check_passing_square(
    bool squares[GRID_ROWS][GRID_COLUMNS],
    int x,
    int y,
    int window_width,
    int window_height,
    int grid_columns,
    int grid_rows)
{
    int column = (int)((long long)x * grid_columns / window_width);
    int row = (int)((long long)y * grid_rows / window_height);

    squares[row][column] = true;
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

int main(void)
{
    doubleLayer layers;
    const int WINDOW_WIDTH = 400;
    const int WINDOW_HEIGHT = 400;

    bool passed_square[GRID_ROWS][GRID_COLUMNS] = {false};

    Circle circle = {
        .r = 30,
        .x_speed = 5,
        .x_max = WINDOW_WIDTH - 30,
        .x_min = 30,
        .y_speed = 3,
        .y_max = WINDOW_HEIGHT - 30,
        .y_min = 30,
        .x = 30,
        .y = 30,
        .x_plus_direction = true,
        .y_plus_direction = true,
    };

    HgOpen(WINDOW_WIDTH, WINDOW_HEIGHT);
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

        update_position(
            &circle.x_plus_direction,
            &circle.x,
            circle.x_speed,
            circle.x_max,
            circle.x_min);

        update_position(
            &circle.y_plus_direction,
            &circle.y,
            circle.y_speed,
            circle.y_max,
            circle.y_min);

        check_passing_square(
            passed_square,
            circle.x,
            circle.y,
            WINDOW_WIDTH,
            WINDOW_HEIGHT,
            GRID_COLUMNS,
            GRID_ROWS);

        // マス目の描画
        for (int row = 0; row < GRID_ROWS; row++)
        {
            long long y = (long long)WINDOW_HEIGHT * row / GRID_ROWS;
            long long cell_height = (long long)WINDOW_HEIGHT * (row + 1) / GRID_ROWS - y;

            for (int column = 0; column < GRID_COLUMNS; column++)
            {
                long long x = (long long)WINDOW_WIDTH * column / GRID_COLUMNS;
                long long cell_width = (long long)WINDOW_WIDTH * (column + 1) / GRID_COLUMNS - x;

                if (passed_square[row][column])
                {
                    HgWSetFillColor(lid, HG_BLACK);
                }
                else
                {
                    HgWSetFillColor(lid, HG_WHITE);
                }

                HgWBoxFill(lid, x, y, cell_width, cell_height, 1);
            }
        }

        HgWSetFillColor(lid, HG_RED);
        HgWCircleFill(lid, circle.x, circle.y, circle.r, 1);

        HgSleep(0.05);
    }

    HgClose();

    return 0;
}
