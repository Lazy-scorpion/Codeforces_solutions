#include <algorithm>
#include <iostream>
#include <print>
int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    long long a,b,c;
    if(std::cin>>a>>b>>c){
        const auto [mn,mx]=std::minmax({a,b,c});
        std::print("{} {}\n",mn, mx);
    }
    return 0;
}