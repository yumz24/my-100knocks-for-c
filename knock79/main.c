#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <handy.h>

int main(void)
{
    const int WINDOW_WIDTH = 400;
    const int WINDOW_HEIGHT = 400;
    const int CIRCLE_RADIUS = 400;
    const int TOTAL_POINTS = 10000;
    const int POINT_RADIUS = 1;

    HgOpen(WINDOW_WIDTH, WINDOW_HEIGHT);

    int red_points = 0;

    srand(time(NULL));

    for (int i = 0; i < TOTAL_POINTS; i++)
    {
        int x = rand() % WINDOW_WIDTH; 
        int y = rand() % WINDOW_HEIGHT;

        if ((x * x) + (y * y) <= CIRCLE_RADIUS * CIRCLE_RADIUS)
        {
            HgSetFillColor(HG_RED);
            red_points++;
        } else {
            HgSetFillColor(HG_BLUE);
        }

        HgCircleFill(x, y, POINT_RADIUS, 0);
    }

    double pi = red_points * 4.0 / TOTAL_POINTS;
    printf("pi = %lf\n", pi);

    HgGetChar();
    HgClose();

    return 0;
}
