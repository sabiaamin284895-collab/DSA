#include<stdio.h>
#include<stdlib.h>
typedef struct queue{
    int size;
    int front;
    int rear;
    int *Q;
}queue;
int is_full(queue q)
{
    return q.rear==q.size-1?1:0;
}
int is_empty(queue q)
{
    return q.rear==q.front?1:0;
}
void create(queue *q)
{
    printf("\nenter size of queue : ");
    scanf("%d",&q->size);
    q->Q= (int*)malloc(sizeof(int)*q->size);
    q->front=q->rear=-1;
}
void display(queue *q)
{
    int i;
    for(i=q->front+1;i<=q->rear;i++){
        printf("%d ",q->Q[i]);
    }
    printf("\n");
}
int enqueue(queue *q,int x)
{
    if(is_full(*q)){
        printf("\nqueue is full!");
        return ;
    }
    q->rear++;
    q->Q[q->rear] = x;
}
int dequeue(queue *q)
{
    int x=-1;
    if(is_empty(*q)){
        printf("\nqueue is empty!");
        return x;
    }
    q->front++;
    x=q->Q[q->front];
}
int main()
{
    queue *q;
    create(&q);
    enqueue(&q,9);
    enqueue(&q,12);
    enqueue(&q,56);
    enqueue(&q,91);
    display(&q);
    printf("removed element : %d",dequeue(&q));
    return 0;
}
