#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include <math.h>

#define size 20

int stack[size], top = -1;
void push(int);
int pop();
int peek();
int evaluation_of_postfix(char*);
void push(int n) {
    stack[++top] = n;
}
int pop() {
    return stack[top--];
}
int peek() {
    return stack[top];
}
int evaluation_of_postfix(char* ex) {
    int dig = 0, op = 0, i;
    for (i = 0; ex[i] != '\0'; i++) {
        if (isdigit(ex[i]))
            dig++;
        else if (ex[i] == '+' || ex[i] == '-' || ex[i] == '%' || ex[i] == '*' || ex[i] == '^' || ex[i] == '/')
            op++;
    }

    if (dig <= op) {
        printf("invalid expression\n");
        exit(0);
    }
    for (i = 0; ex[i] != '\0'; i++) {
        if (isdigit(ex[i])) {
            push(ex[i] - '0');
        } else if (ex[i] == '+' || ex[i] == '-' || ex[i] == '%' || ex[i] == '*' || ex[i] == '^' || ex[i] == '/') {
            int x1 = pop();
            int x2 = pop();

            if ((ex[i] == '/' || ex[i] == '%') && x1 == 0) {
                printf("Division by zero error\n");
                exit(0);
            }

            switch (ex[i]) {
                case '+': push(x2 + x1); break;
                case '-': push(x2 - x1); break;
                case '*': push(x2 * x1); break;
                case '/': push(x2 / x1); break;
                case '%': push(x2 % x1); break;
                case '^': push((int)pow(x2, x1)); break;
            }
        } else {
            printf("invalid expression\n");
            exit(0);
        }
    }

    if (top != 0) {
        printf("invalid expression\n");
        exit(0);
    } else {
        return stack[top];
    }
}
int main() {
   char postfix[size];
	int result;
	printf("enter a valid expression:\n");
	gets(postfix);
	result=evaluation_of_postfix(postfix);
	printf("%d",result);
	return 0;
}
