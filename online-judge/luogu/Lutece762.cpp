#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    int T;
    cin >> T;
    while (T--) {
        int n,k;
        cin >> n >> k;
        if (k==0) {
            cout << 0 << endl;
            continue;
        }
        if (k==1) {
            if (n==2) {
                cout<<1<<endl;
            }else {
                cout<<0<<endl;
            }
            continue;
        }
        if (n==1) {
            cout<<0<<endl;
            continue;
        }

        cout<<min(k*n,n*(n-1))/2<<endl;
    }
    return 0;
}