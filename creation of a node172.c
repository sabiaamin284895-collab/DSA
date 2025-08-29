#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
};
struct node *first;
void display(struct node *p)
{
    while(p != NULL){
        printf("%d ",p->data);
        p = p->next;
    }
}
void recur_display(struct node *p)
{
    if( p != NULL){
        printf("%d ",p->data);
        recur_display(p->next);
    }
}
void recur_rev_display(struct node *p)
{
    if(p != NULL){
        recur_rev_display(p->next);
        printf("%d ",p->data );
    }
}
int counting(struct node *p){
    int count=0;
    while(p != NULL){
        count++;
        p= p->next;
    }
    return count;
}
int rcounting(struct node *p){
    int c=0;
    if(!p){
        return 0;
    }else{
        return rcounting(p->next)+1;
    }
}
int vcounting(struct node *p)
{
    int x=0;
    if(p){
        x= vcounting(p->next);
        return x+1;
    }else{
    return x;}
}
int summ(struct node *p){
    int sum=0;
    while(p != 0){
        sum +=p->data;
        p = p->next;
    }
    return sum;
}
int rsumm(struct node *p){
    int sum=0;
    if(!p){
        return 0;
    }else{
        return p->data +rsumm(p->next);
    }
}

void create(int a[],int n)
{
    struct node *t, *last;
    int i;
    first = (struct node*)malloc(sizeof(struct node));
    first->data = a[0];
    first->next= NULL;
    last = first;
    for(i=1;i<n;i++){
        t = (struct node*)malloc (sizeof(struct node));
        t->data= a[i];
        t->next = NULL;
        last->next = t;
        last = t;
    }
}
int max(struct node *p){
    int max=p->data;
    p= p->next;
    while(p){
        if(p->data> max){
            max= p->data;
        }
        p = p->next;
    }
    return max;
}
int rmax(struct node *p){
    if(!p){
        return INT_MIN;
    }else{
     int x= rmax(p->next);
      x= x> p->data ?  x: p->data;
//     if(x> p->data){
//        return x;
//     }else{
//     return p->data;
//    }
    }
}


int main()
{
    int a[]={10,70,30,40,50};
    create(a,5);
    display(first);
    printf("\n");
    recur_display(first);
    printf("\n");
    recur_rev_display(first);
    int c = vcounting(first);
    printf("\nno of nodes : %d",c);
    int s= rsumm(first);
    printf("\nsum = %d",s);
    int m = rmax(first);
    printf("\n%d",m);
    return 0;
}
