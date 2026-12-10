#include <iostream>
#include <string>
#include <cmath>
struct PRICE{
    std::string Name;
    std::string Tipe;
    double cost;
};
void Vvod(struct PRICE *p,int n){
    for(int i=0;i<n;i++){
        std::cin>>p[i].Name;
        std::cin>>p[i].Tipe;
        std::cin>>p[i].cost;
    }
}
int main(){
    PRICE Tovar[5];
    int n=5;double sum=0;
    Vvod(Tovar,n);
    if(!std::cin) return 0;
    for(int i=0;i<n;i++){
        sum+=Tovar[i].cost;
    }
    sum=sum/n;
    for(int i=0;i<n;i++){
        if (Tovar[i].Name.find("а")==std::string::npos && Tovar[i].Name.find("А")==std::string::npos && std::fabs(Tovar[i].cost - sum)<=500){
            std::cout<<Tovar[i].Name<<" ";
            std::cout<<Tovar[i].Tipe<<" ";
            std::cout<<Tovar[i].cost<<"\n";
        }
    }
}
