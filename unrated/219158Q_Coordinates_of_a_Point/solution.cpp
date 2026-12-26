#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    double x,y;
    if(!(cin>>x>>y)) return 0;

    if(x==0 && y==0) cout <<"Origem\n";
    else if(x==0) cout<<"Eixo Y\n";
    else if(y==0) cout<<"Eixo X\n";
    else cout<<'Q'<<(x>0? (y>0? 1: 4): (y>0? 2: 3))<<'\n';
}