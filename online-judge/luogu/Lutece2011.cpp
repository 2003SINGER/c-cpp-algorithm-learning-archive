#include <bits/stdc++.h>
using namespace std;
int main() {
    int T;
    cin >> T;
    while (T--) {
        long long p;
        cin >> p;

        long long pointer = 0;
        int k = 0;
        while (true) {
            pointer = (pointer * 10 + 1) % p;
            k++;
            if (pointer == 0) break;
        }

        string s;
        bool panduan = false;
        pointer = 0;
        for (int i = 0; i < k; ++i) {
            pointer = pointer * 10 + 1;
            int digit = pointer / p;
            pointer %= p;

            if (digit != 0) panduan = true;
            if (panduan) s += char('0' + digit);
        }

        cout << s << "\n";
    }
    return 0;
}