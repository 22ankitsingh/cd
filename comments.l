%{
#include <stdio.h>
%}

%%

"//".*                  { printf("%s\n", yytext); }    
"/\\*"([^*]|\\*+[^*/])*"\\*/"  { printf("%s\n", yytext); } 
[a-zA-Z0-9]+            { printf(" "); }               

%%

int main() {
    yylex();
    return 0;
}
