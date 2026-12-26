#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int x;
    if(cin >>x){
        cout <<((x/1000)%2==0? "EVEN": "ODD") <<'\n';
    }
    return 0;
}