#include <stdio.h>
#include <ctype.h>
#include <string.h>

void main()
{
    int i, flag = 0;   // initialize flag
    char str[50];

    printf("Enter string:\n");
    scanf("%s", str);

    if ((strcmp(str, "if") == 0) ||
        (strcmp(str, "else") == 0) ||
        (strcmp(str, "do") == 0) ||
        (strcmp(str, "for") == 0) ||
        (strcmp(str, "break") == 0) ||
        (strcmp(str, "while") == 0) ||
        (strcmp(str, "switch") == 0) ||
        (strcmp(str, "case") == 0) ||
        (strcmp(str, "default") == 0))
    {
        printf("Keyword of control flow statements");
    }
    else if (isalpha(str[0]) && strlen(str) < 32)
    {
        for (i = 1; i < strlen(str); i++)
        {
            if (isalnum(str[i]) || str[i] == '_')
                flag = 0;
            else
            {
                flag = 1;
                break;
            }
        }

        if (flag == 0)
            printf("Identifier");
        else
            printf("Not a keyword or identifier");
    }
    else
    {
        printf("Not a keyword or identifier");
    }
}

