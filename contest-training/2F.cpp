#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
#include <climits>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        vector<long long> c(n);
        for (int i = 0; i < n; ++i) {
            cin >> c[i];
        }

        long long u = 0, e = 0, ss = 0, t = 0, cc = 0;
        for (int i = 0; i < n; ++i) {
            if (s[i] == 'U') {
                u += c[i];
            } else if (s[i] == 'E') {
                long long use = min(u, c[i]);
                e += use;
                u -= use;
            } else if (s[i] == 'S') {
                long long use = min(e, c[i]);
                ss += use;
                e -= use;
            } else if (s[i] == 'T') {
                long long use = min(ss, c[i]);
                t += use;
                ss -= use;
            } else if (s[i] == 'C') {
                long long use = min(t, c[i]);
                cc += use;
                t -= use;
            }
        }
        cout << cc << '\n';
    }
    return 0;
}