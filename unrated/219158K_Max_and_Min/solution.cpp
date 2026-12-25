#include <algorithm>
#include <iostream>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long a,b,c;
    if (cin>>a>>b>>c){
        long long minnum = min({a,b,c});
        long long maxnum = max({a,b,c});
        cout<< minnum <<' '<< maxnum <<'\n';
    }
    return 0;
}