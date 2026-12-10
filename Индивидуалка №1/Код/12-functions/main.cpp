#include <iostream>
bool Armstrong(long long x){
    if(x<0) return false;
    long long k=x, sum=0;
    int n=0;
    do{
        n++;
        k/=10;
    }while(k);
    k=x;
    do{
        long long digit=k%10, step=1;
        for(int i=0;i<n;i++){
            if(digit!=0 && step>x/digit) return false;
            step*=digit;
        }
        if(step>x-sum) return false;
        sum+=step;
        k/=10;
    }while(k);
    return sum==x;
}
void FindArmstrong(long long a[][100], int n, int m, int &row, int &col){
    row=-1;
    col=-1;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(Armstrong(a[i][j])){
                row=i+1;
                col=j+1;
                return;
            }
        }
    }
}
int main(){
    long long a[100][100];
    int n,m,row,col;
    if (!(std::cin>>n>>m) || n<1 || n>100 || m<1 || m>100) return 0;
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            std::cin>>a[i][j];
    FindArmstrong(a,n,m,row,col);
    std::cout<<row<<" "<<col<<"\n";
}
