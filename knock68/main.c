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
        int line = window_width * i / square;

        // 横線
        HgLine(0, line, window_width, line);
        // 縦線
        HgLine(line, 0, line, window_height);
    }

    HgGetChar();

    HgClose();

    return 0;
}
