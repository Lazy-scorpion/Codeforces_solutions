#include <iostream>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long x, y;
    if (cin >> x >> y) {
        cout << x << " + " << y << " = " << x + y << '\n'
             << x << " * " << y << " = " << x * y << '\n'
             << x << " - " << y << " = " << x - y << '\n';
    }
    return 0;
}