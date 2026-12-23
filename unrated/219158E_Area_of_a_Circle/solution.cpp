#include<iomanip>
#include<iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    constexpr double PI = 3.141592653;
    double r;
    
    if (cin >>r) {
        cout << fixed << setprecision(9) <<PI*r*r <<endl;
    }
    return 0;
}