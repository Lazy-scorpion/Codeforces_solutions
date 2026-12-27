#include <bits/stdc++.h>
using namespace std;
int main(){
    int A,B;
    char op;
    if (cin >> A >> op >> B) {
        if (op=='>')
            cout << (A>B? "Right": "Wrong");
        else if(op=='<')
            cout <<(A<B? "Right":"Wrong");
        else if (op=='=')
            cout <<(A==B? "Right": "Wrong");
    }
    return 0;
}
