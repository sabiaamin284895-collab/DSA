#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    int data;
    struct node *next;
}node;
node* top=NULL;
node * s=NULL;
void display(node *p)
{

    while(p){
        printf("%d ",p->data);
        p= p->next;
    }
    printf("\n");
}
void push(node **p,int x)
{
    node *t;
    if(is_full()){
        printf("\nstack overflow");
        return ;
    }
    t=(node*)malloc(sizeof(node));
    t->data=x;
    t->next=*p;
    *p=t;
}
int pop(node **p)
{
    int x=-1;
    if(is_empty()){
        printf("\nstack underflow");
        return x;
    }
    node* t=*p;
    x=t->data;
    *p= (*p)->next;
    free(t);
    return x;
}
int peek(node *p,int pos)
{
    if(pos<=0){
        printf("\ninvalid position!");
        return -1;}
        for(int i=0;i<pos&& p!=NULL;i++){
            p= p->next;
        }
        if(p==NULL){
            printf("invalid position ");
            return -1;
        }
        return p->data;

}
int is_full(){
    node *t=top;
    t=(node*)malloc(sizeof(node));
    int r= t?0:1;
    free(t);
    return r;
}
int is_empty(node* p)
{
    return p==NULL?1:0;
}
void  enqueue(int x)
{
    push(&top,x);

}
int dequeue()
{
    int x=-1;
    if(is_empty(s)){
        if(is_empty(top)){
            printf("queue empty");
            return x;
        }else{
            while(!is_empty(top)){
                push(&s,pop(&top));
            }
        }
    }
    return pop(&s);
}
int main(){

    enqueue(4);
    enqueue(9);
    enqueue(6);
    enqueue(3);
    display(top);
    display(s);
    dequeue();
    dequeue();
    display(top);
    display(s);
    enqueue(5);
    enqueue(2);
    display(top);
    display(s);

    return 0;
}
