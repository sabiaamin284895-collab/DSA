#include<stdio.h>
#include<string.h>
int main()
{
    char s1[100];
    printf("enter ist string : ");
    fgets(s1,100,stdin);
    s1[strcspn(s1,"\n")] = '\0';
    int i,j;
    for(i=0;i<strlen(s1);i++){
        if(s1[i]>= 65 && s1[i]<= 90  ){
           s1[i]+=32;
           }
    }
    int H[26] ={0};

    for(i=0;i<strlen(s1);i++){
        H[s1[i]-97]++;
    }
    for(i=0;i<26;i++){
        if(H[i]>1){
            printf("\n%c appears %d times",i+97,H[i]);
        }
    }
}
