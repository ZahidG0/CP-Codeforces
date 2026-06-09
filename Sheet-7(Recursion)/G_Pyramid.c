#include <stdio.h>

void printCharacters(char ch, int count)
{
    if (count == 0)
    {
        return;
    }

    // printf("%c", ch);
    putchar(ch);
    printCharacters(ch, count - 1);
}

void printRow(int n, int indx)
{
    if (indx > n)
    {
        return;
    }

    int spaces = n - indx;
    int stars = 2 * indx - 1;

    /* for (int i = 0; i < spaces; i++)
    {
        putchar(' ');
    }

    for (int i = 0; i < stars; i++)
    {
        putchar('*');
    } */

    printCharacters(' ', spaces);
    printCharacters('*', stars);
    putchar('\n');

    printRow(n, indx + 1);
}

int main()
{
    int n;
    scanf("%d", &n);

    printRow(n, 1);
    return 0;
}