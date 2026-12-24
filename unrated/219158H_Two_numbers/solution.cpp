#include <iostream>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long a, b;
    if (cin >> a >> b) {
        long long fl=a/b;
        long long cl=(a+b-1)/b;
        long long rd=(2*a+b)/(2*b);
        cout << "floor " << a << " / " << b << " = " << fl << '\n'
             << "ceil "  << a << " / " << b << " = " << cl << '\n'
             << "round " << a << " / " << b << " = " << rd << '\n';
    }
    return 0;
}