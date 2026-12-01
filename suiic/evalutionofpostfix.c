#include <ctype.h>
#include <stdio.h>

#define MAX 100

int stack[MAX];
int top = -1;

int push(int value) {
    if (top == MAX - 1) {
        return 0;
    }
    stack[++top] = value;
    return 1;
}

int pop(int *value) {
    if (top == -1) {
        return 0;
    }
    *value = stack[top--];
    return 1;
}

int main(void) {
    char postfix[MAX];
    int i = 0;

    printf("Enter a valid suffix (postfix) expression: ");
    if (scanf("%99s", postfix) != 1) {
        printf("Could not read the expression.\n");
        return 1;
    }

    while (postfix[i] != '\0') {
        char ch = postfix[i++];
        int operand1;
        int operand2;
        int result;

        if (isdigit((unsigned char)ch)) {
            if (!push(ch - '0')) {
                printf("Stack overflow.\n");
                return 1;
            }
            continue;
        }

        if (ch != '+' && ch != '-' && ch != '*' && ch != '/' &&
            ch != '%' && ch != '^') {
            printf("Invalid character encountered: %c\n", ch);
            return 1;
        }

        if (!pop(&operand2) || !pop(&operand1)) {
            printf("Invalid postfix expression: not enough operands.\n");
            return 1;
        }

        switch (ch) {
            case '+':
                result = operand1 + operand2;
                break;
            case '-':
                result = operand1 - operand2;
                break;
            case '*':
                result = operand1 * operand2;
                break;
            case '/':
                if (operand2 == 0) {
                    printf("Division by zero error.\n");
                    return 1;
                }
                result = operand1 / operand2;
                break;
            case '%':
                if (operand2 == 0) {
                    printf("Modulo by zero error.\n");
                    return 1;
                }
                result = operand1 % operand2;
                break;
            case '^': {
                int exponent;
                if (operand2 < 0) {
                    printf("Negative exponents are not supported.\n");
                    return 1;
                }
                result = 1;
                for (exponent = 0; exponent < operand2; exponent++) {
                    result *= operand1;
                }
                break;
            }
        }

        if (!push(result)) {
            printf("Stack overflow.\n");
            return 1;
        }
    }

    if (top != 0) {
        printf("Invalid postfix expression: incorrect number of operands.\n");
        return 1;
    }

    printf("The result of the postfix expression is: %d\n", stack[top]);
    return 0;
}