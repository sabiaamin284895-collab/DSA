#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct node{
    char data;
    struct node *next;
}node;
node *top = NULL;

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

int isOperand(char x)
{
    if(x=='+'|| x=='-'|| x=='/'|| x=='*' ){
        return 0;
    }
    return 1;
}
int pre(char x)
{
    if(x=='+'||x=='-')
        return 1;
    else if(x=='/'||x=='*')
        return 2;
    return 0;
}
char* intopo(char* infix)
{
    char *postfix=(char*)malloc((strlen(infix)+2)*sizeof(char));
    int i=0,j=0;
    while(infix[i] != '\0'){
        if(isOperand(infix[i])){
            postfix[j++]=infix[i++];
        }else{
            if(pre(infix[i])>pre(stacktop())){
                push(infix[i++]);
            }else{
                postfix[j++]=pop();
            }
        }
    }
    while(!is_empty()){
        postfix[j++]=pop();
    }
    postfix[j]='\0';
    return postfix;

}
int evaluate(char *postfix)
{
    int i=0;
    int x1,x2,r;
    while(postfix[i] != '\0'){
        if(isOperand(postfix[i])){
            push(postfix[i++]-'0');
        }else{
            x1=pop();
            x2=pop();
            switch(postfix[i++]){
            case '+' :
                r=x1+x2;
                break;
            case '-' :
                r=x1-x2;
                break;
            case '*' :
                r=x1*x2;
                break;
            case '/' :
                r=x1/x2;
                break;
            }
            push(r);
        }
    }
    return top->data;
}
int main()
{
    char* s = "a+b*c-d/e";
    push('#');
    printf("%s", intopo(s));
    char* postfix = "956*+11/-";
    printf("\n%d", evaluate(postfix));
    return 0;
}

