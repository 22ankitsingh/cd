%{
    #include <stdio.h>
%}

%%

If|else|while|do|switch|case|break|for|default    { printf("Keyword\n"); }
IF|ELSE|WHILE|DO|SWITCH|CASE|BREAK|FOR|DEFAULT    { printf("Keyword\n"); }

[A-Za-z][A-Za-z0-9_]*                              { printf("Identifier\n"); }

%%

int main()
{
    yylex();
    return 0;
}
