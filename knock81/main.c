#include <stdio.h>

int main(void)
{
    // int a, b, c;

    // printf("3つの値を入力: ");
    // if (scanf("%d %d %d", &a, &b, &c) != 3)
    // {
    //     printf("invalid input\n");
    //     return 1;
    // }

    // int middle_num;

    // if (a <= b)
    // {
    //     if (b <= c)
    //     {
    //         middle_num = b;
    //     }
    //     else if (c <= a)
    //     {
    //         middle_num = a;
    //     }
    //     else if (a <= c && c <= b)
    //     {
    //         middle_num = c;
    //     }
    // }
    // else
    // {
    //     if (b >= c)
    //     {
    //         middle_num = b;
    //     }
    //     else if (c >= a)
    //     {
    //         middle_num = a;
    //     }
    //     else if (a >= c && c >= b)
    //     {
    //         middle_num = c;
    //     }
    // }

    // printf("%d\n", middle_num);

    int nums[3];

    printf("3つの値を入力: ");
    for (int i = 0; i < 3; i++)
    {
        if (scanf("%d", &nums[i]) != 1)
        {
            printf("invalid input\n");
            return 1;
        }
    }

    const int len = sizeof(nums) / sizeof(nums[0]);

    int counter = len;

    while (counter > 1)
    {
        for (int i = 0; i < counter - 1; i++)
        {
            if (nums[i] > nums[i + 1])
            {
                int d = nums[i];
                nums[i] = nums[i + 1];
                nums[i + 1] = d;
            }
        }

        counter--;
    }

    int middle_index = len / 2;
    printf("%d\n", nums[middle_index]);

    return 0;
}
