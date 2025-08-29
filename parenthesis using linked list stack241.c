#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    char data;
    struct node *next;
}node;
node *top = NULL;
int matching_pair(char open, char close)
{

    return (open == '(' && close == ')') ||
           (open == '{' && close == '}') ||
           (open == '[' && close == ']');
}

void display(node *p)
{
    while(p){
        printf("%c ",p->data);
        p= p->next;
    }
}
void push(char x)
{
    if(is_full()){
        printf("\nstack overflow!");
        return;
    }
    node *t= (node*)malloc(sizeof(node));
    t->data = x;
    t->next=top;
    top=t;
}
char pop()
{
    int x=-1;
    if(is_empty()){
        printf("\nstack underflow!");
        return x;
    }
    node *p=top;
    top=top->next;
    x=p->data;
    free(p);
    return x;
}
char peek(node *p,int pos)
{
    if(pos<1){
        printf("invalid position!");
        return ;
    }
    for(int i=1;i<pos && p!=NULL;i++){
        p=p->next;
    }
    if(p==NULL){
        printf("invalid index!");
    }
    return p->data;
}
char stacktop()
{
    if(is_empty())
    {
        printf("stack is empty!");
        return -1;
    }
    return top->data;
}
int is_full()
{
    node *t= (node*)malloc(sizeof(node));
    int r= t?0:1;
    free(t);
    return r;
}
int is_empty()
{
    return (top==NULL)?1:0;
}
int is_balanced(char *exp)
{

    for(int i=0;exp[i]!='\0';i++){
        if(exp[i]== '(' ||exp[i]  == '{' || exp[i] == '[' ){
            push(exp[i]);
        }else if(exp[i]== ')'||exp[i]  == '}' || exp[i] == ']'){
            if(is_empty()){
                return 0;
            }
            if(!matching_pair(pop(),exp[i])){
                return 0;
            }

        }
    }
    return is_empty()?1:0;
}

int main()
{
    char* s = "{([(a+b)*(c+d)])}";
    printf("%d", is_balanced(s));
    return 0;
}
