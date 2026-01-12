#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

void SortedInsert(struct Node **H, int x) {
    struct Node *t, *q = NULL, *p=*H;

    t = (struct Node *)malloc(sizeof(struct Node)); 
    t->data=x;
    t->next=NULL;

    if (*H==NULL)
        *H = t;
    else 
    {
        while(p && p->data<x) {
            q=p;
            p=p->next;
        }
        t->next=q->next; // or t->next=p;
        q->next=t;
    }
}

struct Node * LSearch(struct Node *p, int key) {
    // p: pointer to head node
    // q: pointer to previous node
    while (p != NULL) {
        if (key==p->data) {
            return p;
        }
        p = p->next;
    }
    return NULL;
}

int hash(int key) {
    return key%10;
}

void Insert(struct Node *H[], int key){
    int index=hash(key);
    SortedInsert(&H[index], key);
}

int main() {
    struct Node *HT[10];
    struct Node *temp;
    int i;

    for(i=0; i<10;i++)
        HT[i]=NULL;

    Insert(HT, 12);
    Insert(HT, 22);
    Insert(HT, 42);

    int key=11;
    temp=LSearch(HT[hash(key)], key); // if key is not found, an error will be thrown
    printf("%d ", temp->data);
}
