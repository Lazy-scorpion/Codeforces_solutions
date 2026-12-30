
#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    //How funny that this qn is easier than previous one...
    const int N=200000;
    vector<int> mu(N+1,0);
    mu[1]=1;
    for(int i=1;i<=N;i++){
        for(int j=2*i ; j<=N ; j+=i){
            mu[j]-=mu[i];
        }
    }
    vector<vector<int>> divs(N+1);
    for(int i=1;i<=N;i++){
        if(mu[i]!=0){
            for(int j=i;j<=N;j+=i){
                divs[j].push_back(i);
            }
        }
    }
    vector<int> cnt(N+1,0);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n),b(n);
        for(int &x:a){
            cin>>x;
        }
        for(int &x:b){
            cin>>x;
        }
        vector<long long> pos(n+1,0);
        auto process=[&](const vector<int>& p,bool first){
            for(int i=0;i<n;i++){
                int x=p[i];
                long long cop=0;
                for(int d:divs[x]){
                    cop+=mu[d]*cnt[d];
                }
                if(first){
                    pos[x]+=i-cop;
                }
                else{
                    pos[x]+=cop;
                }
                for(int d:divs[x]){
                    cnt[d]++;
                }
            }
            for(int x:p){
                for(int d:divs[x]){
                    cnt[d]=0;
                }
            }
        };
        process(a,true);
        process(b,false);
        vector<bool> used(n,false);
        bool ok=true;
        for(int x=1;x<=n;x++){
            long long p=pos[x];
            if(p<0||p>=n||used[p]){
                ok=false;
                break;
            }
            used[p]=true;
        }
        cout<<(ok?"YES":"NO")<<'\n';
    }
}
    