#include<stdio.h>
void  fun1(int x);
void fun2(int y);
int main()
{
    int x = 9;
    fun1(x);
    printf("\n");
    for(int i = 0;i < x;i++)
    {
        printf("%d ",x-i);
    }
    printf("\n");
    fun2(x);
    printf("\n");
    for(int i = 0;i < x;i++)
    {
        printf("%d ",i+1);
    }
    return 0;
}
void fun1(int x)
{
    if(x>0){
        printf("%d ",x);
        fun1(x-1);
    }

}
void fun2(int y)
{
    if(y>0){
        fun2(y-1);
        printf("%d ",y);
    }
}
