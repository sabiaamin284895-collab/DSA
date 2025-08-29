#include<stdio.h>
#include "Queue1.h"

void BFS(int g[][7],int start,int n)
{
    int i,j;
    i=start;
    int visited[7]={0};
    printf("%d ",start);
    visited[i]=1;
    enqueue(i);
    while(!is_empty()){
        i=dequeue();
        for(j=1;j<=n;j++){
            if(g[i][j]==1 && visited[j]==0){
                printf("%d ",j);
                visited[j]=1;
                enqueue(j);
            }
        }
    }
    printf("\n");
}
void  DFS(int g[][7],int start,int n)
{
    int i,j;
    i=start;
    static int visited[7]={0};
    if(visited[i]==0){
        printf("%d ",i);
        visited[i]=1;
    }
    for(j=1;j<=n;j++){
        if(g[i][j]==1 && visited[j]==0){
            DFS(g,j,n);
        }
    }
}

int main()
{
    int G[7][7] = {
        {0,0,0,0,0,0,0},
        {0,0,1,1,0,0,0},
        {0,1,0,0,1,0,0},
        {0,1,0,0,1,0,0},
        {0,0,1,1,0,1,1},
        {0,0,0,0,1,0,0},
        {0,0,0,0,1,0,0}
    };

     DFS(G, 1, 7);
//     BFS(G, 4, 7);
//     BFS(G, 3, 7);
     return 0;
}
