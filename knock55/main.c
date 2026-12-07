#include <stdio.h>

int main(void)
{

    const char *str1 = "とんで";
    const char *str2 = "まわって";
    const char *str3 = "まわる";

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 9; j++)
        {
            printf("%s", str1);
        }

        for (int k = 0; k < 3; k++)
        {
            printf("%s", str2);
        }

        printf("%s\n", str3);
    }

    return 0;
}
