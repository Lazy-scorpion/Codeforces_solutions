#include<bits/stdc++.h>
using namespace std;
int main(){
    long long n, m, k, ans;
    if (cin >> n >> m >> k){
        ans=min({n,m,k});
        ans+=min((n-ans)/2, k-ans);
    }
    cout << ans <<"\n";
}