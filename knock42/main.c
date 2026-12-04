#include <stdio.h>

int main(void)
{
    int num1, num2, num3;

    printf("input number 1: ");
    if (scanf("%d", &num1) != 1)
    {
        printf("invalid input\n");
        return 1;
    }
    printf("input number 2: ");
    if (scanf("%d", &num2) != 1)
    {
        printf("invalid input\n");
        return 1;
    }
    printf("input number 3: ");
    if (scanf("%d", &num3) != 1)
    {
        printf("invalid input\n");
        return 1;
    }

    if (num1 <= num2 && num2 <= num3)
    {
        printf("OK\n");
    }
    else
    {
        printf("NG\n");
    }

    return 0;
}
