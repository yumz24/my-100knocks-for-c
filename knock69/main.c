#include <stdio.h>
#include <handy.h>

int main(void)
{
    const int window_width = 600;
    const int window_height = 600;

    int square;

    printf("マス目の数: ");
    if (scanf("%d", &square) != 1 || square < 1)
    {
        printf("invalid input\n");

        return 1;
    }

    HgOpen(window_width, window_height);

    for (int i = 0; i < square; i++)
    {
        long long x = (long long)window_width * i / square;
        long long one_x = ((long long)window_width * (i + 1) / square) - x;

        for (int j = 0; j < square; j++)
        {
            long long y = (long long)window_height * j / square;
            long long one_y = ((long long)window_height * (j + 1) / square) - y;

            if ((i % 2 == 0 && j % 2 == 0) || (i % 2 == 1 && j % 2 == 1))
            {
                HgSetFillColor(HG_BLACK);
            }
            else
            {
                HgSetFillColor(HG_WHITE);
            }

            HgBoxFill(x, y, one_x, one_y, 1);
        }
    }

    HgGetChar();

    HgClose();

    return 0;
}
