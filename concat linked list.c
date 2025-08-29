#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
};
struct node *f1,*f2,*f3;
struct node* create(int a[],int n){
     struct node *t,*last,*first;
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
     return first;
}
void display(struct node *p)
{
    while(p){
        printf("%d ",p->data);
        p = p->next;
    }
}

struct node* concat(struct node *p,struct node *q)
{
    p=f1;
    while(p->next != 0){
        p = p->next;
    }
    p->next = f2;
    f2= NULL;
    return f1;
}
struct node* merge(struct node *ist,struct node *sec)
{
    struct node *tri,*last;
    if(ist->data < sec->data  ){
        tri=last=ist;
        ist= ist->next;
        last->next= NULL;
    }else{
        tri=last=sec;
        sec = sec->next;
        last->next  =  NULL;
    }
    while(ist != NULL && sec != NULL){
        if(ist->data < sec->data){
            last->next=ist;
            last=ist;
            ist= ist->next;
            last->next = NULL;

        }else{
            last->next = sec;
            last= sec;
            sec= sec->next;
            last->next = NULL;
        }
    }
    if(ist != NULL){
        last->next= ist;
    }else{
        last->next =sec;
    }
    return tri;
};
int loop(struct node *f){
    struct node *p,*q;
    p=q=f;
    do{
        p = p->next;
        q = q->next;
        if(q!=NULL){
            q= q->next;
        }else{return 0;}
    }while(p != NULL && q != NULL && p != q );
    return (p==q)?1:0;
}
int main()
{
    int a[]={1,2,5,7,9};
    int b[]={3,4,6,8,11};
    f1 = create(a,5);
    f2 = create(b,5);
    display(f1);
    printf("\n");
    display(f2);
    struct node *t1,*t2;
    t1 = f1->next->next;  //5
    t2= f1->next->next->next->next; //9
    t2->next=t1;  // (9->5)
    int l= loop(f1);
    printf("\n%d" ,l);
    //concat(f1,f2);
//    f3 = merge(f1,f2);
     printf("\n");
   // display(f3);
}
