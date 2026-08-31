#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m, q;
    cin >> n >> m;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) cin >> a[i];

    cin >> q;
    vector<pair<pair<int, int>, int>> qs(q);
    for (int i = 0; i < q; i++) {
        cin >> qs[i].first.first >> qs[i].first.second;
        qs[i].second = i;
    }

    sort(qs.begin(), qs.end(), [](auto& x, auto& y) {
        return x.first.first > y.first.first;
    });

    vector<int> bit(n + 2), last(m + 1), ans(q);

    auto add = [&](int i, int v) {
        for (; i <= n; i += i & -i) bit[i] += v;
    };
    auto sum = [&](int i) {
        int s = 0;
        for (; i > 0; i -= i & -i) s += bit[i];
        return s;
    };

    int ptr = 0;
    for (int i = n; i >= 1; i--) {
        int x = a[i];
        if (last[x]) add(last[x], -1);
        add(i, 1);
        last[x] = i;

        while (ptr < q && qs[ptr].first.first == i) {
            auto [l, r] = qs[ptr].first;
            ans[qs[ptr].second] = sum(r) - sum(l - 1);
            ptr++;
        }
    }

    for (int x : ans) cout << x << '\n';
    return 0;
}