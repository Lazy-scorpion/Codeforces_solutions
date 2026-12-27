#include<bits/stdc++.h>
using namespace std;
int main(){
    double N;
    if (cin >> N){
        int integer=(int)N;
        double decimal=N-integer;
        //(abs(decimal)<1e-9)..Bcz, floating point precision error..
        //this condition would have worked more better but still no issue.. 
        if (decimal==0) cout <<"int " <<integer;
        else cout << "float " << integer <<" "<<decimal;
    }
    return 0;
}