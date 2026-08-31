#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 200010
int T,n;
int a[MAX];
int main() {
    cin >> T;
    while (T--) {
        cin >> n;
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        int suffix_xor = 0;
        int ans = 0;
        for (int i = n - 1; i >= 0; i--) {
            suffix_xor ^= a[i];
            ans = max(ans, suffix_xor);
        }
        cout << ans << "\n";  // 添加换行符
    }
    return 0;
}