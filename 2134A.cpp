#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n, a, b;
        cin >> n >> a >> b;
        if (a <= b) {
            if ((n - b) % 2 == 0) {
                cout << "YES\n";
            } else {
                cout << "NO\n";
            }
        } else { // a > b
            if (((n - a) % 2 == 0) && ((n - b) % 2 == 0)) {
                cout << "YES\n";
            } else {
                cout << "NO\n";
            }
        }
    }
}