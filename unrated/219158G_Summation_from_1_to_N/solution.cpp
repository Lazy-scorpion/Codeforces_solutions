#include <iostream>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    if(cin >> n){
        cout << (n*(n+1))/2 << endl;
    }
    return 0;
}