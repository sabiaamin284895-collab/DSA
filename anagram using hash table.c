#include<stdio.h>
#include<string.h>
int main()
{
    char s1[100];
    printf("enter ist string : ");
    fgets(s1,100,stdin);
    s1[strcspn(s1,"\n")] = '\0';

    char s2[100];
    printf("\nenter 2nd string : ");
    fgets(s2,100,stdin);
    s2[strcspn(s2,"\n")] = '\0';
    int i,j;
    int H[26]={0};
     for(i=0;i<strlen(s1);i++){
        if(s1[i]>= 65 && s1[i]<= 90  ){
           s1[i]+=32;
           }
    }

     for(i=0;i<strlen(s2);i++){
        if(s2[i]>= 65 && s2[i]<= 90  ){
           s2[i]+=32;
           }
    }
    if(strlen(s1) != strlen(s2)){
        printf("not an anagram");
         return 0;
    }
    for(i=0;i<strlen(s1);i++){
        H[s1[i]-97]++;
    }
    for(i=0;i<strlen(s2);i++){
        H[s2[i]-97]--;
    if( H[s2[i]-97]<0){
        printf("not an anagram");
        return 0;
    }
    }
    printf("its an anagram");
}
