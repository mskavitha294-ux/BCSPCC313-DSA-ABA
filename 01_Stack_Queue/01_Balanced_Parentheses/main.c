#include <stdio.h>
#define MAX 100

char stack[MAX];
int top = -1;

void push(char c) {
    stack[++top] = c;
}

char pop() {
    return stack[top--];
}

int isMatching(char open, char close) {
    return (open == '(' && close == ')') ||
           (open == '[' && close == ']') ||
           (open == '{' && close == '}');
}

int main() {
    char expr[MAX];
    printf("Enter expression: ");
    scanf("%99s", expr);

    for (int i = 0; expr[i] != '\0'; i++) {
        char c = expr[i];
        if (c == '(' || c == '[' || c == '{') {
            push(c);
        } else if (c == ')' || c == ']' || c == '}') {
            if (top == -1 || !isMatching(pop(), c)) {
                printf("Not Balanced\n");
                return 0;
            }
        }
    }
    printf(top == -1 ? "Balanced\n" : "Not Balanced\n");
    return 0;
}