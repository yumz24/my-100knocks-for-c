#include <stdio.h>

int main(void)
{
    int num1, num2;
    printf("input 1st number: ");
    if (scanf("%d", &num1) != 1) {
        printf("invalid input\n");
        return 1;
    }

    printf("input 2nd number: ");
    if (scanf("%d", &num2) != 1) {
        printf("invalid input\n");
        return 1;
    }

    printf("和: %d\n", num1 + num2);
    printf("差: %d\n", num1 - num2);
    printf("積: %d\n", num1 * num2);
    printf("商: %d, 余り: %d\n", num1 / num2, num1 % num2);
    
    return 0;
}
