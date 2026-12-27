#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long double X,P;
    if (cin >> X >> P){
        cout << fixed<<setprecision(2)<< P/(1-X/100);
    }
    return 0;
}