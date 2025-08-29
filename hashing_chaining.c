#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    int data;
    struct node *next;
}node;
void sorted_insert(node **head,int x)
{
    node *t=(node*)malloc(sizeof(node));
    t->data=x;
    t->next=NULL;
    if(*head==NULL){
        *head=t;
    }else if(x < (*head)->data){
        t->next= *head;
        *head=t;
    }else{
        node* p=*head;
        node* q=NULL;
        while(p && p->data < x){
            q=p;
            p=p->next;
        }
        t->next=q->next;
        q->next=t;
    }
}
int hash(int key){
    return key%10;
}
void insert(node *head[],int key)
{
    int index=hash(key);
    sorted_insert(&head[index],key);

}
node* search(node *p,int key)
{
    while(p && p->data <=key){
        if( p->data==key)
            return p;
             p=p->next;
    }
    return NULL;
}
int Delete(node * head[],int key)
{
    node* p=*head;
    node* q=NULL;
    int x=-1;
    while(p && p->data != key){
        q=p;
        p=p->next;
    }
    if(p){
        x=p->data;
        if(q==NULL){
            *head=p->next;
        }else{
            q->next=p->next;
        }
        free(p);
    }
    return x;
}
void print(node* head[])
{
    for(int i=0;i<10;i++){
        printf("index %d : ",i);
        node *p=head[i];
        while(p){
            printf(" %d ",p->data);
            p=p->next;
        }
        printf("\n");
    }
}

int main()
{
    node** head;
    head=(node**)malloc(10*sizeof(node*));
    for(int i=0;i<10;i++){
        head[i]=NULL;
    }
    insert(head,41);
    insert(head,12);
    insert(head,82);
    insert(head,51);
    insert(head,1);
    insert(head,47);
    insert(head,13);
    insert(head,86);
    print(head);
    node *temp=search(head[hash(12)],12);
    if(temp!=NULL){
        printf("\nfound");
    }else{
        printf("\nnot found");
        }
    int x= Delete(&head[hash(82)],82);
    if(x!=-1){
        printf("\ndeleted");
    }else{
        printf("\nnot found");
        }
    temp = search(head[hash(2)], 2);
    if (temp != NULL)
        printf("\n%d", temp->data);
    else
        printf("\nKey not found\n");
    print(head);
}

