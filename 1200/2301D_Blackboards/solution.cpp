#include<bits/stdc++.h>
using namespace std;
using ll=long long;
vector<ll> getPrefixSums(int n){
    vector<ll> v(n), pref(n+1,0);
    for(ll &x : v) 
    cin>>x;
    sort(v.rbegin(),v.rend());
    for(int i=0;i<n;i++)
        pref[i+1]=pref[i]+v[i];
    return pref;
}
ll getMaxScore(const vector<ll>& a,const vector<ll>& b){
    int n=a.size()-1;
    int m=b.size()-1;
    ll ans=LLONG_MIN;
    for(int i=1;i<=n;i++){
        for (int j: {i-1,i}) {
            if(j>=1 && j<=m)
                ans=max(ans,a[i-1]+a[i]+2*b[j]);
        }
    }
    return ans;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while (t--){
        int n,m;
        cin>>n>>m;
        vector<ll> a=getPrefixSums(n);
        vector<ll> b=getPrefixSums(m);
        cout<<max(getMaxScore(a,b),getMaxScore(b,a))<<'\n';
    }
    return 0;
}