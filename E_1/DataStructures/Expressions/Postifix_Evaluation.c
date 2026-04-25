#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <math.h>

#define N 10
int stack[N];
int top = -1;

void push(int);
int pop();

int main(){
    char exp[30];
    int a, b, result;

    printf("Enter the postfix expression: ");
    scanf("%s", exp);

    for(int i = 0; exp[i] != '\0'; i++){
        if(isdigit(exp[i])){
            push(exp[i] - '0');
        }
        else{
            a = pop();
            b = pop();
            switch(exp[i]){
                case '+':
                    push(b + a);
                    break;
                case '-':
                    push(b - a);
                    break;
                case '*':
                    push(b * a);
                    break;
                case '/':
                    if (a != 0)
                        push(b / a);
                    else
                        printf("Error: Division by zero!\n");
                    break;
                case '^':
                    result = (int)pow(b, a);
                    push(result);
                    break;
                default:
                    printf("Invalid operator: %c\n", exp[i]);
                    break;
            }
        }
    }
    printf("The result is: %d\n", pop());
    return 0;
}

void push(int data){
    if (top == N - 1) {
        printf("Error: Stack overflow!\n");
        return;
    }
    stack[++top] = data;
}

int pop(){
    if (top == -1) {
        printf("Error: Stack underflow!\n");
        return 0;
    }
    return stack[top--];
}
