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

    for (int i = 1; i <= 9; i++) {
        if (i == num || i == num + 1) {
            continue;
        }
        printf("%d\n", i);
    }

    return 0;
}
