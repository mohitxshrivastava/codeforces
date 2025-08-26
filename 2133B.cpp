#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int g[n];
        for (int i = 0; i < n; i++) {
            cin >> g[i];
        }
        sort(g, g+n);
        long long e = 0;
        for (int i = 1; i < n; i++) {
            e += g[i];
        }
        cout << e << endl;
    }
}
