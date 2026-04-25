#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define N 20

char stack[N];
int top = -1;

void push(char);
char pop();
int priority(char);
int isOpeningBracket(char);
int isClosingBracket(char);

int main() {
    char infix[30], postfix[30];
    char ch;
    int i = 0, j = 0;

    printf("Enter the infix expression: ");
    fgets(infix, sizeof(infix), stdin);
    infix[strcspn(infix, "\n")] = '\0'; // Remove newline character

    for (i = 0; infix[i] != '\0'; i++) {
        ch = infix[i];

        if (isOpeningBracket(ch)) {
            push(ch);
        }
        else if (isalpha(ch) || isdigit(ch)) {
            postfix[j++] = ch;
        }
        else if (isClosingBracket(ch)) {
            while (top != -1 && !isOpeningBracket(stack[top])) {
                postfix[j++] = pop();
            }
            if (top != -1) pop(); // Remove opening bracket
        }
        else {
            while (top != -1 && priority(ch) <= priority(stack[top])) {
                postfix[j++] = pop();
            }
            push(ch);
        }
    }

    while (top != -1) {
        postfix[j++] = pop();
    }

    postfix[j] = '\0'; // Null terminate the postfix expression
    printf("Postfix Expression: %s\n", postfix);

    return 0;
}

void push(char x) {
    if (top < N - 1) {
        stack[++top] = x;
    } else {
        printf("Error: Stack Overflow!\n");
    }
}

char pop() {
    if (top >= 0) {
        return stack[top--];
    } else {
        printf("Error: Stack Underflow!\n");
        return '\0'; // Return a safe default value
    }
}

int priority(char x) {
    if (x == '(' || x == '{' || x == '[') return 0;
    if (x == '+' || x == '-') return 1;
    if (x == '*' || x == '/') return 2;
    if (x == '^') return 3;
    return -1; // Invalid operator
}

int isOpeningBracket(char x) {
    return (x == '(' || x == '{' || x == '[');
}

int isClosingBracket(char x) {
    return (x == ')' || x == '}' || x == ']');
}
