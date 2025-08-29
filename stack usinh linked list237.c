#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    int data;
    struct node *next;
}node;
node* top=NULL;
void display(node *p)
{

    while(p){
        printf("%d ",p->data);
        p= p->next;
    }
    printf("\n");
}
void push(int x)
{
    node *t;
    if(is_full()){
        printf("\nstack overflow");
        return ;
    }
    t=(node*)malloc(sizeof(node));
    t->data=x;
    t->next=top;
    top=t;
}
int pop()
{
    int x=-1;
    if(is_empty()){
        printf("\nstack underflow");
        return x;
    }
    node* p=top;
    x=p->data;
    top= top->next;
    free(p);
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
int is_empty()
{
    return top==NULL?1:0;
}
int stack_top()
{
    if(is_empty()){
        printf("stack empty");
        return -1;
    }
    return top->data;
}
int main()
{
    push(1);
    push(2);
    push(3);
    push(4);
    pop();
     display(top);
    printf("\n top element : %d",stack_top());
    int pos;
    printf("\nEnter a position to peek at: ");
    scanf("%d", &pos);
    printf("Peeking at position %d: %d", pos, peek(top,pos));
    return 0;
}
