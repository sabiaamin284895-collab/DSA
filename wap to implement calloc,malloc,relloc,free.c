#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n;
    printf("enter size of an array : ");
    scanf("%d",&n);
    int *p;
    p=(int*)malloc(n*sizeof(n));
    printf("size of array : %d\n",n);

    printf("enter new size : ");
    scanf("%d",&n);
    p=(int*)realloc(p,n*sizeof(int));
     printf("size of array : %d\n",n);
    for(int i=0;i<n;i++){
        printf("element %d : ",i+1);
        scanf("%d",&p[i]);
    }
    free(p);
    printf("enter size of an array : ");
    scanf("%d",&n);
    int *p1=calloc(n,sizeof(int));
    printf("array : \n");
    for(int i=0;i<n;i++)
    {
        printf("%d ",p[i]);
    }
    free(p1);


}
