#ifndef Stack_h
#define Stack_h

#include<stdio.h>
#include<stdlib.h>

typedef struct Node{
    struct Node *lchild;
    int data;
    struct Node *rchild;
}Node;
typedef struct stack{
    int size;
    int top;
    Node **s;
}stack;
void stackcreate(stack *stk)
{
    printf("enter size of a stack : ");
    scanf("%d",&stk->size);
    stk->s=(Node**)malloc(sizeof(Node*)*stk->size);
    stk->top=-1;
}
void push(stack *stk,Node *x)
{
    if(stack_is_full(*stk)){
        printf("\nstack overflow");
        return;
    }
    stk->top++;
    stk->s[stk->top] = x;
}
Node *pop(stack *stk)
{
    Node* x=NULL;
    if(stack_is_empty(*stk)){
        printf("\nstack underflow");
        return x ;
    }
    x= stk->s[stk->top];
    stk->top--;
    return x;
}

int stack_is_full(stack stk)
{
    if(stk.top==stk.size-1)
        return 1;
    else
        return 0;
}
int stack_is_empty(stack stk)
{
    if(stk.top==-1)
        return 1;
    else
        return 0;
}
Node* stack_top(stack stk)
{
    if(!stack_is_empty(stk)){
        return stk.s[stk.top];
    }
    return NULL;
}
#endif // Stack_h
