#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, i, k, flag = 0;
    char vari[15], typ[15], b[50], c;

    printf("Enter the number of variables: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter the variable[%d]: ", i);
        scanf(" %c", &vari[i]);

        printf("Enter the variable-type[%d](float-f, int-i): ", i);
        scanf(" %c", &typ[i]);
    }

    printf("Enter the Expression (end with $): ");
    i = 0;
    getchar();  // clear newline

    while ((c = getchar()) != '$')
    {
        b[i] = c;
        i++;
    }
    b[i] = '\0';
    k = i;

    // Check if expression involves float operations (division)
    for(i = 0; i < k; i++)
    {
        if (b[i] == '/')
        {
            flag = 1;  // division implies float required
            break;
        }
    }

    // Check datatype of LHS variable
    for(i = 0; i < n; i++)
    {
        if (b[0] == vari[i])
        {
            if (flag == 1)
            {
                if (typ[i] == 'f')
                    printf("\nThe datatype is correctly defined..!\n");
                else
                    printf("Identifier %c must be a float type..!\n", vari[i]);
            }
            else
            {
                printf("\nThe datatype is correctly defined..!\n");
            }
            break;
        }
    }

    return 0;
}

