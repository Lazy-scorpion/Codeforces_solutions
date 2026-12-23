#include <iostream>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long a, b, c, d;
    if (cin >> a >> b >> c >> d) {
        cout << "Difference = " << (a * b) - (c * d) << '\n';
    }
    return 0;
}