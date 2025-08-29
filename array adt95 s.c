#include<stdio.h>
#include<stdlib.h>
struct array{
    int *a;
    int length;
    int size;
};
void input(int l,int *arr)
{
    printf("\nenter all elements \n");
    for(int i = 0;i < l;i++){
        printf("enter %d element : ",i+1);
        scanf("%d",&arr[i]);
    }
}
int display(int l,int *arr)
{
    printf("\nelements of the array are :\n");
    for(int i = 0;i < l;i++){
        printf("element %d : %d\n",i+1,arr[i]);
    }
}
void append(int *l,int arr[])
{
    if(arr.l>=arr.size)
    {
        printf("\ncannot append!\n");
        return ;
    }
    int x;
    printf("element to be added : ");
    scanf("%d",&x);
    arr[*l] = x ;
    (*l)++;

}
void insert (int *l,int arr[],int s)
{
    int x,p;
    printf("\nenter element to be added : ");
    scanf("%d",&x);
    printf("at position : ");
    scanf("%d",&p);
    if (p < 0 || p > *l) {
        printf("Invalid position. Insert aborted.\n");
        return;
    }
    for(int i=(*l); i>p;i--)
    {
        arr[i]=arr[i-1];
    }
    arr[p] = x;
    (*l)++;
}
int main()
{
    struct array arr;
    printf("enter size of an array : ");
    scanf("%d",&arr.size);
    arr.a = (int*)malloc(arr.size * sizeof(int));
    printf("\nenter length of an array : ");
    scanf("%d",&arr.length);
    input(arr.length,arr.a);
    display(arr.length,arr.a);
    append(&arr.length,arr.a,arr.size);
    display(arr.length,arr.a);
    printf("printf length of array : %d",arr.length);
    insert(&arr.length,arr.a,arr.size);
    display(arr.length,arr.a);
    return 0;
}
