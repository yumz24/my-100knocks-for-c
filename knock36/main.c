#include <stdio.h>

int main(void)
{
    int index1, index2, num1, num2;
    int array[10] = {3, 7, 0, 8, 4, 1, 9, 6, 5, 2};

    printf("input index1: ");
    if (scanf("%d", &index1) != 1)
    {
        printf("invalid input\n");
        return 1;
    }

    printf("input index2: ");
    if (scanf("%d", &index2) != 1)
    {
        printf("invalid input\n");
        return 1;
    }

    num1 = array[index1];
    num2 = array[index2];

    printf("%d * %d = %d\n", num1, num2, num1 * num2);

    return 0;
}
