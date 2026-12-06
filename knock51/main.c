#include <stdio.h>

int main(void)
{
    int money;
    int hundred_coin, ten_coin, one_coin;

    printf("input money: ");
    if (scanf("%d", &money) != 1)
    {
        printf("invalid input\n");
        return 1;
    }

    hundred_coin = money / 100;
    money -= hundred_coin * 100;

    ten_coin = money / 10;
    money -= ten_coin * 10;

    one_coin = money;

    printf("100円玉%d枚, 10円玉%d枚, 1円玉%d枚\n", hundred_coin, ten_coin, one_coin);
    return 0;
}
