#include <stdio.h>

int main(void)
{
    int current_index = 0;
    const int array[10] = {3, 7, 0, 8, 4, 1, 9, 6, 5, 2};
    
    for (int i = 0; i < 10; i++)
    {
        printf("%d\n", array[current_index]);
        current_index = array[current_index];
    }

    return 0;
}
