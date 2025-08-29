#include<stdio.h>
#include<string.h>
void perm(int l,char s[],int k)
{
    static int a[100]={0};
    static char r[100];
    int i;
    if(s[k]=='\0'){
        r[k]='\0';
        printf("\n%s",r);
    }else{
        for(i=0;i<strlen(s);i++){
            if(a[i]==0){
                r[k]= s[i];
                a[i]=1;
                perm(l,s,k+1);
                a[i]=0;
            }
        }
    }
}
int main()
{
    char s[100];
    fgets(s,100,stdin);
    s[strcspn(s,"\n")] ='\0';
    int l= strlen(s);
    perm(l,s,0);


}
