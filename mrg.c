#include<stdio.h>
int main()
{
    int n;
    printf("enter a number :" );
    scanf("%d",&n);
    int temp=n;
    int digit=0;
    while(n!=0){
        n=n/10;
        digit++;
    }
    int *a;
    a= (int*)malloc(sizeof(int)*digit);
    for(int i=digit-1;i>=0;i--){
        a[i]=temp%10;
        temp=temp/10;
    }

    for(int i=0;i<digit;i++){
        switch(a[i]){
           case 0:
            printf("zero ");
            break;
            case  1:
            printf("one ");
            break;
            case 2 :
            printf("two");
            break;
            case 3:
            printf("three ");
            break;
            case 4:
            printf("four ");
            break;
            case 5:
            printf("five ");
            break;
            case 6:
            printf("six ");
            break;
            case 7:
            printf("seven ");
            break;
            case 8:
            printf("eight ");
            break;
            case 9:
            printf("nine ");
            break;
        }
    }
}
