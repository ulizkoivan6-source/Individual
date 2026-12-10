#include <iostream>
int main(){
    int n;
    double a[100][100], x[100], sum=0;
    if (!(std::cin>>n) || n<1 || n>100) return 0;
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            std::cin>>a[i][j];
    for(int j=0;j<n;j++){
        x[j]=a[0][j];
        for(int i=1;i<=j;i++){
            if(a[i][j]<x[j])
                x[j]=a[i][j];
        }
    }
    for(int i=0;i<n;i++){
        sum+=x[i]*x[n-1-i];
    }
    std::cout<<sum<<"\n";
}
