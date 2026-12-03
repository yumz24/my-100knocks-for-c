#include <stdio.h>

int main(void)
{
    int num;
    int sum = 0;

    printf("input number: ");
    if (scanf("%d", &num) != 1) 
    {
        printf("invalid input\n");
        return 1;
    }

    for (int i = 1; i <= num; i++)
    {
        sum += i;
    }

    printf("sum = %d\n", sum);

    return 0;
}
