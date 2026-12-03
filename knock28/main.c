#include <stdio.h>

int main(void)
{
    int num;
    long long factorical = 1;

    printf("input number: ");
    if (scanf("%d", &num) != 1)
    {
        printf("invalid input\n");
        return 1;
    }

    for (int i = num; i > 0; i--)
    {
        factorical *= i;
    }
    printf("%lld\n", factorical);

    return 0;
}
