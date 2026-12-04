#include <stdio.h>

int main(void)
{
    int num;

    printf("input number: ");
    if (scanf("%d", &num) != 1)
    {
        printf("invalid input\n");
        return 1;
    }

    // 1桁の自然数かを判定
    if (num > 0 && num < 10)
    {
        printf("%d is a single figure.\n", num);
    }
    else
    {
        printf("%d is not a single figure.\n", num);
    }

    return 0;
}
