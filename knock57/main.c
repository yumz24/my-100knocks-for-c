#include <stdio.h>

int main(void)
{
    int test_takers;

    if (scanf("%d", &test_takers) != 1)
    {
        printf("invalid input\n");
        return 1;
    }

    int english_score;
    int math_score;
    int national_language_score;

    int sum_english_score = 0;
    int sum_math_score = 0;
    int sum_language_score = 0;

    int sum_scores[test_takers];

    for (int i = 0; i < test_takers; i++)
    {
        scanf("%d %d %d", &english_score, &math_score, &national_language_score);
        sum_english_score += english_score;
        sum_math_score += math_score;
        sum_language_score += national_language_score;

        sum_scores[i] = english_score + math_score + national_language_score;
    }

    printf("平均点 英語:%d, 数学:%d, 国語:%d\n", sum_english_score / test_takers, sum_math_score / test_takers, sum_language_score / test_takers);

    printf("個人合計点\n");

    for (int i = 0; i < test_takers; i++)
    {
        printf("%d: %d\n", i, sum_scores[i]);
    }

    return 0;
}
