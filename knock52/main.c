#include <stdio.h>

int main(void)
{
    int year;

    printf("input year: ");
    if (scanf("%d", &year) != 1)
    {
        printf("invalid input\n");
        return 1;
    }

    // 閏年の判定: 4で割り切れる　かつ、100で割り切れない または、400で割り切れる
    if (
        year % 4 == 0 &&
        (year % 100 != 0 || year % 400 == 0))
    {
        printf("%dは閏年である\n", year);
    }
    else
    {
        printf("%dは閏年ではない\n", year);
    }

    return 0;
}
