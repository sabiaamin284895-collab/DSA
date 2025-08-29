#include<stdio.h>
 int F[100];
int fabo(int n)
{
    if( n <= 1)
        return n;
    else{
        return fabo(n-1)+fabo(n-2);
    }
}
int fab(int n)
{

    if(n <= 1 )
    {
        F[n]= n;
        return F[n];
    }
    if(F[n-1]==0)
    {
        F[n-1]=fab(n-1);
    }
    if(F[n-2]==0)
    {
        F[n-2]=fab(n-2);
    }
    F[n]=F[n-2]+F[n-1];
    return F[n];
}
int fabon(int n){
    int t0=0,t1=1,t;
    if( n <= 1)
        return n;
    else{
    for( int i = 2;i <= n ;i++){
        t= t0 + t1;
        t0=t1;
        t1=t;
    }
    }
    return t;
}
int main()
{
    int f,fa,faa;
    f= fabo(5);
    fa= fab(5);
    faa= fabon(5);
    printf(" %d %d %d" ,f,fa,faa);
    return 0;
}

