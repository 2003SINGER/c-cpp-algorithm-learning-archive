#include<bits/stdc++.h>
using namespace std;
#define MAX 100005
typedef long long ll;
int T;
int n, m;
int batnum[MAX];
ll a[MAX],cur[MAX],x[MAX];
ll nextcharg[MAX];

bool cmp(int i1, int i2) {
    return nextcharg[i1] < nextcharg[i2];
}

int main() {
    cin >> T;
    while (T--) {
        for (int i = 0; i < MAX; i++) {
            nextcharg[i] = 1e18;
        }
        cin >> n >> m;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            cur[i]=a[i];
        }
        for (int i = 1; i <= m; i++) {
            cin >> x[i] >> batnum[i];
        }
        for (int j = m; j >= 1; j--) {
            nextcharg[batnum[j]] = x[j];
        }

        ll pos = 0;
        ll ans = 0;
        ll need;

        for (int j = 1; j <= m; j++) {
            need = x[j] - pos;
            if (need > 0) {
                ll total = 0;
                for (int i = 1; i <= n; i++) {
                    total += cur[i];
                }

                if (total < need) {
                    ans = pos + total;
                    cout << ans << endl;
                    break;
                }

                vector<int> idx(n);
                for (int i = 0; i < n; i++) {
                    idx[i] = i + 1;
                }

                sort(idx.begin(), idx.end(), cmp);

                ll use;
                for (int k = 0,i; k < n && need > 0; k++) {
                    i = idx[k];
                    use = min(cur[i], need);
                    cur[i] -= use;
                    need -= use;
                }

                pos = x[j];
                cur[batnum[j]] = a[batnum[j]];

                for (int k = j + 1; k <= m; k++) {
                    if (batnum[k] == batnum[j]) {
                        nextcharg[batnum[j]] = x[k];
                        break;
                    }
                }
                if (nextcharg[batnum[j]] == x[j]) {
                    nextcharg[batnum[j]] = 1e18;
                }
            }
        }

        ll total = 0;
        for (int i = 1; i <= n; i++) {
            total += cur[i];
        }
        ans = pos + total;
        cout << ans << endl;
    }
    return 0;
}