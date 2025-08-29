#include<stdio.h>
#include<stdlib.h>
typedef struct Node{
    struct Node *lchild;
    int data;
    int height;
    struct Node *rchild;
}Node;

Node *root=NULL;
 void inorder(Node *p)
 {
     if(p){
        inorder(p->lchild);
        printf("%d ",p->data);
        inorder(p->rchild);
     }
 }
Node* InPre(Node *p)
{
    while(p && p->lchild){
        p=p->lchild;
    }
    return p;
}
Node* InSuc(Node* p)
{
    while(p && p->rchild){
        p=p->rchild;
    }
    return p;
}

int balance_factor(Node *p)
{
    int hl,hr;
    hl=(p && p->lchild)? p->lchild->height:0;
    hr=(p && p->rchild)? p->rchild->height:0;
    return hl-hr;
}
int node_height(Node *p)
{
    int hl,hr;
    hl=(p && p->lchild) ? p->lchild->height:0;
    hr=(p && p->rchild) ? p->rchild->height:0;
    return (hl>hr)? hl+1:hr+1;
}

Node* LLrotation(Node *p)
{
    Node* pl =p->lchild;
    Node* plr =pl->rchild;

    pl->rchild=p;
    p->lchild=plr;
    p->height  = node_height(p);
    pl->height = node_height(pl);
    if(root==p){
        root=pl;
    }
    return pl;
}
Node* RRrotation(Node *p)
{
    Node* pr=p->rchild;
    Node* prl=pr->lchild;

    pr->lchild=p;
    p->rchild=prl;
    p->height=node_height(p);
    pr->height=node_height(p);
    if(root==p){
        root=pr;
    }
    return pr;
}
Node* LRrotation(Node* p)
{
    Node* pl =p->lchild;
    Node* plr =pl->rchild;
    pl->rchild=plr->lchild;
    p->lchild=plr->rchild;
    plr->rchild=p;
    plr->lchild=pl;
    p->height=node_height(p);
    pl->height=node_height(pl);
    plr->height=node_height(plr);
    if(root==p){
        root=plr;
    }
    return plr;
}
Node* RLrotation(Node* p)
{
   Node* pr=p->rchild;
    Node* prl=pr->lchild;
    pr->lchild=prl->rchild;
    p->rchild=prl->lchild;
    prl->lchild=p;
    prl->rchild=pr;
    p->height=node_height(p);
    pr->height=node_height(pr);
    prl->height=node_height(prl);
    if(root==p){
        root=prl;
    }
    return prl;
}
Node * avl_insert(Node *p,int key)
{
    Node *t;
    if(p==NULL){
        t=(Node*)malloc(sizeof(Node));
        t->data=key;
        t->height=1;
        t->rchild=t->lchild=NULL;
        return t;
    }
    if(key < p->data){
        p->lchild=avl_insert(p->lchild,key);
    }else if (key > p->data){
        p->rchild=avl_insert(p->rchild,key);
    }
    p->height=node_height(p);
    if(balance_factor(p) == 2 && balance_factor(p->lchild)==1){
        return LLrotation(p);
    }else if(balance_factor(p)==2 && balance_factor(p->lchild)==-1 ){
        return LRrotation(p);
    }else if(balance_factor(p)==-2  && balance_factor(p->rchild)==-1){
        return RRrotation(p);
    }else if(balance_factor(p)==-2 && balance_factor(p->rchild)==1){
         return RLrotation(p);
    }
    return p;
}
Node* Delete(Node *p,int key)
{
    Node *t=NULL;
    if(p==NULL)
        return NULL;
    if(p->lchild==NULL && p->rchild==NULL){
        if(p==root){
            root=NULL;
        }
        free(p);
        return NULL;
    }
    if(key < p->data){
        p->lchild=Delete(p->lchild,key);
    }else if(key > p->data){
        p->rchild=Delete(p->rchild,key);
    }else{
        Node *q;
        if(node_height(p->lchild)> node_height(p->rchild)){
            q=InPre(p->lchild);
            p->data=q->data;
            p->lchild=Delete(p->lchild,p->data);
        }else{
            q=InSuc(p->rchild);
            p->data=q->data;
            p->rchild=Delete(p->rchild,p->data);
        }
    }
    p->height=node_height(p);
    if(balance_factor(p)==2 && balance_factor(p->lchild)==1)//ll//l1
        return LLrotation(p);
    else if(balance_factor(p)==2 && balance_factor(p->lchild)==-1)//lr//l-1
        return LRrotation(p);
    else if(balance_factor(p)==2 && balance_factor(p->lchild==0)) //l0
        return LLrotation;
    else if(balance_factor(p)==-2 && balance_factor(p->rchild)==-1)//ll//l1
        return RRrotation(p);
    else if(balance_factor(p)==-2 && balance_factor(p->rchild)==1)//lr//l-1
        return RLrotation(p);
    else if(balance_factor(p)==-2 && balance_factor(p->rchild==0)) //l0
        return RRrotation;
    return p;
}
 int main()
 {
    int a[]={10,20,30,21,27,4,1,8};
    for(int i=0;i<8;i++){
        root=avl_insert(root,a[i]);
    }
    inorder(root);
    printf("\n");
    Delete(root,21);
    inorder(root);
    return 0;
 }
