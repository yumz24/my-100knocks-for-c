#include <stdio.h>
#include <handy.h>

int main(void)
{
    const int window_width = 600;
    const int window_height = 400;

    const int r = 10;
    const int interval = 30;
    const int circle_count = 5;

    int circle_x, circle_y;

    printf("円の中心座標を入力: ");
    if (scanf("%d %d", &circle_x, &circle_y) != 2)
    {
        printf("invalid input\n");
        return 1;
    }

    HgOpen(window_width, window_height);

    const int distance = interval * ((circle_count - 1) / 2);

    for (int i = distance * -1; i <= distance; i += interval)
    {
        int target_x = circle_x + i;
        for (int j = distance * -1; j <= distance; j += interval)
        {
            HgCircle(target_x, circle_y + j, r);
        }
    }

    HgGetChar();

    HgClose();

    return 0;
}
