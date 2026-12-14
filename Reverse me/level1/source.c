#include <string.h>
#include <stdio.h>

int main()
{
    char passwd[14];
    char buffer[100];

    strcpy(passwd, "__stack_check");
    printf("Please enter key: ");
    scanf("%s", buffer);
    if (strcmp(buffer, passwd) == 0)
        printf("Good job.\n");
    else
        printf("Nope.\n");
    return 0;
}