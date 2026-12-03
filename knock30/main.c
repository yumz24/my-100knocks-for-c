#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[256] = "";
    char star[] = "*";
    int num;

    printf("input number: ");
    if (scanf("%d", &num) != 1)
    {
        printf("invalid input\n");
        return 1;
    }

    for (int i = 0; i < num; i++)
    {
        strcat(str, star);
    }

    printf("%s\n", str);

    return 0;
}
