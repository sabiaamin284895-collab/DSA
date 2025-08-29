
#include<stdio.h>

void union(int u ,int v)
{
    if(s[u]<s[v]){
        s[u]+=s[v];
        s[v]=u;
    }else{
        s[v]=+s[u];
        s[u]=v;
    }
}
int find(int u)
{
    int x=u;
    while(s[x]>0){
        x=s[x];
    }
    return x;
}
