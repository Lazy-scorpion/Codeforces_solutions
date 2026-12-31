#include<iostream>
#include<cmath>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int a,b;
    if(cin >> a >> b){
        cout <<(a+b>0 && abs(a-b)<=1? "YES": "NO");
    }
    return 0;
}