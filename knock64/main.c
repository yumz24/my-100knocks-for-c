#include <stdio.h>
#include <handy.h>

int main(void)
{
    const int window_height = 400;
    const int window_width = 600;

    const int center_line_x = window_width / 2;
    const int center_line_y = window_height / 2;
    // 中心正方形座標
    const int box_left_x = center_line_x - 100;
    const int box_right_x = center_line_x + 100;
    const int box_bottom_y = center_line_y - 100;
    const int box_top_y = center_line_y + 100;

    const int r = 50;
    int circle_center_x, circle_center_y;

    printf("円の中心座標を入力: ");
    if (scanf("%d %d", &circle_center_x, &circle_center_y) != 2)
    {
        printf("invalid input\n");
        return 1;
    }

    HgOpen(window_width, window_height);

    const int x1 = 0;
    const int x2 = window_width;
    HgLine(x1, center_line_y, x2, center_line_y);

    const int y1 = 0;
    const int y2 = window_height;
    HgLine(center_line_x, y1, center_line_x, y2);

    HgSetFillColor(HG_WHITE);

    const int side_length = 200;
    HgBoxFill(box_left_x, box_bottom_y, side_length, side_length, 1);

    if (
        (circle_center_x >= box_left_x && circle_center_x <= box_right_x) && (circle_center_y >= box_bottom_y && circle_center_y <= box_top_y))
    {
        // 中心座標上下左右100以内
        HgSetFillColor(HG_ORANGE);
    }
    else
    {
        if (
            circle_center_x < center_line_x && circle_center_y < center_line_y)
        {
            // 第3象限
            HgSetFillColor(HG_RED);
        }
        else if (circle_center_x < center_line_x && circle_center_y > center_line_y)
        {
            // 第2象限
            HgSetFillColor(HG_GREEN);
        }
        else if (circle_center_x > center_line_x && circle_center_y < center_line_y)
        {
            // 第4象限
            HgSetFillColor(HG_BLUE);
        }
        else if (circle_center_x > center_line_x && circle_center_y > center_line_y)
        {
            // 第1象限
            HgSetFillColor(HG_YELLOW);
        }
        else
        {
            // 境界上
            HgSetFillColor(HG_BLACK);
        }
    }

    HgCircleFill(circle_center_x, circle_center_y, r, 1);

    HgGetChar();

    HgClose();

    return 0;
}
