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

    for (int i = 0; i <= num; i++)
    {
        printf("%d\n", i);
    }

    // Another answer
    // int i = 0;
    // while (i <= num)
    // {
    //     printf("%d\n", i);
    //     i++;
    // }

    return 0;
}
