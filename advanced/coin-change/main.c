/**
 * 硬貨の最小枚数を求める（Coin Change Problem）
 *  1円、3円、4円の硬貨がそれぞれ無制限にある。
 * 整数値を入力し、その金額を作るために必要な硬貨の最小枚数を求めて表示するプログラムを作成せよ。
 * なお、同じ硬貨を何枚でも使用できるものとする。
 *
 * 実行例
 * input money: 6
 * 最小枚数: 2
 *
 * 実行例
 * input money: 5
 * 最小枚数: 2
 */

#include <stdio.h>
#include <limits.h>

int main(void)
{
    // DP法: 小さな問題を解いた結果を保存しておき、その結果を利用して、より大きな問題を解いていく手法
    const int COINS[] = {1, 3, 4};
    const int COIN_COUNT = sizeof(COINS) / sizeof(COINS[0]);

    int money;

    printf("input money: ");
    if (scanf("%d", &money) != 1 || money < 0)
    {
        printf("invalid input\n");
        return 1;
    }

    // dp[i] = i円を作るための最小硬貨枚数
    int dp[money + 1];

    dp[0] = 0;

    for (int i = 1; i <= money; i++)
    {
        dp[i] = INT_MAX;

        for (int j = 0; j < COIN_COUNT; j++)
        {
            int coin = COINS[j];

            if (i >= coin && dp[i - coin] != INT_MAX)
            {
                if (dp[i - coin] + 1 < dp[i])
                {
                    dp[i] = dp[i - coin] + 1;
                }
            }
        }
    }

    printf("最小枚数: %d\n", dp[money]);

    return 0;
}
