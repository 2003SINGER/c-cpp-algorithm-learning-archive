#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll power(ll base, ll exp) {
    ll res = 1;
    while (exp > 0) {
        if (exp % 2 == 1) res *= base;
        base *= base;
        exp /= 2;
    }
    return res;
}

void solve() {
    int N, M;
    char cha;
    cin >> N >> M >> cha;

    int K = (cha == '1') ? 1 : -1;

    if (N == M) {
        ll allok = (ll)(N - 1) * (M - 1);
        cout << power(2, allok) << endl;
        return;
    }

    if (K == 1) {
        ll allok = (ll)(N - 1) * (M - 1);
        cout << power(2, allok) << endl;
    } else {
        if ((N - M) % 2 == 0) {
            ll allok = (ll)(N - 1) * (M - 1);
            cout << power(2, allok) << endl;
        } else {
            cout << 0 << endl;
        }
    }
}

int main() {
    solve();
    return 0;
}