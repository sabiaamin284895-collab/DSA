#include<stdio.h>
#include<stdlib.h>
typedef struct node{
    int col;
    int val;
    struct node *next;
}node;
void create(node *a[],int m,int n) // a is an array of pointers to node structures.
{
    int col,val;
    node *t,*last;
    for(int i=0;i<m;i++){
        a[i]=NULL;
        last=NULL;
        printf("enter(col,value)for %d ,end with -1 -1 :\n",i);
        while(1){
            scanf("%d%d",&col,&val);
            if(col==-1 && val== -1)break;
            t=(node*)malloc(sizeof(node));
            t->col=col;
            t->val=val;
            t->next=NULL;

            if(a[i]==NULL){      // If this is the first node in the row
                a[i]= t;
            }else{
                last->next=t;      // Else, link it to the end of current row list
            }
            last= t;
        }
    }
}
void display(node *a[],int m,int n)
{
    node *p;
    for(int i=0;i<m;i++){
        p=a[i];     // Set pointer to the head of current row
        for(int j=0;j<n;j++){
            if(p!= NULL && j  == p->col){
                printf("%4d ",p->val);
                p= p->next;
            }else{
                printf("%4d",0);
            }
        }
        printf("\n");
    }
}
void add(node *a[],node *b[],node *c[],int m)
{
    node *p,*q,*last,*t;
    for(int i=0;i<m;i++){
        p=a[i];
        q=b[i];
        c[i]= NULL;
        last= NULL;

        while( p != NULL && q != NULL){
            t= (node*)malloc(sizeof(node));
            t->next= NULL;

            if(p->col < q->col){
                t->col = p->col;
                t->val = p->val;
                p = p->next;
            }else if(p->col > q->col){
                t->col = q->col;
                t->val = q->val;
                q = q->next;
            }else{
                t->col = p->col;
                t->val = p->val + q->val;
                p= p->next;
                q=q->next;
            }
            if(c[i] == NULL){
                c[i] = t;
            }else{
                last->next = t;
            }
            last= t;
        }
        while(p != NULL){
             t= (node*)malloc(sizeof(node));
             t->next= NULL;
             t->col = p->col;
             t->val = p->val;

             if(c[i] == NULL){
                c[i] = t;
            }else{
                last->next = t;
            }
            last= t;
            p=p->next;
        }
        while( q != NULL){
            t= (node*)malloc(sizeof(node));
            t->next= NULL;
            t->col= q->col;
            t->val= q->val;

            if(c[i]==NULL){
                c[i]=t;
            }else{
                last->next = t;
            }
            last=t;
            q=q->next;

        }
    }
}
int main()
{
    printf("enter no of rows and columns");
    int m,n;
    scanf("%d%d",&m,&n);
    node *a[m],*b[m],*c[m];
    printf("enter elements for matrix a:\n");
    create(a,m,n);
    printf("enter elements for matrix b:\n");
    create(b,m,n);
    add(a,b,c,m);
    printf("\nadded matrix: \n");
    display(c,m,n);
    return 0;
}
