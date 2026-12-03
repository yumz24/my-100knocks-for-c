#include <stdio.h>

int main(void)
{
    int num;
    int sum = 0;

    for (int i = 1; i <= 5; i++)
    {
        printf("input number: ");
        if (scanf("%d", &num) != 1) {
            printf("invalid input\n");
            return 1;
        }
        sum  += num;

    }

    printf("sum = %d\n", sum);

    return 0;
}
