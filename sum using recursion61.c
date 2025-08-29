#include<stdio.h>
int recsum(int n);
int loopsum(int n);
int normalsum(int n);

int recsum(int n)
{
    if(n == 0)
    {
        return 0;
    }else{
        return recsum(n-1) + n;
    }
}
int loopsum(int n)
{
    int sum =0;
    for(int i = 1;i <= n ; i++){
        sum += i;
    }
    return sum;
}
int normalsum(int n)
{
    return (n*(n+1))/2;
}
int main()
{
    int x = 8;
    int r = recsum(x);
    printf("%d\n",r);
    int l = loopsum(x);
    printf("%d\n",l);
    int n = normalsum(x);
    printf("%d\n",n);
    return 0;
}
