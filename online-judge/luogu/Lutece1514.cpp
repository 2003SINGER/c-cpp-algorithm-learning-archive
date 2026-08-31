#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int cost(int n, string s, int start_val) {
    int cnt0 = 0;
    int cnt1 = 0;

    for (int i = 0; i < n; i++) {
        int dream = (i % 2 == 0) ? start_val : 1 - start_val;
        int reality = s[i] - '0';

        if (reality == 1 && dream == 0) cnt0++;
        else if (reality == 0 && dream == 1) cnt1++;
    }
    return max(cnt0, cnt1);
}

void solve() {
    int n;
    string s;
    cin >> n >> s;

    int ans = min(cost(n, s, 0), cost(n, s, 1));
    cout << ans << endl;
}

int main() {
    solve();
    return 0;
}