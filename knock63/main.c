#include <stdio.h>
#include <handy.h>

int main(void)
{
    int circle_center_x, circle_center_y;
    const int r = 50;
    printf("円の中心座標を入力: ");
    if (scanf("%d %d", &circle_center_x, &circle_center_y) != 2)
    {
        printf("invalid input\n");
        return 1;
    }

    const double window_width = 600;
    const double window_height = 400;
    HgOpen(window_width, window_height);

    // 画面を二分する水平線
    const int x1 = 0;
    const int x2 = window_width;
    const int center_line_y = window_height / 2;
    HgLine(x1, center_line_y, x2, center_line_y);

    // 画面を二分する垂直線
    const int center_line_x = window_width / 2;
    const int y1 = 0;
    const int y2 = window_height;
    HgLine(center_line_x, y1, center_line_x, y2);

    if (circle_center_x < center_line_x && circle_center_y < center_line_y)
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
    } else {
        // 境界上
        HgSetFillColor(HG_BLACK);
    }

    HgCircleFill(circle_center_x, circle_center_y, r, 1);

    HgGetChar();

    HgClose();
    return 0;
}
