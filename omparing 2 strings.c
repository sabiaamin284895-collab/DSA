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
    for(i=0,j=0; (s1[i] != '\0' && s2[i] != '\0') ;i++ ){
        if(s1[i] != s2[i]){
           break;
        }
    }
    if(s1[i]==s2[j]){
         printf("\nstrings are equal");
    }else if(s1[i] < s2[j]){
          printf("\nstring 1 is shorter ");
    }else{
         printf("\nstring 2 is shorter ");
         }

}
