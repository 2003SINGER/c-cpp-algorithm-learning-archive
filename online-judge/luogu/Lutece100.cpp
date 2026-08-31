#include <bits/stdc++.h>
using namespace std;
int cnt[100005];
int main() {

    int n, m;
    cin >> n >> m;

    for (int i = 0; i < n; i++) {
        int stoneh;
        cin >> stoneh;
        if (stoneh <= 100000) {
            cnt[stoneh]++;
        }
    }

    for (int i = 99999; i >= 1; i--) {
        cnt[i] += cnt[i + 1];
    }

    for (int i = 0; i < m; i++) {
        int fairyh;
        cin >> fairyh;

        if (fairyh > 100000) {
            cout << 0 << "\n";
        } else {
            cout << cnt[fairyh] << "\n";
        }
    }

    return 0;
}