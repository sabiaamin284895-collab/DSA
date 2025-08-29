#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    int data;
    struct node *next;
}node;
node *rear=NULL;
node *front=NULL;
void enqueue(int x)
{
    node *t= (node*)malloc(sizeof(node));
    if(t==NULL){
        printf("\nqueue overflow!");
        return ;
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
    node *p;
    if(front==NULL){
        printf("\nqueue underflow!");
        return x;
    }
    else{
        p=front;
        front=front->next;
        x=p->data;
        free(p);
        return x;
    }
}
void display(node *p)
{
    while(p){
        printf("%d ",p->data);
        p=p->next;
    }
    printf("\n");
}
int main()
{
    enqueue(3);
    enqueue(7);
    enqueue(90);
    enqueue(41);
    enqueue(47);
    display(front);
    dequeue();
    dequeue();
    dequeue();
    display(front);
    return 0;

}
