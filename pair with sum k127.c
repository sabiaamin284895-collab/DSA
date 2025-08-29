#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a[]={1,3,4,5,6,7,8,9,12,14};
    int i,j;
    int s= sizeof(a)/sizeof(int);
     j=s-1;
     while(i<j){
            if(a[i]+a[j] == 10){
                printf("(%d,%d)",a[i],a[j]);
                       i++;
                       j--;
            }else if(a[i]+a[j] > 10){
                j--;
            }else{
            i++;
            }
     }
//    int a[]= {6,3,4,8,10,16,7,5,2,9,17};
//    int i,j;
//     int s= sizeof(a)/sizeof(int);
//     int *H = (int*)calloc(21,sizeof(int));
//     for(i=0;i<s;i++){
//        if(H[20-a[i]]!=0 && a[i]< 20){
//            printf("(%d,%d)",a[i],20-a[i]);
//        }
//         H[a[i]]++;
//     }
//     free(H);

//    for(i=0;i<s-1;i++){
//        for(j=i+1;j<s;j++){
//            if(a[i]+a[j]==20){
//                printf("(%d,%d)",a[i],a[j]);
//            }
//        }
//    }


}

