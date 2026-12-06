#include <stdio.h>

int main(void)
{
    // 料金設定
    const int NORMAL_FEE = 600;
    const int GROUP_FEE = 550;
    const int ORGANIZATION_FEE = 500;

    // 人数の条件
    const int GROUP_MIN_PEOPLE = 5;    
    const int ORGANIZATION_MIN_PEOPLE = 20;

    int number_of_people;
    long long fee = 0;

    printf("人数 ");
    if (scanf("%d", &number_of_people) != 1)
    {
        printf("invalid input\n");
        return 1;
    }

    // 料金計算
    if (number_of_people >= ORGANIZATION_MIN_PEOPLE) {
        fee += ORGANIZATION_FEE * number_of_people;
    } else if (number_of_people >= GROUP_MIN_PEOPLE) {
        fee += GROUP_FEE * number_of_people;
    } else {
        fee += NORMAL_FEE * number_of_people;
    }

    printf("料金 %lld\n", fee);

    return 0;
}
