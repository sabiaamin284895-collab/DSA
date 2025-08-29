#include<stdio.h>
#include<stdlib.h>
struct array{
    int *a;
    int l;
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
int display(struct array arr)
{
    printf("\nelements of the array are :\n");
    for(int i = 0;i <(arr.l);i++){
        printf("element %d : %d\n",i+1,arr.a[i]);
    }
}
void append(struct array *arr)
{
    if(arr->l>=arr->size)
    {
        printf("\ncannot append!\n");
        return ;
    }
    int x;
    printf("\nelement to be added : ");
    scanf("%d",&x);
    arr->a[arr->l] = x ;
    arr->l++;
    printf("printf length of array after appending : %d",arr->l);

}
void insert (struct array *arr)
{
    int x,p;
    printf("\nenter element to be inserted  : ");
    scanf("%d",&x);
    printf("at position : ");
    scanf("%d",&p);
    if (p < 0 || p > arr->l) {
        printf("Invalid position. Insert aborted.\n");
        return;
    }
    for(int i=(arr->l); i>p;i--)
    {
        arr->a[i]=arr->a[i-1];
    }
    arr->a[p] = x;
    (arr->l)++;
    printf("\nprintf length of array after inserting : %d",arr->l);
}
int deletee(struct array *arr)
{
    int index;
    printf("\nenter the index of the  element to be deleted : ");
    scanf("%d",&index);
    int x;
    if(index>0 && index< arr->l){
        x=arr->a[index];
        for(int i = index;i < (arr->l-1);i++){
            arr->a[i]=arr->a[i+1];
            arr->l--;
            return x;
        }
        printf("\nlength of the array after deletion : %d ",arr->l);
    }
}
int lsearch(struct array arr)
{
    printf("\nEnter element to be found : ");
    int key;
    scanf("%d",&key);
    for(int i =0 ; i< arr.l;i++){
        if (key == arr.a[i])
            return i;
    }
    return -1;

}
int sort(struct array *arr)
{
    int max;
    max= arr->a[0];
    for(int i = 0;i < arr->l-1;i++)
    {   for(int j = 0;j < arr->l-i-1;j++){
        if(arr->a[j]> arr->a[j+1])
            swap(&arr->a[j],&arr->a[j+1]);
    }
    }
    return arr;
}
void swap(int *x,int *y)
{
    int temp;
    temp = *x;
    *x= *y;
    *y= temp;
}
int bbsearch(struct array arr)
{

    printf("\nEnter element to be found : ");
    int key;
    scanf("%d",&key);
    int l=0;
    int h= arr.l-1;
    int mid;
    while(l<=h){
        mid = (l+h)/2;
        if(arr.a[mid]==key){
            return mid;
        }else if(key < arr.a[mid]){
            h= mid-1;
        }else{
            l= mid+1;
        }
    }return -1;

}

void reverse(struct array *arr){
    for(int i= 0;i < arr->l-1;i++)
    {
        arr->a[i]=arr->a[arr->l-1-i];
    }
}
void insert_in_sorted(struct array *arr)
{
    int x;
    printf("number too be inserted : ");
    scanf("%d",&x);
    int i= arr->l -1;

   while(arr->a[i]>x)// for(int i=arr->l-1;arr->a[i] > x;i--)
    {
        arr->a[i+1]=arr->a[i];
        i--;
    }
    arr->l++;
    arr->a[i+1]=x;

}
void rearrange(struct array *arr)
{
    int i =0;
    int j = arr->l-1;
    while(i<j){
        while(arr->a[i]<0){
            i++;
        }
        while(arr->a[j]>0)
        {
            j--;
        }
        if(i<j)
            swap(&arr->a[i],&arr->a[j]);
    }
}
int main()
{
    struct array arr;
    printf("enter size of an array : ");
    scanf("%d",&arr.size);
    arr.a = (int*)malloc(arr.size * sizeof(int));
    printf("\nenter length of an array : ");
    scanf("%d",&arr.l);
    input(arr.l,arr.a);
    rearrange(&arr);
    sort(&arr);
    display( arr);
//    sort(&arr);
//    insert_in_sorted(&arr);
//    display( arr);
//    reverse(&arr);
//    display( arr);
//    sort(&arr);
//    display( arr);
//    int b = bbsearch(arr);
//    printf("element found at  %d index (if negative means not found1)",b);
//    display(arr);
//    int l= lsearch(arr);
//    printf("element found at %d index (if negative means not found )",l);
//    display(arr);
//    append(&arr);
//    display(arr);
//    insert(&arr);
//     display(arr);
//    int d = deletee(&arr);
//    printf("element that was deleted : %d",d);

    return 0;
}
