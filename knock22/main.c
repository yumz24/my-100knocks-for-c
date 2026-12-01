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

    if (num <= -10 || num >= 10)
    {
        printf("OK\n");
    }

    return 0;
}
