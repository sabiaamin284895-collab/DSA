#include<stdio.h>

int recpower(int m ,int n)
{
    if(n == 0)
    return 1;
    else{
        return m*recpower(m,n-1);
    }
}
int looppower(int m,int n)
{
    int pow=1;
    if(n == 0){
        return 1;
    }else{
        for(int i = 1;i <= n;i++){
            pow *= m;

        }
    }
    return pow;
}
int main()
{
    int  m = 2;
    int n = 7;
    int r = recpower(m,n);
    printf("%d\n",r);
    int l = looppower(m,n);
    printf("%d",l);
}
