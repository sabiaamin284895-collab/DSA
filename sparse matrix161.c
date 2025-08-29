#include<stdio.h>
#include<stdlib.h>
struct element{
    int i;
    int j;
    int x;
};
struct sparse{
    int m;
    int n;
    int num;
    struct element *e;
};
void create(struct sparse *s)
{
    int i;
    printf("enter no of rows : ");
    scanf("%d",&s->m);
    printf("enter no of cloumns : ");
    scanf("%d",&s->n);
    printf("enter no of non zero elements : ");
    scanf("%d",&s->num);
    s->e = (struct element*) malloc(s->num * sizeof(struct element));
    for(i=0;i < s->num; i++){
        printf("enter row,column,value for %d non zero element(enter row (0- m-1)& enter col (0- n-1)) :",i+1);
        scanf("%d%d%d",&s->e[i].i,&s->e[i].j,&s->e[i].x);
        getchar();
    }
}
void display(struct sparse s)
{
    printf("\n matrix : \n");
    int i,j,k=0;
    for(i=0;i < s.m;i++){
        for(j=0;j < s.n;j++){
            if(i == s.e[k].i && j == s.e[k].j ){
                printf("%4d",s.e[k++].x);
            }else{
                printf ("%4d",0);
             }
        }
        printf("\n");
    }
}
 struct sparse add(struct sparse *s,struct sparse *r){
    struct sparse *sum;

    int i,j,k;
    i=j=k=0;
    sum=  (struct sparse*)malloc(sizeof(struct sparse));
    sum->e = (struct element*)malloc((s->num +r->num)*sizeof(struct element));
    sum->n=s->n;
    sum->m=s->m;
    while(i < s->num  && j < r->num){
        if(s->e[i].i < r->e[j].i){
            sum->e[k++] = s->e[i++];
        }else if(s->e[i].i > r->e[j].i){
            sum->e[k++] = r->e[j++];
        }else{
            if(s->e[i].j < r->e[j].j){
                sum->e[k++] = s->e[i++];
            }else if(s->e[i].j > r->e[j].j){
                sum->e[k++] = r->e[j++];
            }else{
                sum->e[k] = s->e[i++];
                sum->e[k++].x += r->e[j++].x;
        }
    }
    }
    for(;i<s->num;i++){
        sum->e[k++]=s->e[i++];
    }
    for(;j<r->num;j++){
        sum->e[k++]=r->e[j++];
    }
    sum->num=k;
    return *sum;


}
int main()
{
    struct sparse s,sum;
    struct sparse r;
    create(&s);
    create(&r);
    display(s);
    display(r);
    sum=add(&s,&r);
    printf("\nsum :\n");
    display(sum);
    free(s.e);
    free(r.e);
    free(sum.e);
    return 0;

}
