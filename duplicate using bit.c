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
    int h=0;
    int x=0;
    int seen =0; // tell us about already printed elements
    for(i=0;i<strlen(s1);i++){
        x = 1;
        x = x << (s1[i]-97);
        if((h & x) && !(seen & x)) {
            printf("\n%c has duplicates", s1[i]);
            seen |= x;  // mark as seen
        }
        else{
            h= (h|x);
        }
    }
}

