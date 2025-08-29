#ifndef Queue_h
#define Queue_h
#include <stdio.h>
#include <stdlib.h>
typedef struct Node{
    struct Node *lchild;
    int data;
    struct Node *rchild;
}Node;
typedef struct Queue{
    int size;
    int front;
    int rear;
    Node **Q;  // *Q -for array //node * pointer of type node //// Pointer to array of Node pointers
}queue;
int is_full(queue q)
{
    return((q.rear+1)%q.size)==q.front?1:0;
}
int is_empty(queue q)
{
    return (q.rear==q.front)?1:0;
}
void create(queue *q)
{
    printf("\nenter size of queue : ");
    scanf("%d",&q->size);
    q->Q= (Node**)malloc(sizeof(Node*)*(q->size+1));
    q->front=q->rear=0;
}

void enqueue(queue *q,Node* x)
{
    if(is_full(*q)){
        printf("\nqueue is full!");
        return ;
    }
    q->rear=(q->rear+1)%q->size;
    q->Q[q->rear] = x;
}
Node* dequeue(queue *q)
{
    Node* x=NULL;
    if(is_empty(*q)){
        printf("\nqueue is empty!");
        return x;
    }
    q->front=(q->front+1)%q->size;
    x=q->Q[q->front];
    return x;

}
#endif
