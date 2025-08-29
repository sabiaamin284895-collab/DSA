#include<stdio.h>
int fun(int n);
int main()
{
    int x = 5;
    int y = fun(x);
    printf("%d",y);
    return 0;
}
int fun(int n)
{
    static int a = 0;
    if(n>0)
    {   a++;
        return fun(n-1)+a;
    }
}
