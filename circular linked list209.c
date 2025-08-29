#include<stdio.h>
#include<stdlib.h>
typedef struct node {
     int data;
     struct node *next;
}node;
node *head = NULL;
void display( node *p)
{
    do{
        printf("%d ",p->data);
        p= p->next;
    }while(p!=head);

}
void rec_display(node *p)
{
    static int flag=0;
    if(p!=head || flag == 0){
        flag=1;
        printf("%d ",p->data);
        rec_display(p->next);
    }
    flag=0;

}
node* create(int a[],int n)
{
    node *last,*t;
    int i;
    head = (node*)malloc(sizeof(node));
    head->data = a[0];
    head->next = head;
    last = head;
    for(i=1;i<n;i++){
        t = (node*)malloc(sizeof(node));
        t->data = a[i];
        last->next = t;
        last = t;
        t->next = head;
    }
    return head;

}
int count(node *p){
    int c=0;
    if (p== NULL){
        return 0;
    }
    do{
        c++;
        p= p->next;
    }while(p!=head);
    return c;
}
void insert(node *p,int pos,int x)
{
    node *t;
    int i;
    if(pos<0  || pos>count(p)){
        printf("invalid index!");
        return;
    }
    t= (node*)malloc(sizeof(node));
    t->data = x;
    if(pos==0){
        if(head = NULL){
            head= t;
            head->next = head;
        }else{
            while(p->next != head){
                p = p->next;
            }
            t->next= head;
            p->next = t;
            head= t;
    }
    }
    else{
        for(i=1;i<pos;i++){
            p=p->next;
        }
        t->next=p->next;
        p->next=t;
    }

}
int deletee(node *p,int pos){
    node *q;
    int i;int x;
    if(pos<1 || pos>count(p)){
        printf("invalid position !");
    }
    if(pos==0){
        while(p->next != head ){
            p=p->next;
        }
        x= head->data;
        if(head==p){
            free(head);
            head = NULL;
        }else{
            p->next=head->next;
            free(head);
            head= p->next;
        }
    }
    else{
        for(i=1;i<pos;i++){
            p=p->next;
        }
        q=p->next;
        p->next= q->next;
        x=q->data;
        free(q);
    }
    return x;
}


int main()
{
    int a[] = {10, 20, 30, 40, 50};
    head = create(a, 5);
    insert(head,3,70);
    rec_display(head);
    printf("\n");
    deletee(head,2);
    rec_display(head);
    return 0;
}
