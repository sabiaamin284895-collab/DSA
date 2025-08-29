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
    return(q.rear+1)%q.size==q.front-1?1:0;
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
    q->front=q->rear=0;
}

int enqueue(queue *q,int x)
{
    if(is_full(*q)){
        printf("\nqueue is full!");
        return ;
    }
    q->rear=(q->rear+1)%q->size;
    q->Q[q->rear] = x;
}
int dequeue(queue *q)
{
    int x=-1;
    if(is_empty(*q)){
        printf("\nqueue is empty!");
        return x;
    }
    q->front=(q->front+1)%q->size;
    x=q->Q[q->front];
}
void display(queue *q)
{
    int i=(q->front+1)%q->size;
    do{
        printf("%d ",q->Q[i]);
        i=(i+1)%q->size;
    }while(i!=(q->rear+1)%q->size);
    printf("\n");
}
int main()
{
    queue *q;
    create(&q);
    enqueue(&q,9);
    enqueue(&q,12);
    enqueue(&q,56);
    enqueue(&q,91);
    enqueue(&q,19);
    display(&q);
    printf("\nremoved element : %d",dequeue(&q));
    printf("\nremoved element : %d",dequeue(&q));
    printf("\nremoved element : %d\n",dequeue(&q));
    display(&q);
    enqueue(&q,1);
    enqueue(&q,13);
    enqueue(&q,72);
    display(&q);
    return 0;
}
