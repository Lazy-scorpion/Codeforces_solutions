#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    char c;
    cin>>c;
    cout<<char('a'+(c-'a'+1)% 26);
    return 0;
}