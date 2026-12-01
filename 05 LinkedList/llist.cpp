#include <stdio.h>
#include <stdlib.h>
#include <climits>

struct Node {
    int data;
    struct Node *next;
} *first = NULL, *second=NULL, *third=NULL;

// Create first linked list
void create(int A[], int n) {
    int i;
    struct Node *t, *last;
    first = (struct Node *)malloc(sizeof(Node));
    first->data=A[0];
    first->next=NULL;
    last=first;

    for (i = 1; i<n; i++) {
        t = (struct Node*)malloc(sizeof(struct Node));
        t->data=A[i];
        t->next=NULL;
        last->next=t;
        last=t;
    }
}

// Create second linked list
void create2(int A[], int n) {
    int i;
    struct Node *t, *last;
    second = (struct Node *)malloc(sizeof(Node));
    second->data=A[0];
    second->next=NULL;
    last=second;

    for (i = 1; i<n; i++) {
            t = (struct Node*)malloc(sizeof(struct Node));
            t->data=A[i];
            t->next=NULL;
            last->next=t;
            last=t;
    }
}

void Display(struct Node *p) {
    while (p!=NULL) {
        printf("%d ", p->data);
        p=p->next;
    }
}

int count(struct Node *p) {
    int l = 0;
    while (p) {
        l++;
        p=p->next;
    };
    return l;
}

int Rcount(struct Node *p) {
    if (!p) {
        return 0;
    } else {
        return Rcount(p->next) + 1;
    }
}

int sum(struct Node *p) {
    int sum = 0;
    while (p) {
        sum += p->data;
        p = p->next;
    }
    return sum;
}

int Rsum(struct Node *p) {
    if (p == NULL) 
        return 0;
    else 
        return Rsum(p->next) + p->data;
}

int Max(struct Node *p) {
    int max = INT_MIN;

    while(p) {
        if (p->data > max) 
            max = p->data;
            p = p->next;
    }
    return max;
}

int RMax(struct Node *p) {
    int x = 0;
    if (p == 0) 
        return INT_MIN;
    x = RMax(p->next);
    if (x > p->data) 
         return x;
    else 
        return p->data;
}

struct Node * LSearch(struct Node *p, int key) {
    // p: pointer to head node
    // q: pointer to previous node
    struct Node *q;
    while (p != NULL) {
        if (key==p->data) {
            // with optimisation: move to front
            q->next=p->next;
            p->next=first; // found node point to previous first node
            first=p; // update first to found node
            return p;
        }
        q = p;
        p = p->next;
    }
    return NULL;
}

struct Node * RSearch(struct Node *p, int key) {
    if (p==NULL) 
        return NULL;
    if (p->data==key) 
        return p;
    return RSearch(p->next, key);
}

void Insert(struct Node *p, int index, int x) {
    struct Node *t;
    if(index < 0 || index > count(p)) {
        return;
    }
    t = (struct Node *)malloc(sizeof(struct Node)); // Allocate memory for new node and t is the pointer to it
    t->data = x;

    if (index == 0) {
        t->next=first;
        first=t;
    } else {
        for (int i=0;i<index-1;i++) {
            p=p->next; // Move p to the node after which we want to insert the new node
        }
        t->next=p->next;
        p->next=t;
    }
}

void SortedInsert(struct Node *p, int x) {
    struct Node *t, *q = NULL;

    t = (struct Node *)malloc(sizeof(struct Node)); 
    t->data=x;
    t->next=NULL;

    if (first==NULL)
        first = t;
    else 
    {
        while(p && p->data<x) {
            q=p;
            p=p->next;
        }
        if (p==first){ // Insert at beginning
            t->next=first; 
            first=t;
        } else {
            t->next=q->next; // or t->next=p;
            q->next=t;
        }
    }
}

int Delete(struct Node *p, int index) {
    struct Node *q;
    int x=-1;

    if(index < 1 || index>count(p)) {
        return -1;
    }
    if (index == 1) {
        q=first;
        x=first->data;
        first=first->next;
        free(q);
        return x;
    } else {
        for (int i=0;i<index-1;i++) {
            q=p;
            p=p->next;
        }
        q->next=p->next;
        x=p->data;
        free(p);
        return x;
    }
}

