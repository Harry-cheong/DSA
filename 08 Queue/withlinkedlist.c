#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
} *front=NULL, *rear=NULL;

void enqueue(int x){
    struct Node *t;
    t=(struct Node *)malloc(sizeof(struct Node));
    if(t==NULL)
        printf("Queue is Full\n");
    else{
        t->data=x;
        t->next=NULL;
        if(front==NULL)
            front=rear=t;
        else{
            rear->next=t;
            rear=t;
        }
    }
}

void dequeue(){
    struct Node *t;
    int x=-1;
    if(front==NULL)
        printf("Queue is Empty\n");
    else{
        t=front;
        front=front->next;
        x=t->data;
        free(t);
    }
    printf("Dequeued element: %d\n", x);
}

void Display(){
    struct Node *p=front;
    while(p){
        printf("%d ", p->data);
        p=p->next;
    }
    printf("\n");
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    Display();
    dequeue();
    Display();
    dequeue();
    Display();
    return 0;
}