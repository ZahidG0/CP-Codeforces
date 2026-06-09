#include <stdio.h>
#include <string.h>
#include <limits.h>

int main()
{
    char str[1000005];
    scanf("%s", &str);

    int str_len = strlen(str);

    int e = 0, g = 0, y = 0, p = 0, t = 0;
    for (int i = 0; i < str_len; i++)
    {
        if (str[i] == 'e' || str[i] == 'E')
        {
            e++;
        }
        else if (str[i] == 'g' || str[i] == 'G')
        {
            g++;
        }
        else if (str[i] == 'y' || str[i] == 'Y')
        {
            y++;
        }
        else if (str[i] == 'p' || str[i] == 'P')
        {
            p++;
        }
        else if (str[i] == 't' || str[i] == 'T')
        {
            t++;
        }
    }

    int min = INT_MAX;
    if (e < min)
    {
        min = e;
    }
    if (g < min)
    {
        min = g;
    }
    if (y < min)
    {
        min = y;
    }
    if (p < min)
    {
        min = p;
    }
    if (t < min)
    {
        min = t;
    }

    printf("%d", min);

    return 0;
}