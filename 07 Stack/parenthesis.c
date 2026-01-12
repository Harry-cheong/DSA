#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node {
    int data;
    struct Node *next;
}*top=NULL;

void push(char x) {
    struct Node *t;
    t=(struct Node *)malloc(sizeof(struct Node));   

    if(t==NULL)
        printf("Stack is full\n");
    else {
        t->data=x;
        t->next=top;
        top=t;
    }
}

int pop() {
    struct Node*t;
    int x;

    if(top==NULL)
        printf("Stack is Empty\n");
    else {
        t=top;
        top=top->next;
        x=t->data;
        free(t);
    }
    return x;
}

void Display() {
    struct Node *p;
    p=top;
    while(p!=NULL) {
        printf("%d ", p->data);
        p=p->next;
    }
    printf("\n");
}

// Problem #1: Parenthesis

int isBalanced(char *exp) {
    int i;
    
    for(i=0;exp[i]!='\0';i++) {
        if(exp[i]=='('){
            push(exp[i]);
        } else if(exp[i]==')'){
            if(top==NULL)
                return 0;
            pop();
        }
    }
    if(top==NULL)
        return 1;
    else
        return 0;
}

// Problem #2:
int pre(char x) {
    if(x=='+'||x=='-')
        return 1;
    else if(x=='*'||x=='/')
        return 2;
    return 0;
}

int isOperand(char x){
    if(x=='+'||x=='-'||x=='*'||x=='/')
        return 0;
    else
        return 1;
}

char *InToPost(char *infix) {
    int len = strlen(infix);
    char *postfix = (char *)malloc((len + 2) * sizeof(char));

    int i = 0, j = 0;

    while (infix[i] != '\0') {
        if (isOperand(infix[i]))
            postfix[j++] = infix[i++];
        else {
            while (top != NULL && pre(infix[i]) <= pre(top->data))
                postfix[j++] = pop();
            push(infix[i++]);
        }
    }

    while (top != NULL)
        postfix[j++] = pop();

    postfix[j] = '\0';
    return postfix;
}

// #3: Evaluation of postfix
int Eval(char *postfix){
    int i=0;
    int x1, x2, r;

    for(i=0;postfix[i]!='\0';i++){
        if(isOperand(postfix[i])) {
            push(postfix[i]-'0');
        } else {
            x2=pop();x1=pop();
            switch(postfix[i]) {
                case '+':r=x1+x2; break;
                case '-':r=x1-x2; break;
                case '*':r=x1*x2; break;
                case '/':r=x1/x2; break;
            }
        }
    }
    return top->data;
}


int main() {
    // char *exp="((a+b)*(c-d)";

    // printf("%d ", isBalanced(exp));

    // char *infix="a+b*c";
    // push('#');

    // char *postfix=InToPost(infix);
    // printf("%s ", postfix);

    char *postfix="234*+82/-*";

    printf("Result is %d\n", Eval(postfix));

    return 0;
}