#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    char x;
    if(cin>>x){
        if(x<='9'){
            cout<<"IS DIGIT\n";
        } 
        else if(x<='Z') { 
            cout << "ALPHA\nIS CAPITAL\n";
        } 
        else{ 
            cout << "ALPHA\nIS SMALL\n";
        }
    }
    return 0;
}