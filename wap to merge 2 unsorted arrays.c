#include<stdio.h>
#include<stdlib.h>
void merge(int n,int m,int a[],int b[])
{
    int size=m+n;
    int c[size];
    int i;
    for( i=0;i<n;i++){
        c[i]=a[i];
    }
    for(int j=0; j<m;j++){
        c[i+j]=b[j];
    }
    for(int k=0;k<size;k++ ){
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
int main()
{
    printf("enter a size of ist array :");
    int n;
    scanf("%d",&n);
    int a[n];
    input(n,&a);
    printf("enter a size of 2nd array :");
    int m;
    scanf("%d",&m);
    int b[m];
    input(m,&b);
    merge(n,m,a,b);
}
