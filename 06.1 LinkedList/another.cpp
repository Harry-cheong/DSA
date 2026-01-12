#include <stdio.h>
#include <stdlib.h>
// Challenge #1: Respresenting a sparese matrix with a linked list

/*
struct Node {
    int col;
    int val;
    struct Node *next;
};

int create(int A[], int m, int n) {
    struct Node *p;
    int i, j;
    for (i=0; i<m;i++) {
        for(j=0; j<n;j++) {
            if (j==p->col) {
                printf("%d", p->val);
                p=p->next;
            } else {
                printf("0");
            }
        }
    }
}

*/

// Challenge #2: Representing a polynomial with a linked list
// e.g. P(x) = 4x^3 + 9x^2 + 6x + 7
struct Node {
    int coeff;
    int exp;
    struct Node *next;
} * poly=NULL;

void create() {
    struct Node *t, *last; // t is a pointer to create a new node
    int num, i;

    printf("Enter number of terms: ");
    scanf("%d", &num);
    printf("Enter each term with coeff and exp\n");

    for (i=0;i<num;i++){
        t=(struct Node *)malloc(sizeof(struct Node));
        scanf("%d%d", &t->coeff, &t->exp);
        t->next=NULL;
        if(poly==NULL) {
            poly=last=t;
        } else {
            last->next=t;
            last=t;
        }
    }
}

void Display(struct Node *p) {
    while (p) {
        printf("%d%d +", p->coeff, p->exp);
        p=p->next;
    }
    printf("\n");
}

long Eval(struct Node *p, int x) {
    long val;

    while(p) {
        val+=p->coeff*pow(x, p->exp);
        p=p->next;
    }
    return val;
}