#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int rows,cols,x,y;
        cin>>rows>>cols>>x>>y;
        bool onEdge = x==1 || x==rows || y==1 || y==cols;
        bool evenCake = (rows*cols)%2==0;
        cout <<(onEdge || evenCake? "Alice": "Bob")<<'\n';
    }
}