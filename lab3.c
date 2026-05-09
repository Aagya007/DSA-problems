//Convert Infix to PostFIx

#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>

struct opstack {
    char opitems[100];
    int otos;
};

struct poststring {
    char postitems[100];
    int ptos;
};

int pushopstack(struct opstack *s, char ch);
int appendpostfix(struct poststring *ps, char ch);
char popopstack(struct opstack *s);
int precedence(char);

int main() {
    struct opstack s;
    struct poststring ps;
    int i, l;
    char infix[100];

    s.otos = -1;
    ps.ptos = -1;

    printf("Enter a valid infix expression:\n");
    fgets(infix, 100, stdin);
    l = strlen(infix);

    for(i = 0; i < l; i++) {
        if(infix[i] == '(') {
            pushopstack(&s, infix[i]);
        }
        else if(isalpha(infix[i])) {
            appendpostfix(&ps, infix[i]);
        }
        else if(infix[i]=='+' || infix[i]=='-' || infix[i]=='*' || infix[i]=='/' || infix[i]=='$') {
            while(s.otos != -1 && precedence(s.opitems[s.otos]) >= precedence(infix[i])) {
                appendpostfix(&ps, popopstack(&s));
            }
            pushopstack(&s, infix[i]);
        }
        else if(infix[i] == ')') {
            while(s.otos != -1 && s.opitems[s.otos] != '(') {
                appendpostfix(&ps, popopstack(&s));
            }
            s.otos--; // pop '('
        }
    }

    // Pop remaining operators
    while(s.otos != -1) {
        appendpostfix(&ps, popopstack(&s));
    }

    printf("\nThe corresponding postfix expression is:\n");
    for(i = 0; i <= ps.ptos; i++) {
        printf("%c", ps.postitems[i]);
    }
    printf("\n");

    return 0;
}

int precedence(char ch) {
    switch(ch) {
        case '$': return 4;
        case '*':
        case '/': return 3;
        case '+':
        case '-': return 2;
        default: return 1;
    }
}

int pushopstack(struct opstack *s, char ch) {
    s->opitems[++s->otos] = ch;
    return 0;
}

int appendpostfix(struct poststring *ps, char ch) {
    ps->postitems[++ps->ptos] = ch;
    return 0;
}

char popopstack(struct opstack *s) {
    return s->opitems[s->otos--];
}