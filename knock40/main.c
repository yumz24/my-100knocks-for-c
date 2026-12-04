#include <stdio.h>

int main(void)
{
    int num;
    const char *result = "odd";

    printf("input number: ");
    if (scanf("%d", &num) != 1)
    {
        printf("invalid number\n");
        return 1;
    }

    if (num % 2 == 0)
    {
        result = "even";
    }
    
    printf("%d is %s\n", num, result);

    return 0; 
}
