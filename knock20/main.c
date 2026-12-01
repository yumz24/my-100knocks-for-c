#include <stdio.h>

int main(void)
{
    int num1, num2;
    printf("input 1st value: ");
    if (scanf("%d", &num1) != 1)
    {
        printf("invalid input\n");
        return 1;
    }

    printf("input 2st value: ");
    if (scanf("%d", &num2) != 1)
    {
        printf("invalid input\n");
        return 1;
    }

    if (num2 == 0)
    {
        printf("cannot divide by zero\n");
        return 1;
    }

    int result = num1 / num2;
    printf("result: %d\n", result);
    printf("result: %d\n", result * num2);

    return 0;
}
