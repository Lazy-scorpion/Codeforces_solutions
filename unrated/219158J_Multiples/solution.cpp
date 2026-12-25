#include <iostream>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long a,b;
    if(cin>>a>>b){
        bool ok=(a==0 && b==0) || (a!=0 && b!=0 && (a%b==0 || b%a==0));
        cout <<(ok?"Multiples":"No Multiples")<<'\n';
    }
    return 0;
}