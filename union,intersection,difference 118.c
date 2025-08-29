#include<stdio.h>
#include<stdlib.h>
struct array {
    int *a;
    int size;
    int l;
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
void sort(struct array *arr)
{
    int max;
    max= arr->a[0];
    for(int i = 0;i < arr->l-1;i++)
    {   for(int j = 0;j < arr->l-i-1;j++){
        if(arr->a[j]> arr->a[j+1])
            swap(&arr->a[j],&arr->a[j+1]);
    }
    }
}
void swap(int *x,int *y)
{
    int temp;
    temp = *x;
    *x= *y;
    *y= temp;
}
void UNION(struct array *arr,struct array *arr1, struct array *arr2)
{
    int i ,j,k;
    i=j=k=0;
    while(i < arr->l && j < arr1->l)
    {
        if(arr->a[i] > arr1->a[j]){
            arr2->a[k++] = arr1->a[j++];
        }else if(arr->a[i] < arr1->a[j] ){
            arr2->a[k++] = arr->a[i++];
        }else if(arr->a[i] == arr1->a[j]){
            arr2->a[k++] = arr->a[i++];
            j++;
        }
    }
    while(i< arr->l)
    {
        arr2->a[k++] = arr->a[i++];
    }
     while(j< arr1->l)
    {
        arr2->a[k++] = arr1->a[j++];
    }
    arr2->l = k;
}
void INTERSECTION(struct array *arr,struct array *arr1, struct array *arr2)
{
    int i,j,k;
    i=j=k=0;
    while(i < arr->l && j < arr1->l)
    {
         if(arr->a[i] > arr1->a[j]){
            j++;
        }else if(arr->a[i] < arr1->a[j] ){
           i++;
        }else if(arr->a[i] == arr1->a[j]){
            arr2->a[k++] = arr->a[i++];
            j++;
        }
    }
    arr2->l = k;
}
void DIFFERENCE(struct array *arr,struct array *arr1, struct array *arr2)
{
    int i ,j,k;
    i=j=k=0;
    while(i < arr->l && j < arr1->l)
    {
        if(arr->a[i] > arr1->a[j]){
            j++;
        }else if(arr->a[i] < arr1->a[j] ){
            arr2->a[k++] = arr->a[i++];
        }else if(arr->a[i] == arr1->a[j]){
            i++;
            j++;
        }
    }
    while(i< arr->l)
    {
        arr2->a[k++] = arr->a[i++];
    }
    arr2->l = k;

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
    sort(&arr);
    display(arr);
    struct array arr1;
    printf("enter size of an array 1 : ");
    scanf("%d",&arr1.size);
    arr1.a = (int*)malloc(arr1.size * sizeof(int));
    printf("\nenter length of an array 1 : ");
    scanf("%d",&arr1.l);
    input(arr1.l,arr1.a);
    sort(&arr1);
    display(arr1);
    struct array arr2;
    arr2.size=arr.size+arr1.size;
    arr2.a = (int*)malloc(arr2.size * sizeof(int));
    DIFFERENCE(&arr,&arr1,&arr2);
    //INTERSECTION(&arr,&arr1,&arr2);
   // UNION(&arr,&arr1,&arr2);
    display(arr2);
    return 0;
}

