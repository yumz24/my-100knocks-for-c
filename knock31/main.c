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

    for (int i = 1; i <= num; i++) 
    {
        printf("*");
        if (i % 5 == 0) {
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}
