#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    getchar();

    int freq[26] = {0};
    for (int i = 0; i < n; i++)
    {
        char c;
        scanf("%c", &c);
        freq[c - 'a']++;
    }

    for (int i = 0; i < 26; i++)
    {
        while (freq[i]--)
        {
            printf("%c", i + 'a');
        }
    }

    return 0;
}