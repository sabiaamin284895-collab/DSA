#include<stdio.h>
#include<stdio.h>
int valid(char *s){
    for(int i=0;i<s[i] != '\0';i++){
        if(!(s[i] >= 65 && s[i] <= 90) && !(s[i] >= 97 && s[i] <= 122) && !(s[i]>= 48 && s[i] <= 57) ){
            return 0;
        }

    }
    return 1;

}
int main()
{
    char s[100];
    int count=1;
    fgets(s,100,stdin);
    s[strcspn(s,"\n")] = '\0';

    if(valid(s)){
        printf("\nvalid string ");
    }else{
        printf ("invalid string");
         }
}
