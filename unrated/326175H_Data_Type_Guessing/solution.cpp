#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k,a;
    cin>>n>>k>>a;
    long long x=n;
    x*=k;
    if(x%a) cout<<"double";
    else if(x/a<=INT_MAX) cout<<"int";
    else cout<<"long long";
}