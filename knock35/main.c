#include <stdio.h>

int main(void)
{
    int num;
    int array[10] = {3, 7, 0, 8, 4, 1, 9, 6, 5, 2};

    printf("input number: ");
    if (scanf("%d", &num) != 1)
    {
        printf("invalid input\n");
        return 1;
    }

    printf("array[%d] = %d\n", num, array[num]);

    return 0;
}
