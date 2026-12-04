#include <stdio.h>

int main(void)
{
    int a, b, c;
    long long discriminant;

    printf("input a: ");
    if (scanf("%d", &a) != 1)
    {
        printf("invalid number\n");
        return 1;
    }

    printf("input b: ");
    if (scanf("%d", &b) != 1)
    {
        printf("invalid number\n");
        return 1;
    }

    printf("input c: ");
    if (scanf("%d", &c) != 1)
    {
        printf("invalid number\n");
        return 1;
    }

    // 二次方程式: ax^2 + bx + c = 0 の判別式
    discriminant = ((long long)b * (long long)b) - 4LL * a * c;

    if (discriminant > 0)
    {
        printf("2つの実数解\n");
    }
    else if (discriminant == 0)
    {
        printf("重解\n");
    }
    else
    {
        printf("2つの虚数解\n");
    }

    return 0;
}
