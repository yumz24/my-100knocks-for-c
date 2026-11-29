#include <stdio.h>

int main(void)
{
    int num;

    printf("input number: ");
    if (scanf("%d", &num) != 1) {
        printf("invalid input\n");
        return 1;
    }

    printf("your number is %d\n", num);
    return 0;
}
