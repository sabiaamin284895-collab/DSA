#include<stdio.h>
#include<string.h>
int main()
{
    char s[100];
    fgets(s,100,stdin);
    s[strcspn(s,"\n")] = '\0';
    int i,j;
    for(i=0,j=strlen(s)-1;i<j;i++,j--){
        char temp=s[i];
        s[i]=s[j];
        s[j]=temp;
    }
//    char r[strlen(s)];
//    i=strlen(s)-1;
//    for(j=0,i=strlen(s)-1;i>=0;i--,j++){
//        r[j]=s[i];
//    }
//    r[j] ='\0';
    printf("%s",s);
}
