#include <stdio.h>
#include <handy.h>

int main(void)
{
    int x, y;
    const int r = 50;

    printf("円の中心座標を入力: ");
    if (scanf("%d %d", &x, &y) != 2)
    {
        printf("invalid input\n");
        return 1;
    }

    // サイズを指定してウィンドウを描画
    HgOpen(600, 400);

    // 座標 (x, y) を中心に半径 (r) の円を描画
    HgCircle(x, y, r);

    // プログラムを待たせる(Enterや何かのキーを押下するとプロセス終了)
    HgGetChar();

    // ウィンドウを閉じる
    HgClose();
    return 0;
}
