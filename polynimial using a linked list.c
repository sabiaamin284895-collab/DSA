#include<stdio.h>
#include<stdlib.h>
#include<math.h>

typedef struct node{
    int coef;
    int exp;
    struct node *next;
}node;
node *poly = NULL;
void create(){
    int i,n;
    printf("enter no of terms : ");
    scanf("%d",&n);
    node *t,*last;
    last= NULL;
    for(i =0;i<n;i++){
        printf("enter coef and exp of %d term ",i+1);
        t= (node*)malloc(sizeof(node));
        scanf("%d%d",&t->coef,&t->exp);
        t->next= NULL;
        if(poly == NULL){
            poly=last=t;
        }else{
            last->next=t;
            last= t;
        }
    }
}
void display(node *p)
{
    printf("\nf(x)=");
    while(p){
        if(p->next!=NULL){
            printf("%dx^%d+",p->coef,p->exp);
            p = p->next;
        }else{
            printf("%dx^%d",p->coef,p->exp);
            p= p->next;
        }
    }
}
int eval(node *p,int x)
{
    int sum=0;
    while(p){
        sum+= p->coef* pow(x,p->exp);
        p = p->next;
    }
    return sum;
}
int main()
{
     create();
     display(poly);
     printf("\n f(%d) = %d\n",1,eval(poly,1));
     return 0;
}
