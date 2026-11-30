#include <stdio.h>

int main(void)
{
    int num;
    printf("input number: ");

    if (scanf("%d", &num) != 1) {
        printf("invalid input\n");
        return 1;
    }

    if (num == 0) {
        printf("zero\n");
    } else {
        printf("not zero\n");
    }

    return 0;
}
