#include <stdio.h>

int main(void)
{
    int num;
    int count;
    int min = 0;
    int max = 0;

    if (scanf("%d", &count) != 1)
    {
        printf("invalid input\n");
        return 1;
    }

    for (int i = 0; i < count; i++)
    {
        if (i == 0)
        {
            min = num;
            max = num;
        }
        else
        {
            if (num < min)
            {
                min = num;
            }

            if (num > max)
            {
                max = num;
            }
        }
    }

    printf("最小値 = %d, 最大値 = %d\n", min, max);

    return 0;
}
