#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    int T;
    cin >> T;
    while (T--) {
        ll n,F;
        cin >> n >> F;

        ll base = 0;
        for (int k = 1; k <= n; ++k) {
            base += (2LL * n - 2 * k + 1) * k;
        }

        if (F < base) {
            cout << -1 << "\n";
            continue;
        }

        for (int i = 1; i <= n - 1; ++i) {
            cout << i << " ";
        }
        cout << n + F - base << "\n";
    }
    return 0;
}