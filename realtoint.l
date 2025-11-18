%{
#include <stdio.h>
#include <stdlib.h>
int i, j;
%}
%%
[0-9]*\.[0-9]+ {
    int len = yyleng;
    for (i = 0; i < len; i++) {
        if (yytext[i] == '.') {
            for (j = 0; j < i; j++) {
                printf("%c", yytext[j]);
            }
            break; 
        }
    }
    exit(0);
}
%%
int main()
{
    yylex();
    return 0;
}
