
#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    const long long MOD=998244353;
    int t;
    cin>>t;
    while(t--){
        int n,k,m;
        cin >>n >>k >>m;
        int extra=k-n;
        long long ans=1;
        vector<long long> ways(extra+1,0);
        ways[0]=1;
        for(int i=1;i<=n;i++){
            long long spots=m-i+1;
            ans=ans*spots%MOD;
            for(int j=1;j<=extra; j++){
                ways[j]=(ways[j]+spots*ways[j-1])%MOD;
            }
        }
        cout<<ans*ways[extra]%MOD<<'\n';
    }
}
