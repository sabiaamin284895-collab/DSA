#include<stdio.h>
#include<string.h>
int main()
{
    char s[100];
    int count=1;
    fgets(s,100,stdin);
    s[strcspn(s,"\n")] = '\0';
    printf("%d",strlen(s));
    for(int i=0;i<strlen(s);i++){
        if(s[i] == ' ' && s[i-1] != ' ' ){
            count++;
        }

    }
     if( s[0] == ' ') {
        count--;
    }
    printf("no of words: %d",count);
}
