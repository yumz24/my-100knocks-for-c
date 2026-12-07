#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d %d", &m, &n);

    int days[m], rate[m];

    for (int i = 0; i < m; i++)
    {
        scanf("%d %d", &days[i], &rate[i]);
    }

    long long sum_rate = 0;

    for (int i = 0; i < n; i++)
    {
        sum_rate += rate[i];
    }

    long long min_rate = sum_rate;
    int best_start = 0;

    for (int i = 1; i + n <= m; i++)
    {
        sum_rate -= rate[i - 1];
        sum_rate += rate[i + n - 1];

        if (sum_rate < min_rate)
        {
            min_rate = sum_rate;
            best_start = i;
        }
    }

    printf("%d %d\n", days[best_start], days[best_start + n - 1]);

    return 0;
}
