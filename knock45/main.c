#include <stdio.h>

int main(void)
{
    int distance;
    long long fee = 0;

    printf("距離 ");
    if (scanf("%d", &distance) != 1)
    {
        printf("invalid input\n");
        return 1;
    }

    // 初乗り
    fee += 610;
    distance -= 1700;

    // 残りの区間
    if (distance > 0) {
        int sections = (distance + 312) / 313;
        fee += sections * 80;
    }

    printf("金額 %lld\n", fee);

    return 0;
}
