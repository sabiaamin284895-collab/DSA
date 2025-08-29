#include<stdio.h>
int max(int size,int a[]){
    int max;
    max=a[0];
    for(int i=0;i < size;i++){
        if(max< a[i]){
            max= a[i];
        }
    }
    return max;
}
int min(int size,int a[]){
    int min;
    min=a[0];
    for(int i=0;i < size;i++){
        if(min> a[i]){
            min= a[i];
        }
    }
    return min;
}
int main()


{
    int a[]= {3,7,8,4,6,11,5,13,18};
    int size = sizeof(a)/sizeof(int);
    int h =max(size,a);
    int l =min(size,a);
    int *p = (int*)calloc(h+1,sizeof(int));

    for(int i=0;i<size;i++){
        p[a[i]]=1;
    }
    printf("Missing elements are:\n");
    for(int i=l;i<h;i++){
        if(p[i]==0)
            printf("%d ",i);
    }
//    int arr[]={4,5,6,7,9,10,11,15};
//    int diff = arr[0]-0; //4
//    for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++)
//    {
//        while((arr[i]-i) > diff){
//            printf("%d ",i+diff);
//            diff++;
//
//
//        }
//    }

//    int arr[]={1,2,3,4,6,7,8,9,10};
//    int h= arr[8];
//    int sum= (h*(h+1))/2;
//    int sum1=0;
//    for(int i=0;i < 9;i++){
//        sum1 += arr[i];
//    }
//    printf("missing number is %d",(sum-sum1));;
    return 0;

}
