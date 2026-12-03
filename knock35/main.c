#include <stdio.h>

int main(void)
{
    int index;
    int array[10] = {3, 7, 0, 8, 4, 1, 9, 6, 5, 2};

    printf("input index: ");
    if (scanf("%d", &index) != 1)
    {
        printf("invalid input\n");
        return 1;
    }

    printf("array[%d] = %d\n", index, array[index]);

    return 0;
}
