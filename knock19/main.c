#include <stdio.h>

int main(void)
{
    int array[5], n;
    n = sizeof(array) / sizeof(array[0]);

    for (int i = 0; i < n; i++)
    {
        printf("input number: ");
        if (scanf("%d", &array[i]) != 1)
        {
            printf("invalid input\n");
            return 1;
        }
    }
    
    for (int i = 0; i < n; i++)
    {
        printf("%d\n", array[i]);
    }
    
    return 0;
}
