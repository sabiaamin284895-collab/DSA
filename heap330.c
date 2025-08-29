#include<stdio.h>
void insert(int a[],int n)
{
    int temp,i=n;
    temp=a[n];
    while(i>1 && temp > a[i/2]){
        a[i]=a[i/2];
        i=i/2;
    }
    a[i]=temp;
}
void create_heap(int a[],int n)
{
    int i;
    printf("enter elements of heap: \n");
    for(i=1;i<=n;i++){
        printf("element %d : ",i);
        scanf("%d",&a[i]);
        insert(a,i);
    }
}
void swap(int *a,int *b)
{
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}
void display(int a[],int n)
{
    for(int i=1;i<=n;i++){
        printf("%d ",a[i]);
    }

}
int Delete(int a[],int n)
{
    int i=1;
    int j=2*i;
    int val=a[1];
    swap(&a[i],&a[n]);
    n--;
    while(j < n ){
        if(a[j+1] > a[j]){
            j=j+1;
        }
        if(a[i] < a[j]){
            swap(&a[i],&a[j]);
            i=j;
            j=2*i;
        }else{
            break;
        }
    }
    return val;
}
void heapsort(int a[],int n)
{
    for(int i=n;i>=2;i--){
        a[i]=Delete(a,i);
    }
}
void heapify(int a[],int n)
{
    int i,j;
    for(i=n/2;i>=1;i--){
        int k=i;
        j=2*k;
        while(j <=n){
            if(j< n && a[j+1]>a[j]){
                j=j+1;
            }
            if(a[k]<a[j]){
                swap(&a[k],&a[j]);
                k=j;
                j=2*k;
            }else{
                break;
            }
        }
    }
}
int main()
{
    int n;
    printf("enter no of elements in a heap : ");
    scanf("%d",&n);
    int a[n];
    create_heap(a,n);
    printf("\nMax Heap: ");
    display(a,n);
    printf("\nSorted Array: ");
    heapsort(a,n);
    display(a,n);
    return 0;
}
