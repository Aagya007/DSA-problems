//infix to Prefix
// Convert Infix to Prefix

// Convert Infix to Prefix

#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>

struct stack {
    char items[100];
    int tos;
};

void push(struct stack *s, char ch);
char pop(struct stack *s);
int precedence(char ch);
void reverseString(char str[]);
void infixToPrefix(char infix[], char prefix[]);

int main() {
    char infix[100], prefix[100];

    printf("Enter infix expression:\n");
    fgets(infix, 100, stdin);

    infixToPrefix(infix, prefix);

    printf("\nPrefix expression is:\n%s\n", prefix);

    return 0;
}

/* Convert infix to prefix */
void infixToPrefix(char infix[], char prefix[]) {
    struct stack s;
    char postfix[100];
    int i, j = 0;

    s.tos = -1;

    /* Remove newline character */
    infix[strcspn(infix, "\n")] = '\0';

    /* Reverse infix */
    reverseString(infix);

    /* Replace brackets */
    for(i = 0; infix[i] != '\0'; i++) {
        if(infix[i] == '(')
            infix[i] = ')';
        else if(infix[i] == ')')
            infix[i] = '(';
    }

    /* Convert reversed infix to postfix */
    for(i = 0; infix[i] != '\0'; i++) {
        if(isalnum(infix[i])) {
            postfix[j++] = infix[i];
        }
        else if(infix[i] == '(') {
            push(&s, infix[i]);
        }
        else if(infix[i] == ')') {
            while(s.tos != -1 && s.items[s.tos] != '(') {
                postfix[j++] = pop(&s);
            }
            pop(&s); // remove '('
        }
        else {
            while(s.tos != -1 && precedence(s.items[s.tos]) >= precedence(infix[i])) {
                postfix[j++] = pop(&s);
            }
            push(&s, infix[i]);
        }
    }

    while(s.tos != -1) {
        postfix[j++] = pop(&s);
    }
    postfix[j] = '\0';

    /* Reverse postfix to get prefix */
    reverseString(postfix);
    strcpy(prefix, postfix);
}

/* Stack push */
void push(struct stack *s, char ch) {
    s->items[++s->tos] = ch;
}

/* Stack pop */
char pop(struct stack *s) {
    return s->items[s->tos--];
}

/* Operator precedence */
int precedence(char ch) {
    if(ch == '+' || ch == '-')
        return 1;
    if(ch == '*' || ch == '/')
        return 2;
    if(ch == '^')
        return 3;
    return 0;
}

/* Reverse string */
void reverseString(char str[]) {
    int i, j;
    char temp;
    j = strlen(str) - 1;

    for(i = 0; i < j; i++, j--) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}