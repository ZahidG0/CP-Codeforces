#include <stdio.h>


void printMatrix(int r, int c, int i, int j, int A[r][c], int B[r][c])
{
    if (i == r)
        return;

    if (j == c)
    {
        printf("\n");
        printMatrix(r, c, i + 1, 0, A, B);
        return;
    }

    printf("%d ", A[i][j] + B[i][j]);
    printMatrix(r, c, i, j + 1, A, B);
}

int main()
{
    int r, c;
    scanf("%d %d", &r, &c);

    int A[r][c], B[r][c];
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &A[i][j]);

            
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &B[i][j]);

    printMatrix(r, c, 0, 0, A, B);
    return 0;
}