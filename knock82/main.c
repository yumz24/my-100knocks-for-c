#include <stdio.h>

enum
{
    MAX_LEVEL = 15
};

int main(void)
{
    int pascal_triangle[MAX_LEVEL][MAX_LEVEL];

    for (int i = 0; i < MAX_LEVEL; i++)
    {
        int *current = pascal_triangle[i];
        const int *previous = pascal_triangle[i - 1];

        for (int j = 0; j <= i; j++)
        {
            if (j == 0 || j == i)
            {
                current[j] = 1;
            }
            else
            {
                current[j] = previous[j - 1] + previous[j];
            }
            printf("%d ", current[j]);
        }
        printf("\n");
    }

    return 0;
}
