#include<stdio.h>
int recfact(int n);
int loopfact(int n);
int recfact(int n)
{
    if(n == 0){
        return 1;
    }
    else{
        return n * recfact(n-1);
    }
}
int loopfact(int n)
{
    int fact = 1;
    if( n == 0)
        return 1;
    else{
        for(int i = 1; i <= n;i++){
            fact *= i;
        }
    }
    return fact;
}
int main()
{
    int y = 5;
    int r = recfact(y);
    printf("%d\n",r);
    int l = loopfact(y);
    printf("%d\n",l);
    return 0;
}
