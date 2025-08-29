#include<stdio.h>
#include<stdlib.h>
typedef struct stack{
    int size;
    int top;
    int *s;
}stack;
void create(stack *stk)
{
    printf("enter size of a stack : ");
    scanf("%d",&stk->size);
    stk->s=(int*)malloc(sizeof(int)*stk->size);
    stk->top=-1;
}
void display(stack stk)
{
    printf("\ncontents of stack are : ");
    for(int i=stk.top;i>=0;i--){
        printf("\n%d",stk.s[i]);
    }
}
void push(stack *stk,int data)
{
    if(is_full(*stk)){
        printf("\nstack overflow");
        return;
    }
    stk->top++;
    stk->s[stk->top] = data;
}
int pop(stack *stk)
{
    int x=-1;
    if(is_empty(*stk)){
        printf("\nstack underflow");
        return x ;
    }
    x= stk->s[stk->top];
    stk->top--;
    return x;
}
int peek(stack stk,int pos)
{
    if(pos < 1 || pos >stk.top+1 ){
        printf("\ninvalid index");
        return -1;
    }
    return stk.s[stk.top - pos + 1];
}
int is_full(stack stk)
{
    if(stk.top==stk.size-1)
        return 1;
    else
        return 0;
}
int is_empty(stack stk)
{
    if(stk.top==-1)
        return 1;
    else
        return 0;
}
int stack_top(stack stk)
{
    if(!is_empty(stk)){
        return stk.s[stk.top];
    }
    return -1;
}
int main()
{
    stack s1;
    create(&s1);
    push(&s1,34);
    push(&s1,72);
    push(&s1,32);
    push(&s1,39);
    push(&s1,52);
    pop(&s1);
    display(s1);
    printf("\nPeeking at 2: %d", peek(s1, 2));
    printf("\nTop element: %d", stack_top(s1));
    free(s1.s);
    return 0;

}
