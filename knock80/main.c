#include <stdio.h>

int main(void)
{
    int a, b;
    printf("2つの値をスペースで区切って入力: ");

    if (scanf("%d %d", &a, &b) != 2 || (a < 1 || b < 1))
    {
        printf("invalid input\n");
        return 1;
    }

    int check_range;
    if (a <= b)
    {
        check_range = a;
    }
    else
    {
        check_range = b;
    }

    int common_divisor_count = 0;

    for (int i = 2; i <= check_range; i++)
    {
        if (a % i == 0 && b % i == 0)
        {
            common_divisor_count++;
            break;
        }
    }

    if (common_divisor_count == 0)
    {
        printf("互いに素\n");
    }
    else
    {
        printf("互いに素ではない\n");
    }

    return 0;
}
