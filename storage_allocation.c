#include <stdio.h>
#include <string.h>

#define MAX 10
#define STACK_SIZE 100

struct Variable {
    char name[20];
    int size;
    int offset;
};

struct Variable stack[MAX];
int top = -1;
int sp = 0;    // stack pointer

int getSize(char type[]);

int main() {
    int choice;
    char name[20], type[10];

    while (1) {
        printf("\n--- SIMPLE STACK ALLOCATION ---\n");
        printf("1. Allocate variable\n");
        printf("2. Deallocate (pop)\n");
        printf("3. Display stack\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter variable name: ");
            scanf("%s", name);
            printf("Enter type (int/float/char): ");
            scanf("%s", type);

            int size = getSize(type);

            // check overflow
            if (sp + size > STACK_SIZE) {
                printf("Stack Overflow! Cannot Allocate.\n");
                continue;
            }

            top++;
            strcpy(stack[top].name, name);
            stack[top].size = size;
            stack[top].offset = sp;

            sp += size;

            printf("Allocated %s of size %d bytes at offset %d\n",
                   name, size, stack[top].offset);
        }

        else if (choice == 2) {
            if (top == -1) {
                printf("Stack Underflow! Nothing to deallocate.\n");
            } else {
                printf("Deallocated %s (%d bytes)\n",
                       stack[top].name,
                       stack[top].size);

                sp -= stack[top].size;
                top--;
            }
        }

        else if (choice == 3) {
            if (top == -1) {
                printf("Stack is empty!\n");
            } else {
                printf("\nName\tSize\tOffset\n");
                for (int i = 0; i <= top; i++) {
                    printf("%s\t%d\t%d\n",
                           stack[i].name,
                           stack[i].size,
                           stack[i].offset);
                }
                printf("Current Stack Pointer = %d\n", sp);
            }
        }

        else {
            break;
        }
    }
    return 0;
}

int getSize(char type[]) {
    if (strcmp(type, "int") == 0) return 4;
    if (strcmp(type, "float") == 0) return 4;
    if (strcmp(type, "char") == 0) return 1;
    return 4;  // default
}

