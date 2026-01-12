// Coding Challenge #1: Finding the Middle Node of a Linked List

// Finding a middle node of a Linked List
// Method 1: 
// - Find length 
// - Reach to Mid Node

#include <stdio.h>

struct Node {
    int data;
    struct Node *next;
} * first;

// Method 2: (Finding in a single scan)
// - p, q
// - p moves by one node
// - q moves by two nodes
void findMid() {
    struct Node*p, *q;
    p = q = first;
    while(q) {
        q = q->next;
        if(q) q=q->next;
        if(q) p=p->next;
    }
    printf(" %d", p->data);
}
 
// Method 3: Use a stack
// - Adding node to a stack
// - pop out half of the stack

// Coding Challenge #2: Finding Intersection of 2 Linked List
// Key: When you cannot traverse backwards in a singly linked list, you can use a stack

/*
struct Node * findIntersecting() {
    struct Node *p;
    p = first;
    while(p!=NULL) push(&stk1,p);
    p=second;
    while(p) push(&stk2, p);
    while(stackTop(stk1)==stackTop(stk2)) {
        p=pop(&stk1);
        pop(&stk2);
    }

}
*/
