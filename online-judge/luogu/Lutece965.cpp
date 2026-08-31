#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
    int T;
    cin >> T;
    while (T--) {
        int n, m;
        cin >> n >> m;
        n+=2;

        ll a = 0;
        ll b = 1;

        for (int i = 3; i <= n; i++) {
            a = (a + m) % i;
            b = (b + m) % i;
        }

        a+=1;
        b+=1;

        cout << min(a,b) << " " << max(a,b) << endl;
    }
    return 0;
}