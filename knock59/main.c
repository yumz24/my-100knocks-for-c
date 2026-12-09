#include <stdio.h>

int main(void)
{
    int matrix1[3][3];
    int matrix2[3][3];

    printf("1つ目の行列\n");
    scanf("%d %d %d", &matrix1[0][0], &matrix1[0][1], &matrix1[0][2]);
    scanf("%d %d %d", &matrix1[1][0], &matrix1[1][1], &matrix1[1][2]);
    scanf("%d %d %d", &matrix1[2][0], &matrix1[2][1], &matrix1[2][2]);

    printf("1つ目の行列\n");
    scanf("%d %d %d", &matrix2[0][0], &matrix2[0][1], &matrix2[0][2]);
    scanf("%d %d %d", &matrix2[1][0], &matrix2[1][1], &matrix2[1][2]);
    scanf("%d %d %d", &matrix2[2][0], &matrix2[2][1], &matrix2[2][2]);

    printf("和\n");

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d", matrix1[i][j] + matrix2[i][j]);
            if (j != 2) {
                printf("\t");
            }
        }
        printf("\n");
    }

    return 0;
}
