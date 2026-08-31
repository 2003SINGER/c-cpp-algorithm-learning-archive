#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    double r;
    cin>>n>>r;

    int v[n];
    int dv[n];
    int vmax = -1;
    int vmin = 21;

    for (int i = 0; i < n; i++) {
        cin >> v[i];
        vmax = max(vmax,v[i]);
        vmin = min(vmin,v[i]);
        if (i>=1) dv[i]=v[i]-v[i-1];
    }
    dv[0]=v[0]-v[n-1];

    int sum=0;
    for (int i=0; i<n; i++) {
        if (dv[i]>0) sum+=dv[i];
    }

    if (vmax == vmin) {
        cout << "Inf" << endl;
    } else {

        double ans = 2.0 * 3.1415926535 * r / sum;

        printf("%.3f\n", ans);
    }
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}