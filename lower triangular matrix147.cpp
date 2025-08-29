#include<iostream>
class matrix{
private:
    int *a;
    int n;
public:
    matrix(){
        n=3;
        a= new int[n*(n+1)/2];
    }
    matrix(int n){
        this->n=n;
        a= new int[n*(n+1)/2]{0};
    }
    void sset(int i,int j ,int x);
    int get(int i,int j);
    void display();
    ~matrix(){
        delete[]a;
    }
};

void matrix::sset(int i,int j ,int x){
    if(i>=j){
            a[i*(i-1)/2+j-1]=x;

    }
}
int matrix::get(int i,int j){
    if(i>=j){
        return  a[i*(i-1)/2+j-1];
    }else return 0;
}
void matrix:: display()
{
    int i,j;
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++){
            if(i>=j)
                printf("%4d", a[i*(i-1)/2+j-1]);
            else
                printf("%4d",0);
        }
        printf("\n");
    }
}
int main(){
    matrix m(3);
    m.sset(1,1,4);
    m.sset(2,1,7);
    m.sset(2,2,8);
    m.sset(3,1,5);
    m.sset(3,2,6);
    m.sset(3,3,65);
    m.display();
    return 0;
}

