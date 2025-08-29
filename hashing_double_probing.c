#include<stdio.h>
#define SIZE 10
int hash(int key)
{
    return key % SIZE;
}
int primehash(int key)
{
    return 7 -(key%7);
}
int doublehash(int h[],int key)
{
    int index=hash(key);
    int i=0;
    while(h[index+i*primehash(key)]!= 0)
        {
            i++;
        }
        return (index+i*primehash(key))%SIZE;
}
void insert(int h[],int key)
{
    int index=hash(key);
    if(h[index]!= 0){
        index=doublehash(h,key);
    }
    h[index]=key;
}
int search(int h[],int key)
{
    int index=hash(key);
    int i=0;
    while(h[(index+i*primehash(key))%SIZE] !=0){
        i++;
    }
    return (index+i*primehash(key))%SIZE;
}
void print(int h[])
{
    for(int i=0;i<10;i++){
            if(h[i]!=0)
                 printf("%d ",h[i]);
    }
    printf("\n");
}
int main()
{
    int h[10]={0};
    insert(h,23);
    insert(h,56);
    insert(h,76);
    insert(h,21);
    insert(h,31);
    print(h);
    int index=search(h,76);
    if(index!=-1){
        printf("\n76 key is found");
    }else{
        printf("\nnot found");
    }

}

