#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    char x;
    if(cin>>x){
        x^=32; //So here using flip bit 5(32=2^5) to toggle between 'A'to'Z' and 'a'to'z' is the catch...
        cout <<x<<'\n';
    }
    return 0;
}