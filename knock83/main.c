#include <stdio.h>
#include <stdlib.h>
#include <time.h>

enum
{
    BATTLE_COUNT = 5
};

enum
{
    ROCK = 0,
    SCISSORS = 1,
    PAPER = 2,
};

enum
{
    WIN = 2,
    LOSE = 1,
    DRAW = 0,
};

int main(void)
{
    const char *choice_names[] = {"グー", "チョキ", "パー"};
    int completed_battles = 0;
    int player_win = 0;
    int computer_win = 0;

    srand(time(NULL));
    while (completed_battles < BATTLE_COUNT)
    {
        int player_choice;
        int computer_choice = rand() % 3;

        printf("あなたの手を選んでください(グー%d、チョキ%d、パー%d): ", ROCK, SCISSORS, PAPER);
        if (scanf("%d", &player_choice) != 1)
        {
            printf("invalid input\n");
            return 1;
        }

        const char *computer_choice_str = choice_names[computer_choice];
        printf("コンピュータは%s\n", computer_choice_str);

        if (player_choice < ROCK || player_choice > PAPER)
        {
            computer_win++;
            printf("そんな手はありません。あなたの負け\n");
        }
        else
        {
            const int result = (player_choice - computer_choice + 3) % 3;
            if (result == WIN)
            {
                player_win++;
                printf("あなたの勝ち\n");
            }
            else if (result == DRAW)
            {
                printf("あいこ\n");
                continue;
            }
            else if (result == LOSE)
            {
                computer_win++;
                printf("あなたの負け\n");
            }
        }
        printf("あなた%d勝、わたし%d勝\n", player_win, computer_win);

        completed_battles++;
    }

    if (player_win > computer_win)
    {
        printf("あなたの総合勝利です。参りました。\n");
    }
    else if (player_win == computer_win)
    {
        printf("引き分けでした。");
    }
    else
    {
        printf("私の勝ちです。何で負けたか、明日まで考えといてください\n");
    }

    return 0;
}
