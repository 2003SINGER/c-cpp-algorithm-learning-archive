#include <bits/stdc++.h>
using namespace std;
#define ll long long
int T;
int main() {
    cin >> T;
    while (T--) {
        int n;
        ll m;
        cin >> n >> m;

        vector<int> a;
        for (int i = 0,temp; i < n; i++) {
            cin>>temp;
            a.push_back(temp);
        }

        int minn = a[0];
        for (int i = 1; i < n; i++) {
            if (a[i] < minn) minn = a[i];
        }

        ll maxx = m / minn;
        ll remain = m - maxx * minn;

        vector<ll> ans;
        for (int i = 0; i < n; i++) {
            if (a[i] == minn) {
                ans.push_back(maxx);
            } else {
                ll exuse = remain / (a[i] - minn);
                if (exuse > maxx) exuse = maxx;
                ans.push_back(exuse);
            }
        }

        for (int i = 0; i < n; i++) {
            cout << ans[i];
            if (i < n - 1) cout << " ";
        }
        cout << endl;
    }
    return 0;
}