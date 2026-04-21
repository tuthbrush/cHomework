#include <stdio.h>
#include <string.h>
#define MAXN 1000

int main()
{
    int len, c = 0, loop;
    char str[MAXN], trimstr[MAXN], invstr[MAXN];
    memset(trimstr, 0, sizeof(trimstr));
    memset(invstr, 0, sizeof(invstr));
    printf("scrivi una stringa: ");
    fgets(str, sizeof(str), stdin);
    len = strlen(str) - 1;

    for (int i = 0; i < len; i++)
    {
        if (str[i] != 32)
        {
            trimstr[c] = str[i];
            c++;
        }
    }

    for (int i = 0; i < len; i++)
    {
        invstr[i] = trimstr[len - 1 - i];
    }

    printf("%s\n", invstr);
    loop = strcmp(invstr, trimstr);

    (loop == 0) ? printf("pal") : printf("n pal");
}