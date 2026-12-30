#include <bits/stdc++.h>
using namespace std;
int seen[1<<20];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int> a(n);
        for(int &x : a) 
            cin>>x;
        int allowed= (1 << 20)-1;
        for(int bit=19;bit>=0;bit--){
            int trial= allowed^(1 << bit);
            bool found=false;
            for(int x : a)
                if(++seen[x & ~trial]>=k) 
                    found=true;
            for(int x : a) 
                seen[x & ~trial]=0;
            if (found) allowed=trial;
        }
        cout <<allowed<<'\n';
    }
}