#include <stdio.h>
#include <ctype.h>
#include <math.h>

#define MAX 100

int stack[MAX];
int top = -1;

void push(int val) {
    if (top == MAX - 1) {
        printf("Stack Overflow\n");
    } else {
        stack[++top] = val;
    }
}

int pop() {
    if (top == -1) {
        printf("Stack Underflow\n");
        return -1;
    } else {
        return stack[top--];
    }
}

int main() {
    char postfix[MAX];
    int i = 0, op1, op2, result;

    printf("Enter a valid suffix (postfix) expression: ");
    scanf("%s", postfix);

    while (postfix[i] != '\0') {
        char ch = postfix[i];

       
        if (isdigit(ch)) {
            push(ch - '0');
        } 
       
        else {
            op2 = pop();
            op1 = pop(); 
            switch (ch) {
                case '+': push(op1 + op2); break;
                case '-': push(op1 - op2); break;
                case '*': push(op1 * op2); break;
                case '/': 
                    if(op2 == 0) {
                        printf("Division by zero error.\n");
                        return 1;
                    }
                    push(op1 / op2); 
                    break;
                case '%': push(op1 % op2); break;
                case '^': push((int)pow(op1, op2)); break;
                default: 
                    printf("Invalid operator encountered: %c\n", ch); 
                    return 1;
            }
        }
        i++;
    }

    printf("Evaluated Result = %d\n", pop());
    return 0;
}