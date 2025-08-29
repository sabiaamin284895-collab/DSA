#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    int data;
    struct node *next;
}node;
node *first= NULL;

node* create(int a[],int n)
{
    node *t,*last;
    first= (node*) malloc(sizeof(node));
    first->data = a[0];
    first->next=NULL;
    last=first;
    for(int i=1;i<n;i++){
        t=(node*)malloc(sizeof(node));
        t->data=a[i];
        t->next= NULL;
        last->next=t;
        last=t;
    }
    return first;

}
void display(node *p)
{
    while(p){
        printf("%d ",p->data);
        p = p->next;
    }
    printf("\n");
}
int count(node *p)
{
    int c=0;
    while(p){
        c++;
        p = p->next;
    }
    return c;
}
int getmiddle(node *p)
{
    node *q=p;
    while(q){
        q = q->next;
        if(q)
            q=q->next;
        if(q)
            p= p->next;
    }
    return p->data;

}
int getmiddlebypos(node *p)
{
    int pos= count(p)/2;
    for(int i=0;i<pos;i++){
        p= p->next;
    }
    return p->data;
}
int main()
{
    int a[] = {1,2,3,4,5,6,7};
    first = create(a,7);
    display(first);
    int m = getmiddle(first);
    printf("\n%d\n",m);
}

