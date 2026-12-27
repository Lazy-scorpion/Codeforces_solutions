#include<bits/stdc++.h>
using namespace std;
int main(){
    long long A,B,C,D;
    if (cin >> A >> B >> C >> D){
        long double L = B*logl(A);
        long double R = D*logl(C);
        cout <<(L>R? "YES": "NO");
    }
    return 0;
}