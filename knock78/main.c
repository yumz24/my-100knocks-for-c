#include <stddef.h>
#include <stdbool.h>
#include <limits.h>
#include <handy.h>

int main(void)
{
    const int WINDOW_WIDTH = 600;
    const int WINDOW_HEIGHT = 400;
    const int R = 30;
    const int X_SPEED = 10;
    const int Y_SPEED = 25;
    const int X_INITIAL = 30;
    const int Y_INITIAL = 30;
    const int A = -1;

    HgOpen(WINDOW_WIDTH, WINDOW_HEIGHT);
    HgSetEventMask(HG_KEY_EVENT_MASK);

    int counter = 0;
    long long x, y;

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

        if (counter == INT_MAX)
        {
            break;
        }
        HgClear();

        x = X_INITIAL + (long long)X_SPEED * counter;
        y = Y_INITIAL + (long long)Y_SPEED * counter + (long long)A * counter * counter / 2;

        HgCircle(x, y, R);

        counter++;

        HgSleep(0.05);
    }

    HgClose();

    return 0;
}
