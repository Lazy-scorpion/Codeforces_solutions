#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long a,b;
    char op;
    if(!(cin>>a>>op>>b)) return 0; //always see exceptions....:)
    long long ans=0;
    bool ok=true;
    switch (op){
        case '+':ans=a+b; 
        break;
        case '-':ans=a-b; 
        break;
        case '*':ans=a*b; 
        break;
        case '/':
            if(b==0) ok=false;
            else ans=a/b;
            break;
        default: ok=false; 
        break;
    }
    if(ok) cout<<ans<<'\n';
    return 0;
}