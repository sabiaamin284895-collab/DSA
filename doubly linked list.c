#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    struct node *prev;
    int data;
    struct node *next;
}node;
node* first=NULL;
node* create(int a[],int n)
{
    node *t,*last;
    int i;
    first = (node*)malloc(sizeof(node));
    first->data= a[0];
    first->prev=first->next= NULL;
    last= first;
    for(i=1;i<n;i++){
        t=(node*)malloc(sizeof(node));
        t->data= a[i];
        t->next= NULL;
        t->prev= last;
        last->next=t;
        last= t;
    }
    return first;
}
void display(node *p)
{
    while(p){
        printf("%d ",p->data);
        p= p->next;
    }
    printf("\n");
}
int count(node *p)
{
    int c=0;
    while(p){
        c++;
        p=  p->next;
    }
    return c;
}
void insert(node *p,int pos,int x)
{
    if(pos<0 || pos> count(p))
    {
        printf("invalid index!");
    }
    node *t;
    int i;
    t= (node*)malloc(sizeof(node));
    t->data= x;
    if(pos==0)
    {
        t->prev=NULL;
        t->next= first;
        if(first != NULL){
            first->prev =t;
        }
        first=t;
    }
    else{
        for(i=1;i<pos;i++){
            p= p->next;
        }
        t->prev=p;
        t->next=p->next;
        if(p->next !=NULL){
            p->next->prev = t;
        }
        p->next= t;
    }
}
int deletee(node *p,int pos)
{
    int x;
    int i;
    if(pos<1 || pos> count(p))
    {
        printf("invalid index!");
    }
    if(pos==0){
        first= first->next;
        if(first){
            first->prev = NULL;
        }
        x= p->data;
        free(p);
    }
    else{
        for(i=1;i<pos;i++){
            p= p->next;
        }
        p->prev->next=p->next;
        if(p->next){
            p->next->prev=p->prev;
        }
        x= p->data;
        free(p);
    }
    return x;
}
void reverse(node *p){
    while(p){
        node *temp;
        temp=p->next;
        p->next=  p->prev;
        p->prev = temp;
        p=p->prev;
        if(p!=NULL && p->next == NULL){
            first =p;
        }
    }
}
node* create_cdll(int a[],int n){
    node *t,*last;
    int i;
    head= (node*)malloc(sizeof(node));
    head->data= a[0];
    head->next=head;
    head->prev= head;
    last= head;
    for(i=1;i<n;i++){
        t= (node*)malloc(sizeof(node));
        t->data = a[i];
        t->next= head;
        t->prev= last;
        last->next=t;
        head->prev=t;
        last= t;
    }
}
int main()
{
    int a[]= {2,4,6,8,9};
    first= create(a,5);
    display(first);
    printf("\n");
    insert(first,4,87);
    display(first);
    int d= deletee(first,2);
    printf("\n%d = deleted number \n\n",d);
    display(first);
    reverse(first);
    printf("\n");
    display(first);
}
