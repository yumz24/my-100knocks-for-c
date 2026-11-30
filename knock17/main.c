#include <stdio.h>

int main(void)
{
    int array[10] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
    int n = sizeof(array) / sizeof(array[0]);

    for (int i = 0; i < n; i++) {
        printf("%d\n", array[i]);
    }

    // Another answer
    // int array2[10];
    // for (int i = 0; i < 10; i++)
    // {
    //     array2[i] = i;
    //     printf("%d\n", array2[i]);
    // }

    return 0;
}
