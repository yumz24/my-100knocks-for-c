#include <handy.h>

int main(void)
{
    const double width = 600;
    const double height = 400;
    HgOpen(width, height);

    int bottom_left_x = 200;
    int bottom_left_y = 100;
    int side_length = 200;
    HgBox(bottom_left_x, bottom_left_y, side_length, side_length);

    int top_right_x = bottom_left_x + side_length;
    int top_right_y = bottom_left_y + side_length;

    int circle_x = (top_right_x + bottom_left_x) / 2;
    int circle_y = (top_right_y + bottom_left_y) / 2;
    int r = side_length / 2;

    HgCircle(circle_x, circle_y, r);

    HgGetChar();

    HgClose();

    return 0;
}
