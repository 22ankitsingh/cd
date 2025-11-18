%{
#include <stdio.h>

int lineCount = 0;
int wordCount = 0;
int charCount = 0;
%}

%%

\n              { lineCount++; charCount++; }
[ \t]+          { charCount += yyleng; }
[^ \t\n]+       { wordCount++; charCount += yyleng; }

%%

int yywrap() {
    return 1;
}

int main() {
    printf("Enter text (press Ctrl+D to end):\n");
    
    yylex();

    printf("\n== FILE STATISTICS ==\n");
    printf("Number of lines: %d\n", lineCount);
    printf("Number of words: %d\n", wordCount);
    printf("Number of characters: %d\n", charCount);

    return 0;
}

