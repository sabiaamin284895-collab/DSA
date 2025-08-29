#include<stdio.h>
int com(int n ,int r)
{
    int p = 1, pp = 1,ppp = 1;
    for(int i = 1;i <= n ;i++){
        p*=i;
        }
    int fn = p;
   for(int i = 1 ;i <= r; i++){
        pp *= i;
    }
    int fr = pp;
    for(int i = 1;i <= (n-r);i++){
        ppp *= i;
    }
    int fnr = ppp;
    return fn/(fr*fnr);
}
int c(int n,int r)
{
    if( r == 0 || n == r)
    {
       return 1;

    }else{
         return c(n-1,r-1)+c(n-1,r);
    }
}
int main()
{
    int n= 5, r=2;
    int x= com(n,r);
    int y = c(n,r);
    printf("%d %d",x,y);
    return 0;

}
