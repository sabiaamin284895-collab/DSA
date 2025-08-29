#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a[]={1,3,4,5,6,7,8,9,12,14};
    int i,j;
    int s= sizeof(a)/sizeof(int);
    int max = a[0];
    int min = a[0];
    for(i=0;i<s;i++){
        if(max<a[i]){
            max=a[i];
        }else if(min> a[i]){
            min=a[i];
            }
    }
    printf("max %d min %d ",max,min);
}
