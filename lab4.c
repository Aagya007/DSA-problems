// Evaluate Postfix Expression

#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
#include<string.h>

struct stack {
    int items[100];
    int tos;
};

int push(struct stack *s, int x);
int pop(struct stack *s);
int evaluatePostfix(char postfix[]);

int main() {
    char postfix[100];
    int result;

    printf("Enter a valid postfix expression:\n");
    fgets(postfix, 100, stdin);

    result = evaluatePostfix(postfix);

    printf("\nResult of postfix evaluation = %d\n", result);

    return 0;
}

/* Function to evaluate postfix expression */
int evaluatePostfix(char postfix[]) {
    struct stack s;
    int i, op1, op2, value;
    s.tos = -1;

    for(i = 0; i < strlen(postfix); i++) {

        /* If operand */
        if(isdigit(postfix[i])) {
            push(&s, postfix[i] - '0');   // char to int
        }
        /* If operator */
        else if(postfix[i]=='+' || postfix[i]=='-' ||
                postfix[i]=='*' || postfix[i]=='/') {

            op2 = pop(&s);
            op1 = pop(&s);

            switch(postfix[i]) {
                case '+': value = op1 + op2; break;
                case '-': value = op1 - op2; break;
                case '*': value = op1 * op2; break;
                case '/': value = op1 / op2; break;
            }
            push(&s, value);
        }
    }
    return pop(&s);
}

/* Push function */
int push(struct stack *s, int x) {
    s->items[++s->tos] = x;
    return 0;
}

/* Pop function */
int pop(struct stack *s) {
    return s->items[s->tos--];
}