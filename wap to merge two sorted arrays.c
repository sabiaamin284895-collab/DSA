#include<stdio.h>
#include<stdlib.h>
int swap(int *x,int *y)
{
    int temp=*x;
    *x=*y;
    *y=temp;
}
void merge_sorted(int n,int m,int a[],int b[])
{
    int size=m+n;
    int c[size];
    int i=0,j=0,k=0;
    while(i< n && j<m){
        if(a[i] < b[j]){
            c[k++]=a[i++];
        }else{
            c[k++]=b[j++];
        }
    }
    while(i<n){
        c[k++]=a[i++];
    }
    while(j<m){
        c[k++]=b[j++];
    }
    printf("sorted and merged array : \n");
    for(int k=0;k<size;k++){
        printf("%d ",c[k]);
    }
}
void input(int n,int *a){
    printf("eneter elments : \n");
    for(int i=0;i<n;i++){
        printf("enter %d element : ",i+1);
        scanf("%d",&a[i]);
    }
}
void sort(int n ,int *a)
{
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(a[j+1] < a[j]){
                swap(&a[j+1],&a[j]);
            }
        }
    }
}
int main()
{
    printf("enter a size of ist array :");
    int n;
    scanf("%d",&n);
    int a[n];
    input(n,&a);
    sort(n,&a);
    printf("enter a size of 2nd array :");
    int m;
    scanf("%d",&m);
    int b[m];
    input(m,&b);
    sort(m,&b);
    merge_sorted(n,m,a,b);
}
