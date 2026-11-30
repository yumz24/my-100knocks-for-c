#include <stdio.h>

int main(void)
{
    int array[10], num;

    printf("input number: ");
    if (scanf("%d", &num) != 1) 
    {
        printf("invalid input\n");
        return 1;
    }

    for (int i = 0; i < 10; i++)
    {
        array[i] = num;
        printf("%d\n", array[i]);
    }

    // Another answer
    // int n = sizeof(array) / sizeof(array[0]);
    // for (int i = 0; i < n; i++)
    // {
    //     array[i] = num;
    //     printf("%d\n", array[i]);
    // }

    return 0;
}
