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

    for (int i = num; i >= 0; i--)
    {
        printf("%d\n", i);
    }

    // Another answer
    // int i = num;
    // while (i >= 0)
    // {
    //     printf("%d\n", i);
    //     i--;
    // }

    return 0;
}
