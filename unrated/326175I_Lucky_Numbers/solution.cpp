#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    if (cin >> n){
        int a=n/10,b=n%10;
        cout<<((b==0||a%b==0||b%a==0)? "YES": "NO");
    }
    return 0;
}