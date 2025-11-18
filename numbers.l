%{
#include<stdio.h>
%}
%%
"+"?[0-9]+ {printf("%s: Positive integers", yytext);}
-[0-9]+ {printf("%s: Negative integers", yytext);}
-[0-9]+\.[0-9]+ {printf("%s: Negative Real NUmbers", yytext);}
"+"?[0-9]+\.[0-9]+ {printf("%s: Positive Real Numbers", yytext);}

%%
main()
{
yylex();
}