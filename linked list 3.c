#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
};
struct node *first;
void create(int a[],int n){
     struct node *t,*last;
     int i ;
     first = (struct node*)malloc(sizeof(struct node));
     first->data=a[0];
     first->next= NULL ;
     last = first;
     for(i=1;i< n;i++){
        t= (struct node*)malloc(sizeof(struct node));
        t->data = a[i];
        t->next = NULL;
        last->next = t;
        last = t;
     }
}
void display(struct node *p)
{
    while(p){
        printf("%d ",p->data);
        p = p->next;
    }
}
int count(struct node *p){
    int c=0;
    while(p != NULL){
        c++;
        p= p->next;
    }
    return c;
}
void reverse(struct node *p)
{
    int a[count(p)];
    int i=0;
    p = first;
    while(p != 0){
        a[i]= p->data;
        p= p->next;
        i++;
    }
    p= first;i--;
    while(p != 0){
        p->data = a[i];
        p= p->next;
        i--;
    }
}
void reverse_slide(struct node *p)
{
    struct node *q,*r;
    p= first;
    q= NULL;
    r = NULL;
    while(p!=0){
        r=q;
        q=p;
        p=p->next;
        q->next = r;
    }
    first= q;
}
void rec_reverse(struct node *q,struct node *p)
{
    if(p!=0){
        rec_reverse(p,p->next);
        p->next =q;
    }else{
        first = q;
    }
}

int main()
{
    int a[]={1,2,5,8,9};

    create(a,5);
    display(first);
    rec_reverse(NULL,first);
//    reverse_slide(first);
    printf("\n");
    display(first);
}




