#include <stdio.h>

int main(void)
{
    int a, b;

    printf("input a: ");
    if (scanf("%d", &a) != 1)
    {
        printf("invalid input\n");
        return 1;
    }

    printf("input b: ");
    if (scanf("%d", &b) != 1)
    {
        printf("invalid input\n");
        return 1;
    }

    int c = a;
    a = b;
    b = c;

    printf("a = %d, b = %d\n", a, b);

    return 0;
}
