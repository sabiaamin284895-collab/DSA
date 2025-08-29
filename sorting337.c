#include<stdio.h>
#include<stdlib.h>

int find_max(int a[],int n);

typedef struct node{
    int data;
    struct node *next;
}node;
void insert(node** bin,int x,int idx)
{
    node* t= (node*)malloc(sizeof(node));
    t->data=x;
    t->next=NULL;
    if(bin[idx]==NULL){
        bin[idx]=t;
    }else{
        node* p=bin[idx];
        while(p->next!=NULL){
            p=p->next;
        }
        p->next=t;
    }
}
int Delete(node **bin,int x)
{
    node* p=bin[x];
    bin[x]=bin[x]->next;
    int y= p->data;
    free(p);
    return y;
}
void bin_sort(int a[],int n)
{
    int max=find_max(a,n);
    node** bin;
    int i,j;
    bin=(node**)malloc(sizeof(node*)*(max+1));
    for(i=0;i<max+1;i++){
        bin[i]=NULL;
    }
    for(i=0;i<n;i++){
        insert(bin,a[i],a[i]);
    }
    i=j=0;
    while(j<n){
        if(bin[i]!=NULL){
            a[j++]=Delete(bin,i);
        }else{
            i++;
        }
    }
    free(bin);
}
int count(int x)
{
    int c=0;
    while(x>0){
        x=x/10;
        c++;
    }
    return c;
}
int getBinIndex(int x,int pass)
{
    return (int)(x/pow(10,pass))% 10;
}
void raddix_sort(int a[],int n)
{
    int max=find_max(a,n);
    int npass=count(max);
    node** bin = (node**)calloc(10,sizeof(node*));
    for(int pass=0;pass < npass;pass++){
        for(int i=0;i<n;i++){
            int binidx=getBinIndex(a[i],pass);
            insert(bin,a[i],binidx);
        }
        int i=0,j=0;
        while(i<10){
           while(bin[i]!=NULL){
            a[j++]=Delete(bin,i);
           }
           i++;
        }
    }
    free(bin);
}
void create(int a[],int n)
{
    printf("enter the elements :\n");
    for(int i=0;i<n;i++){
        printf("element %d : ",i+1);
        scanf("%d",&a[i]);
    }
}
void display(int a[],int n)
{
    for(int i=0;i<n;i++)
        printf("%d ",a[i]);
}
void swap(int *a,int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
void bubble_sort(int a[],int n)
{
    int i,j,flag=0;
    for(i=0;i < n-1;i++){
        flag=0;
        for(j=0;j < n-1-i ;j++){
            if(a[j]>a[j+1]){
                swap(&a[j],&a[j+1]);
                flag=1;
            }
        }
        if(flag==0)
            break;
    }
}
void shell_sort(int a[],int n)
{
    int gap,i,j,temp;
    for(gap=n/2;gap >=1;gap/=2){
        for(i=gap;i<n;i++){
            temp=a[i];
            j=i-gap;
            while(j>=0 && a[j]>temp){
                a[j+gap]=a[j];
                j=j-gap;
            }
        a[j+gap]=temp;
        }
    }
}
void insertion_sort(int a[],int n)
{
    int i,j,x;
    for(i=1;i<n;i++){
        x=a[i];
        j=i-1;
        while(j >=0 && a[j] > x){
            a[j+1] = a[j];
            j--;
        }
         a[j+1]=x;
    }
}
void selection_sort(int a[],int n)
{
    int i,k,j;
    for(i=0;i<n-1;i++){
        k=i;
        for(j=i;j<n;j++){
            if(a[j]<a[k]){
                k=j;
            }
        swap(&a[j],&a[k]);
        }
    }
}
int partition(int a[],int l,int h)
{
    int j,i;
    int pivot=a[l];
    i=l;
    j=h;
    while(i<j){
        while(a[i]<=pivot ){
            i++;
        }
        while(a[j]>pivot){
            j--;
        }
        if(i<j){
            swap(&a[i],&a[j]);
        }
    }
     swap(&a[l],&a[j]);
    return j;
}
void quick_sort(int a[],int l,int h)
{
    if(l<h){
        int j=partition(a,l,h);
        quick_sort(a,l,j-1);
        quick_sort(a,j+1,h);
    }

}
void merge2(int a[],int b[],int n,int m)
{
    int i,j,k;
    i=j=k=0;
    int  c[m+n];
    while(i<n && j<m){
        if(a[i]<b[j]){
            c[k++] = a[i++];
        }else{
            c[k++] = b[j++];
        }
    }
    while(i<n){
        c[k++]=a[i++];
    }
    while(j<m){
        c[k++]=b[j++];
    }
    printf("\n");
    printf("sorted merged list: ");
    for(k=0;k<m+n;k++)
        printf("%d ",c[k]);
}
void merge(int a[],int l,int mid,int h)
{
    int i,j,k;
    int b[h+1];
    i=l,k=l,j=mid+1;
    while(i<=mid && j<=h){
        if(a[i]<a[j]){
            b[k++]=a[i++];
        }else{
            b[k++]=a[j++];
        }
    }
    while(i<=mid){
        b[k++]=a[i++];
    }
    while(j<=h){
        b[k++]=a[j++];
    }
    for(i=l;i<=h;i++){
        a[i]=b[i];
    }
}
void Imerge(int a[],int n)
{
    int p,l,h,mid,i;
    for(p=2;p<=n;p=p*2){
        for(i=0;i+p-1<n;i=i+p){
            l=i;
            h=i+p-1;
            mid=(h+l)/2;
            merge(a,l,mid,h);
        }
    }
    if(p/2 <n){
        merge(a,0,(p/2)-1,n-1);
    }
}
void Rmerge(int a,int l,int h)
{
    if(l<h){
        int mid=(l+h)/2;
        Rmerge(a,l,mid);
        Rmerge(a,mid+1,h);
        merge(a,l,mid,h);
    }
}
int find_max(int a[],int n)
{
    int max;
    max=a[0];
    for(int i=1;i<n;i++){
        if(a[i]>max){
            max=a[i];
        }
    }
    return max;
}
void count_sort(int a[],int n)
{
    int i;
    int j;
    int max= find_max(a,n);
    int *c=(int*)calloc(max+1,sizeof(int));
    for( i=0;i<n;i++){
        c[a[i]]++;
    }
    i=j=0;
    while(j<n){
        if(c[i]>0){
            a[j++]=i;
            c[i]--;
        }else{
            i++;
        }
    }
    free(c);
}
int main()

{

    int n;
    printf("enter no of elements : ");
    scanf("%d",&n);
    int a[n];
    create(a,n);
    printf("\nelements are :  ");
    display(a,n);
    shell_sort(a,n);
    printf("\nsorted elements are :  ");
    display(a,n);
//count_sort(a,n);
//    int n;
//    printf("enter no of elements : ");
//    scanf("%d",&n);
//    int a[n];
//    create(a,n);
//    printf("\nelements are :  ");
//    display(a,n);
//    Rmerge(a,0,n-1);
//    printf("\nsorted elements are :  ");
//    display(a,n);
//    int a[9]={1,2,4,7,8,3,6,9,11};
//    merge(a,0,4,8);
//    display(a,9);

//    int n;
//    printf("enter no of elements : ");
//    scanf("%d",&n);
//    int a[n];
//    create(a,n);
//    bubble_sort(a,n);
//    printf("\nelements are :  ");
//    display(a,n);
//    int m;
//    printf("\nenter no of elements : ");
//    scanf("%d",&m);
//    int b[m];
//    create(b,m);
//    bubble_sort(b,m);
//    printf("\nelements are :  ");
//    display(b,m);
//    merge2(a,b,n,m);


//    quick_sort(a,0,n-1);
//    printf("\nelements are :  ");
//    display(a,n);


    return 0;
}
