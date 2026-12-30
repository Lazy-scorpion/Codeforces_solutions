#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<ll> values(n);
        for (auto &x : values)
            cin >> x;
        vector<vector<int>> adj(n);
        for (int i=0;i<m;i++){
            int u,v;
            cin>>u>>v;
            --u;
            --v;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        ll maxValue=*max_element(values.begin(),values.end());
        vector<ll> finishDay(n,LLONG_MAX);
        priority_queue<
            pair<ll,int>,
            vector<pair<ll,int>>,
            greater<pair<ll,int>>
        > pq;
        for(int i=0;i<n;i++){
            if(values[i]==maxValue){
                finishDay[i]=0;
                pq.push({0,i});
            }
        }
        ll answer=0;
        while(!pq.empty()){
            auto [day,u]=pq.top();
            pq.pop();
            if(day!=finishDay[u]) 
                continue;
            answer=max(answer,day);
            for(int v : adj[u]){
                ll newDay=max(maxValue-values[v],day+1);
                if (newDay<finishDay[v]){
                    finishDay[v]=newDay;
                    pq.push({newDay,v});
                }
            }
        }
        cout<<answer<<'\n';
    }
    return 0;
}