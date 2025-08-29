#include<stdio.h>
#include<stdLib.h>
#include "Queue.h"
#include "Stack.h"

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
void Ipreorder(Node *p)
{
    stack stk;
    stackcreate(&stk);
    while(p!=NULL||!stack_is_empty(stk) ){
        if(p!=NULL){
            printf("%d ",p->data);
            push(&stk,p);
            p=p->lchild;
        }else{
            p=pop(&stk);
            p=p->rchild;
        }
    }
}
void Iinorder(Node *p)
{
    stack stk;
    stackcreate(&stk);
    while(p!=NULL || !stack_is_empty(stk)){
        if(p!=NULL){
            push(&stk,p);
            p=p->lchild;
        }else{
            p=pop(&stk);
            printf("%d ",p->data);
            p=p->rchild;
        }
    }
}

 int main()
 {
     create_tree();
     printf("\npreorder   : ");
     Ipreorder(root);
     printf("\ninorder    : ");
     Iinorder(root);
   \

 }
