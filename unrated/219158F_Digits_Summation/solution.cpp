#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    unsigned long long n, m;
    if (cin >> n >> m) {
        cout << (n % 10) + (m % 10) << '\n';
    }
    return 0;
}