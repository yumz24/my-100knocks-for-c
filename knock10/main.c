#include <stdio.h>
// #include <stdlib.h>

int main(void)
{
    int num;

    printf("input number: ");
    if (scanf("%d", &num) != 1)
    {
        printf("invalid input\n");
        return 1;
    }

    if (num < 0)
    {
        num *= -1;
    } printf("absolute value is: %d\n", num);
    // printf("absolute value is: %d\n", abs(num));

    return 0;
}
