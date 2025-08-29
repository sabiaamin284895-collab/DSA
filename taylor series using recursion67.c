#include<stdio.h>
 float revtay(float x,float n)
 {
     static float p = 1,f = 1;
     float  r;
      if(n == 0){
        return 1;
     }else{
        r =revtay(x,n-1) ;
        p *= x;
        f *= n;
        return r + p/f;
    }
 }
int main()
{
    float x = 5,n = 5;
    float r = revtay(x,n);
    printf("%f",r);
    return 0;
}
