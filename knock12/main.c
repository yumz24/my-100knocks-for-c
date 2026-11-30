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

    for (int i = 0; i < num; i++)
    {
        printf("Hello World\n");
    }

    // Another anser
    // while (i < num)
    // {
    //     printf("Hello World\n");
    //     i++;
    // }

    return 0;
}
