#include<stdio.h>
#include<stdlib.h>
#include "Queue.h"

Node *root=NULL;
 void create_tree()
 {
     Node *p=NULL;
     Node *t=NULL;
     queue q;
     int x;
     create(&q);
     printf("enter root value: ");
     scanf("%d",&x);
     root=(Node*)malloc(sizeof(Node));
     root->data=x;
     root->lchild=root->rchild=NULL;
     enqueue(&q,root);
     while(!is_empty(q)){
        p=dequeue(&q);
        printf("enter left child of %d : ",p->data );
        scanf("%d",&x);
        if(x!=-1){
            t=(Node*)malloc(sizeof(Node));
            t->data=x;
            t->lchild=t->rchild=NULL;
            p->lchild=t;
            enqueue(&q,t);

        }
        printf("enter right child of %d : ",p->data);
        scanf("%d",&x);
        if(x!=-1){
            t=(Node*)malloc(sizeof(Node));
            t->data=x;
            t->lchild=t->rchild=NULL;
            p->rchild=t;
            enqueue(&q,t);
        }
     }
 }
 void preorder(Node *p)
 {
     if(p){
        printf("%d ",p->data);
        preorder(p->lchild);
        preorder(p->rchild);
     }
 }
 void postorder(Node *p)
 {
     if(p){
        postorder(p->lchild);
        postorder(p->rchild);
        printf("%d ",p->data);
     }
 }
 void inorder(Node *p)
 {
     if(p){
        inorder(p->lchild);
        printf("%d ",p->data);
        inorder(p->rchild);
     }
 }

// void levelorder(Node *p)
// {
//     queue q;
//     create(&q);
//     enqueue(&q,p);
//     while(!is_empty(q)){
//        Node *current=dequeue(&q);
//        printf("%d ", current->data);
//        if(current->lchild)
//        {
//
//            enqueue(&q,current->lchild);
//        }
//        if(current->rchild)
//        {
//
//            enqueue(&q,current->rchild);
//        }
//     }
// }
 void levelorder(Node *p)
 {
     queue q;
     create(&q);
     printf("%d ",p->data);
     enqueue(&q,p);
     while(!is_empty(q)){
            p=dequeue(&q);
        if(p->lchild!=NULL){
            printf("%d ",p->lchild->data);
            enqueue(&q,p->lchild);
        }if(p->rchild!=NULL){
            printf("%d ",p->rchild->data);
            enqueue(&q,p->rchild);
               }
     }
 }
 int node(Node *p)
 {
     int x=0,y=0;
     if(p){
        x=node(p->lchild);
        y=node(p->rchild);
        return x+y+1;
     }
 }
 int height(Node *p){
    int x=0,y=0;
    if(p==NULL){
            return 0;
    }
        x=height(p->lchild);
        y=height(p->rchild);

    if(x>y){
        return x+1;
    }else{
    return y+1;}
 }
 int heigth(Node *p)
 {
     int l=0,r=0;
     if(p==NULL){
        return 0;
     }
     l=heigth(p->lchild);
     r=heigth(p->rchild);
     if(l>r){
        return l+1;
     }else{
        return r+1;
     }
 }
 int sum(Node *p){
    int x=0,y=0;
    if(p){
        x=sum(p->lchild);
        y=sum(p->rchild);
        return x+ y+p->data;
    }
 }
 int deg0(Node *p)
 {
    int x=0,y=0;
    if(p){
        x=deg0(p->lchild);
        y=deg0(p->rchild);
        if(p->lchild==NULL && p->rchild ==NULL){
            return x+y+1;
        }else
        return x+y;
    }
 }
  int deg2(Node *p)
 {
    int x=0,y=0;
    if(p){
        x=deg2(p->lchild);
        y=deg2(p->rchild);
        if(p->lchild && p->rchild){
            return x+y+1;
        }else
        return x+y;
    }
 }
 int main()
 {
     create_tree();
     printf("\npreorder   : ");
     preorder(root);
     printf("\ninorder    : ");
     inorder(root);
     printf("\npostorder  : ");
     postorder(root);
     printf("\nheigth of tree : %d",heigth(root));
     printf("level order : ");
     levelorder(root);
     printf("\n\nheight : %d ",height(root));
     printf("\nno of nodes : %d",node(root));
     printf("\nsum=%d ",sum(root));
     printf("\nno of deg 0 nodes : %d",deg0(root));
     printf("\nno of deg 2 nodes : %d",deg2(root));


 }
