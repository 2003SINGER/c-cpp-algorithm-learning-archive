#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 200010
int main() {
    int n, m;
    cin >> n >> m;
    vector<ll> mdur(n + 1, 0);
    vector<ll> fib(50);
    fib[0] = 1;
    fib[1] = 1;
    for (int i = 2; i < 50; i++) {
        fib[i] = fib[i-1] + fib[i-2];
    }
    string curmsg, premsg;
    curmsg.reserve(1000);
    premsg.reserve(1000);

    int cou = 0;

    for (int i = 1; i <= m; i++) {
        int id;
        cin >> id >> curmsg;

        if (curmsg == premsg) {
            cou++;
            if (cou >= 6) {
                int x = cou - 5;
                int idx = x - 1;
                if (idx >= 50) idx = 49;

                ll mh = min(fib[idx] * 12LL, 720LL);
                if (mdur[id] + mh <= 720) {
                    mdur[id] += mh;
                } else {
                    mdur[id] = 720;
                }
            }
        } else {
            premsg = curmsg;
            cou = 1;
        }
    }

    for (int i = 1; i <= n; i++) {
        cout << mdur[i];
        if (i < n) cout << " ";
    }
    cout << endl;
    return 0;
}