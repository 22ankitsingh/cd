%{
#include <stdio.h>
int year;
void leap();
%}
%%
jan|mar|may|july|aug|oct|dec      { printf("31 days\n"); }
april|june|sep|nov                { printf("30 days\n"); }
feb                               { leap(); }
[a-zA-Z]+                         { printf("invalid\n"); }
%%
int main() {
    yylex();
    return 0;
}
void leap() {
    printf("Enter year: ");
    scanf("%d", &year);
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
        printf("29 days\n");
    else
        printf("28 days\n");
}
