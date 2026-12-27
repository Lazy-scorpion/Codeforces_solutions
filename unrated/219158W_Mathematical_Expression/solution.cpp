#include <bits/stdc++.h>
using namespace std;
int main(){
    int A,B,C,result;
    char op, Q;
    if (cin >> A >> op >> B >> Q >> C){
        if (op == '+')
            result= A+B;
        else if(op=='-')
            result=A-B;
        else
            result=A*B;
    cout <<(result == C? "Yes": to_string(result));
    }
    return 0;
}
