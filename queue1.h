#ifndef Queue1.h
#define Queue1.h

#include<stdio.h>
#include<stdlib.h>

typedef struct node{
    int data;
    struct node *next;
}node;
node* front=NULL;
node* rear=NULL;
void enqueue(int x)
{
    node *t;
    t=(node*)malloc(sizeof(node));
    if(t==NULL){
        printf("\nqueue is full");
    }else{
        t->data=x;
        t->next=NULL;
        if(front==NULL){
            front=rear=t;
        }else{
            rear->next=t;
            rear=t;
        }
    }
}
int dequeue()
{
    int x=-1;
    node* t;
    if(front==NULL){
        printf("\nqueue is empty");
    }else{
        x=front->data;
        t=front;
        front=front->next;
        free(t);
    }
    return x;
}
int is_empty()
{
    return front==NULL;
}

#endif // Queue1
