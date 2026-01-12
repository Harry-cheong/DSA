#include <stdio.h>
#include <stdlib.h>

struct Node {
    struct Node *lchild;
    int data;
    int height;
    struct Node *rchild;
}*root=NULL;


int NodeHeight(struct Node *p) {
    int hl, hr;
    hl=p && p->lchild?p->lchild->height:0;
    hr=p && p->rchild?p->rchild->height:0;

    return hl>hr?hl+1:hr+1;
}

int BalanceFactor(struct Node *p){
    int hl, hr;
    hl=p && p->lchild?p->lchild->height:0;
    hr=p && p->rchild?p->rchild->height:0;

    return hl-hr;
}

// LL Rotation
struct Node * LLRotation(struct Node *p){
    struct Node *pl = p->lchild;
    struct Node *plr=pl->rchild;

    pl->rchild=p;
    p->lchild=plr;
    p->height=NodeHeight(p);
    pl->height = NodeHeight(pl);

    if(root==p)
        root=pl;
    return pl;
}

// LR Rotation
struct Node *LRRotation(struct Node *p){
    struct Node *pl=p->lchild;
    struct Node *plr=pl->rchild;
    
    pl->rchild=plr->lchild;
    p->lchild=plr->rchild;

    plr->lchild=pl;
    plr->rchild=p;

    pl->height=NodeHeight(pl);
    p->height=NodeHeight(p);
    plr->height=NodeHeight(plr);

    if(root==p)
        root=plr;
    return plr;
}

// RR Rotation
struct Node *RRRotation(struct Node *p){
    struct Node *pr = p->rchild;
    struct Node *prl = pr->lchild;

    pr->lchild = p;
    p->rchild = prl;

    p->height = NodeHeight(p);
    pr->height = NodeHeight(pr);
    // prl->height = NodeHeight(p); is UNNCECESSARY because it is simply moved and the height is the same

    if(root==p)
        root=pr;
    return pr;
}

// RL Rotation
struct Node *RLRotation(struct Node *p){
    struct Node *pr=p->rchild;
    struct Node *prl=pr->lchild;

    pr->rchild = prl->lchild;
    p->rchild=prl->lchild;

    prl->rchild=pr;
    prl->lchild=p;

    p = NodeHeight(p);
    pr = NodeHeight(pr);
    prl = NodeHeight(prl);

    if(root==p)
        root = prl;
    return prl;
}

// RInsert from BST
struct Node * RInsert(struct Node *p, int key){
    struct Node *t=NULL;
    if(p==NULL) {
        t=(struct Node*)malloc(sizeof(struct Node));
        t->data=key;
        t->height=1;
        t->lchild=t->rchild=NULL;
        return t;
    }
    if(key<p->data)
        p->lchild=RInsert(p->lchild, key);
    else if(key > p->data)
        p->rchild=RInsert(p->rchild, key);
    
    // Height
    p->height=NodeHeight(p);

    // LL Rotation
    if(BalanceFactor(p)==2 && BalanceFactor(p->lchild)==1) {
        return LLRotation(p);
    } 
    
    // LR Rotation
    else if(BalanceFactor(p)==2 && BalanceFactor(p->lchild)==-1) {
        return LRRotation(p);
    } 

    // RR Rotation
    else if(BalanceFactor(p)==-2 && BalanceFactor(p->lchild)==-1) {
        return RRRotation(p);
    } 
    
    // RL Rotation
    else if(BalanceFactor(p)==-2 && BalanceFactor(p->lchild)==1) {
        return RLRotation(p);
    } 

    // Perform rotation
    return p;
}

int main() {
    root=RInsert(root, 10);
    RInsert(root, 5);
    RInsert(root, 2);
    return 0;
}
