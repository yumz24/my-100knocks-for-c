#include <stdio.h>

int main(void)
{
    int input_data[5];

    for (int i = 0; i < 5; i++)
    {
        printf("input data[%d]: ", i);
        if (scanf("%d", &input_data[i]) != 1)
        {
            printf("invalid input\n");
            return 1;
        }
    }

    const int data_count = sizeof(input_data) / sizeof(input_data[0]);

    for (int i = 0; i < data_count; i++)
    {
        int bar_length = input_data[i];
        printf("%d\t:", bar_length);
        for (int j = 0; j < bar_length; j++)
        {
            if (j != 0 && j % 5 == 0)
            {
                printf(" *");
            }
            else
            {
                printf("*");
            }
        }
        printf("\n");
    }

    return 0;
}
