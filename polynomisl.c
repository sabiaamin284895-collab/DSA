#include<stdio.h>
#include<stdlib.h>
#include<math.h>

struct term{
    int coef;
    int exp;
};
struct poly{
    int n;
    struct term *t;
};
void create(struct poly *p)
{
    printf("\nenter no of non zero elements : ");
    scanf("%d",&p->n);
    p->t = (struct term *)malloc( p->n * sizeof(struct term));
    for(int i=0;i < p->n;i++){
        printf("coefficient and exponent of %d element : " ,i+1);
        scanf("%d%d",&p->t[i].coef,&p->t[i].exp);
    }
}
void display (struct poly p)
{
    printf("\nf(x)=");
    for(int i=0;i<p.n;i++){
        if(i!=p.n-1){
            printf("%dx^%d + ",p.t[i].coef,p.t[i].exp);
        }else{
            printf("%dx^%d",p.t[i].coef,p.t[i].exp);
            }
    }
}
int evaluate(struct poly p,int x)
{
    int sum =0;
    for(int i=0;i < p.n ;i++){

        sum += p.t[i].coef *pow(x,p.t[i].exp);
    }
    return sum;
}
struct poly add(struct poly *p1,struct poly *p2){
    struct poly *r;
    r = (struct poly*) malloc(sizeof(struct poly));
    r->t=(struct term*)malloc( p1->n + p2->n * sizeof(struct  term));
    int i=0,j=0,k=0;
    while(i < p1->n && j < p2->n){
        if(p1->t[i].exp > p2->t[j].exp){
            r->t[k++] = p1->t[i++];
        }else if(p1->t[i].exp < p2->t[j].exp){
            r->t[k++] = p2->t[j++];
        }else{
            r->t[k] = p1->t[i++];
            r->t[k++].coef += p2->t[j++].coef;
        }
    }
    for(;i < p1->n;i++){
        r->t[k++]=p1->t[i];
    }
    for(;j < p2->n;j++){
        r->t[k++]=p2->t[j];
    }
    r->n= k;
    return *r;

};
int main()
{
    struct poly p,p1,result;
    create(&p);
    display(p);
    create(&p1);
    display(p1);
    result = add(&p,&p1);
    display(result);

//    printf("\nenter value of x :");
//    int x;
//    scanf("%d",&x);
//    int e = evaluate(p,x);
//    printf("value of the poly at x = %d is : %d",x,e);
//    return 0;
}
