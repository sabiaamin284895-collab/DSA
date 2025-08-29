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
    for(i =0, j= strlen(s1)-1;i<j;i++,j--){
        if(s1[i]!=s1[j]){
            printf("not a palindrome ");
            return 0;
        }
    }
    printf("its a palindrome");
    return 0;
}
