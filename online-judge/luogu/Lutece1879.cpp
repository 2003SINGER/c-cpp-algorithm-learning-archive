#include <bits/stdc++.h>
using namespace std;

string func(unsigned long long m, int r) {
    if (m == 0) return "0";
    
    string chars = "0123456789abcdef";
    string result = "";
    
    while (m > 0) {
        int remainder = m % r;
        result.push_back(chars[remainder]);
        m /= r;
    }

    reverse(result.begin(), result.end());
    return result;
}
int main() {
    int T;
    cin >> T;
    while (T--) {
        long long n;
        int r;
        cin >> n >> r;

        if (r == 10) {
            cout << n << "\n";
            continue;
        }

        unsigned int m = (unsigned int)n;
        
        string nstr = func(m, r);

        if (r == 8) cout<<"0";
        else if (r == 16) cout<<"0x";
        cout << nstr << endl;
    }
    return 0;
}