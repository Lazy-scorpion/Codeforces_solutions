#include<bits/stdc++.h>
#include<algorithm>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int A,B,C;
    if (cin >> A >> B >> C){
        int arr[]={A,B,C};
        sort(arr,arr+3);
        for (int i=0;i<3;i++) cout << arr[i] << '\n';
        cout <<'\n';
        cout << A <<'\n' << B <<'\n' << C <<'\n';
    }
    return 0;
}