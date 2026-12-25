#include <iostream>
#include <string>
int main(){
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::string f1,s1,f2,s2;
    if(std::cin>>f1>>s1>>f2>>s2){
        std::cout<<(s1==s2? "ARE Brothers":"NOT")<<'\n';
    }
    return 0;
}