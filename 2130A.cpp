#include <iostream>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int a[n];
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        sort(a, a + n);
        int h[100000] = {0};
        int c=0;
        for (int i = 1; i < n; i++) {
            if (a[i] == a[i-1]) {
                c=1;
                break;// found a repeat
            }
        }

        if (c==0)
            cout << "NO" << endl;
        else
            cout << "YES" << endl;

    }
}