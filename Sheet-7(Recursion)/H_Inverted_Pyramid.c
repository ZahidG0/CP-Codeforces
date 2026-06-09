#include <stdio.h>

void printRow(int n, int current, int spaces, int stars)
{
    if (current > n)
    {
        return;
    }
    // For Inverted Pyramid, we will first print the current row and then call the function for the next row.
    printRow(n, current + 1, spaces - 1, stars + 2);

    for (int i = 0; i < spaces; i++)
    {
        putchar(' ');
    }

    for (int i = 0; i < stars; i++)
    {
        putchar('*');
    }
    putchar('\n');

}

int main()
{
    int n;
    scanf("%d", &n);

    printRow(n, 1, n - 1, 1);
    return 0;
}