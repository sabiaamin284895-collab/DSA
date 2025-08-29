#include<stdio.h>
#include<stdlib.h>
#include "Stack.h"

Node *root=NULL;
 void inorder(Node *p)
 {
     if(p){
        inorder(p->lchild);
        printf("%d ",p->data);
        inorder(p->rchild);
     }
 }

 Node* Rsearch(Node *t,int key)
 {
     if(t==NULL){
        return NULL;
     }
     if(key==t->data){
        return t;
     }else if(key < t->data){
        Rsearch(t->lchild,key);
     }else{
        Rsearch(t->rchild,key);
     }
 }
 Node* Isearch(Node *t,int key)
 {
     while(t!=NULL){
        if(key==t->data){
            return t;
        }else if(key<t->data){
            t=t->lchild;
        }else{
            t=t->rchild;
        }
     }
     return NULL;
 }
void Iinsert(Node *t,int key)
{
    Node *r=NULL,*p=NULL;
    if(root==NULL)
    {
        p=(Node*)malloc(sizeof(Node));
        p->data=key;
        p->lchild=p->rchild=NULL;
        root=p;
        return;
    }
    while(t!=NULL){
        r=t;
        if(key==t->data){
            return ;
        }else if(key<t->data){
            t=t->lchild;
        }else{
            t=t->rchild;
        }
    }
    p=(Node*)malloc(sizeof(Node));
    p->data=key;
    p->lchild=p->rchild=NULL;
    if(p->data < r->data){
        r->lchild=p;
    }else{
        r->rchild=p;
    }

}
Node* Rinsert(Node *p,int key)
{
    Node *t;
    if(p==NULL){
        t=(Node*)malloc(sizeof(Node));
        t->data=key;
        t->lchild=t->rchild=NULL;
        return t;
    }
    if(key < p->data){
        p->lchild=Rinsert(p->lchild,key);
    }else if(key > p->data){
        p->rchild=Rinsert(p->rchild,key);
    }
    return p;
}
int height(Node *p)
{
    int x=0,y=0;
    if(p==NULL){
        return 0;
    }
    x=height(p->lchild);
    y=height(p->rchild);
    return (x>y) ? x+1 : y+1;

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
Node* deleten(Node *p,int key)
{
    Node *q=NULL;
    if(p==NULL){
        return NULL;
    }
    if(p->lchild==NULL && p->rchild==NULL){
        if(p==root){
            root=NULL;
        }
        free(p);
        return NULL;
    }
    if(key < p->data){
        p->lchild = deleten(p->lchild,key);
    }else if(key > p->data){
        p->rchild = deleten(p->rchild,key);
    }else{
        if(height(p->lchild) > height(p->rchild)){
            q = InPre(p->lchild);
            p->data=q->data;
            p->lchild = deleten(p->lchild,p->data);
        }else{
            q = InSuc(p->rchild);
            p->data=q->data;
            p->rchild=deleten(p->rchild,p->data);
        }
    }
    return p;
}

void create_pre(int *pre,int n)
{
    int i=0;
    Node *p=NULL,*t=NULL;
    stack stk;
    stackcreate(&stk);
    root= (Node*)malloc(sizeof(Node));
    root->data=pre[i++];
    root->lchild=root->rchild=NULL;
    p=root;
    while(i<n){
        if(pre[i] < p->data){
            t= (Node*)malloc(sizeof(Node));
            t->data= pre[i++];
            t->lchild=t->rchild=NULL;
            p->lchild=t;
            push(&stk,t);
            p=t;
        }else{
            if(pre[i]> p->data && pre[i] < (stack_is_empty(stk)?32767:stack_top(stk))){
                t=(Node*)malloc(sizeof(Node));
                t->data= pre[i++];
                t->lchild=t->rchild=NULL;
                p->rchild=t;
                p=t;
            }else{
                p=pop(&stk);
            }
        }
    }
}

 int main()
 {
    Iinsert(root,13);
    Iinsert(root,15);
    Iinsert(root,18);
    Rinsert(root,17);
    Iinsert(root,2);
    Rinsert(root,8);
    printf("\nInorder Traversal                : ");
    inorder(root);
    deleten(root,17);
    printf("\nInorder Traversal after deletion : ");
    inorder(root);
    Node* temp;
    temp = Isearch(root,13);
    if(temp!=NULL)
        printf("\n%d exits in tree",temp->data);
    else
        printf("\n%d doesnt exists in tree;");
    temp = Rsearch(root,10);
    if(temp!=NULL)
        printf("\n%d exits in tree",temp->data);
    else
        printf("\n%d doesnt exists in tree");
    int a[]={30,20,10,15,25,40,50,45};
    create_pre(a,8);
    return 0;


 }
