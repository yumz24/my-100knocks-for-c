#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef enum
{
    SPADE = 0,
    HEART = 1,
    DIAMOND = 2,
    CLUB = 3,
} SUITS;

int main(void)
{
    const char *suit_nums[] = {"スペード", "ハート", "ダイヤ", "クローバー"};
    const char *nums[] = {"A", "2", "3", "4", "5", "6", "7", "8", "9", "10", "J", "Q", "K"};
    int cards[52];
    int len = sizeof(cards) / sizeof(cards[0]);
    for (int i = 0; i < len; i++)
    {
        cards[i] = i;
    }

    srand(time(NULL));
    for (int i = 0; i < len; i++)
    {
        int temp, j;
        j = i + rand() % (len - i);
        temp = cards[i];
        cards[i] = cards[j];
        cards[j] = temp;
        
    }

    for (int i = 0; i < len; i++)
    {
        SUITS suit = cards[i] / 13;
        int number = cards[i] % 13;
        printf("%s%s\n", suit_nums[suit], nums[number]);
    }

    return 0;
}
