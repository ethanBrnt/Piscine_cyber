#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

void no()
{
    puts("Nope.");
    exit(1);
}

int ok()
{
    return puts("Good job.");
}

int main(int argc, const char **argv, const char **envp)
{
    char v3;
    size_t v5; // [esp+10h] [ebp-48h]
    bool v6; // [esp+17h] [ebp-41h]
    char nptr[4]; // [esp+1Fh] [ebp-39h] BYREF
    char input[24];
    char s[9]; // [esp+3Bh] [ebp-1Dh] BYREF
    int v11; // [esp+44h] [ebp-14h]
    int i; // [esp+48h] [ebp-10h]
    int v13; // [esp+4Ch] [ebp-Ch]

    printf("Please enter key: ");
    v13 = scanf("%23s", input);
    if (v13 != 1)
        no();
    if (input[1] != '0')
        no();
    if (input[0] != '0')
        no();
    fflush(stdin);
    memset(s, 0, sizeof(s));
    s[0] = 'd';
    nptr[3] = '\0';
    v11 = 3;
    for (i = 1; ; ++i)
    {
        v6 = false;
        if (strlen(s) < 8)
        {
            v5 = v11;
            v6 = v5 < strlen(input);
        }
        if (!v6)
            break;
        nptr[0] = input[v11 - 1];
        nptr[1] = input[v11];
        nptr[2] = input[v11 + 1];
        v3 = atoi(nptr);
        s[i] = v3;
        v11 += 3;
    }
    s[i] = 0;
    if (strcmp(s, "delabere") != 0)
        no();
    ok();
    return 0;
}

