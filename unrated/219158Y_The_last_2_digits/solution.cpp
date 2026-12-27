#include<bits/stdc++.h>
using namespace std;
int main(){
    long long A, B, C, D, result;
    if(cin >> A >> B >> C >> D){
        result=(A%100)*(B%100)*(C%100)*(D%100);
        result %= 100;
        if(result<10) cout <<0;
        cout<<result;
    }
    return 0;
}