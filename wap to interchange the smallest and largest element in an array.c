#include<stdio.h>
#include<stdlib.h>
int Max(int n,int a[])
{
    int max=a[0];
    for(int i=0;i<n;i++){
        if(max<a[i]){
            max=a[i];
        }
    }
    return max;
}
int Min(int n,int a[])
{
    int min=a[0];
    for(int i=0;i<n;i++){
        if(min> a[i]){
           min=a[i];
        }
    }
    return min;
}
void interchange(int n,int *a)
{
    int min=Min(n,a);
    int max=Max(n,a);
    for(int i=0;i<n;i++){
        if(a[i]==max){
            a[i]=min;
        }else if(a[i]==min){
            a[i]=max;
        }
    }
    printf("array : \n");
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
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
    interchange(n,&a);

}

