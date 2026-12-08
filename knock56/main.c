#include <stdio.h>

int main(void)
{
    int num;
    int work_num;
    int binary_num[16] = {0};
    const int array_size = sizeof(binary_num) / sizeof(binary_num[0]);

    printf("input number: ");
    if (scanf("%d", &num) != 1 || num < 0 || num > 65535)
    {
        printf("invalid input\n");
        return 1;
    }

    work_num = num;

    // 16桁の2進数へ変換
    // 余りを下位ビットから配列の末尾へ格納する
    for (int i = array_size - 1; i >= 0; i--)
    {
        binary_num[i] = work_num % 2;

        work_num /= 2;

        if (work_num == 0)
        {
            break;
        }
    }

    // 上位ビットから表示
    for (int i = 0; i < array_size; i++)
    {
        printf("%d", binary_num[i]);
    }
    printf("\n");

    return 0;
}
