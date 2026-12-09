#include <stdio.h>
#include <handy.h>

int main(void)
{
    // Window size
    const double width = 600;
    const double height = 400;
    
    const int r = 80;
    int x, y;
    printf("円の中心座標を入力: ");
    if (scanf("%d %d", &x, &y) != 2)
    {
        printf("invalid input\n");
        return 1;
    }

    int bottom_left_x = x - r;
    int bottom_left_y = y - r;
    int side_length = r * 2;

    HgOpen(width, height);

    HgCircle(x, y, r);

    HgBox(bottom_left_x, bottom_left_y, side_length, side_length);

    HgGetChar();

    HgClose();

    return 0;
}
