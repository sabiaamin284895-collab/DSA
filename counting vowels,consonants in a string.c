#include<stdio.h>
#include<string.h>
int main ()
{
    char s[100];
    int c,v;
    c=v=0;
    fgets(s,100,stdin);
    s[strcspn(s,"\n")] = '\0';
    for(int i=0;i<strlen(s);i++)
    if( (s[i]>='a'&& s[i]<='z') || (s[i]>='A' && s[i]<='Z')){
        if(s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o'
            ||s[i] == 'u' || s[i] == 'A' || s[i] == 'E' || s[i] == 'I'
             || s[i] == 'O' ||s[i] == 'U' ){
            v++;
             }
        else{
            c++;
        }
    }
    printf("consonants : %d \nvowels : %d ",c,v);
}
