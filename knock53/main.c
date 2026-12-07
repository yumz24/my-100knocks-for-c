#include <stdio.h>
#include <stdbool.h>

int main(void)
{
    int num;

    printf("input number: ");
    if (scanf("%d", &num) != 1)
    {
        printf("invalid input\n");
        return 1;
    }

    int divisor = 2;
    while (true) {
        if (num % divisor == 0) 
        {
            num /= divisor;
            printf("%d ", divisor);
        } else {
            divisor++;
        }

        if (num == 1) 
        {
            break;
        }
    }

    printf("\n");

    return 0;
}
