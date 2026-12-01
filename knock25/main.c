#include <stdio.h>

int main(void)
{
    int num;

    printf("input number: ");
    if (scanf("%d", &num) != 1) {
        printf("invalid input\n");
        return 1;
    }

    if (num < -10) {
        printf("range 1\n");
    } else if(num >= -10 && num < 0) {
        printf("range 2\n");
    } else if(num >= 0) {
        printf("range 3\n");
    }

    return 0;
}