int isSorted(struct Node *p) {
    int x=-65536;

    while(p!=NULL) {
        if(p->data<x){
            return 0;
        };
        x=p->data;
        p=p->next;
    }
    return 1;
}

void RemoveDuplicate(struct Node *p){
    struct Node *q = p->next;
    while (q!=NULL) {
        if (p->data!=q->data){
            p=q;
            q=q->next;
        } else {
            p->next=q->next;
            free(q);
            q=p->next;
        }
    }
};

void Reverse1(struct Node *p) {
    int *A, i=0;
    struct Node *q=p;
    A=(int *)malloc(sizeof(int)*count(p));

    while(q!=NULL){
        A[i]=q->data;
        q=q->next;
        i++;
    }
    q=p;
    i--;
    while(q!=NULL){
        q->data=A[i];
        q=q->next;
        i--;
    }
}

void Reverse2(struct Node *p) {
    struct Node *q=NULL, *r=NULL;

    while(p!=NULL) {
        r=q;
        q=p;
        p=p->next;
        q->next=r;
    }
    first=q;
} 

void Reverse3(struct Node *q, struct Node *p) {
    if (p) {
        Reverse3(p, p->next);
        p->next=q;
    } else {
        first=q;
    }
}

void Concat(struct Node *p, struct Node *q) {
    third=p;
    while(p->next!=NULL){
        p=p->next;
    };
    p->next=q;
}

void Merge(struct Node *p, struct Node *q){
    struct Node *last;
    if(p->data < q->data){
        third=last=p;
        p=p->next;
        third->next=NULL;
    } else {
        third=last=q;
        q=q->next;
        third->next=NULL;
    }
    while(p && q){
        if(p->data < q->data) {
            last->next=p;
            last=p;
            p=p->next;
            last->next=NULL;
        } else {
            last->next=q;
            last=q;
            q=q->next;
            last->next=NULL;
        }
    }
    if(p)last->next=p;
    if(q)last->next=q;
}

int isLoop(struct Node *f) {
    struct Node *p, *q;
    p=q=f;

    do{
        p=p->next;
        q=q->next;
        q=q?q->next:q;
    } while(p && q && p!= q);
    if(p==q)return 1;
    else return 0;
}

int main() {

    int A[] = {3, 5, 7, 10, 15};
    int B[] = {7, 14, 21, 28, 35};

    create(A, 5);
    create2(B, 5);

    // Display(first);
    // printf("\n");
    // Display(second);
    // printf("\n");

    // ______ Create a circular Linked List ______
    struct Node *t1, *t2;
    t1=first->next->next;
    t2=first->next->next->next->next;
    t2->next=t1;

    printf("%d\n", isLoop(first));

    // ______ Concat 2 linked list ______
    // Concat(first,second);
    // Display(third);
    
    // ______Merge 2 sorted Linked List ______
    // Merge(first, second);
    // Display(third);

    // ______ Length of Linked List ______
    // printf("\nLength is %d", Rcount(first));
    
    // ______ Sum of Linked List ______
    // printf("\nSum is %d", Rsum(first));

    // ______ Finding Maximum Value ______
    // printf("\nMaximum value is %d\n", RMax(first));

    // ______ Linear Search ______
    // struct Node *temp;
    // temp = LSearch(first, 10);
    // if (temp) {
    //     printf("Key is found!", temp->data);
    // } else {
    //     printf("Key is not found!");
    // }
    // Display(first);

    // ______ Insert ______
    // Insert(first, 0, 10);
    // Display(first);
    // You can also create a linked list using insert() function

    // ______ Sorted Insert ______
    // Display(first);
    // SortedInsert(first, 9);
    // Display(first);

     // ______ Delete ______
    // Delete(first, 2);
    // Display(first);

    // ______ Checking if sorted  ______
    // printf("Sorted: %d", isSorted(first));

    // ______ Finding Maximum Value ______
    // RemoveDuplicate(first);
    // Display(first);


    /* ______ Reversing Linked List ______
    Reverse1: swapping data 
    Reverse2: swapping links 
    Reverse3: swapping links recursively
    */
    // Reverse1(first);
    // Display(first);
    // printf("\n");


    // Reverse2(first);
    // Display(first);
    // printf("\n");

    // Reverse3(NULL, first);
    // Display(first);
    return 0;
}