#include <stdio.h>
#include <stdbool.h>

int main(void)
{
    int num;

    while(true) {
        printf("input number: ");
        if (scanf("%d", &num) != 1) {
            printf("invalid input\n");
            return 1;
        }
        if (num == 0) {
            break;
        }
    }
    
    // Another answer(do-while)
    // do {
    //     printf("input number: ");
    //     if (scanf("%d", &num) != 1) {
    //         printf("invalid input\n");
    //         return 1;
    //     }
    // } while (num != 0);

    return 0;
}
