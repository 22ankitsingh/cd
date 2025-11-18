#include <stdio.h>
#include <stdlib.h>

void E();
void R();
void T();
void P();
void F();
void error();

char str[50];
int ip = 0;

int main() {
    printf("Enter string in a's and ending with $:\n");
    scanf("%s", str);

    E();   // Start symbol

    if (str[ip] == '$')
        printf("\nParsing is successful\n");
    else
        printf("\nParsing failed: extra input remaining\n");

    return 0;
}

void E() {
    T();
    R();
}

void R() {
    if (str[ip] == '+') {
        ip++;
        T();
        R();
    }
    // else epsilon production
}

void T() {
    F();
    P();
}

void P() {
    if (str[ip] == '*') {
        ip++;
        F();
        P();
    }
    // else epsilon
}

void F() {
    if (str[ip] == '(') {
        ip++;
        E();
        if (str[ip] == ')')
            ip++;
        else {
            printf("Missing closing parenthesis )\n");
            exit(1);
        }
    }
    else if (str[ip] == 'a') {
        ip++;
    }
    else {
        error();
    }
}

void error() {
    printf("Error occurred during parsing near '%c'\n", str[ip]);
    exit(1);
}

