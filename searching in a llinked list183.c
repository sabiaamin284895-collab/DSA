#include<stdio.h>
#include<stdlib.h>
#include<limits.h>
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
     first->next=NULL;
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
struct node* search(struct node *p,int key)
{
    while(p!= NULL){
        if(key == p->data ){
            return p;
        }else{
            p = p->next;
        }
    }
    return NULL;
}
struct node* rsearch(struct node *p,int key){
    if(p = NULL){
        return NULL;
    }if(key == p->data){
        return p;
    }
    return rsearch(p->next,key);
}
int count(struct node *p){
    int c=0;
    while(p != NULL){
        c++;
        p= p->next;
    }
    return c;
}
struct node* isearch(struct node *p,int key){
    struct node *q;
    while(p){
        if(key==p->data){
            if(q){
                q->next=p->next;
                p->next= first;
                first = p;
            }
            return p;
        }
        q=p;
        p= p->next;
    }
    return NULL;
}
void insert(struct node *p,int pos,int x)
{
    struct node *t;
    t= (struct node*)malloc(sizeof(struct node));
    t->data = x;
    if(pos<0 || pos>count(p)){return;}
    if(pos==0){
        t->next=first;
        first = t;
    }else{
        int i;
        for(i=1;i<pos;i++){
            p = p->next;
        }
        t->next= p->next;
        p->next = t;
    }
}
void insert_sorted(struct node *p,int x){
    struct node *t,*q= NULL;
    t= (struct node*)malloc(sizeof(struct node));
    t->data = x;
    t->next= NULL;
    if(first == NULL){
        first = t;
    }else if(x< first->data){
        t->next= first;
        first = t;
    }else{
        while(p && p->data < x){
            q=p;
            p= p->next;
        }
        t->next=q->next;
        q->next=t;
    }
}
int delete_node(struct node* p,int pos){
    struct node *q= NULL;
    int i;
    int x;
    if(pos <0 || pos> count(p)){
        return -1;
    }
    if(pos==1){
        q=first;
        first= first->next;
        x= q->data;
        free(q);
        return x;
    }
    for(i=1;i<pos;i++){
        q=p;
        p=p->next;
    }
    if(p){
        q->next= p->next;
        x= p->data;
        free(p);
        return x;
    }
    }
int check_sorted(struct node *p){
    int x=INT_MIN;
    while(p){
        if(p->data < x){
            return -1;
        }
        else{
            x= p->data;
            p = p->next;
        }
    }
    return 1;
}
void remove_duplicate(struct node *p)
{
    struct node *q;
    q= first->next;
    while(q ){
        if(p->data != q->data){
            p=q;
            q=q->next;
        }else{
            p->next= q->next;
            free(q);
            q= p->next;
        }
    }
}
int main()
{
    int a[]={1,2,5,5,9};
    create(a,5);
    display(first);
    int x,pos;
    remove_duplicate(first);
    printf("\n");
    display(first);
//    int c= check_sorted(first);
//    if(c>0){
//        printf("\nits sorted");
//    }else{
//        printf("\nnot sorted"); }
//    printf("\nenter position at which number is to be deleted : ");
//    scanf("%d",&pos);
//    int d = delete_node(first,pos);
//    if(d==-1){
//        printf("\ninvalid position!");
//    }else{
//        printf("\n%d is the deleted element .",d);
//    }
//    printf("enter no to added  in a sorted list: ");
//    scanf("%d",&x);
//    insert_sorted(first,x);
//    display(first);
//    printf("enter value to be inserted at position in format ( x pos ) : ");
//    scanf("%d%d",&x,&pos);
//    insert(first,pos,x);
//    display(first);
//    int key;
//    printf("\nenter value to be found out : ");
//    scanf("%d",&key);
//
//    struct node *s;
//    s= isearch(first,key);
//    if(s){
//        printf("key is found %d",s->data);
//    }else{
//        printf("key is not found");
//        }
//

}
