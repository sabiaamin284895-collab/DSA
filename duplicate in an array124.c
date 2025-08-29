#include<stdio.h>
int main()
{
    int a[]={4,9,7,1,6,7,1,0,4,8};
    int count ;
    int s= sizeof(a)/sizeof(int);
    for(int i =0;i< s-1;i++){
            count =1;
            if(a[i] != -1){
                for(int j=i+1;j<s;j++){
                    if(a[i] == a[j]){
                        count++;
                        a[j]=-1;
                        }
                }
        }
        if(count >1)
            printf("%d repeats %d times\n",a[i],count);
    }


//    int a[]= {3,4,5,5,6,7,8,8,8,9,10};
//    int s= sizeof(a)/sizeof(int);
//    int h=10;
//    int l=3;
//    int *H = (int*)calloc(s+1,sizeof(int));
//    for(int i=0;i<s;i++){
//        H[a[i]]++;
//    }
//    printf("duplicate elements are: \n");
//    for(int i=l;i<h;i++)
//        if(H[i]>1)
//        printf("%d is %d times\n",i,H[i]);
//

//    int j;
//    printf("duplicates are : ");
//    for(int i=0;i<s-1;i++){
//      if(a[i]==a[i+1]){
//        j=i+1;
//        while(a[i]==a[j])j++;
//        printf("\n%d is %d times",a[i],j-i);
//          i=j-1;
//      }
//
//    }
//    int a[]= {3,4,5,5,6,7,8,8,8,9,10};
//    int s= sizeof(a)/sizeof(int);
//    int ld =0;
//    printf("duplicates are : ");
//    for(int i=0;i<s-1;i++){
//        if(a[i]==a[i+1]&& a[i]!= ld){
//            printf("%d ",a[i]);
//                ld=a[i];
//        }
//    }

}
