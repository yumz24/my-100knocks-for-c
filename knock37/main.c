#include <stdio.h>

int main(void)
{
    // 変数の責務が異なるなら、複数行で宣言する
    int index;
    int next_index;
    // 値を書き換えないならconstをつける?
    const int array[10] = {3, 7, 0, 8, 4, 1, 9, 6, 5, 2};

    printf("input index: ");
    if (scanf("%d", &index) != 1)
    {
        printf("invalid input\n");
        return 1;
    }

    next_index = array[index];

    printf("value = %d\n", array[next_index]);

    return 0;
}
