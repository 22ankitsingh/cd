#include <stdio.h>
#include <string.h>
#define MAX 10
typedef struct {
    char left[10];
    char rights[MAX][20];
    int right_count;
} Production;
Production grammar[] = {
    {"E", {"T E'", ""}, 1},
    {"E'", {"+ T E'", "e"}, 2},
    {"T", {"F T'", ""}, 1},
    {"T'", {"* F T'", "e"}, 2},
    {"F", {"( E )", "id"}, 2}
};

// Helper to add symbol to FIRST set if not present
void add_first(char first[], char symbol) {
    if (strchr(first, symbol) == NULL) {
        int len = strlen(first);
        first[len] = symbol;
        first[len+1] = '\0';
    }}
void compute_first(int idx, char first[]) {
	int i;
    memset(first, 0, 20);
    for ( i = 0; i < grammar[idx].right_count; i++) {
        char *p = grammar[idx].rights[i];
        if (p[0] == '(')
            add_first(first, '(');          // F -> ( E ) starts with '('
        else if (strncmp(p, "id", 2) == 0)
            add_first(first, 'i');          // id as single terminal
        else if (p[0] == '+')
            add_first(first, '+');          // E' -> + T E'
        else if (p[0] == '*')
            add_first(first, '*');          // T' -> * F T'
        else if (p[0] == 'e')
            add_first(first, 'e');          // epsilon
        else if (p[0] == 'T')               // E -> T E', T -> F T'
            compute_first(2, first);        // FIRST(T) or FIRST(F)
        else if (p[0] == 'F')
            compute_first(4, first);
    }}
void print_grammar() {
    printf("Grammar after removing left recursion:\n");
    int i,j;
    for ( i = 0; i < 5; i++) {
        printf("%s -> ", grammar[i].left);
        for (j = 0; j < grammar[i].right_count; j++) {
            printf("%s", grammar[i].rights[j]);
            if (j < grammar[i].right_count - 1) printf(" | ");
        }
        printf("\n");
    }
    printf("\n");
}
void print_first_sets() {
    char first[20];
    int i,j;
    printf("FIRST sets:\n");
    for ( i = 0; i < 5; i++) {
        memset(first, 0, 20);
        compute_first(i, first);
        printf("FIRST(%s) = { ", grammar[i].left);
        for (j = 0; j < strlen(first); j++) {
            if (first[j] == 'e') printf("e ");
            else if (first[j] == 'i') printf("id ");
            else printf("%c ", first[j]);
        }
        printf("}\n");
    }
}
int main() {
    print_grammar();
    print_first_sets();
    return 0;
}

