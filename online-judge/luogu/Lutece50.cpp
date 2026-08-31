#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    int n;
    cin >> n;
    vector<ll> s(n), g(n - 1);
    for (int i = 0; i < n; i++) cin >> s[i];
    for (int i = 0; i < n - 1; i++) cin >> g[i];

    double minn = 0.0, maxx = 1e18;
    ll pos = 0;

    for (int i = 1; i < n; i++) {
        pos += s[i - 1] + g[i - 1];
        double Lmin = (double)pos / i;
        double Lmax = (double)(pos + s[i]) / i;
        minn = max(minn, Lmin);
        maxx = min(maxx, Lmax);
    }

    if (minn > maxx + 1e-12) {
        cout << "impossible" << endl;
    } else {
        printf("%.2f\n", minn);
    }
}

int main() {
    int T;
    cin >> T;
    while (T--) solve();
    return 0;
}