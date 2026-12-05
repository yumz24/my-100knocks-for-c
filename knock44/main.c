#include <stdio.h>

int main(void)
{
    int yen, yen_per_usd;
    long long usd, cent;

    printf("何円? ");
    if (scanf("%d", &yen) != 1)
    {
        printf("invalid input\n");
        return 1;
    }

    printf("1ドルは何円? ");
    if (scanf("%d", &yen_per_usd) != 1 || yen_per_usd <= 0)
    {
        printf("invalid input\n");
        return 1;
    }

    usd = (long long)yen / yen_per_usd;
    cent = ((long long)yen * 100 / yen_per_usd) - usd * 100;

    printf("%dは%lldドル%lldセント\n", yen, usd, cent);
    return 0;
}
