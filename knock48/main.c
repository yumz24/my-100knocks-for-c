#include <stdio.h>
#include <stdbool.h>

int main(void)
{

    long long num;

    printf("input number: ");
    if (scanf("%lld", &num) != 1 || num < 2)
    {
        printf("invalid input\n");
        return 1;
    }
    
    int counter = 1;
    while (true) {
        if (num == 1) {
            break;
        }

        if (num % 2 == 0) {
            num = num / 2;
        } else {
            num = num * 3 + 1;
        }

        printf("%d: %lld\n", counter, num);
        counter++;
    }


    return 0;
}
