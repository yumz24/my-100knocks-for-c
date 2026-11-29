#include <stdio.h>

int main(void)
{
    int num;
    printf("input number: ");
    if (scanf("%d", &num) != 1) {
        printf("invalid input\n");
        return 1;
    }
    printf("answer = %d\n", num * 3);
    return 0;
}
